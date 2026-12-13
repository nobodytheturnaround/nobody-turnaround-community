// ==== BuyJiaJuPanel.<<ShowPanel>b__15_0>d$$MoveNext @ 180022770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<<ShowPanel>b__15_0>d__MoveNext
               (BuyJiaJuPanel___ShowPanel_b__15_0_d_o *__this,MethodInfo *method)

{
  FUN_180ad8270(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BuyJiaJuPanel$$OnWillShowPanel @ 180ad5680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__OnWillShowPanel(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar4;
  JiaJuUIItem_o *pJVar5;
  UnityEngine_UI_Text_o *pUVar6;
  ResTools_o *__this_00;
  bool bVar7;
  intptr_t *piVar8;
  ItemJiaDianConfig_o *pIVar9;
  char cVar10;
  longlong lVar11;
  undefined8 uVar12;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  System_Action_Sprite__o *action;
  uint16_t *puVar16;
  longlong lVar17;
  uint16_t *puVar18;
  uint uVar19;
  int iVar20;
  int32_t local_res18 [2];
  undefined4 *local_res20;
  undefined4 local_a8 [4];
  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  longlong local_70;
  System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  ItemJiaDianConfig_o *pIStack_48;
  undefined8 local_40;
  
  uVar19 = 0;
  if (DAT_1826c5a40 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd930 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd934 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a40 = '\x01';
  }
  local_res20 = local_a8;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (local_60 = (pFVar3->fields).ItemJiaDianConfigDic,
     local_60 == (System_Collections_Generic_Dictionary_int__ItemJiaDianConfig__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78 = 2;
  uStack_90 = (ulonglong)(uint)(local_60->fields).version;
  uStack_58 = uStack_90;
  local_50 = 0;
  pIStack_48 = (ItemJiaDianConfig_o *)0x0;
  local_40 = 2;
  local_98 = local_60;
  do {
    do {
      cVar10 = FUN_180c828a0(&local_60);
      pIVar9 = pIStack_48;
      if (cVar10 == '\0') {
        *local_res20 = 0x1dd;
        return;
      }
      pSVar4 = (__this->fields).toolsItemlist;
      if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar1 = (pSVar4->fields)._size;
      if ((int)uVar1 <= (int)uVar19) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR________UI_____UI_scrollview___27271d0,(MethodInfo *)0x0);
        *local_res20 = 0x1dd;
        return;
      }
      if (pIStack_48 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while ((pIStack_48->fields).itemType == 4);
    if (uVar1 <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar11 = (longlong)(int)uVar19;
    local_70 = lVar11 * 8 + 0x20;
    pJVar5 = ((pSVar4->fields)._items)->m_Items[lVar11];
    if (pJVar5 == (JiaJuUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pJVar5->fields).config = pIStack_48;
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pJVar5 = ((pSVar4->fields)._items)->m_Items[lVar11];
    if (pJVar5 == (JiaJuUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pJVar5->fields).itemid = (pIStack_48->fields).itemID;
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pJVar5 = ((pSVar4->fields)._items)->m_Items[lVar11];
    if (pJVar5 == (JiaJuUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pJVar5->fields).price;
    local_res18[0] = (pIStack_48->fields).itemValue;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar12 = System_String__Concat(uVar12,0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar12);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pJVar5 = ((pSVar4->fields)._items)->m_Items[lVar11];
    if (pJVar5 == (JiaJuUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pJVar5->fields).itemName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar13 = (pIVar9->fields).itemName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pars->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar13;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,pSVar13,(pUVar6->klass->vtable)._75_set_text.method);
    local_res18[0] = (pIVar9->fields).itemID;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
    pSVar13 = (System_String_o *)System_String__Concat(STR_Gear__26ea948,uVar12,0);
    lVar11 = local_70;
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + local_70 + -0x20);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar12 = *(undefined8 *)(lVar17 + 0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(uVar12,0,0);
    if (cVar10 != '\0') {
      pSVar4 = (__this->fields).toolsItemlist;
      if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = *(longlong *)(lVar17 + 0x20);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = *(longlong *)(lVar17 + 200);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar14 = (System_String_o *)UnityEngine_Object__get_name(lVar17,0);
      if (pSVar14 != pSVar13) {
        if (((pSVar14 != (System_String_o *)0x0) && (pSVar13 != (System_String_o *)0x0)) &&
           (iVar20 = (pSVar14->fields).m_stringLength, iVar20 == (pSVar13->fields).m_stringLength))
        {
          puVar18 = &(pSVar14->fields).m_firstChar;
          puVar16 = &(pSVar13->fields).m_firstChar;
          for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
            if (((*(longlong *)puVar18 != *(longlong *)puVar16) ||
                (*(longlong *)((longlong)puVar16 + (longlong)pSVar14 + (8 - (longlong)pSVar13)) !=
                 *(longlong *)(puVar16 + 4))) ||
               (*(longlong *)((longlong)puVar16 + (longlong)pSVar14 + (0x10 - (longlong)pSVar13)) !=
                *(longlong *)(puVar16 + 8))) {
              bVar7 = true;
              goto LAB_180ad5ade;
            }
            puVar18 = puVar18 + 0xc;
            puVar16 = puVar16 + 0xc;
          }
          if (0 < iVar20) {
            lVar17 = (longlong)puVar16 - (longlong)puVar18;
            do {
              if (*(int *)puVar18 != *(int *)((longlong)puVar18 + lVar17)) break;
              puVar18 = puVar18 + 2;
              iVar20 = iVar20 + -2;
            } while (0 < iVar20);
          }
          bVar7 = 0 < iVar20;
LAB_180ad5ade:
          if (!bVar7) goto LAB_180ad5ba0;
        }
        pIVar15 = (Il2CppObject *)FUN_18011e230(BuyJiaJuPanel_<>c__DisplayClass11_0_TypeInfo);
        if (pIVar15 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar15[1].monitor = __this;
        *(uint *)&pIVar15[1].klass = uVar19;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = *(longlong *)(lVar17 + 0x20);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(lVar17,0,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar2->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar8 = Method_BuyJiaJuPanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__0__;
        (action->fields).super.super.method_ptr =
             *Method_BuyJiaJuPanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__0__;
        (action->fields).super.super.method = (intptr_t)piVar8;
        (action->fields).super.super.m_target = pIVar15;
        if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ResTools__LoadSprite(__this_00,pSVar13,action,(MethodInfo *)0x0);
      }
    }
LAB_180ad5ba0:
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = *(longlong *)(lVar17 + 0x18);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar17,1,0);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar4->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar11 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(lVar11 + 0x18);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_GameObject__get_transform(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_Transform__GetParent(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar11,1,0);
    uVar19 = uVar19 + 1;
  } while( true );
}


// ==== BuyJiaJuPanel$$OnInit @ 180ad5df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__OnInit(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  JiaJuUIItem_o *pJVar9;
  JiaJuUIItem_array *pJVar10;
  intptr_t *piVar11;
  int iVar12;
  code *pcVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 uVar22;
  int iVar23;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar23 = 0;
  if (DAT_1826c59c8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd928 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd92c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c8 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).giftObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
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
          if ((((BuyJiaJuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyJiaJuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (BuyJiaJuPanel_<>c_TypeInfo->static_fields->__9__12_0 ==
              (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyJiaJuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyJiaJuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)BuyJiaJuPanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar11 = Method_BuyJiaJuPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_BuyJiaJuPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method = (intptr_t)piVar11;
            (pUVar14->fields).super.super.m_target = pIVar7;
            BuyJiaJuPanel_<>c_TypeInfo->static_fields->__9__12_0 = pUVar14;
          }
          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6);
            pUVar5 = (__this->fields).buyBtn;
            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar13 == (code *)0x0) {
                  uVar22 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826cdc30 = pcVar13;
              }
              lVar15 = (*DAT_1826cdc30)(pUVar5);
              if ((lVar15 != 0) &&
                 (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788), lVar15 != 0)) {
                plVar16 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR____270b100 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(STR____270b100,(((pars->obj).klass)->_1).element_class)
                     , lVar15 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pars->m_Items[0] = STR____270b100;
                  if ((__this_00 != (LanguageTools_o *)0x0) &&
                     (pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                     plVar16 != (longlong *)0x0)) {
                    (**(code **)(*plVar16 + 0x5e0))
                              (plVar16,pSVar17,*(undefined8 *)(*plVar16 + 0x5e8));
                    pUVar5 = (__this->fields).buyBtn;
                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar6 = (pUVar5->fields).m_OnClick,
                       pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                      pUVar5 = (__this->fields).buyBtn;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar6 = (pUVar5->fields).m_OnClick;
                        lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar8 = Method_BuyJiaJuPanel_<OnInit>b__12_1__;
                        *(undefined8 *)(lVar15 + 0x10) = *Method_BuyJiaJuPanel_<OnInit>b__12_1__;
                        *(undefined8 **)(lVar15 + 0x28) = puVar8;
                        *(BuyJiaJuPanel_o **)(lVar15 + 0x20) = __this;
                        if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar15,0);
                          pUVar5 = (__this->fields).tradeBtn;
                          if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar6 = (pUVar5->fields).m_OnClick,
                             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                            pUVar5 = (__this->fields).tradeBtn;
                            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar6 = (pUVar5->fields).m_OnClick;
                              lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar8 = Method_BuyJiaJuPanel_<OnInit>b__12_2__;
                              *(undefined8 *)(lVar15 + 0x10) =
                                   *Method_BuyJiaJuPanel_<OnInit>b__12_2__;
                              *(undefined8 **)(lVar15 + 0x28) = puVar8;
                              *(BuyJiaJuPanel_o **)(lVar15 + 0x20) = __this;
                              if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar15,0);
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar13 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cdc30 = pcVar13;
                                }
                                lVar15 = (*DAT_1826cdc30)(__this);
                                if ((lVar15 != 0) &&
                                   (lVar15 = UnityEngine_Transform__Find
                                                       (lVar15,
                                                  STR_BuyGift_Scroll_View_Viewport_Content_270adf8,0
                                                  ), lVar15 != 0)) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar13 == (code *)0x0) {
                                      uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar22,0);
                                    }
                                    DAT_1826cdc30 = pcVar13;
                                  }
                                  lVar15 = (*DAT_1826cdc30)(lVar15);
                                  if (lVar15 != 0) {
                                    while( true ) {
                                      if (DAT_1826ca918 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826ca918 = pcVar13;
                                      }
                                      iVar12 = (*DAT_1826ca918)(lVar15);
                                      if (iVar12 <= iVar23) {
                                        pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                                  FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        piVar11 = Method_BuyJiaJuPanel_<OnInit>b__12_3__;
                                        (pUVar14->fields).super.super.method_ptr =
                                             *Method_BuyJiaJuPanel_<OnInit>b__12_3__;
                                        (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                                        (pUVar14->fields).super.super.m_target =
                                             (Il2CppObject *)__this;
                                        (__this->fields).goumaiAction = pUVar14;
                                        return;
                                      }
                                      lVar18 = FUN_18011e230(
                                                  BuyJiaJuPanel_<>c__DisplayClass12_1_TypeInfo);
                                      if (lVar18 == 0) break;
                                      *(BuyJiaJuPanel_o **)(lVar18 + 0x18) = __this;
                                      if (DAT_1826cac48 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cac48 = pcVar13;
                                      }
                                      lVar19 = (*DAT_1826cac48)(lVar15,iVar23);
                                      lVar20 = FUN_18011e230(JiaJuUIItem_TypeInfo);
                                      *(longlong *)(lVar18 + 0x10) = lVar20;
                                      if (((lVar19 == 0) ||
                                          (lVar21 = UnityEngine_Transform__Find
                                                              (lVar19,STR_Items_2732888,0),
                                          lVar21 == 0)) ||
                                         (uVar22 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Toggle>__
                                                  ), lVar20 == 0)) break;
                                      *(undefined8 *)(lVar20 + 0x10) = uVar22;
                                      lVar20 = *(longlong *)(lVar18 + 0x10);
                                      lVar21 = UnityEngine_Transform__Find
                                                         (lVar19,STR_Items_2732888,0);
                                      if (lVar21 == 0) break;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cda70 = pcVar13;
                                      }
                                      uVar22 = (*DAT_1826cda70)(lVar21);
                                      if (lVar20 == 0) break;
                                      *(undefined8 *)(lVar20 + 0x18) = uVar22;
                                      lVar20 = *(longlong *)(lVar18 + 0x10);
                                      lVar21 = UnityEngine_Transform__Find
                                                         (lVar19,STR_Items_icon_270b480,0);
                                      if ((lVar21 == 0) ||
                                         (uVar22 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar20 == 0)) break;
                                      *(undefined8 *)(lVar20 + 0x20) = uVar22;
                                      lVar20 = *(longlong *)(lVar18 + 0x10);
                                      lVar21 = UnityEngine_Transform__Find
                                                         (lVar19,STR_Items_price_Text_2733008,0);
                                      if ((lVar21 == 0) ||
                                         (uVar22 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                         , lVar20 == 0)) break;
                                      *(undefined8 *)(lVar20 + 0x28) = uVar22;
                                      lVar20 = *(longlong *)(lVar18 + 0x10);
                                      lVar19 = UnityEngine_Transform__Find
                                                         (lVar19,STR_Items_price_Name_270b458,0);
                                      if ((lVar19 == 0) ||
                                         (uVar22 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar19,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                         , lVar20 == 0)) break;
                                      *(undefined8 *)(lVar20 + 0x48) = uVar22;
                                      if ((*(longlong *)(lVar18 + 0x10) == 0) ||
                                         (lVar19 = *(longlong *)
                                                    (*(longlong *)(lVar18 + 0x10) + 0x18),
                                         lVar19 == 0)) break;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826ccce0 = pcVar13;
                                      }
                                      (*DAT_1826ccce0)(lVar19,0);
                                      if ((*(longlong *)(lVar18 + 0x10) == 0) ||
                                         (lVar19 = *(longlong *)
                                                    (*(longlong *)(lVar18 + 0x10) + 0x18),
                                         lVar19 == 0)) break;
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cbf40 = pcVar13;
                                      }
                                      lVar19 = (*DAT_1826cbf40)(lVar19);
                                      if (lVar19 == 0) break;
                                      if (DAT_1826cabe8 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cabe8 = pcVar13;
                                      }
                                      lVar19 = (*DAT_1826cabe8)(lVar19);
                                      if (lVar19 == 0) break;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cda70 = pcVar13;
                                      }
                                      lVar19 = (*DAT_1826cda70)(lVar19);
                                      if (lVar19 == 0) break;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826ccce0 = pcVar13;
                                      }
                                      (*DAT_1826ccce0)(lVar19,0);
                                      if (((*(longlong *)(lVar18 + 0x10) == 0) ||
                                          (lVar19 = *(longlong *)
                                                     (*(longlong *)(lVar18 + 0x10) + 0x10),
                                          lVar19 == 0)) ||
                                         (lVar19 = *(longlong *)(lVar19 + 0x110), lVar19 == 0))
                                      break;
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (lVar19,0);
                                      if ((*(longlong *)(lVar18 + 0x10) == 0) ||
                                         (lVar19 = *(longlong *)
                                                    (*(longlong *)(lVar18 + 0x10) + 0x10),
                                         lVar19 == 0)) break;
                                      lVar19 = *(longlong *)(lVar19 + 0x110);
                                      lVar20 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                      puVar8 = 
                                      Method_BuyJiaJuPanel_<>c__DisplayClass12_1_<OnInit>b__5__;
                                      *(undefined8 *)(lVar20 + 0x10) =
                                           *
                                           Method_BuyJiaJuPanel_<>c__DisplayClass12_1_<OnInit>b__5__
                                      ;
                                      *(undefined8 **)(lVar20 + 0x28) = puVar8;
                                      *(longlong *)(lVar20 + 0x20) = lVar18;
                                      if (lVar19 == 0) break;
                                      puVar8 = (undefined8 *)
                                               **(undefined8 **)
                                                 (*(longlong *)
                                                   (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                      uVar22 = (*(code *)*puVar8)(lVar20,puVar8);
                                      UnityEngine_Events_UnityEventBase__AddCall(lVar19,uVar22);
                                      pSVar4 = (__this->fields).toolsItemlist;
                                      pJVar9 = *(JiaJuUIItem_o **)(lVar18 + 0x10);
                                      if ((pSVar4 == (System_Collections_Generic_List_JiaJuUIItem__o
                                                      *)0x0) ||
                                         (pJVar10 = (pSVar4->fields)._items,
                                         pJVar10 == (JiaJuUIItem_array *)0x0)) break;
                                      iVar12 = (pSVar4->fields)._size;
                                      if (iVar12 == (int)pJVar10->max_length) {
                                        (*(code *)**(undefined8 **)
                                                    (*(longlong *)
                                                      (*(longlong *)
                                                        (
                                                  Method_System_Collections_Generic_List<JiaJuUIItem>_Add__
                                                  + 0x18) + 0xc0) + 0x60))(pSVar4,iVar12 + 1);
                                      }
                                      pJVar10 = (pSVar4->fields)._items;
                                      uVar2 = (pSVar4->fields)._size;
                                      (pSVar4->fields)._size = uVar2 + 1;
                                      if (pJVar10 == (JiaJuUIItem_array *)0x0) break;
                                      if ((uint)pJVar10->max_length <= uVar2) {
                                        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar22,0);
                                      }
                                      pJVar10->m_Items[(int)uVar2] = pJVar9;
                                      piVar1 = &(pSVar4->fields)._version;
                                      *piVar1 = *piVar1 + 1;
                                      iVar23 = iVar23 + 1;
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyJiaJuPanel$$EnableTradeBtn @ 180ad6820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__EnableTradeBtn(BuyJiaJuPanel_o *__this,bool isEnable,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  ButtonTrigger_o *__this_00;
  ButtonSwapSpriteTrigger_o *__this_01;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c5a34 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd918 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd91c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a34 = '\x01';
  }
  pUVar1 = (__this->fields).tradeBtn;
  if (isEnable) {
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ad6a64;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 == 0) goto LAB_180ad6a64;
    lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
    if (lVar3 == 0) goto LAB_180ad6a64;
    plVar4 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar4 == (longlong *)0x0) goto LAB_180ad6a64;
    uVar6 = _DAT_1823673a0;
    uVar7 = _UNK_1823673a4;
    uVar8 = _UNK_1823673a8;
    uVar9 = _UNK_1823673ac;
  }
  else {
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ad6a64;
    __this_00 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(pUVar1);
    if (__this_00 == (ButtonTrigger_o *)0x0) goto LAB_180ad6a64;
    ButtonTrigger__OnPointerExit
              (__this_00,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
    if ((__this->fields).tradeBtn == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ad6a64;
    __this_01 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>();
    if (__this_01 == (ButtonSwapSpriteTrigger_o *)0x0) goto LAB_180ad6a64;
    ButtonSwapSpriteTrigger__OnPointerExit
              (__this_01,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).tradeBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ad6a64;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 == 0) goto LAB_180ad6a64;
    lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
    if (lVar3 == 0) goto LAB_180ad6a64;
    plVar4 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar4 == (longlong *)0x0) goto LAB_180ad6a64;
    uVar6 = _DAT_1823672c0;
    uVar7 = _UNK_1823672c4;
    uVar8 = _UNK_1823672c8;
    uVar9 = _UNK_1823672cc;
  }
  local_28 = CONCAT44(uVar7,uVar6);
  uStack_20 = CONCAT44(uVar9,uVar8);
  (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
  pUVar1 = (__this->fields).tradeBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    plVar4 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar4 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180ad6a46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x2c0))(plVar4,isEnable,*(undefined8 *)(*plVar4 + 0x2c8));
      return;
    }
  }
