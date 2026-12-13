// ==== JiaJuTypeBag$$set_curmoney @ 18094d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__set_curmoney(JiaJuTypeBag_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4fbc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b80c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fbc = '\x01';
  }
  (__this->fields)._curmoney = value;
  pUVar1 = (__this->fields).curholdMoneyTxt;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar3 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018094d124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== JiaJuTypeBag$$Init @ 18094d140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__Init(JiaJuTypeBag_o *__this,BuyJiaDianTypePanel_o *_buyJiaJuPanel,
                       MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  UnityEngine_UI_Text_o *pUVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar9;
  JiaJuUIItem_o *pJVar10;
  JiaJuUIItem_array *pJVar11;
  UnityEngine_UI_Button_o *pUVar12;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar13;
  int iVar14;
  code *pcVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  int iVar22;
  
  iVar22 = 0;
  if (DAT_1826c5057 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5057 = '\x01';
  }
  (__this->fields).buyJiaJuPanel = _buyJiaJuPanel;
  (__this->fields).curtotalItemCount = 0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
    JiaJuTypeBag__set_curmoney(__this,(pPVar5->fields)._money,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).toolLabelText;
    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                (pUVar6,string_TypeInfo->static_fields->Empty,
                 (pUVar6->klass->vtable)._75_set_text.method);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar15 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cdc30 = pcVar15;
      }
      lVar16 = (*DAT_1826cdc30)(__this);
      if ((lVar16 != 0) &&
         (lVar16 = UnityEngine_Transform__Find
                             (lVar16,STR_Clothes_Scroll_View_Viewport_Content_26eafe8,0),
         lVar16 != 0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar15 == (code *)0x0) {
            uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar21,0);
          }
          DAT_1826cdc30 = pcVar15;
        }
        lVar16 = (*DAT_1826cdc30)(lVar16);
        if (lVar16 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar15 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826ca918 = pcVar15;
            }
            iVar14 = (*DAT_1826ca918)(lVar16);
            if (iVar14 <= iVar22) break;
            lVar17 = FUN_18011e230(JiaJuTypeBag_<>c__DisplayClass13_0_TypeInfo);
            if (lVar17 == 0) goto LAB_18094d6b4;
            *(JiaJuTypeBag_o **)(lVar17 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar15 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cac48 = pcVar15;
            }
            lVar18 = (*DAT_1826cac48)(lVar16,iVar22);
            lVar19 = FUN_18011e230(JiaJuUIItem_TypeInfo);
            *(longlong *)(lVar17 + 0x10) = lVar19;
            if (((lVar18 == 0) ||
                (lVar20 = UnityEngine_Transform__Find(lVar18,STR_Items_2732888,0), lVar20 == 0)) ||
               (uVar21 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar20,Method_UnityEngine_Component_GetComponent<Toggle>__),
               lVar19 == 0)) goto LAB_18094d6b4;
            *(undefined8 *)(lVar19 + 0x10) = uVar21;
            lVar19 = *(longlong *)(lVar17 + 0x10);
            lVar20 = UnityEngine_Transform__Find(lVar18,STR_Items_2732888,0);
            if (lVar20 == 0) goto LAB_18094d6b4;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar15 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cda70 = pcVar15;
            }
            uVar21 = (*DAT_1826cda70)(lVar20);
            if (lVar19 == 0) goto LAB_18094d6b4;
            *(undefined8 *)(lVar19 + 0x18) = uVar21;
            lVar19 = *(longlong *)(lVar17 + 0x10);
            lVar20 = UnityEngine_Transform__Find(lVar18,STR_Items_2732888,0);
            if ((lVar20 == 0) ||
               (uVar21 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar20,Method_UnityEngine_Component_GetComponent<Image>__),
               lVar19 == 0)) goto LAB_18094d6b4;
            *(undefined8 *)(lVar19 + 0x20) = uVar21;
            lVar19 = *(longlong *)(lVar17 + 0x10);
            lVar18 = UnityEngine_Transform__Find(lVar18,STR_Items_Number_Text_2732fb0,0);
            if ((lVar18 == 0) ||
               (uVar21 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar18,Method_UnityEngine_Component_GetComponent<Text>__),
               lVar19 == 0)) goto LAB_18094d6b4;
            *(undefined8 *)(lVar19 + 0x38) = uVar21;
            if ((*(longlong *)(lVar17 + 0x10) == 0) ||
               (plVar7 = *(longlong **)(*(longlong *)(lVar17 + 0x10) + 0x38),
               plVar7 == (longlong *)0x0)) goto LAB_18094d6b4;
            (**(code **)(*plVar7 + 0x5e0))
                      (plVar7,string_TypeInfo->static_fields->Empty,*(undefined8 *)(*plVar7 + 0x5e8)
                      );
            if ((*(longlong *)(lVar17 + 0x10) == 0) ||
               (lVar18 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x18), lVar18 == 0))
            goto LAB_18094d6b4;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar15 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826ccce0 = pcVar15;
            }
            (*DAT_1826ccce0)(lVar18,0);
            if (((*(longlong *)(lVar17 + 0x10) == 0) ||
                (lVar18 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x10), lVar18 == 0)) ||
               (lVar18 = *(longlong *)(lVar18 + 0x110), lVar18 == 0)) goto LAB_18094d6b4;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar18,0);
            if ((*(longlong *)(lVar17 + 0x10) == 0) ||
               (lVar18 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x10), lVar18 == 0))
            goto LAB_18094d6b4;
            lVar18 = *(longlong *)(lVar18 + 0x110);
            lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar8 = Method_JiaJuTypeBag_<>c__DisplayClass13_0_<Init>b__1__;
            *(undefined8 *)(lVar19 + 0x10) = *Method_JiaJuTypeBag_<>c__DisplayClass13_0_<Init>b__1__
            ;
            *(undefined8 **)(lVar19 + 0x28) = puVar8;
            *(longlong *)(lVar19 + 0x20) = lVar17;
            if (lVar18 == 0) goto LAB_18094d6b4;
            puVar8 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar21 = (*(code *)*puVar8)(lVar19,puVar8);
            UnityEngine_Events_UnityEventBase__AddCall(lVar18,uVar21);
            pSVar9 = (__this->fields).toolsItemlist;
            pJVar10 = *(JiaJuUIItem_o **)(lVar17 + 0x10);
            if ((pSVar9 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) ||
               (pJVar11 = (pSVar9->fields)._items, pJVar11 == (JiaJuUIItem_array *)0x0))
            goto LAB_18094d6b4;
            iVar14 = (pSVar9->fields)._size;
            if (iVar14 == (int)pJVar11->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<JiaJuUIItem>_Add__ + 0x18) +
                            0xc0) + 0x60))(pSVar9,iVar14 + 1);
            }
            pJVar11 = (pSVar9->fields)._items;
            uVar2 = (pSVar9->fields)._size;
            (pSVar9->fields)._size = uVar2 + 1;
            if (pJVar11 == (JiaJuUIItem_array *)0x0) goto LAB_18094d6b4;
            if ((uint)pJVar11->max_length <= uVar2) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            pJVar11->m_Items[(int)uVar2] = pJVar10;
            piVar1 = &(pSVar9->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar22 = iVar22 + 1;
          }
          pUVar12 = (__this->fields).sellBtn;
          if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar13 = (pUVar12->fields).m_OnClick,
             pUVar13 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar13,0);
            pUVar12 = (__this->fields).sellBtn;
            if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar13 = (pUVar12->fields).m_OnClick;
              lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar8 = Method_JiaJuTypeBag_<Init>b__13_0__;
              *(undefined8 *)(lVar16 + 0x10) = *Method_JiaJuTypeBag_<Init>b__13_0__;
              *(undefined8 **)(lVar16 + 0x28) = puVar8;
              *(JiaJuTypeBag_o **)(lVar16 + 0x20) = __this;
              if (pUVar13 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar13,lVar16,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18094d6b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag$$OnWillShowPanel @ 18094d750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__OnWillShowPanel(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  JiaJuTypeBag__RefreshBagInfo(__this,(MethodInfo *)0x0);
  return;
}


// ==== JiaJuTypeBag$$RefreshBagInfo @ 18094d760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__RefreshBagInfo(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar6;
  BuyJiaDianTypePanel_o *pBVar7;
  JiaJuInfo_o *pJVar8;
  JiaJuUIItem_o *pJVar9;
  UnityEngine_Sprite_o *pUVar10;
  ResTools_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar11;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar12;
  UnityEngine_UI_Button_o *pUVar13;
  bool bVar14;
  intptr_t *piVar15;
  char cVar16;
  longlong lVar17;
  ItemJiaDianConfig_o *pIVar18;
  code *pcVar19;
  longlong lVar20;
  UnityEngine_Transform_o *pUVar21;
  UnityEngine_UI_Image_o *pUVar22;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar23;
  System_String_o *pSVar24;
  Il2CppObject *pIVar25;
  System_Action_Sprite__o *action;
  undefined8 uVar26;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar27;
  UnityEngine_UI_Text_o *pUVar28;
  uint16_t *puVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint16_t *puVar33;
  UnityEngine_UI_Text_c *pUVar34;
  longlong lVar35;
  JiaJuTypeBag_o *local_res8;
  undefined4 uVar36;
  longlong lStack_68;
  System_Collections_Generic_List_JiaJuInfo__o *local_58;
  longlong lStack_50;
  JiaJuInfo_o *local_48;
  
  uVar31 = 0;
  local_res8 = __this;
  if (DAT_1826c4fa5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa5 = '\x01';
  }
  (__this->fields).curselectItem = (JiaJuUIItem_o *)0x0;
  lVar17 = FUN_18011e230(System_Collections_Generic_List<JiaJuInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar17,Method_System_Collections_Generic_List<JiaJuInfo>__ctor__);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
     ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
      (pSVar6 = (pHVar5->fields).JiaJuInfoList,
      pSVar6 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0)))) {
    lStack_68 = (ulonglong)(uint)(pSVar6->fields)._version << 0x20;
    lStack_50 = lStack_68;
    local_48 = (JiaJuInfo_o *)0x0;
    local_58 = pSVar6;
    while( true ) {
      cVar16 = FUN_180c27ae0(&local_58);
      pJVar8 = local_48;
      if (cVar16 == '\0') break;
      if (local_48 == (JiaJuInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar18 = JiaJuInfo__get_config(local_48,(MethodInfo *)0x0);
      if (pIVar18 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pBVar7 = (__this->fields).buyJiaJuPanel;
      if (pBVar7 == (BuyJiaDianTypePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar18->fields).itemType == (pBVar7->fields).jiajutype) {
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add(lVar17,pJVar8);
      }
    }
    uVar36 = 0x6e;
    uVar32 = 0;
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
      lVar35 = 0x20;
      while ((int)uVar32 < (pSVar27->fields)._size) {
        if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
        if ((uint)(pSVar27->fields)._size <= uVar32) goto LAB_18094e22e;
        lVar20 = *(longlong *)((longlong)((pSVar27->fields)._items)->m_Items + lVar35 + -0x20);
        if ((lVar20 == 0) || (lVar20 = *(longlong *)(lVar20 + 0x18), lVar20 == 0))
        goto LAB_18094e1f1;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826ccce0 = pcVar19;
        }
        (*DAT_1826ccce0)(lVar20,0);
        uVar32 = uVar32 + 1;
        lVar35 = lVar35 + 8;
        pSVar27 = (__this->fields).toolsItemlist;
        if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      }
      (__this->fields).curtotalItemCount = 0;
      if (lVar17 != 0) {
        if (0 < *(int *)(lVar17 + 0x18)) {
          lVar35 = 0;
          goto LAB_18094d9d8;
        }
        pUVar28 = (__this->fields).title;
        if (pUVar28 != (UnityEngine_UI_Text_o *)0x0) {
          pUVar34 = pUVar28->klass;
          (*(pUVar34->vtable)._75_set_text.methodPtr)
                    (pUVar28,string_TypeInfo->static_fields->Empty,
                     (pUVar34->vtable)._75_set_text.method,pUVar34,uVar36);
          pUVar28 = (__this->fields).desc;
          if (pUVar28 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                      (pUVar28,string_TypeInfo->static_fields->Empty,
                       (pUVar28->klass->vtable)._75_set_text.method);
            pUVar13 = (__this->fields).sellBtn;
            if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar19 == (code *)0x0) {
                  uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar26,0);
                }
                DAT_1826cda70 = pcVar19;
              }
              lVar17 = (*DAT_1826cda70)(pUVar13);
              if (lVar17 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar19 == (code *)0x0) {
                    uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar26,0);
                  }
                  DAT_1826ccce0 = pcVar19;
                }
                (*DAT_1826ccce0)(lVar17,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18094e1f1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18094d9d8:
  if ((int)*(uint *)(lVar17 + 0x18) <= (int)uVar31) goto LAB_18094e051;
  if (*(uint *)(lVar17 + 0x18) <= uVar31) goto LAB_18094e22e;
  pJVar8 = *(JiaJuInfo_o **)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
  if (((pJVar8 == (JiaJuInfo_o *)0x0) ||
      (pIVar18 = JiaJuInfo__get_config(pJVar8,(MethodInfo *)0x0),
      pIVar18 == (ItemJiaDianConfig_o *)0x0)) ||
     (pBVar7 = (__this->fields).buyJiaJuPanel, pBVar7 == (BuyJiaDianTypePanel_o *)0x0))
  goto LAB_18094e1f1;
  if ((pIVar18->fields).itemType == (pBVar7->fields).jiajutype) {
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if (((uint)(pSVar27->fields)._size <= uVar31) ||
       (pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35], *(uint *)(lVar17 + 0x18) <= uVar31))
    goto LAB_18094e22e;
    pJVar8 = *(JiaJuInfo_o **)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
    if ((pJVar8 == (JiaJuInfo_o *)0x0) ||
       (pIVar18 = JiaJuInfo__get_config(pJVar8,(MethodInfo *)0x0), pJVar9 == (JiaJuUIItem_o *)0x0))
    goto LAB_18094e1f1;
    (pJVar9->fields).config = pIVar18;
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if (((uint)(pSVar27->fields)._size <= uVar31) ||
       (pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35], *(uint *)(lVar17 + 0x18) <= uVar31))
    goto LAB_18094e22e;
    lVar20 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
    if ((lVar20 == 0) || (pJVar9 == (JiaJuUIItem_o *)0x0)) goto LAB_18094e1f1;
    (pJVar9->fields).itemid = *(int32_t *)(lVar20 + 0x10);
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if (((uint)(pSVar27->fields)._size <= uVar31) ||
       (pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35], *(uint *)(lVar17 + 0x18) <= uVar31))
    goto LAB_18094e22e;
    lVar20 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
    if ((lVar20 == 0) || (pJVar9 == (JiaJuUIItem_o *)0x0)) goto LAB_18094e1f1;
    (pJVar9->fields).isShow = *(bool *)(lVar20 + 0x15);
    if (*(uint *)(lVar17 + 0x18) <= uVar31) goto LAB_18094e22e;
    lVar20 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
    if (lVar20 == 0) goto LAB_18094e1f1;
    pSVar27 = (__this->fields).toolsItemlist;
    if (*(char *)(lVar20 + 0x15) == '\0') {
      if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
      pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
      if (((pJVar9 == (JiaJuUIItem_o *)0x0) ||
          ((pJVar9->fields).Durability == (UnityEngine_UI_Text_o *)0x0)) ||
         (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(), lVar20 == 0)
         ) goto LAB_18094e1f1;
      pUVar21 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar20);
      pUVar22 = Extension__Image(pUVar21,(MethodInfo *)0x0);
      if (pUVar22 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18094e1f1;
      UnityEngine_Behaviour__set_enabled(pUVar22,0,0);
      pSVar27 = (__this->fields).toolsItemlist;
      if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
      pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
      if ((pJVar9 == (JiaJuUIItem_o *)0x0) ||
         (pUVar28 = (pJVar9->fields).Durability, pUVar28 == (UnityEngine_UI_Text_o *)0x0))
      goto LAB_18094e1f1;
      pUVar34 = pUVar28->klass;
      pSVar23 = string_TypeInfo->static_fields->Empty;
    }
    else {
      if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
      pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
      if (((pJVar9 == (JiaJuUIItem_o *)0x0) ||
          ((pJVar9->fields).Durability == (UnityEngine_UI_Text_o *)0x0)) ||
         (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(), lVar20 == 0)
         ) goto LAB_18094e1f1;
      pUVar21 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar20);
      pUVar22 = Extension__Image(pUVar21,(MethodInfo *)0x0);
      if (pUVar22 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18094e1f1;
      UnityEngine_Behaviour__set_enabled(pUVar22,1);
      pSVar27 = (__this->fields).toolsItemlist;
      if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
      pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
      if (pJVar9 == (JiaJuUIItem_o *)0x0) goto LAB_18094e1f1;
      pUVar28 = (pJVar9->fields).Durability;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_18094e1f1;
      if ((STR_____2731fe8 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR_____2731fe8,(((pars->obj).klass)->_1).element_class),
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
      pars->m_Items[0] = STR_____2731fe8;
      if ((__this_01 == (LanguageTools_o *)0x0) ||
         (pSVar23 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         pUVar28 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18094e1f1;
      pUVar34 = pUVar28->klass;
    }
    (*(pUVar34->vtable)._75_set_text.methodPtr)(pUVar28,pSVar23);
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
    pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
    if ((((pJVar9 == (JiaJuUIItem_o *)0x0) ||
         (pUVar28 = (pJVar9->fields).Durability, pUVar28 == (UnityEngine_UI_Text_o *)0x0)) ||
        (lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar28,0),
        lVar20 == 0)) ||
       ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
        (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar20,0)
        , lVar20 == 0)))) goto LAB_18094e1f1;
    UnityEngine_GameObject__SetActive(lVar20,1);
    if (*(uint *)(lVar17 + 0x18) <= uVar31) goto LAB_18094e22e;
    lVar20 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20 + lVar35 * 8);
    if (lVar20 == 0) goto LAB_18094e1f1;
    local_res8 = (JiaJuTypeBag_o *)CONCAT44(local_res8._4_4_,*(undefined4 *)(lVar20 + 0x10));
    uVar26 = FUN_18011de60(int_TypeInfo,&local_res8);
    pSVar23 = (System_String_o *)System_String__Concat(STR_Gear__26ea948,uVar26);
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
    pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
    if (pJVar9 == (JiaJuUIItem_o *)0x0) goto LAB_18094e1f1;
    pUVar22 = (pJVar9->fields).icon;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar16 = UnityEngine_Object__op_Inequality(pUVar22,0);
    if (cVar16 != '\0') {
      pSVar27 = (__this->fields).toolsItemlist;
      if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
      if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
      pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
      if (((pJVar9 == (JiaJuUIItem_o *)0x0) ||
          (pUVar22 = (pJVar9->fields).icon, pUVar22 == (UnityEngine_UI_Image_o *)0x0)) ||
         (pUVar10 = (pUVar22->fields).m_Sprite, pUVar10 == (UnityEngine_Sprite_o *)0x0))
      goto LAB_18094e1f1;
      pSVar24 = (System_String_o *)UnityEngine_Object__get_name(pUVar10,0);
      if (pSVar24 != pSVar23) {
        if (((pSVar24 != (System_String_o *)0x0) && (pSVar23 != (System_String_o *)0x0)) &&
           (iVar30 = (pSVar24->fields).m_stringLength, iVar30 == (pSVar23->fields).m_stringLength))
        {
          puVar29 = &(pSVar24->fields).m_firstChar;
          puVar33 = &(pSVar23->fields).m_firstChar;
          for (; 0xb < iVar30; iVar30 = iVar30 + -0xc) {
            if (((*(longlong *)puVar29 != *(longlong *)puVar33) ||
                (*(longlong *)(puVar29 + 4) != *(longlong *)(puVar33 + 4))) ||
               (*(longlong *)(puVar29 + 8) != *(longlong *)(puVar33 + 8))) {
              bVar14 = false;
              goto LAB_18094df38;
            }
            puVar29 = puVar29 + 0xc;
            puVar33 = puVar33 + 0xc;
          }
          if (0 < iVar30) {
            lVar20 = (longlong)puVar33 - (longlong)puVar29;
            do {
              if (*(int *)puVar29 != *(int *)((longlong)puVar29 + lVar20)) break;
              puVar29 = puVar29 + 2;
              iVar30 = iVar30 + -2;
            } while (0 < iVar30);
          }
          bVar14 = iVar30 < 1;
LAB_18094df38:
          if (bVar14) goto LAB_18094dffe;
        }
        pIVar25 = (Il2CppObject *)FUN_18011e230(JiaJuTypeBag_<>c__DisplayClass15_0_TypeInfo);
        if (pIVar25 == (Il2CppObject *)0x0) goto LAB_18094e1f1;
        pIVar25[1].monitor = __this;
        *(uint *)&pIVar25[1].klass = uVar31;
        pSVar27 = (__this->fields).toolsItemlist;
        if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
        if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
        pJVar9 = ((pSVar27->fields)._items)->m_Items[(int)uVar31];
        if ((pJVar9 == (JiaJuUIItem_o *)0x0) ||
           (pUVar22 = (pJVar9->fields).icon, pUVar22 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18094e1f1;
        UnityEngine_Behaviour__set_enabled(pUVar22,0,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18094e1f1;
        __this_00 = (pFVar2->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar15 = Method_JiaJuTypeBag_<>c__DisplayClass15_0_<RefreshBagInfo>b__0__;
        (action->fields).super.super.method_ptr =
             *Method_JiaJuTypeBag_<>c__DisplayClass15_0_<RefreshBagInfo>b__0__;
        (action->fields).super.super.method = (intptr_t)piVar15;
        (action->fields).super.super.m_target = pIVar25;
        if (__this_00 == (ResTools_o *)0x0) goto LAB_18094e1f1;
        ResTools__LoadSprite(__this_00,pSVar23,action,(MethodInfo *)0x0);
      }
    }
LAB_18094dffe:
    pSVar27 = (__this->fields).toolsItemlist;
    if (pSVar27 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094e1f1;
    if ((uint)(pSVar27->fields)._size <= uVar31) goto LAB_18094e22e;
    pJVar9 = ((pSVar27->fields)._items)->m_Items[lVar35];
    if ((pJVar9 == (JiaJuUIItem_o *)0x0) || ((pJVar9->fields).go == (UnityEngine_GameObject_o *)0x0)
       ) goto LAB_18094e1f1;
    UnityEngine_GameObject__SetActive();
    piVar1 = &(__this->fields).curtotalItemCount;
    *piVar1 = *piVar1 + 1;
  }
  uVar31 = uVar31 + 1;
  lVar35 = lVar35 + 1;
  goto LAB_18094d9d8;
LAB_18094e051:
  pSVar27 = (__this->fields).toolsItemlist;
  if (pSVar27 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
    if ((pSVar27->fields)._size == 0) {
LAB_18094e22e:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pJVar9 = ((pSVar27->fields)._items)->m_Items[0];
    if ((pJVar9 != (JiaJuUIItem_o *)0x0) &&
       (pUVar11 = (pJVar9->fields).to, pUVar11 != (UnityEngine_UI_Toggle_o *)0x0)) {
      UnityEngine_UI_Toggle__Set(pUVar11,1,1,0);
      pSVar27 = (__this->fields).toolsItemlist;
      if (pSVar27 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
        if ((pSVar27->fields)._size == 0) goto LAB_18094e22e;
        pJVar9 = ((pSVar27->fields)._items)->m_Items[0];
        if (((pJVar9 != (JiaJuUIItem_o *)0x0) &&
            (pUVar11 = (pJVar9->fields).to, pUVar11 != (UnityEngine_UI_Toggle_o *)0x0)) &&
           (pUVar12 = (pUVar11->fields).onValueChanged,
           pUVar12 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent<bool>__Invoke
                    (pUVar12,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
          return;
        }
      }
    }
  }
  goto LAB_18094e1f1;
}


// ==== JiaJuTypeBag$$ChangeItem @ 18094e270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__ChangeItem(JiaJuTypeBag_o *__this,JiaJuUIItem_o *item,MethodInfo *method)

{
  JiaJuUIItem_o *pJVar1;
  ItemJiaDianConfig_o *pIVar2;
  ItemJiaDianConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *__this_00;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *pUVar7;
  ResTools_o *__this_01;
  UnityEngine_GameObject_o *pUVar8;
  bool bVar9;
  undefined8 *puVar10;
  intptr_t *piVar11;
  char cVar12;
  undefined8 uVar13;
  System_String_o *name;
  System_String_o *pSVar14;
  System_Action_Sprite__o *action;
  code *pcVar15;
  longlong lVar16;
  uint16_t *puVar17;
  int iVar18;
  uint16_t *puVar19;
  longlong lVar20;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5065 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5065 = '\x01';
  }
  pJVar1 = (__this->fields).curselectItem;
  if ((((pJVar1 == (JiaJuUIItem_o *)0x0) ||
       (pIVar2 = (pJVar1->fields).config, pIVar2 == (ItemJiaDianConfig_o *)0x0)) ||
      (item == (JiaJuUIItem_o *)0x0)) ||
     (pIVar3 = (item->fields).config, pIVar3 == (ItemJiaDianConfig_o *)0x0)) goto LAB_18094e617;
  if ((pIVar2->fields).itemType != (pIVar3->fields).itemType) {
    return;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar5->fields).GetHomeSystem, __this_00 == (HomeSystem_o *)0x0))
  goto LAB_18094e617;
  HomeSystem__ChangeJiaJu(__this_00,(pJVar1->fields).itemid,(item->fields).itemid,(MethodInfo *)0x0)
  ;
  pJVar1 = (__this->fields).curselectItem;
  if (pJVar1 == (JiaJuUIItem_o *)0x0) goto LAB_18094e617;
  (pJVar1->fields).itemid = (item->fields).itemid;
  pJVar1 = (__this->fields).curselectItem;
  if (pJVar1 == (JiaJuUIItem_o *)0x0) goto LAB_18094e617;
  (pJVar1->fields).config = (item->fields).config;
  JiaJuTypeBag__SetToggleValue(__this,(__this->fields).curselectItem,(MethodInfo *)0x0);
  local_res8[0] = (item->fields).itemid;
  uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
  name = (System_String_o *)System_String__Concat(STR_Gear__26ea948,uVar13,0);
  pJVar1 = (__this->fields).curselectItem;
  if (pJVar1 == (JiaJuUIItem_o *)0x0) goto LAB_18094e617;
  pUVar6 = (pJVar1->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
  if (cVar12 != '\0') {
    pJVar1 = (__this->fields).curselectItem;
    if (((pJVar1 == (JiaJuUIItem_o *)0x0) ||
        (pUVar6 = (pJVar1->fields).icon, pUVar6 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 == (UnityEngine_Sprite_o *)0x0))
    goto LAB_18094e617;
    pSVar14 = (System_String_o *)UnityEngine_Object__get_name(pUVar7,0);
    if (pSVar14 != name) {
      if (((pSVar14 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
         (iVar18 = (pSVar14->fields).m_stringLength, iVar18 == (name->fields).m_stringLength)) {
        puVar17 = &(pSVar14->fields).m_firstChar;
        puVar19 = &(name->fields).m_firstChar;
        for (; 0xb < iVar18; iVar18 = iVar18 + -0xc) {
          if (((*(longlong *)puVar17 != *(longlong *)puVar19) ||
              (*(longlong *)(puVar17 + 4) != *(longlong *)(puVar19 + 4))) ||
             (*(longlong *)(puVar17 + 8) != *(longlong *)(puVar19 + 8))) {
            bVar9 = false;
            goto LAB_18094e4c8;
          }
          puVar17 = puVar17 + 0xc;
          puVar19 = puVar19 + 0xc;
        }
        if (0 < iVar18) {
          lVar20 = (longlong)puVar19 - (longlong)puVar17;
          do {
            if (*(int *)puVar17 != *(int *)(lVar20 + (longlong)puVar17)) break;
            puVar17 = puVar17 + 2;
            iVar18 = iVar18 + -2;
          } while (0 < iVar18);
        }
        bVar9 = iVar18 < 1;
LAB_18094e4c8:
        if (bVar9) goto LAB_18094e529;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18094e617;
      __this_01 = (pFVar4->fields).m_ResTools;
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar11 = Method_JiaJuTypeBag_<ChangeItem>b__16_0__;
      (action->fields).super.super.method_ptr = *Method_JiaJuTypeBag_<ChangeItem>b__16_0__;
      (action->fields).super.super.method = (intptr_t)piVar11;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_01 == (ResTools_o *)0x0) goto LAB_18094e617;
      ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
    }
  }
LAB_18094e529:
  pJVar1 = (__this->fields).curselectItem;
  if ((pJVar1 != (JiaJuUIItem_o *)0x0) &&
     (pUVar8 = (pJVar1->fields).go, pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    uVar13 = (*DAT_1826cbf40)(pUVar8);
    lVar20 = DG_Tweening_ShortcutExtensions__DOScale(uVar13,DAT_182365fc8,DAT_182365d78,0);
    if ((lVar20 != 0) && (*(char *)(lVar20 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar20 + 0xb4) = 0x1b;
      *(undefined8 *)(lVar20 + 0xb8) = 0;
    }
    lVar16 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar10 = Method_JiaJuTypeBag_<ChangeItem>b__16_1__;
    *(undefined8 *)(lVar16 + 0x10) = *Method_JiaJuTypeBag_<ChangeItem>b__16_1__;
    *(undefined8 **)(lVar16 + 0x28) = puVar10;
    *(JiaJuTypeBag_o **)(lVar16 + 0x20) = __this;
    if ((lVar20 != 0) && (*(char *)(lVar20 + 0xe8) != '\0')) {
      *(longlong *)(lVar20 + 0x80) = lVar16;
    }
    return;
  }
LAB_18094e617:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag$$AddItem @ 18094e620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__AddItem(JiaJuTypeBag_o *__this,JiaJuUIItem_o *item,MethodInfo *method)

{
  uint16_t *puVar1;
  int32_t *piVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *__this_00;
  ItemJiaDianConfig_o *pIVar6;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar7;
  JiaJuUIItem_o *pJVar8;
  UnityEngine_UI_Text_o *pUVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_Sprite_o *pUVar11;
  ResTools_o *__this_01;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_UI_Button_o *pUVar13;
  UnityEngine_UI_Toggle_o *pUVar14;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar15;
  bool bVar16;
  intptr_t *piVar17;
  undefined8 *puVar18;
  char cVar19;
  void *pvVar20;
  code *pcVar21;
  longlong lVar22;
  undefined8 uVar23;
  System_String_o *name;
  System_String_o *pSVar24;
  Il2CppObject *pIVar25;
  System_Action_Sprite__o *action;
  longlong lVar26;
  uint16_t *puVar27;
  int iVar28;
  int32_t local_res20 [2];
  
  if (DAT_1826c4f9e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9e = '\x01';
  }
  pvVar20 = (void *)FUN_18011e230(JiaJuTypeBag_<>c__DisplayClass17_0_TypeInfo);
  if (pvVar20 == (void *)0x0) goto LAB_18094eddd;
  *(JiaJuTypeBag_o **)((longlong)pvVar20 + 0x10) = __this;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (__this_00 = (pFVar5->fields).GetHomeSystem, item == (JiaJuUIItem_o *)0x0)) ||
     (__this_00 == (HomeSystem_o *)0x0)) goto LAB_18094eddd;
  HomeSystem__AddJiaJu(__this_00,(item->fields).itemid,(MethodInfo *)0x0);
  pIVar6 = (item->fields).config;
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if (pJVar8 == (JiaJuUIItem_o *)0x0) goto LAB_18094eddd;
  (pJVar8->fields).config = pIVar6;
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if ((pIVar6 == (ItemJiaDianConfig_o *)0x0) || (pJVar8 == (JiaJuUIItem_o *)0x0))
  goto LAB_18094eddd;
  (pJVar8->fields).itemid = (pIVar6->fields).itemID;
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if ((pJVar8 == (JiaJuUIItem_o *)0x0) ||
     (pUVar9 = (pJVar8->fields).Durability, pUVar9 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_18094eddd;
  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
            (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if ((pJVar8 == (JiaJuUIItem_o *)0x0) ||
     (pUVar9 = (pJVar8->fields).Durability, pUVar9 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_18094eddd;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar21 == (code *)0x0) {
      uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar23,0);
    }
    DAT_1826cdc30 = pcVar21;
  }
  lVar22 = (*DAT_1826cdc30)(pUVar9);
  if (lVar22 == 0) goto LAB_18094eddd;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar21 == (code *)0x0) {
      uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar23,0);
    }
    DAT_1826cabe8 = pcVar21;
  }
  lVar22 = (*DAT_1826cabe8)(lVar22);
  if (lVar22 == 0) goto LAB_18094eddd;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar21 == (code *)0x0) {
      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar23,0);
    }
    DAT_1826cda70 = pcVar21;
  }
  lVar22 = (*DAT_1826cda70)(lVar22);
  if (lVar22 == 0) goto LAB_18094eddd;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar23,0);
    }
    DAT_1826ccce0 = pcVar21;
  }
  (*DAT_1826ccce0)(lVar22,1);
  local_res20[0] = (item->fields).itemid;
  uVar23 = FUN_18011de60(int_TypeInfo,local_res20);
  name = (System_String_o *)System_String__Concat(STR_Gear__26ea948,uVar23,0);
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if (pJVar8 == (JiaJuUIItem_o *)0x0) goto LAB_18094eddd;
  pUVar10 = (pJVar8->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar19 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
  if (cVar19 == '\0') goto LAB_18094eaff;
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if (((pJVar8 == (JiaJuUIItem_o *)0x0) ||
      (pUVar10 = (pJVar8->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0)) ||
     (pUVar11 = (pUVar10->fields).m_Sprite, pUVar11 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_18094eddd;
  pSVar24 = (System_String_o *)UnityEngine_Object__get_name(pUVar11,0);
  if (pSVar24 != name) {
    if (((pSVar24 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
       (iVar28 = (pSVar24->fields).m_stringLength, iVar28 == (name->fields).m_stringLength)) {
      puVar27 = &(pSVar24->fields).m_firstChar;
      puVar1 = &(name->fields).m_firstChar;
      for (; 0xb < iVar28; iVar28 = iVar28 + -0xc) {
        if (((*(longlong *)puVar27 != *(longlong *)puVar1) ||
            (*(longlong *)(puVar27 + 4) != *(longlong *)(puVar1 + 4))) ||
           (*(longlong *)(puVar27 + 8) != *(longlong *)(puVar1 + 8))) {
          bVar16 = false;
          goto LAB_18094ea38;
        }
        puVar27 = puVar27 + 0xc;
        puVar1 = puVar1 + 0xc;
      }
      if (0 < iVar28) {
        lVar22 = (longlong)puVar1 - (longlong)puVar27;
        do {
          if (*(int *)puVar27 != *(int *)((longlong)puVar27 + lVar22)) break;
          puVar27 = puVar27 + 2;
          iVar28 = iVar28 + -2;
        } while (0 < iVar28);
      }
      bVar16 = iVar28 < 1;
LAB_18094ea38:
      if (bVar16) goto LAB_18094eaff;
    }
    pIVar25 = (Il2CppObject *)FUN_18011e230(JiaJuTypeBag_<>c__DisplayClass17_1_TypeInfo);
    if (pIVar25 == (Il2CppObject *)0x0) goto LAB_18094eddd;
    pIVar25[1].monitor = pvVar20;
    uVar3 = (__this->fields).curtotalItemCount;
    *(uint *)&pIVar25[1].klass = uVar3;
    pSVar7 = (__this->fields).toolsItemlist;
    if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
    if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
    pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
    if ((pJVar8 == (JiaJuUIItem_o *)0x0) ||
       (pUVar10 = (pJVar8->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18094eddd;
    UnityEngine_Behaviour__set_enabled(pUVar10,0,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18094eddd;
    __this_01 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar17 = Method_JiaJuTypeBag_<>c__DisplayClass17_1_<AddItem>b__1__;
    (action->fields).super.super.method_ptr =
         *Method_JiaJuTypeBag_<>c__DisplayClass17_1_<AddItem>b__1__;
    (action->fields).super.super.method = (intptr_t)piVar17;
    (action->fields).super.super.m_target = pIVar25;
    if (__this_01 == (ResTools_o *)0x0) goto LAB_18094eddd;
    ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
  }
LAB_18094eaff:
  pSVar7 = (__this->fields).toolsItemlist;
  uVar3 = (__this->fields).curtotalItemCount;
  if (pSVar7 == (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) goto LAB_18094eddd;
  if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
  pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
  if ((pJVar8 != (JiaJuUIItem_o *)0x0) &&
     (pUVar12 = (pJVar8->fields).go, pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar21 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar21;
    }
    (*DAT_1826ccce0)(pUVar12,1);
    uVar3 = (__this->fields).curtotalItemCount;
    *(uint *)((longlong)pvVar20 + 0x18) = uVar3;
    pSVar7 = (__this->fields).toolsItemlist;
    if (pSVar7 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
      if ((uint)(pSVar7->fields)._size <= uVar3) goto LAB_18094edd5;
      pJVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar3];
      if ((pJVar8 != (JiaJuUIItem_o *)0x0) &&
         (pUVar12 = (pJVar8->fields).go, pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar21 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826cbf40 = pcVar21;
        }
        uVar23 = (*DAT_1826cbf40)(pUVar12);
        lVar22 = DG_Tweening_ShortcutExtensions__DOScale(uVar23,DAT_182365fc8,DAT_182365d78,0);
        if ((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar22 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar22 + 0xb8) = 0;
        }
        lVar26 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar18 = Method_JiaJuTypeBag_<>c__DisplayClass17_0_<AddItem>b__0__;
        *(undefined8 *)(lVar26 + 0x10) = *Method_JiaJuTypeBag_<>c__DisplayClass17_0_<AddItem>b__0__;
        *(undefined8 **)(lVar26 + 0x28) = puVar18;
        *(void **)(lVar26 + 0x20) = pvVar20;
        if ((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) {
          *(longlong *)(lVar22 + 0x80) = lVar26;
        }
        piVar2 = &(__this->fields).curtotalItemCount;
        *piVar2 = *piVar2 + 1;
        pUVar13 = (__this->fields).sellBtn;
        if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar21 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cda70 = pcVar21;
          }
          lVar22 = (*DAT_1826cda70)(pUVar13);
          if (lVar22 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar21 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826cc9b8 = pcVar21;
            }
            cVar19 = (*DAT_1826cc9b8)(lVar22);
            if (cVar19 == '\0') {
              pUVar13 = (__this->fields).sellBtn;
              if (pUVar13 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18094eddd;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar21 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cda70 = pcVar21;
              }
              lVar22 = (*DAT_1826cda70)(pUVar13);
              if (lVar22 == 0) goto LAB_18094eddd;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar21 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826ccce0 = pcVar21;
              }
              (*DAT_1826ccce0)(lVar22,1);
            }
            if ((__this->fields).curtotalItemCount != 1) {
              return;
            }
            pSVar7 = (__this->fields).toolsItemlist;
            if (pSVar7 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
              if ((pSVar7->fields)._size == 0) {
LAB_18094edd5:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pJVar8 = ((pSVar7->fields)._items)->m_Items[0];
              if ((pJVar8 != (JiaJuUIItem_o *)0x0) &&
                 (pUVar14 = (pJVar8->fields).to, pUVar14 != (UnityEngine_UI_Toggle_o *)0x0)) {
                UnityEngine_UI_Toggle__Set(pUVar14,1,1,0);
                pSVar7 = (__this->fields).toolsItemlist;
                if (pSVar7 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
                  if ((pSVar7->fields)._size == 0) goto LAB_18094edd5;
                  pJVar8 = ((pSVar7->fields)._items)->m_Items[0];
                  if (((pJVar8 != (JiaJuUIItem_o *)0x0) &&
                      (pUVar14 = (pJVar8->fields).to, pUVar14 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                     (pUVar15 = (pUVar14->fields).onValueChanged,
                     pUVar15 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEvent<bool>__Invoke
                              (pUVar15,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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
LAB_18094eddd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag$$ShowPanel @ 18094eed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__ShowPanel(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar1;
  JiaJuUIItem_o *pJVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f7f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f7f = '\x01';
  }
  JiaJuTypeBag__RefreshBagInfo(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).toolsItemlist;
  if (pSVar1 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
    if ((pSVar1->fields)._size == 0) goto LAB_18094f113;
    pJVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if ((pJVar2 != (JiaJuUIItem_o *)0x0) &&
       (pUVar3 = (pJVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cc9b8 = pcVar9;
      }
      cVar8 = (*DAT_1826cc9b8)(pUVar3);
      if (cVar8 == '\0') {
        pUVar4 = (__this->fields).sellBtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          lVar10 = (*DAT_1826cda70)(pUVar4);
          if (lVar10 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar10,0);
            pUVar5 = (__this->fields).title;
            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                        (pUVar5,STR__270fd88,(pUVar5->klass->vtable)._75_set_text.method);
              pUVar5 = (__this->fields).desc;
              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                          (pUVar5,STR__270fd88,(pUVar5->klass->vtable)._75_set_text.method);
                pUVar5 = (__this->fields).toolLabelText;
                if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018094f08f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                            (pUVar5,STR__270fd88,(pUVar5->klass->vtable)._75_set_text.method);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        pSVar1 = (__this->fields).toolsItemlist;
        if (pSVar1 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
          if ((pSVar1->fields)._size == 0) {
LAB_18094f113:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pJVar2 = ((pSVar1->fields)._items)->m_Items[0];
          if ((pJVar2 != (JiaJuUIItem_o *)0x0) &&
             (pUVar6 = (pJVar2->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar6,1,1,0);
            pSVar1 = (__this->fields).toolsItemlist;
            if (pSVar1 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
              if ((pSVar1->fields)._size == 0) goto LAB_18094f113;
              pJVar2 = ((pSVar1->fields)._items)->m_Items[0];
              if (((pJVar2 != (JiaJuUIItem_o *)0x0) &&
                  (pUVar6 = (pJVar2->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) &&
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag$$SetToggleValue @ 18094f170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__SetToggleValue(JiaJuTypeBag_o *__this,JiaJuUIItem_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemJiaDianConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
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
  code *pcVar14;
  UnityEngine_GameObject_o *pUVar15;
  undefined8 uVar16;
  BuyJiaDianTypePanel_o *__this_01;
  
  if (DAT_1826c4fd8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd8 = '\x01';
  }
  if (item == (JiaJuUIItem_o *)0x0) {
    return;
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar2 = (item->fields).config;
  if ((pIVar2 != (ItemJiaDianConfig_o *)0x0) &&
     (pSVar13 = (pIVar2->fields).itemName, pSVar11 != (System_Object_array *)0x0)) {
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar12 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
    if ((pLVar10 == (LanguageTools_o *)0x0) ||
       (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
       pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18094f504;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar13);
    pUVar1 = (__this->fields).desc;
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar2 = (item->fields).config;
    if ((pIVar2 == (ItemJiaDianConfig_o *)0x0) ||
       (pSVar13 = (pIVar2->fields).itemInfo, pSVar11 == (System_Object_array *)0x0))
    goto LAB_18094f504;
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar12 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
    if ((pLVar10 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
       pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18094f504;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
    (__this->fields).curselectItem = item;
    pUVar3 = (__this->fields).sellBtn;
    if ((item->fields).isShow == false) {
      if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18094f504;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      pUVar15 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
      Extension__SetVisable(pUVar15,true,(MethodInfo *)0x0);
      __this_01 = (__this->fields).buyJiaJuPanel;
      if (__this_01 == (BuyJiaDianTypePanel_o *)0x0) goto LAB_18094f504;
      pJVar4 = (__this_01->fields).curselectToolItem;
      if (pJVar4 == (JiaJuUIItem_o *)0x0) goto LAB_18094f4e1;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar6->fields).GetHomeSystem, __this_00 == (HomeSystem_o *)0x0))
      goto LAB_18094f504;
      bVar9 = HomeSystem__IsHaveJiaJu(__this_00,(pJVar4->fields).itemid,(MethodInfo *)0x0);
      __this_01 = (__this->fields).buyJiaJuPanel;
      if (!bVar9) {
        if (((__this_01 != (BuyJiaDianTypePanel_o *)0x0) &&
            (pJVar4 = (__this_01->fields).curselectToolItem, pJVar4 != (JiaJuUIItem_o *)0x0)) &&
           (pJVar7 = (__this->fields).curselectItem, pJVar7 != (JiaJuUIItem_o *)0x0)) {
          if ((pJVar4->fields).itemid == (pJVar7->fields).itemid) {
            bVar9 = false;
          }
          else {
            pIVar2 = (pJVar4->fields).config;
            if ((pIVar2 == (ItemJiaDianConfig_o *)0x0) ||
               (pIVar8 = (pJVar7->fields).config, pIVar8 == (ItemJiaDianConfig_o *)0x0))
            goto LAB_18094f504;
            bVar9 = (pIVar2->fields).itemType == (pIVar8->fields).itemType;
          }
          BuyJiaDianTypePanel__EnableTradeBtn(__this_01,bVar9,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).toolLabelText;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
            return;
          }
        }
        goto LAB_18094f504;
      }
    }
    else {
      if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18094f504;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      pUVar15 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
      Extension__SetVisable(pUVar15,false,(MethodInfo *)0x0);
      __this_01 = (__this->fields).buyJiaJuPanel;
    }
    if (__this_01 != (BuyJiaDianTypePanel_o *)0x0) {
LAB_18094f4e1:
      BuyJiaDianTypePanel__EnableTradeBtn(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18094f504:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag$$.ctor @ 18094f570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag___ctor(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c505c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_JiaJuUIItem__o *)
           FUN_18011e230(System_Collections_Generic_List<JiaJuUIItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<JiaJuUIItem>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== JiaJuTypeBag$$<Init>b__13_0 @ 18094f610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__<Init>b__13_0(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  int iVar1;
  JiaJuUIItem_o *pJVar2;
  ItemJiaDianConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar5;
  undefined4 uVar6;
  Il2CppClass *pIVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar8;
  Il2CppObject *pIVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pars_00;
  System_String_o *pSVar10;
  undefined8 uVar11;
  undefined4 local_res18 [2];
  
  if (DAT_1826c4f77 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f77 = '\x01';
  }
  pIVar7 = (Il2CppClass *)FUN_18011e230(JiaJuTypeBag_<>c__DisplayClass13_1_TypeInfo);
  if (pIVar7 != (Il2CppClass *)0x0) {
    (pIVar7->_1).namespaze = (char *)__this;
    pJVar2 = (__this->fields).curselectItem;
    if (pJVar2 == (JiaJuUIItem_o *)0x0) {
      return;
    }
    pIVar3 = (pJVar2->fields).config;
    if (pIVar3 != (ItemJiaDianConfig_o *)0x0) {
      iVar1 = (pIVar3->fields).itemValue;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar6 = UnityEngine_Mathf__FloorToInt((float)iVar1 * DAT_182365d78,0);
      *(undefined4 *)&(pIVar7->_1).name = uVar6;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_____0________1___26eac98 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR_____0________1___26eac98,
                                    (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pars->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[0] = STR_____0________1___26eac98;
          local_res18[0] = *(undefined4 *)&(pIVar7->_1).name;
          pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar9,(((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[1] = pIVar9;
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pJVar2 = (__this->fields).curselectItem;
          if (((pJVar2 != (JiaJuUIItem_o *)0x0) &&
              (pIVar3 = (pJVar2->fields).config, pIVar3 != (ItemJiaDianConfig_o *)0x0)) &&
             (pSVar10 = (pIVar3->fields).itemName, pars_00 != (System_Object_array *)0x0)) {
            if ((pSVar10 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar10,(((pars_00->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pars_00->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pars_00->m_Items[0] = (Il2CppObject *)pSVar10;
            if (__this_02 != (LanguageTools_o *)0x0) {
              pSVar10 = LanguageTools__GetLanguage(__this_02,pars_00,(MethodInfo *)0x0);
              if ((pSVar10 != (System_String_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pSVar10,(((pars->obj).klass)->_1).element_class), lVar8 == 0
                 )) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((uint)pars->max_length < 3) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pars->m_Items[2] = (Il2CppObject *)pSVar10;
              if ((__this_01 != (LanguageTools_o *)0x0) &&
                 (pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                 objs != (System_Object_array *)0x0)) {
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                objs->m_Items[0] = (Il2CppObject *)pSVar10;
                pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_JiaJuTypeBag_<>c__DisplayClass13_1_<Init>b__2__;
                pIVar9[1].klass =
                     (Il2CppClass *)*Method_JiaJuTypeBag_<>c__DisplayClass13_1_<Init>b__2__;
                pIVar9[2].monitor = puVar5;
                pIVar9[2].klass = pIVar7;
                lVar8 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                objs->m_Items[1] = pIVar9;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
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


// ==== JiaJuTypeBag$$<ChangeItem>b__16_0 @ 18094fa50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__<ChangeItem>b__16_0
               (JiaJuTypeBag_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  JiaJuUIItem_o *pJVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fba = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar3 == '\0') {
    pJVar1 = (__this->fields).curselectItem;
    if ((pJVar1 == (JiaJuUIItem_o *)0x0) ||
       (pUVar2 = (pJVar1->fields).icon, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,p,0);
  }
  return;
}


// ==== JiaJuTypeBag$$<ChangeItem>b__16_1 @ 18094fb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag__<ChangeItem>b__16_1(JiaJuTypeBag_o *__this,MethodInfo *method)

{
  JiaJuUIItem_o *pJVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ff0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b7f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff0 = '\x01';
  }
  pJVar1 = (__this->fields).curselectItem;
  if ((pJVar1 == (JiaJuUIItem_o *)0x0) ||
     (pUVar2 = (pJVar1->fields).go, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar3;
  }
  uVar4 = (*DAT_1826cbf40)(pUVar2);
  lVar5 = DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f50,DAT_182365d78,0);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 0x1b;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  return;
}


// ==== JiaJuTypeBag.<>c__DisplayClass13_0$$<Init>b__1 @ 18094fc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag_<>c__DisplayClass13_0__<Init>b__1
               (JiaJuTypeBag___c__DisplayClass13_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  JiaJuTypeBag_o *__this_01;
  
  if (DAT_1826c503f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ac4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503f = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (JiaJuTypeBag_o *)0x0) {
      JiaJuTypeBag__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag.<>c__DisplayClass13_1$$<Init>b__2 @ 18094fd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag_<>c__DisplayClass13_1__<Init>b__2
               (JiaJuTypeBag___c__DisplayClass13_1_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *__this_00;
  JiaJuTypeBag_o *pJVar4;
  JiaJuUIItem_o *pJVar5;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res18 [2];
  
  if (DAT_1826c4f7b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f7b = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar3->fields).GetHomeSystem;
    pJVar4 = (__this->fields).__4__this;
    if ((pJVar4 != (JiaJuTypeBag_o *)0x0) &&
       ((pJVar5 = (pJVar4->fields).curselectItem, pJVar5 != (JiaJuUIItem_o *)0x0 &&
        (__this_00 != (HomeSystem_o *)0x0)))) {
      HomeSystem__RemoveJiaJu(__this_00,(pJVar5->fields).itemid,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res18[0] = 0;
        pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
        if (pParam != (System_Object_array *)0x0) {
          if (pIVar6 != (Il2CppObject *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[0] = pIVar6;
          iVar1 = (__this->fields).sellPrice;
          uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar6 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar8);
          if (pIVar6 != (Il2CppObject *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((uint)pParam->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[1] = pIVar6;
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0)
            ;
            pJVar4 = (__this->fields).__4__this;
            if (pJVar4 != (JiaJuTypeBag_o *)0x0) {
              JiaJuTypeBag__set_curmoney
                        (pJVar4,(float)(__this->fields).sellPrice + (pJVar4->fields)._curmoney,
                         (MethodInfo *)0x0);
              pJVar4 = (__this->fields).__4__this;
              if (pJVar4 != (JiaJuTypeBag_o *)0x0) {
                JiaJuTypeBag__RefreshBagInfo(pJVar4,(MethodInfo *)0x0);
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


// ==== JiaJuTypeBag.<>c__DisplayClass15_0$$<RefreshBagInfo>b__0 @ 18094ff30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag_<>c__DisplayClass15_0__<RefreshBagInfo>b__0
               (JiaJuTypeBag___c__DisplayClass15_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  JiaJuTypeBag_o *pJVar2;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar3;
  JiaJuUIItem_o *pJVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c503e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503e = '\x01';
  }
  pJVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pJVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pJVar2 = (__this->fields).__4__this;
  if (pJVar2 != (JiaJuTypeBag_o *)0x0) {
    pSVar3 = (pJVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180950094:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pJVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pJVar4 != (JiaJuUIItem_o *)0x0) &&
         (pUVar5 = (pJVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pJVar2 = (__this->fields).__4__this;
        if (pJVar2 != (JiaJuTypeBag_o *)0x0) {
          pSVar3 = (pJVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180950094;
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


// ==== JiaJuTypeBag.<>c__DisplayClass17_0$$<AddItem>b__0 @ 1809500c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag_<>c__DisplayClass17_0__<AddItem>b__0
               (JiaJuTypeBag___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  JiaJuTypeBag_o *pJVar2;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar3;
  JiaJuUIItem_o *pJVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5052 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51db4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5052 = '\x01';
  }
  pJVar2 = (__this->fields).__4__this;
  if (pJVar2 != (JiaJuTypeBag_o *)0x0) {
    pSVar3 = (pJVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pJVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pJVar4 != (JiaJuUIItem_o *)0x0) &&
         (pUVar5 = (pJVar4->fields).go, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        uVar7 = (*DAT_1826cbf40)(pUVar5);
        lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,DAT_182365f50,DAT_182365d78,0);
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar8 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar8 + 0xb8) = 0;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaJuTypeBag.<>c__DisplayClass17_1$$<AddItem>b__1 @ 180950200

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaJuTypeBag_<>c__DisplayClass17_1__<AddItem>b__1
               (JiaJuTypeBag___c__DisplayClass17_1_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  JiaJuTypeBag___c__DisplayClass17_0_o *pJVar2;
  JiaJuTypeBag_o *pJVar3;
  System_Collections_Generic_List_JiaJuUIItem__o *pSVar4;
  JiaJuUIItem_o *pJVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c502e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502e = '\x01';
  }
  pJVar2 = (__this->fields).CS___8__locals1;
  if (pJVar2 != (JiaJuTypeBag___c__DisplayClass17_0_o *)0x0) {
    pJVar3 = (pJVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pJVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pJVar2 = (__this->fields).CS___8__locals1;
    if ((pJVar2 != (JiaJuTypeBag___c__DisplayClass17_0_o *)0x0) &&
       (pJVar3 = (pJVar2->fields).__4__this, pJVar3 != (JiaJuTypeBag_o *)0x0)) {
      pSVar4 = (pJVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_180950387:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pJVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pJVar5 != (JiaJuUIItem_o *)0x0) &&
           (pUVar6 = (pJVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pJVar2 = (__this->fields).CS___8__locals1;
          if ((pJVar2 != (JiaJuTypeBag___c__DisplayClass17_0_o *)0x0) &&
             (pJVar3 = (pJVar2->fields).__4__this, pJVar3 != (JiaJuTypeBag_o *)0x0)) {
            pSVar4 = (pJVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_JiaJuUIItem__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_180950387;
              pJVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pJVar5 != (JiaJuUIItem_o *)0x0) &&
                 (pUVar6 = (pJVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar8;
                }
                (*DAT_1826cdea0)(pUVar6,1);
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


