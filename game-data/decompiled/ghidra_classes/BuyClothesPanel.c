// ==== BuyClothesPanel$$OnInit @ 18087cf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__OnInit(BuyClothesPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  int iVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar18;
  UnityEngine_GameObject_o *obj;
  int iVar19;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar19 = 0;
  if (DAT_1826c4a90 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd770 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd774 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a90 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).CloseBtn;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar2 = (__this->fields).CloseBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      if ((((BuyClothesPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((BuyClothesPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar10 = BuyClothesPanel_<>c_TypeInfo->static_fields->__9__19_0;
      if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((BuyClothesPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((BuyClothesPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)BuyClothesPanel_<>c_TypeInfo->static_fields->__9;
        pUVar10 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar8 = Method_BuyClothesPanel_<>c_<OnInit>b__19_0__;
        (pUVar10->fields).super.super.method_ptr = *Method_BuyClothesPanel_<>c_<OnInit>b__19_0__;
        (pUVar10->fields).super.super.method = (intptr_t)piVar8;
        (pUVar10->fields).super.super.m_target = pIVar4;
        BuyClothesPanel_<>c_TypeInfo->static_fields->__9__19_0 = pUVar10;
      }
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar10,0);
        pSVar5 = (__this->fields).clothesItemList;
        if (pSVar5 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
          iVar9 = (pSVar5->fields)._size;
          if (0 < iVar9) {
            System_Array__Clear((pSVar5->fields)._items,0,iVar9,0);
            (pSVar5->fields)._size = 0;
          }
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar12 = (*DAT_1826cdc30)(__this);
          if ((lVar12 != 0) &&
             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Scroll_View_Viewport_Content_2732a60),
             lVar12 != 0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cdc30 = pcVar11;
            }
            lVar12 = (*DAT_1826cdc30)(lVar12);
            if (lVar12 != 0) {
              while( true ) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar11 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826ca918 = pcVar11;
                }
                iVar9 = (*DAT_1826ca918)(lVar12);
                if (iVar9 <= iVar19) break;
                lVar13 = FUN_18011e230(BuyClothesPanel_<>c__DisplayClass19_0_TypeInfo);
                if (lVar13 == 0) goto LAB_18087d5e3;
                *(BuyClothesPanel_o **)(lVar13 + 0x18) = __this;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar11 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cac48 = pcVar11;
                }
                lVar14 = (*DAT_1826cac48)(lVar12,iVar19);
                lVar15 = FUN_18011e230(BuyClothesPanel_BuyClothItem_TypeInfo);
                *(longlong *)(lVar13 + 0x10) = lVar15;
                if (((lVar14 == 0) ||
                    (lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888), lVar16 == 0))
                   || (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar16,
                                           Method_UnityEngine_Component_GetComponent<Toggle>__),
                      lVar15 == 0)) goto LAB_18087d5e3;
                *(undefined8 *)(lVar15 + 0x10) = uVar17;
                lVar15 = *(longlong *)(lVar13 + 0x10);
                lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888);
                if (lVar16 == 0) goto LAB_18087d5e3;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar11 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cda70 = pcVar11;
                }
                uVar17 = (*DAT_1826cda70)(lVar16);
                if (lVar15 == 0) goto LAB_18087d5e3;
                *(undefined8 *)(lVar15 + 0x18) = uVar17;
                lVar15 = *(longlong *)(lVar13 + 0x10);
                lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888);
                if ((lVar16 == 0) ||
                   (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__),
                   lVar15 == 0)) goto LAB_18087d5e3;
                *(undefined8 *)(lVar15 + 0x20) = uVar17;
                lVar15 = *(longlong *)(lVar13 + 0x10);
                lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_price_Text_2733008);
                if ((lVar16 == 0) ||
                   (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar16,Method_UnityEngine_Component_GetComponent<Text>__),
                   lVar15 == 0)) goto LAB_18087d5e3;
                *(undefined8 *)(lVar15 + 0x28) = uVar17;
                lVar15 = *(longlong *)(lVar13 + 0x10);
                lVar14 = UnityEngine_Transform__Find(lVar14,STR_Items_Number_Text_2732fb0);
                if ((lVar14 == 0) ||
                   (uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
                   lVar15 == 0)) goto LAB_18087d5e3;
                *(undefined8 *)(lVar15 + 0x30) = uVar17;
                if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_18087d5e3;
                plVar6 = *(longlong **)(*(longlong *)(lVar13 + 0x10) + 0x30);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars == (System_Object_array *)0x0) goto LAB_18087d5e3;
                if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
                   (lVar14 = FUN_18011e180(STR_____2732b30,(((pars->obj).klass)->_1).element_class),
                   lVar14 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pars->m_Items[0] = STR_____2732b30;
                if (__this_00 == (LanguageTools_o *)0x0) goto LAB_18087d5e3;
                pSVar18 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                uVar17 = System_String__Concat(pSVar18,STR__100_270acb0,0);
                if (plVar6 == (longlong *)0x0) goto LAB_18087d5e3;
                (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar17);
                if ((((*(longlong *)(lVar13 + 0x10) == 0) ||
                     (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x18), lVar14 == 0)) ||
                    (lVar14 = UnityEngine_GameObject__get_transform(lVar14,0), lVar14 == 0)) ||
                   (lVar14 = UnityEngine_Transform__Find(lVar14), lVar14 == 0)) goto LAB_18087d5e3;
                obj = (UnityEngine_GameObject_o *)
                      UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar14);
                Extension__SetVisable(obj,false,(MethodInfo *)0x0);
                if ((*(longlong *)(lVar13 + 0x10) == 0) ||
                   (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x18), lVar14 == 0))
                goto LAB_18087d5e3;
                UnityEngine_GameObject__SetActive(lVar14,0,0);
                if ((*(longlong *)(lVar13 + 0x10) == 0) ||
                   ((lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0 ||
                    (lVar14 = *(longlong *)(lVar14 + 0x110), lVar14 == 0)))) goto LAB_18087d5e3;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar14,0);
                if ((*(longlong *)(lVar13 + 0x10) == 0) ||
                   (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0))
                goto LAB_18087d5e3;
                lVar14 = *(longlong *)(lVar14 + 0x110);
                lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                puVar7 = Method_BuyClothesPanel_<>c__DisplayClass19_0_<OnInit>b__3__;
                *(undefined8 *)(lVar15 + 0x10) =
                     *Method_BuyClothesPanel_<>c__DisplayClass19_0_<OnInit>b__3__;
                *(undefined8 **)(lVar15 + 0x28) = puVar7;
                *(longlong *)(lVar15 + 0x20) = lVar13;
                if (lVar14 == 0) goto LAB_18087d5e3;
                puVar7 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                           0xc0);
                uVar17 = (*(code *)*puVar7)(lVar15,puVar7);
                UnityEngine_Events_UnityEventBase__AddCall(lVar14,uVar17,0);
                if ((__this->fields).clothesItemList ==
                    (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
                goto LAB_18087d5e3;
                System_Collections_Generic_List<lossItemInfo>__Add();
                iVar19 = iVar19 + 1;
              }
              pUVar10 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar8 = Method_BuyClothesPanel_<OnInit>b__19_1__;
              (pUVar10->fields).super.super.method_ptr = *Method_BuyClothesPanel_<OnInit>b__19_1__;
              (pUVar10->fields).super.super.method = (intptr_t)piVar8;
              (pUVar10->fields).super.super.m_target = (Il2CppObject *)__this;
              (__this->fields).goumaiAction = pUVar10;
              pUVar2 = (__this->fields).buyBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).buyBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar7 = Method_BuyClothesPanel_<OnInit>b__19_2__;
                  *(undefined8 *)(lVar12 + 0x10) = *Method_BuyClothesPanel_<OnInit>b__19_2__;
                  *(undefined8 **)(lVar12 + 0x28) = puVar7;
                  *(BuyClothesPanel_o **)(lVar12 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar12,0);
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
LAB_18087d5e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$OnWillShowPanel @ 18087d670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__OnWillShowPanel(BuyClothesPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (DAT_1826c4ac6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd778 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd77c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac6 = '\x01';
  }
  pUVar1 = (__this->fields).cleanlinessShow;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_____2732b30,(((pars->obj).klass)->_1).element_class), lVar5 == 0))
    {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[0] = STR_____2732b30;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      uVar7 = System_String__Concat(pSVar6,STR__100_270acb0,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar7,(pUVar1->klass->vtable)._75_set_text.method);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
          (__this->fields).curmoney = (pPVar4->fields)._money;
          pUVar1 = (__this->fields).curholdMoneyTxt;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
            fVar8 = (pPVar4->fields)._money;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar8 = Tools__FloatToN2(fVar8,(MethodInfo *)0x0);
            uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar7 = System_Number__FormatSingle(fVar8,0,uVar7,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018087d89f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar7,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== BuyClothesPanel$$HidePanel @ 18087d8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__HidePanel(BuyClothesPanel_o *__this,MethodInfo *method)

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
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar10;
  longlong lVar11;
  uint uVar12;
  Il2CppObject *pIVar13;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4aec == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd768 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd76c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aec = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar12 = 0;
  pSVar10 = (__this->fields).clothesItemList;
  if (pSVar10 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
    lVar11 = 0x20;
    while ((int)uVar12 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_18087db22;
      if ((uint)(pSVar10->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_18087db22;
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
      pSVar10 = (__this->fields).clothesItemList;
      if (pSVar10 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_18087db22;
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
LAB_18087db47:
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
              if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18087db47;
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
            FrameWork_UIManager__UnloadPanel(__this_01,0x56,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18087db22:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$ShowPanel @ 18087db60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__ShowPanel
               (BuyClothesPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar7;
  FrameWork_MessageManager_o *__this_00;
  char cVar8;
  int32_t iVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  UnityEngine_GameObject_o *destion;
  System_Object_array *pParam;
  Il2CppObject *pIVar13;
  Il2CppObject *pIVar14;
  int32_t local_res10 [2];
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
  
  if (DAT_1826c4aa8 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd790 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd794 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa8 = '\x01';
  }
  local_res10[0] = 0;
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar13 = objs->m_Items[0];
    lVar10 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x18) == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      *(undefined2 *)(lVar10 + 0x20) = 0x23;
      if (pIVar13 != (Il2CppObject *)0x0) {
        pIVar14 = (Il2CppObject *)0x0;
        if (pIVar13->klass == (Il2CppClass *)string_TypeInfo) {
          pIVar14 = pIVar13;
        }
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar10 = System_String__SplitInternal(pIVar14,lVar10,0x7fffffff,0,0), lVar10 != 0)) {
          if (*(int *)(lVar10 + 0x18) < 2) {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar13 = STR__________270abb0;
LAB_18087df7b:
            Log__Error(pIVar13,(MethodInfo *)0x0);
            return;
          }
          if (*(int *)(lVar10 + 0x18) == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          uVar12 = *(undefined8 *)(lVar10 + 0x20);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar9 = System_Number__ParseInt32(uVar12,7);
          BuyClothesPanel__RandomClothes(__this,iVar9,(MethodInfo *)0x0);
          FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
          if (*(uint *)(lVar10 + 0x18) < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          uVar12 = *(undefined8 *)(lVar10 + 0x28);
          uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          cVar8 = System_Number__TryParseInt32(uVar12,7,uVar11,local_res10,0);
          iVar9 = local_res10[0];
          if (cVar8 == '\0') {
            iVar9 = 0;
          }
          (__this->fields).___________ = iVar9;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
            iVar9 = (pPVar3->fields)._headId;
            local_res10[0] = iVar9;
            uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar12 = System_String__Concat(STR_Prefab_head_Man_head0_270b4c8,uVar12);
            destion = (UnityEngine_GameObject_o *)
                      UnityEngine_Resources__Load<object>
                                (uVar12,Method_UnityEngine_Resources_Load<GameObject>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar8 = UnityEngine_Object__op_Equality(destion,0);
            if (cVar8 != '\0') {
              local_res10[0] = iVar9;
              uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
              uVar12 = STR_headid___0________26f1170;
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              FUN_181694ea0(&local_58,uVar11);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              pIVar13 = (Il2CppObject *)System_String__FormatHelper(0,uVar12,&local_38,0);
              if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Log_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              goto LAB_18087df7b;
            }
            AvatarChangeTool__NChangeHeadModel((__this->fields).model,destion,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).clothesItemList;
            if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
              if ((pSVar4->fields)._size == 0) {
LAB_18087dfbe:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
              if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                 (pUVar6 = (pBVar5->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) {
                UnityEngine_UI_Toggle__Set(pUVar6,1);
                pSVar4 = (__this->fields).clothesItemList;
                if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0
                   ) {
                  if ((pSVar4->fields)._size == 0) goto LAB_18087dfbe;
                  pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
                  if (((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                      (pUVar6 = (pBVar5->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                     (pUVar7 = (pUVar6->fields).onValueChanged,
                     pUVar7 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEvent<bool>__Invoke
                              (pUVar7,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar1->fields).m_MessageManager;
                      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                      pIVar13 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                      if (pParam != (System_Object_array *)0x0) {
                        if ((pIVar13 != (Il2CppObject *)0x0) &&
                           (lVar10 = FUN_18011e180(pIVar13,(((pParam->obj).klass)->_1).element_class
                                                  ), lVar10 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if ((int)pParam->max_length == 0) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        pParam->m_Items[0] = pIVar13;
                        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (__this_00,0x138b,pParam,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$RandomClothes @ 18087e030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__RandomClothes(BuyClothesPanel_o *__this,int32_t _type,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  ItemChothesConfig_o *pIVar8;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar9;
  PlayerConf_o *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  ResTools_o *__this_00;
  float fVar12;
  intptr_t *piVar13;
  char cVar14;
  int32_t iVar15;
  undefined8 uVar16;
  longlong lVar17;
  UnityEngine_GameObject_o *obj;
  longlong lVar18;
  Il2CppObject *pIVar19;
  System_String_o *name;
  System_Action_Sprite__o *action;
  longlong *plVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  bool bVar24;
  longlong *plVar25;
  longlong lVar26;
  int32_t local_res10 [4];
  System_Collections_Generic_List_int__o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4ac9 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd780 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd784 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac9 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).itemChothesConfigList;
    uVar16 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(uVar16);
    fVar12 = DAT_182365edc;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (_type == 0) {
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
         || (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))
      goto LAB_18087e6c7;
      local_res20 = (pPVar7->fields).clotheShop1List;
    }
    else {
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
             (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
      goto LAB_18087e6c7;
      local_res20 = (pPVar7->fields).clotheShop2List;
    }
    uVar22 = 0;
    if (local_res20 != (System_Collections_Generic_List_int__o *)0x0) {
      lVar23 = 0x20;
      lVar26 = 0x20;
      while( true ) {
        uVar1 = (local_res20->fields)._size;
        if ((int)uVar1 <= (int)uVar22) {
          return;
        }
        if (uVar1 <= uVar22) goto LAB_18087e6cd;
        uVar1 = *(uint *)((longlong)((local_res20->fields)._items)->m_Items + lVar26 + -0x20);
        if (pSVar4 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) break;
        if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_18087e6cd;
        pIVar8 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar17 == 0) break;
        *(ItemChothesConfig_o **)(lVar17 + 0x40) = pIVar8;
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if ((pIVar8 == (ItemChothesConfig_o *)0x0) || (lVar17 == 0)) break;
        *(int32_t *)(lVar17 + 0x38) = (pIVar8->fields).itemID;
        iVar15 = (pIVar8->fields).itemValue;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (((pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0
             || (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) ||
            (pSVar11 = (pPVar10->fields).unlabellist,
            pSVar11 == (System_Collections_Generic_List_int__o *)0x0)))) break;
        cVar14 = FUN_180002540(pSVar11,0x3fb);
        if (cVar14 != '\0') {
          iVar21 = (pIVar8->fields).itemValue;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar15 = UnityEngine_Mathf__FloorToInt((float)iVar21 * fVar12,0);
        }
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar17 == 0) break;
        plVar20 = *(longlong **)(lVar17 + 0x28);
        local_res10[0] = iVar15;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar16 = System_String__Concat(uVar16,0);
        if (plVar20 == (longlong *)0x0) break;
        (**(code **)(*plVar20 + 0x5e0))(plVar20,uVar16);
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar17 == 0) break;
        *(int32_t *)(lVar17 + 0x50) = iVar15;
        pSVar9 = (__this->fields).clothesItemList;
        if ((pIVar8->fields).itemLable == 0) {
          if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          break;
          if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
          lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
          if (((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x18), lVar17 == 0)) ||
             ((lVar17 = UnityEngine_GameObject__get_transform(lVar17,0), lVar17 == 0 ||
              (lVar17 = UnityEngine_Transform__Find(lVar17,STR_SeniorPic_26de8d8), lVar17 == 0))))
          break;
          bVar24 = false;
        }
        else {
          if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          break;
          if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
          lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
          if ((((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x18), lVar17 == 0)) ||
              (lVar17 = UnityEngine_GameObject__get_transform(lVar17,0), lVar17 == 0)) ||
             (lVar17 = UnityEngine_Transform__Find(lVar17,STR_SeniorPic_26de8d8), lVar17 == 0))
          break;
          bVar24 = true;
        }
        obj = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar17,0);
        Extension__SetVisable(obj,bVar24,(MethodInfo *)0x0);
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar17 == 0) break;
        uVar16 = *(undefined8 *)(lVar17 + 0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar14 = UnityEngine_Object__op_Inequality(uVar16,0,0);
        if (cVar14 != '\0') {
          pSVar9 = (__this->fields).clothesItemList;
          if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          break;
          if ((uint)(pSVar9->fields)._size <= uVar22) goto LAB_18087e6cd;
          lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
          if (((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x20), lVar17 == 0)) ||
             (lVar17 = *(longlong *)(lVar17 + 200), lVar17 == 0)) break;
          lVar17 = UnityEngine_Object__get_name(lVar17,0);
          local_res10[0] = (pIVar8->fields).itemID;
          uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
          lVar18 = System_String__Concat(STR_Clothes__26deb90,uVar16,0);
          if (lVar17 != lVar18) {
            if (((lVar17 != 0) && (lVar18 != 0)) &&
               (iVar21 = *(int *)(lVar17 + 0x10), iVar21 == *(int *)(lVar18 + 0x10))) {
              plVar20 = (longlong *)(lVar17 + 0x14);
              plVar25 = (longlong *)(lVar18 + 0x14);
              for (; 0xb < iVar21; iVar21 = iVar21 + -0xc) {
                if (((*plVar20 != *plVar25) || (plVar20[1] != plVar25[1])) ||
                   (plVar20[2] != plVar25[2])) {
                  bVar24 = false;
                  goto LAB_18087e5a8;
                }
                plVar20 = plVar20 + 3;
                plVar25 = plVar25 + 3;
              }
              if (0 < iVar21) {
                lVar17 = (longlong)plVar25 - (longlong)plVar20;
                do {
                  if ((int)*plVar20 != *(int *)((longlong)plVar20 + lVar17)) break;
                  plVar20 = (longlong *)((longlong)plVar20 + 4);
                  iVar21 = iVar21 + -2;
                } while (0 < iVar21);
              }
              bVar24 = iVar21 < 1;
LAB_18087e5a8:
              if (bVar24) goto LAB_18087e65c;
            }
            pIVar19 = (Il2CppObject *)FUN_18011e230(BuyClothesPanel_<>c__DisplayClass23_0_TypeInfo);
            if (pIVar19 == (Il2CppObject *)0x0) break;
            pIVar19[1].monitor = __this;
            *(uint *)&pIVar19[1].klass = uVar22;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) break;
            __this_00 = (pFVar2->fields).m_ResTools;
            local_res10[0] = (pIVar8->fields).itemID;
            uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
            name = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar16,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar13 = Method_BuyClothesPanel_<>c__DisplayClass23_0_<RandomClothes>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_BuyClothesPanel_<>c__DisplayClass23_0_<RandomClothes>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar13;
            (action->fields).super.super.m_target = pIVar19;
            if (__this_00 == (ResTools_o *)0x0) break;
            ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
          }
        }
LAB_18087e65c:
        pSVar9 = (__this->fields).clothesItemList;
        if (pSVar9 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar22) {
LAB_18087e6cd:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar17 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar23 + -0x20);
        if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x18), lVar17 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar17,1,0);
        uVar22 = uVar22 + 1;
        lVar26 = lVar26 + 4;
        lVar23 = lVar23 + 8;
      }
    }
  }
LAB_18087e6c7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$SetToggleValue @ 18087e6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__SetToggleValue
               (BuyClothesPanel_o *__this,BuyClothesPanel_BuyClothItem_o *item,MethodInfo *method)

{
  int configid;
  ItemChothesConfig_o *pIVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  undefined8 *puVar9;
  code *pcVar10;
  longlong lVar11;
  BasicLableConfig_o *pBVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  longlong *plVar16;
  undefined8 uVar17;
  
  if (DAT_1826c4aba == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd788 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd78c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aba = '\x01';
  }
  if ((item == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
     (pIVar1 = (item->fields).config, pIVar1 == (ItemChothesConfig_o *)0x0)) goto LAB_18087ed4d;
  configid = (pIVar1->fields).itemLable;
  if (configid == 0) {
    pUVar2 = (__this->fields).ClothesPropertiesText;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18087ed4d;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar2);
    if (lVar11 == 0) goto LAB_18087ed4d;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11,0);
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18087ed4d;
    pBVar12 = FrameWork_DataManager__GetClothesProtesConfig(__this_00,configid,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).ClothesPropertiesText;
    if (pBVar12 == (BasicLableConfig_o *)0x0) {
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18087ed4d;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar11 = (*DAT_1826cda70)(pUVar2);
      if (lVar11 == 0) goto LAB_18087ed4d;
      uVar17 = 0;
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar15 = (pBVar12->fields).LableInfo;
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_18087ed4d;
      if ((pSVar15 != (System_String_o *)0x0) &&
         (lVar11 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
      if ((pLVar13 == (LanguageTools_o *)0x0) ||
         (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
         pUVar2 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18087ed4d;
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar15);
      pUVar2 = (__this->fields).ClothesPropertiesText;
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18087ed4d;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar11 = (*DAT_1826cda70)(pUVar2);
      if (lVar11 == 0) goto LAB_18087ed4d;
      uVar17 = 1;
    }
    UnityEngine_GameObject__SetActive(lVar11,uVar17);
  }
  pUVar4 = (__this->fields).clothIcon;
  pUVar5 = (item->fields).icon;
  if ((pUVar5 != (UnityEngine_UI_Image_o *)0x0) && (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar4,(pUVar5->fields).m_Sprite);
    pUVar2 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar1 = (item->fields).config;
    if ((pIVar1 != (ItemChothesConfig_o *)0x0) &&
       (pSVar15 = (pIVar1->fields).itemName, pSVar14 != (System_Object_array *)0x0)) {
      if ((pSVar15 != (System_String_o *)0x0) &&
         (lVar11 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
      if ((pLVar13 != (LanguageTools_o *)0x0) &&
         (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
         pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar15);
        pUVar2 = (__this->fields).desc;
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar1 = (item->fields).config;
        if ((pIVar1 != (ItemChothesConfig_o *)0x0) &&
           (pSVar15 = (pIVar1->fields).itemInfo, pSVar14 != (System_Object_array *)0x0)) {
          if ((pSVar15 != (System_String_o *)0x0) &&
             (lVar11 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
          if ((pLVar13 != (LanguageTools_o *)0x0) &&
             (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
             pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar15);
            (__this->fields).curselectconfig = item;
            pUVar6 = (__this->fields).detailsAnimaotor;
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cdea0 = pcVar10;
              }
              (*DAT_1826cdea0)(pUVar6,0);
              pUVar6 = (__this->fields).detailsAnimaotor;
              if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cdea0 = pcVar10;
                }
                (*DAT_1826cdea0)(pUVar6,1);
                pUVar6 = (__this->fields).detailsAnimaotor;
                if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__Play(pUVar6,STR_ClothingDetails_270aff0,0,0,0);
                  pUVar7 = (__this->fields).buyBtn;
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826cdc30 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cdc30)(pUVar7);
                    if ((lVar11 != 0) &&
                       (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 != 0))
                    {
                      plVar16 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar11,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar14 != (System_Object_array *)0x0) {
                        if ((STR____270b100 != (Il2CppObject *)0x0) &&
                           (lVar11 = FUN_18011e180(STR____270b100,
                                                   (((pSVar14->obj).klass)->_1).element_class),
                           lVar11 == 0)) {
                          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        if ((int)pSVar14->max_length == 0) {
                          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar17,0);
                        }
                        pSVar14->m_Items[0] = STR____270b100;
                        if ((pLVar13 != (LanguageTools_o *)0x0) &&
                           (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                           plVar16 != (longlong *)0x0)) {
                          (**(code **)(*plVar16 + 0x5e0))
                                    (plVar16,pSVar15,*(undefined8 *)(*plVar16 + 0x5e8));
                          pUVar7 = (__this->fields).buyBtn;
                          if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar8 = (pUVar7->fields).m_OnClick,
                             pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                            pUVar7 = (__this->fields).buyBtn;
                            if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar8 = (pUVar7->fields).m_OnClick;
                              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar9 = Method_BuyClothesPanel_<SetToggleValue>b__24_0__;
                              *(undefined8 *)(lVar11 + 0x10) =
                                   *Method_BuyClothesPanel_<SetToggleValue>b__24_0__;
                              *(undefined8 **)(lVar11 + 0x28) = puVar9;
                              *(BuyClothesPanel_o **)(lVar11 + 0x20) = __this;
                              if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar11,0);
                                BuyClothesPanel__UpdateModel(__this,(MethodInfo *)0x0);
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
    }
  }
LAB_18087ed4d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$UpdateModel @ 18087ee70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__UpdateModel(BuyClothesPanel_o *__this,MethodInfo *method)

{
  BuyClothesPanel_BuyClothItem_o *pBVar1;
  ItemChothesConfig_o *pIVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *destion;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  
  if (DAT_1826c4a61 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a61 = '\x01';
  }
  pBVar1 = (__this->fields).curselectconfig;
  if ((pBVar1 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
     (pIVar2 = (pBVar1->fields).config, pIVar2 != (ItemChothesConfig_o *)0x0)) {
    uVar4 = System_String__Concat(STR_Prefab_clothesmodel__26f0f40,(pIVar2->fields).model);
    destion = (UnityEngine_GameObject_o *)
              UnityEngine_Resources__Load<object>
                        (uVar4,Method_UnityEngine_Resources_Load<GameObject>__);
    AvatarChangeTool__NChangeClothesModel((__this->fields).model,destion,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).clothinfotitle;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (pIVar2->fields).itemName;
    if (pSVar6 != (System_Object_array *)0x0) {
      if (pSVar8 != (System_String_o *)0x0) {
        lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pSVar6->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar8);
          pUVar3 = (__this->fields).clothinfoDetail;
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar8 = (pIVar2->fields).itemInfo;
          if (pSVar6 != (System_Object_array *)0x0) {
            if (pSVar8 != (System_String_o *)0x0) {
              lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar4,0);
              }
            }
            if ((int)pSVar6->max_length == 0) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
            if (pLVar5 != (LanguageTools_o *)0x0) {
              pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018087f075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                          (pUVar3,pSVar8,(pUVar3->klass->vtable)._75_set_text.method);
                return;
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


// ==== BuyClothesPanel$$.ctor @ 18087f0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel___ctor(BuyClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a91 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a91 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>__ctor__);
  (__this->fields).clothesItemList = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyClothesPanel$$<OnInit>b__19_1 @ 18087f180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__<OnInit>b__19_1(BuyClothesPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  BuyClothesPanel_BuyClothItem_o *pBVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a6d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd798 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd79c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a6d = '\x01';
  }
  pBVar2 = (__this->fields).curselectconfig;
  if ((((pBVar2 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
       (pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
       pFVar3 == (FrameWork_GameManager_o *)0x0)) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_18087f491;
  fVar13 = (float)(pBVar2->fields).realPrice;
  __this_00 = (pFVar3->fields).m_UIManager;
  pfVar1 = &(pPVar5->fields)._money;
  if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18087f491;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR________2706ae8,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR________2706ae8;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_18087f491;
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar10;
  }
  else {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18087f491;
    if ((STR________270b510 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR________270b510,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR________270b510;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_18087f491;
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar10;
    pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar6 = Method_BuyClothesPanel_<OnInit>b__19_4__;
    pIVar11[1].klass = (Il2CppClass *)*Method_BuyClothesPanel_<OnInit>b__19_4__;
    pIVar11[2].monitor = puVar6;
    pIVar11[2].klass = (Il2CppClass *)__this;
    lVar9 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
    if (lVar9 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[1] = pIVar11;
  }
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18087f491:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$<OnInit>b__19_4 @ 18087f530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__<OnInit>b__19_4(BuyClothesPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  FrameWork_MessageManager_o *pFVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  ItemChothesConfig_o *pIVar6;
  UnityEngine_UI_Text_o *pUVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_Dictionary_int__string__o *pSVar9;
  PlayerConf_o *pPVar10;
  undefined8 *puVar11;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  int32_t iVar12;
  int iVar13;
  NPCFriendShip_o *pNVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  longlong lVar17;
  undefined8 uVar18;
  LanguageTools_o *pLVar19;
  System_String_o *pSVar20;
  System_Object_array *pars;
  System_String_o *pSVar21;
  float f;
  int32_t local_res8 [2];
  
  if (DAT_1826c4af2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4af2 = '\x01';
  }
  iVar12 = (__this->fields).___________;
  if (iVar12 != 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
    goto LAB_18087fde7;
    pNVar14 = PlayerDataSystem__GetNPCShipInfo(pPVar3,iVar12,(MethodInfo *)0x0);
    if ((pNVar14 == (NPCFriendShip_o *)0x0) || ((pNVar14->fields).friendship < 0x3d)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18087fde7;
      pFVar4 = (pFVar1->fields).m_MessageManager;
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res8[0] = 9;
      pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_18087fde7;
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar16 = (Il2CppObject *)System_Number__FormatSingle();
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar15->m_Items[1] = pIVar16;
      local_res8[0] = (__this->fields).___________;
      pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((uint)pSVar15->max_length < 3) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar15->m_Items[2] = pIVar16;
      if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_18087fde7;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar15,(MethodInfo *)0x0);
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
    pBVar5 = (__this->fields).curselectconfig;
    if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
       ((pIVar6 = (pBVar5->fields).config, pIVar6 != (ItemChothesConfig_o *)0x0 &&
        (pPVar3 != (PlayerDataSystem_o *)0x0)))) {
      iVar12 = PlayerDataSystem__AddCloth(pPVar3,(pIVar6->fields).itemID,true,100,(MethodInfo *)0x0)
      ;
      if (iVar12 == -1) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_UIManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________26ddf48 != (Il2CppObject *)0x0) &&
               (lVar17 = FUN_18011e180(STR________26ddf48,(((pars->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((int)pars->max_length == 0) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pars->m_Items[0] = STR________26ddf48;
            if ((pLVar19 != (LanguageTools_o *)0x0) &&
               (pSVar21 = LanguageTools__GetLanguage(pLVar19,pars,(MethodInfo *)0x0),
               pSVar15 != (System_Object_array *)0x0)) {
              if ((pSVar21 != (System_String_o *)0x0) &&
                 (lVar17 = FUN_18011e180(pSVar21,(((pSVar15->obj).klass)->_1).element_class),
                 lVar17 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar21;
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0xc,true,pSVar15,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar4 = (pFVar1->fields).m_MessageManager;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res8[0] = 0;
          pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
          if (pSVar15 != (System_Object_array *)0x0) {
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pSVar15->m_Items[0] = pIVar16;
            pBVar5 = (__this->fields).curselectconfig;
            if (pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) {
              iVar13 = (pBVar5->fields).realPrice;
              uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar18);
              if ((pIVar16 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
                 lVar17 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((uint)pSVar15->max_length < 2) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar15->m_Items[1] = pIVar16;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0xbb9,pSVar15,(MethodInfo *)0x0);
                pBVar5 = (__this->fields).curselectconfig;
                if (pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) {
                  f = (__this->fields).curmoney - (float)(pBVar5->fields).realPrice;
                  (__this->fields).curmoney = f;
                  pUVar7 = (__this->fields).curholdMoneyTxt;
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  Tools__FloatToN2(f,(MethodInfo *)0x0);
                  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar18 = System_Number__FormatSingle();
                  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                              (pUVar7,uVar18,(pUVar7->klass->vtable)._75_set_text.method);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar2 = (pFVar1->fields).m_PlayerManager,
                         pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                        pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                       ((pPVar8 = (pPVar3->fields).model, pPVar8 != (PlayerDataModel_o *)0x0 &&
                        (pSVar9 = (pPVar8->fields).GameRecordDic,
                        pSVar9 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
                      iVar13 = (*(code *)**(undefined8 **)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                               + 0x18) + 0xc0) + 0x88))(pSVar9,5);
                      if (iVar13 < 0) {
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18087fde7;
                        if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(STR__0___1___2706d98,
                                                   (((pSVar15->obj).klass)->_1).element_class),
                           lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((int)pSVar15->max_length == 0) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar15->m_Items[0] = STR__0___1___2706d98;
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                            (pFVar2 = (pFVar1->fields).m_PlayerManager,
                            pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                           (pPVar10 = (pFVar2->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
                        goto LAB_18087fde7;
                        local_res8[0] = FUN_18149a4a0(&(pPVar10->fields).NowTime,2);
                        pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar16 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).
                                                           element_class), lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((uint)pSVar15->max_length < 2) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar15->m_Items[1] = pIVar16;
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                            (pFVar2 = (pFVar1->fields).m_PlayerManager,
                            pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                           (pPVar10 = (pFVar2->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
                        goto LAB_18087fde7;
                        local_res8[0] = FUN_18149a4a0(&(pPVar10->fields).NowTime,3);
                        pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar16 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).
                                                           element_class), lVar17 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((uint)pSVar15->max_length < 3) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar15->m_Items[2] = pIVar16;
                        if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_18087fde7;
                        pSVar20 = LanguageTools__GetLanguage(pLVar19,pSVar15,(MethodInfo *)0x0);
                        pSVar21 = STR__270fd88;
                        if (pSVar20 != (System_String_o *)0x0) {
                          pSVar21 = pSVar20;
                        }
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                             (pFVar2 = (pFVar1->fields).m_PlayerManager,
                             pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                            (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                            pPVar3 == (PlayerDataSystem_o *)0x0)) ||
                           ((pPVar8 = (pPVar3->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                            (pSVar9 = (pPVar8->fields).GameRecordDic,
                            pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0)))
                           ) goto LAB_18087fde7;
                        puVar11 = *(undefined8 **)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                       + 0x18) + 0xc0) + 0x90);
                        (*(code *)*puVar11)(pSVar9,5,pSVar21,
                                            CONCAT71((int7)((ulonglong)
                                                            *(longlong *)
                                                             (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar11);
                      }
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar2 = (pFVar1->fields).m_PlayerManager,
                          pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                         ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                          pPVar3 != (PlayerDataSystem_o *)0x0 &&
                          (pPVar8 = (pPVar3->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)))) {
                        PlayerDataModel__set_clothesID(pPVar8,iVar12,(MethodInfo *)0x0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_00 = (pFVar1->fields).m_AudioManager,
                           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                          FrameWork_AudioManager__PlaySound
                                    (__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0);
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
LAB_18087fde7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel$$<SetToggleValue>b__24_0 @ 18087ff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel__<SetToggleValue>b__24_0(BuyClothesPanel_o *__this,MethodInfo *method)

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


// ==== BuyClothesPanel.<>c$$.cctor @ 18087ff40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel_<>c___cctor(MethodInfo *method)

{
  BuyClothesPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a92 = '\x01';
  }
  pBVar1 = (BuyClothesPanel___c_o *)FUN_18011e230(BuyClothesPanel_<>c_TypeInfo);
  BuyClothesPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyClothesPanel.<>c$$<OnInit>b__19_0 @ 18087ffc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel_<>c__<OnInit>b__19_0(BuyClothesPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4ae0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x56,(MethodInfo *)0x0);
  return;
}


// ==== BuyClothesPanel.<>c__DisplayClass19_0$$<OnInit>b__3 @ 180880060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel_<>c__DisplayClass19_0__<OnInit>b__3
               (BuyClothesPanel___c__DisplayClass19_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyClothesPanel_o *__this_01;
  
  if (DAT_1826c4a62 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a62 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyClothesPanel_o *)0x0) {
      BuyClothesPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyClothesPanel.<>c__DisplayClass23_0$$<RandomClothes>b__0 @ 180880130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyClothesPanel_<>c__DisplayClass23_0__<RandomClothes>b__0
               (BuyClothesPanel___c__DisplayClass23_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyClothesPanel_o *pBVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  BuyClothesPanel_BuyClothItem_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a87 = '\x01';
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
  if (pBVar2 != (BuyClothesPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).clothesItemList;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