LAB_180ad6a64:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyJiaJuPanel$$HidePanel @ 180ad6a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__HidePanel(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c59d6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd920 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa0,(MethodInfo *)0x0);
  return;
}


// ==== BuyJiaJuPanel$$ShowPanel @ 180ad6b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__ShowPanel(BuyJiaJuPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  JiaJuBag_o *pJVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  System_Action_o *pCallback;
  
  if (DAT_1826c5a70 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd940 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd944 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a70 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pJVar1 = (__this->fields).mybag;
  if (pJVar1 != (JiaJuBag_o *)0x0) {
    JiaJuBag__Init(pJVar1,__this,(MethodInfo *)0x0);
    pJVar1 = (__this->fields).mybag;
    if (pJVar1 != (JiaJuBag_o *)0x0) {
      JiaJuBag__ShowPanel(pJVar1,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_BuyJiaJuPanel_<ShowPanel>b__15_0__;
        (pCallback->fields).super.super.method_ptr = *Method_BuyJiaJuPanel_<ShowPanel>b__15_0__;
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


// ==== BuyJiaJuPanel$$SetToggleValue @ 180ad6c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__SetToggleValue(BuyJiaJuPanel_o *__this,JiaJuUIItem_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemJiaDianConfig_o *pIVar2;
  JiaJuBag_o *pJVar3;
  JiaJuUIItem_o *pJVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  HomeSystem_o *__this_00;
  JiaJuUIItem_o *pJVar7;
  ItemJiaDianConfig_o *pIVar8;
  bool bVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  
  if (DAT_1826c59a9 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd938 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd93c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a9 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item == (JiaJuUIItem_o *)0x0) ||
      (pIVar2 = (item->fields).config, pIVar2 == (ItemJiaDianConfig_o *)0x0)) ||
     (pSVar13 = (pIVar2->fields).itemName, pSVar11 == (System_Object_array *)0x0)) {
LAB_180ad6f25:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pSVar13 != (System_String_o *)0x0) {
    lVar12 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class);
    if (lVar12 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((int)pSVar11->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
  if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180ad6f25;
  pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ad6f25;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar13);
  pUVar1 = (__this->fields).desc;
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar2 = (item->fields).config;
  if ((pIVar2 == (ItemJiaDianConfig_o *)0x0) ||
     (pSVar13 = (pIVar2->fields).itemInfo, pSVar11 == (System_Object_array *)0x0))
  goto LAB_180ad6f25;
  if (pSVar13 != (System_String_o *)0x0) {
    lVar12 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class);
    if (lVar12 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((int)pSVar11->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
  if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_180ad6f25;
  LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ad6f25;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
  (__this->fields).curselectToolItem = item;
  pJVar3 = (__this->fields).mybag;
  if (pJVar3 == (JiaJuBag_o *)0x0) goto LAB_180ad6f25;
  pJVar4 = (pJVar3->fields).curselectItem;
  if ((pJVar4 != (JiaJuUIItem_o *)0x0) && ((pJVar4->fields).isShow == false)) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
        (__this_00 = (pFVar6->fields).GetHomeSystem, __this_00 == (HomeSystem_o *)0x0))))
    goto LAB_180ad6f25;
    bVar9 = HomeSystem__IsHaveJiaJu(__this_00,(item->fields).itemid,(MethodInfo *)0x0);
    if (!bVar9) {
      pJVar4 = (__this->fields).curselectToolItem;
      if (((pJVar4 == (JiaJuUIItem_o *)0x0) ||
          (pJVar3 = (__this->fields).mybag, pJVar3 == (JiaJuBag_o *)0x0)) ||
         (pJVar7 = (pJVar3->fields).curselectItem, pJVar7 == (JiaJuUIItem_o *)0x0))
      goto LAB_180ad6f25;
      if ((pJVar4->fields).itemid != (pJVar7->fields).itemid) {
        pIVar2 = (pJVar4->fields).config;
        if ((pIVar2 == (ItemJiaDianConfig_o *)0x0) ||
           (pIVar8 = (pJVar7->fields).config, pIVar8 == (ItemJiaDianConfig_o *)0x0))
        goto LAB_180ad6f25;
        if ((pIVar2->fields).itemType == (pIVar8->fields).itemType) {
          bVar9 = true;
          goto LAB_180ad6eee;
        }
      }
    }
  }
  bVar9 = false;
LAB_180ad6eee:
  BuyJiaJuPanel__EnableTradeBtn(__this,bVar9,(MethodInfo *)0x0);
  return;
}


// ==== BuyJiaJuPanel$$.ctor @ 180ad6f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel___ctor(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd968 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd96c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a1a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_JiaJuUIItem__o *)
           FUN_18011e230(System_Collections_Generic_List<JiaJuUIItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<JiaJuUIItem>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyJiaJuPanel$$<OnInit>b__12_2 @ 180ad7010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__<OnInit>b__12_2(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  JiaJuBag_o *pJVar2;
  JiaJuUIItem_o *pJVar3;
  JiaJuUIItem_o *pJVar4;
  ItemJiaDianConfig_o *pIVar5;
  ItemJiaDianConfig_o *pIVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerConf_o *pPVar9;
  undefined8 *puVar10;
  Il2CppClass *pIVar11;
  System_Object_array *objs;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  FrameWork_UIManager_o *__this_00;
  int iVar20;
  float fVar21;
  int local_res18 [2];
  int local_res20;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c59b1 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd948 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd94c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b1 = '\x01';
  }
  pIVar11 = (Il2CppClass *)FUN_18011e230(BuyJiaJuPanel_<>c__DisplayClass12_0_TypeInfo);
  if (pIVar11 != (Il2CppClass *)0x0) {
    (pIVar11->_1).namespaze = (char *)__this;
    pJVar2 = (__this->fields).mybag;
    if (pJVar2 != (JiaJuBag_o *)0x0) {
      pJVar3 = (pJVar2->fields).curselectItem;
      if ((pJVar3 == (JiaJuUIItem_o *)0x0) ||
         (pJVar4 = (__this->fields).curselectToolItem, pJVar4 == (JiaJuUIItem_o *)0x0)) {
        return;
      }
      pIVar5 = (pJVar3->fields).config;
      if ((pIVar5 != (ItemJiaDianConfig_o *)0x0) &&
         (pIVar6 = (pJVar4->fields).config, pIVar6 != (ItemJiaDianConfig_o *)0x0)) {
        if ((pIVar5->fields).itemType != (pIVar6->fields).itemType) {
          return;
        }
        if ((pJVar3->fields).itemid == (pJVar4->fields).itemid) {
          return;
        }
        iVar20 = (pIVar5->fields).itemValue;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res20 = UnityEngine_Mathf__FloorToInt((float)iVar20 * DAT_182365db4,0);
        pJVar3 = (__this->fields).curselectToolItem;
        if ((pJVar3 != (JiaJuUIItem_o *)0x0) &&
           (pIVar5 = (pJVar3->fields).config, pIVar5 != (ItemJiaDianConfig_o *)0x0)) {
          iVar20 = (pIVar5->fields).itemValue - local_res20;
          *(int *)&(pIVar11->_1).name = iVar20;
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0
              && (pPVar9 = (pFVar8->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)))) {
            fVar21 = (float)iVar20;
            pfVar1 = &(pPVar9->fields)._money;
            if (*pfVar1 <= fVar21 && fVar21 != *pfVar1) {
              __this_00 = (pFVar7->fields).m_UIManager;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar13 != (System_Object_array *)0x0) {
                if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                   (lVar14 = FUN_18011e180(STR________2706ae8,
                                           (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
                   ) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar13->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar13->m_Items[0] = STR________2706ae8;
                if ((pLVar12 != (LanguageTools_o *)0x0) &&
                   (pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                   objs != (System_Object_array *)0x0)) {
                  if ((pSVar17 != (System_String_o *)0x0) &&
                     (lVar14 = FUN_18011e180(pSVar17,(((objs->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((int)objs->max_length == 0) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  objs->m_Items[0] = (Il2CppObject *)pSVar17;
                  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_180ad7514:
                    FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
            else {
              __this_00 = (pFVar7->fields).m_UIManager;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
              if (pSVar13 != (System_Object_array *)0x0) {
                if ((STR_____0____1______2_______3____27273c0 != (Il2CppObject *)0x0) &&
                   (lVar14 = FUN_18011e180(STR_____0____1______2_______3____27273c0,
                                           (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
                   ) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar13->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar13->m_Items[0] = STR_____0____1______2_______3____27273c0;
                pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pJVar2 = (__this->fields).mybag;
                if ((((pJVar2 != (JiaJuBag_o *)0x0) &&
                     (pJVar3 = (pJVar2->fields).curselectItem, pJVar3 != (JiaJuUIItem_o *)0x0)) &&
                    (pIVar5 = (pJVar3->fields).config, pIVar5 != (ItemJiaDianConfig_o *)0x0)) &&
                   (pSVar17 = (pIVar5->fields).itemName, pSVar16 != (System_Object_array *)0x0)) {
                  if ((pSVar17 != (System_String_o *)0x0) &&
                     (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((int)pSVar16->max_length == 0) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                  if (pLVar15 != (LanguageTools_o *)0x0) {
                    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                    if ((pSVar17 != (System_String_o *)0x0) &&
                       (lVar14 = FUN_18011e180(pSVar17,(((pSVar13->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((uint)pSVar13->max_length < 2) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar13->m_Items[1] = (Il2CppObject *)pSVar17;
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pJVar3 = (__this->fields).curselectToolItem;
                    if (((pJVar3 != (JiaJuUIItem_o *)0x0) &&
                        (pIVar5 = (pJVar3->fields).config, pIVar5 != (ItemJiaDianConfig_o *)0x0)) &&
                       (pSVar17 = (pIVar5->fields).itemName, pSVar16 != (System_Object_array *)0x0))
                    {
                      if ((pSVar17 != (System_String_o *)0x0) &&
                         (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class)
                         , lVar14 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar16->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                      if (pLVar15 != (LanguageTools_o *)0x0) {
                        pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                        if ((pSVar17 != (System_String_o *)0x0) &&
                           (lVar14 = FUN_18011e180(pSVar17,(((pSVar13->obj).klass)->_1).
                                                           element_class), lVar14 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((uint)pSVar13->max_length < 3) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar13->m_Items[2] = (Il2CppObject *)pSVar17;
                        local_res18[0] = *(int *)&(pIVar11->_1).name;
                        pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar14 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).
                                                           element_class), lVar14 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((uint)pSVar13->max_length < 4) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar13->m_Items[3] = pIVar18;
                        local_res18[0] = local_res20;
                        pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                        if ((pIVar18 != (Il2CppObject *)0x0) &&
                           (lVar14 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).
                                                           element_class), lVar14 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((uint)pSVar13->max_length < 5) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar13->m_Items[4] = pIVar18;
                        if ((pLVar12 != (LanguageTools_o *)0x0) &&
                           (pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                           objs != (System_Object_array *)0x0)) {
                          if ((pSVar17 != (System_String_o *)0x0) &&
                             (lVar14 = FUN_18011e180(pSVar17,(((objs->obj).klass)->_1).element_class
                                                    ), lVar14 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((int)objs->max_length == 0) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          objs->m_Items[0] = (Il2CppObject *)pSVar17;
                          pIVar18 = (Il2CppObject *)
                                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar10 = Method_BuyJiaJuPanel_<>c__DisplayClass12_0_<OnInit>b__4__;
                          pIVar18[1].klass =
                               (Il2CppClass *)
                               *Method_BuyJiaJuPanel_<>c__DisplayClass12_0_<OnInit>b__4__;
                          pIVar18[2].monitor = puVar10;
                          pIVar18[2].klass = pIVar11;
                          lVar14 = FUN_18011e180(pIVar18,(((objs->obj).klass)->_1).element_class);
                          if (lVar14 == 0) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((uint)objs->max_length < 2) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          objs->m_Items[1] = pIVar18;
                          if (__this_00 != (FrameWork_UIManager_o *)0x0) goto LAB_180ad7514;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyJiaJuPanel$$<OnInit>b__12_3 @ 180ad7790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__<OnInit>b__12_3(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  JiaJuUIItem_o *pJVar2;
  ItemJiaDianConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  HomeSystem_o *__this_00;
  undefined8 *puVar7;
  bool bVar8;
  System_Object_array *objs;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  FrameWork_UIManager_o *__this_01;
  float fVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a14 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd950 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd954 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a14 = '\x01';
  }
  pJVar2 = (__this->fields).curselectToolItem;
  if ((((pJVar2 == (JiaJuUIItem_o *)0x0) ||
       (pIVar3 = (pJVar2->fields).config, pIVar3 == (ItemJiaDianConfig_o *)0x0)) ||
      (pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar4 == (FrameWork_GameManager_o *)0x0)) ||
     ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)))) goto LAB_180ad7bf4;
  fVar15 = (float)(pIVar3->fields).itemValue;
  pfVar1 = &(pPVar6->fields)._money;
  if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
    __this_01 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180ad7bf4;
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
       objs == (System_Object_array *)0x0)) goto LAB_180ad7bf4;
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
LAB_180ad7bcb:
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
  }
  else {
    __this_00 = (pFVar5->fields).GetHomeSystem;
    if (__this_00 == (HomeSystem_o *)0x0) goto LAB_180ad7bf4;
    bVar8 = HomeSystem__IsHaveJiaJu(__this_00,(pJVar2->fields).itemid,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (bVar8) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180ad7bf4;
      __this_01 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_180ad7bf4;
      if ((STR_________27268f8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR_________27268f8,(((pSVar10->obj).klass)->_1).element_class),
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
      pSVar10->m_Items[0] = STR_________27268f8;
      if ((pLVar9 == (LanguageTools_o *)0x0) ||
         (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_180ad7bf4;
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
      goto LAB_180ad7bcb;
    }
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180ad7bf4;
    __this_01 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180ad7bf4;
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
       objs == (System_Object_array *)0x0)) goto LAB_180ad7bf4;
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
    puVar7 = Method_BuyJiaJuPanel_<OnInit>b__12_6__;
    pIVar13[1].klass = (Il2CppClass *)*Method_BuyJiaJuPanel_<OnInit>b__12_6__;
    pIVar13[2].monitor = puVar7;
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
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180ad7bf4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyJiaJuPanel$$<OnInit>b__12_6 @ 180ad7cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__<OnInit>b__12_6(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  JiaJuUIItem_o *pJVar3;
  ItemJiaDianConfig_o *pIVar4;
  JiaJuBag_o *pJVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_RankLabelManager_o *pFVar7;
  FrameWork_RankLabelModel_o *pFVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd958 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd95c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a6d = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar9 != (Il2CppObject *)0x0) {
        lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
        if (lVar10 == 0) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pParam->m_Items[0] = pIVar9;
      pJVar3 = (__this->fields).curselectToolItem;
      if ((pJVar3 != (JiaJuUIItem_o *)0x0) &&
         (pIVar4 = (pJVar3->fields).config, pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
        iVar1 = (pIVar4->fields).itemValue;
        uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar9 = (Il2CppObject *)System_Number__FormatInt32(-iVar1,0,uVar11);
        if (pIVar9 != (Il2CppObject *)0x0) {
          lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
          if (lVar10 == 0) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
        }
        if ((uint)pParam->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pParam->m_Items[1] = pIVar9;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
          pJVar5 = (__this->fields).mybag;
          if (((pJVar5 != (JiaJuBag_o *)0x0) &&
              (pJVar3 = (__this->fields).curselectToolItem, pJVar3 != (JiaJuUIItem_o *)0x0)) &&
             (pIVar4 = (pJVar3->fields).config, pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
            JiaJuBag__set_curmoney
                      (pJVar5,(pJVar5->fields)._curmoney - (float)(pIVar4->fields).itemValue,
                       (MethodInfo *)0x0);
            pJVar5 = (__this->fields).mybag;
            if (pJVar5 != (JiaJuBag_o *)0x0) {
              JiaJuBag__AddItem(pJVar5,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
              BuyJiaJuPanel__SetToggleValue
                        (__this,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
              pJVar3 = (__this->fields).curselectToolItem;
              if ((pJVar3 != (JiaJuUIItem_o *)0x0) &&
                 (pIVar4 = (pJVar3->fields).config, pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
                if ((pIVar4->fields).itemType == 4) {
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar6 = (pFVar2->fields).m_PlayerManager,
                      pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                     pFVar7 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180ad8115;
                  FrameWork_RankLabelManager__SetTargetValue
                            (pFVar7,0xb8,DAT_182365f50,(MethodInfo *)0x0);
                }
                pJVar3 = (__this->fields).curselectToolItem;
                if ((pJVar3 != (JiaJuUIItem_o *)0x0) &&
                   (pIVar4 = (pJVar3->fields).config, pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
                  if ((pIVar4->fields).itemID == 0x1b83) {
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar6 = (pFVar2->fields).m_PlayerManager,
                        pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                       pFVar7 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180ad8115;
                    FrameWork_RankLabelManager__SetTargetValue
                              (pFVar7,0xba,DAT_182365f50,(MethodInfo *)0x0);
                  }
                  pJVar3 = (__this->fields).curselectToolItem;
                  if ((pJVar3 != (JiaJuUIItem_o *)0x0) &&
                     (pIVar4 = (pJVar3->fields).config, pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
                    iVar1 = (pIVar4->fields).itemType;
                    if (iVar1 == 1) {
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar6 = (pFVar2->fields).m_PlayerManager,
                          pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                         ((pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                          pFVar7 == (FrameWork_RankLabelManager_o *)0x0 ||
                          (pFVar8 = (pFVar7->fields).model,
                          pFVar8 == (FrameWork_RankLabelModel_o *)0x0)))) goto LAB_180ad8115;
                      (pFVar8->fields).isAlreadyBuyTv = true;
                    }
                    else if (iVar1 == 2) {
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar6 = (pFVar2->fields).m_PlayerManager,
                           pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                          (pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                          pFVar7 == (FrameWork_RankLabelManager_o *)0x0)) ||
                         (pFVar8 = (pFVar7->fields).model,
                         pFVar8 == (FrameWork_RankLabelModel_o *)0x0)) goto LAB_180ad8115;
                      (pFVar8->fields).isAlreadyBuyBingxiang = true;
                    }
                    else if (iVar1 == 3) {
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar6 = (pFVar2->fields).m_PlayerManager,
                          pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                         ((pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                          pFVar7 == (FrameWork_RankLabelManager_o *)0x0 ||
                          (pFVar8 = (pFVar7->fields).model,
                          pFVar8 == (FrameWork_RankLabelModel_o *)0x0)))) goto LAB_180ad8115;
                      (pFVar8->fields).isAlreadyBuyWashCloth = true;
                    }
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar6 = (pFVar2->fields).m_PlayerManager,
                        pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                       ((pFVar7 = (pFVar6->fields).GetRankLabelSystem,
                        pFVar7 != (FrameWork_RankLabelManager_o *)0x0 &&
                        (pFVar8 = (pFVar7->fields).model,
                        pFVar8 != (FrameWork_RankLabelModel_o *)0x0)))) {
                      if ((((pFVar8->fields).isAlreadyBuyTv != false) &&
                          ((pFVar8->fields).isAlreadyBuyBingxiang != false)) &&
                         ((pFVar8->fields).isAlreadyBuyWashCloth != false)) {
                        FrameWork_RankLabelManager__SetTargetValue
                                  (pFVar7,0xb9,DAT_182365f50,(MethodInfo *)0x0);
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
LAB_180ad8115:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyJiaJuPanel$$<ShowPanel>b__15_0 @ 180ad8150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel__<ShowPanel>b__15_0(BuyJiaJuPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  BuyJiaJuPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a00 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd960 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd964 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a00 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180ad820b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ad820b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1c330(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BuyJiaJuPanel_<<ShowPanel>b__15_0>d>__
               );
  return;
}


// ==== BuyJiaJuPanel.<>c$$.cctor @ 180ad85b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<>c___cctor(MethodInfo *method)

{
  BuyJiaJuPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5353c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a37 = '\x01';
  }
  pBVar1 = (BuyJiaJuPanel___c_o *)FUN_18011e230(BuyJiaJuPanel_<>c_TypeInfo);
  BuyJiaJuPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyJiaJuPanel.<>c$$<OnInit>b__12_0 @ 180ad8630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<>c__<OnInit>b__12_0(BuyJiaJuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c59d3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d3 = '\x01';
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


// ==== BuyJiaJuPanel.<>c__DisplayClass11_0$$<OnWillShowPanel>b__0 @ 180ad86f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<>c__DisplayClass11_0__<OnWillShowPanel>b__0
               (BuyJiaJuPanel___c__DisplayClass11_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyJiaJuPanel_o *pBVar2;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar3;
  JiaJuUIItem_o *pJVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5188c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a68 = '\x01';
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
  if (pBVar2 != (BuyJiaJuPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180ad8854:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pJVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pJVar4 != (JiaJuUIItem_o *)0x0) &&
         (pUVar5 = (pJVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyJiaJuPanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180ad8854;
            pJVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pJVar4 != (JiaJuUIItem_o *)0x0) &&
               (pUVar5 = (pJVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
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


// ==== BuyJiaJuPanel.<>c__DisplayClass12_0$$<OnInit>b__4 @ 180ad8880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<>c__DisplayClass12_0__<OnInit>b__4
               (BuyJiaJuPanel___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  BuyJiaJuPanel_o *pBVar3;
  JiaJuBag_o *pJVar4;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a61 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar5 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = pIVar5;
      iVar1 = (__this->fields).needMoney;
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar5 = (Il2CppObject *)System_Number__FormatInt32(-iVar1,0,uVar7);
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[1] = pIVar5;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        pBVar3 = (__this->fields).__4__this;
        if ((pBVar3 != (BuyJiaJuPanel_o *)0x0) &&
           (pJVar4 = (pBVar3->fields).mybag, pJVar4 != (JiaJuBag_o *)0x0)) {
          JiaJuBag__set_curmoney
                    (pJVar4,(pJVar4->fields)._curmoney - (float)(__this->fields).needMoney,
                     (MethodInfo *)0x0);
          pBVar3 = (__this->fields).__4__this;
          if ((pBVar3 != (BuyJiaJuPanel_o *)0x0) &&
             (pJVar4 = (pBVar3->fields).mybag, pJVar4 != (JiaJuBag_o *)0x0)) {
            JiaJuBag__ChangeItem(pJVar4,(pBVar3->fields).curselectToolItem,(MethodInfo *)0x0);
            pBVar3 = (__this->fields).__4__this;
            if (pBVar3 != (BuyJiaJuPanel_o *)0x0) {
              BuyJiaJuPanel__EnableTradeBtn(pBVar3,false,(MethodInfo *)0x0);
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


// ==== BuyJiaJuPanel.<>c__DisplayClass12_1$$<OnInit>b__5 @ 180ad8a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyJiaJuPanel_<>c__DisplayClass12_1__<OnInit>b__5
               (BuyJiaJuPanel___c__DisplayClass12_1_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyJiaJuPanel_o *__this_01;
  
  if (DAT_1826c5a21 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a21 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyJiaJuPanel_o *)0x0) {
      BuyJiaJuPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


