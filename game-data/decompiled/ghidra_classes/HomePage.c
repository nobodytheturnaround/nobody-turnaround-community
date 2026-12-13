// ==== HomePage$$Init @ 18066ff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__Init(HomePage_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  RecordLineChartPanel_o *pRVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  MainlyOperatingItems_o *__this_00;
  intptr_t *piVar6;
  undefined8 *puVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
    pUVar3 = (__this->fields).closeShopBtn;
    pUVar8 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_HomePage_<Init>b__19_0__;
    (pUVar8->fields).super.super.method_ptr = *Method_HomePage_<Init>b__19_0__;
    (pUVar8->fields).super.super.method = (intptr_t)piVar6;
    (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
    if (_panel != (OnlineShopPanel_o *)0x0) {
      Extension__ButtonScaleClick(pUVar3,pUVar8,(_panel->fields).buttonClickAudio,(MethodInfo *)0x0)
      ;
      pRVar4 = (__this->fields).recordLineChartPanel;
      if (pRVar4 != (RecordLineChartPanel_o *)0x0) {
        if (DAT_1826c3a97 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d460 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d464 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3a97 = '\x01';
        }
        lVar9 = FUN_18011e230(RecordLineChartPanel_<>c__DisplayClass3_0_TypeInfo);
        if (lVar9 != 0) {
          *(OnlineShopPanel_o **)(lVar9 + 0x10) = _panel;
          *(RecordLineChartPanel_o **)(lVar9 + 0x18) = pRVar4;
          pUVar3 = (pRVar4->fields).CloseBtn;
          if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar5 = (pUVar3->fields).m_OnClick,
             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
            pUVar3 = (pRVar4->fields).CloseBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar5 = (pUVar3->fields).m_OnClick;
              lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar7 = Method_RecordLineChartPanel_<>c__DisplayClass3_0_<Init>b__0__;
              *(undefined8 *)(lVar10 + 0x10) =
                   *Method_RecordLineChartPanel_<>c__DisplayClass3_0_<Init>b__0__;
              *(undefined8 **)(lVar10 + 0x28) = puVar7;
              *(longlong *)(lVar10 + 0x20) = lVar9;
              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10);
                __this_00 = (__this->fields).mainlyOperatingItems;
                if (__this_00 != (MainlyOperatingItems_o *)0x0) {
                  MainlyOperatingItems__Init(__this_00,_panel,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).addShopTypeBtn;
                  pUVar8 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar6 = Method_HomePage_<Init>b__19_1__;
                  (pUVar8->fields).super.super.method_ptr = *Method_HomePage_<Init>b__19_1__;
                  (pUVar8->fields).super.super.method = (intptr_t)piVar6;
                  (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                  Extension__ButtonScaleClick
                            (pUVar3,pUVar8,(_panel->fields).buttonClickAudio,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).checkEveryDayMoneyBtn;
                  pUVar8 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar6 = Method_HomePage_<Init>b__19_2__;
                  (pUVar8->fields).super.super.method_ptr = *Method_HomePage_<Init>b__19_2__;
                  (pUVar8->fields).super.super.method = (intptr_t)piVar6;
                  (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                  Extension__ButtonScaleClick
                            (pUVar3,pUVar8,(_panel->fields).buttonClickAudio,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).checkEveryDayOrderBtn;
                  pUVar8 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar6 = Method_HomePage_<Init>b__19_3__;
                  (pUVar8->fields).super.super.method_ptr = *Method_HomePage_<Init>b__19_3__;
                  (pUVar8->fields).super.super.method = (intptr_t)piVar6;
                  (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                  Extension__ButtonScaleClick
                            (pUVar3,pUVar8,(_panel->fields).buttonClickAudio,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).checkEveryDayVisitorsBtn;
                  pUVar8 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar6 = Method_HomePage_<Init>b__19_4__;
                  (pUVar8->fields).super.super.method_ptr = *Method_HomePage_<Init>b__19_4__;
                  (pUVar8->fields).super.super.method = (intptr_t)piVar6;
                  (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                  Extension__ButtonScaleClick
                            (pUVar3,pUVar8,(_panel->fields).buttonClickAudio,(MethodInfo *)0x0);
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


// ==== HomePage$$OnWillShowPanel @ 180670240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__OnWillShowPanel(HomePage_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  Il2CppObject *pIVar8;
  char cVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_ValueTuple_int__int__o SVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  int iVar21;
  undefined4 uVar22;
  UnityEngine_UI_Text_o *pUVar23;
  UnityEngine_UI_Text_o *local_res8;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c3fdf == '\0') {
    local_78 = (System_String_o *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27888 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fdf = '\x01';
  }
  iVar21 = 0;
  do {
    pUVar2 = (__this->fields).shoptypeParent;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
LAB_180671a28:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar11 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ca918 = pcVar11;
    }
    iVar10 = (*DAT_1826ca918)(pUVar2);
    if (iVar10 <= iVar21) {
      uVar22 = 0;
      pOVar3 = (__this->fields).onLineShopSystem;
      if ((pOVar3 == (OnLineShopSystem_o *)0x0) ||
         (pOVar4 = (pOVar3->fields)._model, pOVar4 == (OnLineShopModel_o *)0x0)) goto LAB_180671a28;
      if (((pOVar4->fields).shoptype & 1U) != 0) {
        pUVar2 = (__this->fields).shoptypeParent;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180671a28;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar12 = (*DAT_1826cac48)(pUVar2,0);
        if (lVar12 == 0) goto LAB_180671a28;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar12 = (*DAT_1826cda70)(lVar12);
        if (lVar12 == 0) goto LAB_180671a28;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar12,1);
        pUVar2 = (__this->fields).shoptypeParent;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180671a28;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar12 = (*DAT_1826cac48)(pUVar2,0);
        if (lVar12 == 0) goto LAB_180671a28;
        lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788);
        if (DAT_1826c4cea == '\0') {
          local_78 = (System_String_o *)0x0;
          uStack_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar12 == 0) goto LAB_180671a28;
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar8 = STR______26e5b50;
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_180671a28;
        if (STR______26e5b50 != (Il2CppObject *)0x0) {
          pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
          pIVar6 = STR______26e5b50->klass;
          cVar9 = FUN_180110520(pIVar5,pIVar6);
          if (cVar9 == '\0') {
            if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671a18:
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                  (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                 && (cVar9 != '\x1e')) ||
                ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
               (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)) {
              pIVar19 = (Il2CppObject *)0x0;
              if (pIVar5 == DAT_1826be1d8) {
                pIVar19 = pIVar8;
              }
              if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180671a18;
            }
          }
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR______26e5b50;
        if ((pLVar14 == (LanguageTools_o *)0x0) ||
           (LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
           plVar13 == (longlong *)0x0)) goto LAB_180671a28;
        (**(code **)(*plVar13 + 0x5e0))(plVar13);
        uVar22 = 1;
      }
      pOVar3 = (__this->fields).onLineShopSystem;
      if ((pOVar3 == (OnLineShopSystem_o *)0x0) ||
         (pOVar4 = (pOVar3->fields)._model, pOVar4 == (OnLineShopModel_o *)0x0)) goto LAB_180671a28;
      if (((uint)(pOVar4->fields).shoptype >> 1 & 1) != 0) {
        pUVar2 = (__this->fields).shoptypeParent;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180671a28;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar12 = (*DAT_1826cac48)(pUVar2,uVar22);
        if (lVar12 == 0) goto LAB_180671a28;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar12 = (*DAT_1826cda70)(lVar12);
        if (lVar12 == 0) goto LAB_180671a28;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar12,1);
        pUVar2 = (__this->fields).shoptypeParent;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180671a28;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar12 = (*DAT_1826cac48)(pUVar2,uVar22);
        if (lVar12 == 0) goto LAB_180671a28;
        lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788);
        if (DAT_1826c4cea == '\0') {
          local_78 = (System_String_o *)0x0;
          uStack_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar12 == 0) goto LAB_180671a28;
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar8 = STR______26e66b0;
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_180671a28;
        if (STR______26e66b0 != (Il2CppObject *)0x0) {
          pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
          pIVar6 = STR______26e66b0->klass;
          cVar9 = FUN_180110520(pIVar5,pIVar6);
          if (cVar9 == '\0') {
            if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671b52:
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                 (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                && (cVar9 != '\x1e')) ||
               (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)))) {
              pIVar19 = (Il2CppObject *)0x0;
              if (pIVar5 == DAT_1826be1d8) {
                pIVar19 = pIVar8;
              }
              if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180671b52;
            }
          }
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR______26e66b0;
        if ((pLVar14 == (LanguageTools_o *)0x0) ||
           (LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
           plVar13 == (longlong *)0x0)) goto LAB_180671a28;
        (**(code **)(*plVar13 + 0x5e0))(plVar13);
      }
      pOVar3 = (__this->fields).onLineShopSystem;
      if (pOVar3 != (OnLineShopSystem_o *)0x0) {
        SVar16 = OnLineShopSystem__GetWaitPayAndIndeliveryNum(pOVar3,(MethodInfo *)0x0);
        pUVar23 = (__this->fields).inDeliveryNumText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar8 = STR_____26e6188;
        if (pSVar15 != (System_Object_array *)0x0) {
          if (STR_____26e6188 != (Il2CppObject *)0x0) {
            pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
            pIVar6 = STR_____26e6188->klass;
            cVar9 = FUN_180110520(pIVar5,pIVar6);
            if (cVar9 == '\0') {
              if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671b72:
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                   (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                  && (cVar9 != '\x1e')) ||
                 (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                  (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)))) {
                pIVar19 = (Il2CppObject *)0x0;
                if (pIVar5 == DAT_1826be1d8) {
                  pIVar19 = pIVar8;
                }
                if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180671b72;
              }
            }
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR_____26e6188;
          if (pLVar14 != (LanguageTools_o *)0x0) {
            pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            local_res8 = (UnityEngine_UI_Text_o *)CONCAT44(local_res8._4_4_,SVar16.fields.Item2);
            uVar20 = FUN_18011de60(int_TypeInfo,&local_res8);
            lVar12 = STR__0____1__271b4e0;
            if (DAT_1826cd60d == '\0') {
              local_78 = (System_String_o *)0x0;
              uStack_70 = 0;
              local_68 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),
                            &local_78);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826cd60d = '\x01';
            }
            if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(System_ParamsArray_TypeInfo);
            }
            pSVar15 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
            if (DAT_1826c7ae1 == '\0') {
              local_78 = (System_String_o *)0x0;
              uStack_70 = 0;
              local_68 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                            &local_78);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7ae1 = '\x01';
            }
            if (lVar12 == 0) {
              uVar20 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
              System_ArgumentNullException___ctor(uVar20,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,Method_System_String_FormatHelper__);
            }
            if ((pSVar15 != (System_Object_array *)0x0) &&
               (lVar18 = System_Text_StringBuilderCache__Acquire
                                   (*(int *)(lVar12 + 0x10) + (int)pSVar15->max_length * 8,0),
               lVar18 != 0)) {
              local_68 = 0;
              local_78 = pSVar17;
              uStack_70 = uVar20;
              uStack_60 = pSVar15;
              plVar13 = (longlong *)
                        System_Text_StringBuilder__AppendFormatHelper(lVar18,0,lVar12,&local_78,0);
              if (plVar13 != (longlong *)0x0) {
                uVar20 = (**(code **)(*plVar13 + 0x160))(plVar13,*(undefined8 *)(*plVar13 + 0x168));
                System_Text_StringBuilderCache__Release(plVar13,0);
                if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar23->klass->vtable)._75_set_text.methodPtr)(pUVar23,uVar20);
                  pUVar23 = (__this->fields).waitPayNumText;
                  local_res8 = pUVar23;
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar8 = STR_____26e67d0;
                  if (pSVar15 != (System_Object_array *)0x0) {
                    if (STR_____26e67d0 != (Il2CppObject *)0x0) {
                      pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
                      pIVar6 = STR_____26e67d0->klass;
                      cVar9 = FUN_180110520(pIVar5,pIVar6);
                      if (cVar9 == '\0') {
                        if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671b92:
                          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                              (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                              cVar9 != '\x13')) && (cVar9 != '\x1e')) ||
                            ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                             (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                           (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)) {
                          pIVar19 = (Il2CppObject *)0x0;
                          if (pIVar5 == DAT_1826be1d8) {
                            pIVar19 = pIVar8;
                          }
                          if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180671b92;
                        }
                      }
                      pUVar23 = local_res8;
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar15->m_Items[0] = STR_____26e67d0;
                    if (pLVar14 != (LanguageTools_o *)0x0) {
                      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                      local_res8 = (UnityEngine_UI_Text_o *)
                                   CONCAT44(local_res8._4_4_,SVar16.fields.Item1);
                      uVar20 = FUN_18011de60(int_TypeInfo,&local_res8);
                      lVar12 = STR__0____1__271b4e0;
                      if (DAT_1826cd60d == '\0') {
                        local_78 = (System_String_o *)0x0;
                        uStack_70 = 0;
                        local_68 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                       DAT_1826bf490),&local_78);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826cd60d = '\x01';
                      }
                      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050(System_ParamsArray_TypeInfo);
                      }
                      pSVar15 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                      if (DAT_1826c7ae1 == '\0') {
                        local_78 = (System_String_o *)0x0;
                        uStack_70 = 0;
                        local_68 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c +
                                       DAT_1826bf490),&local_78);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7ae1 = '\x01';
                      }
                      if (lVar12 == 0) {
                        uVar20 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                        System_ArgumentNullException___ctor(uVar20,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,Method_System_String_FormatHelper__);
                      }
                      if ((pSVar15 != (System_Object_array *)0x0) &&
                         (lVar18 = System_Text_StringBuilderCache__Acquire
                                             (*(int *)(lVar12 + 0x10) + (int)pSVar15->max_length * 8
                                              ,0), lVar18 != 0)) {
                        local_68 = 0;
                        local_78 = pSVar17;
                        uStack_70 = uVar20;
                        uStack_60 = pSVar15;
                        plVar13 = (longlong *)
                                  System_Text_StringBuilder__AppendFormatHelper
                                            (lVar18,0,lVar12,&local_78,0);
                        if (plVar13 != (longlong *)0x0) {
                          uVar20 = (**(code **)(*plVar13 + 0x160))
                                             (plVar13,*(undefined8 *)(*plVar13 + 0x168));
                          System_Text_StringBuilderCache__Release(plVar13,0);
                          if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar23->klass->vtable)._75_set_text.methodPtr)(pUVar23,uVar20);
                            pUVar23 = (__this->fields).waitReturnGoods;
                            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pIVar8 = STR_____26e62d0;
                            if (pSVar15 != (System_Object_array *)0x0) {
                              if (STR_____26e62d0 != (Il2CppObject *)0x0) {
                                pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
                                pIVar6 = STR_____26e62d0->klass;
                                cVar9 = FUN_180110520(pIVar5,pIVar6);
                                if (cVar9 == '\0') {
                                  if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671bb2:
                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,0);
                                  }
                                  if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                       (cVar9 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2
                                                         ), cVar9 != '\x13')) && (cVar9 != '\x1e'))
                                     || (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0
                                          || (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                                         (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)))) {
                                    pIVar19 = (Il2CppObject *)0x0;
                                    if (pIVar5 == DAT_1826be1d8) {
                                      pIVar19 = pIVar8;
                                    }
                                    if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180671bb2;
                                  }
                                }
                              }
                              if ((int)pSVar15->max_length == 0) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar15->m_Items[0] = STR_____26e62d0;
                              if (pLVar14 != (LanguageTools_o *)0x0) {
                                pSVar17 = LanguageTools__GetLanguage
                                                    (pLVar14,pSVar15,(MethodInfo *)0x0);
                                pOVar3 = (__this->fields).onLineShopSystem;
                                if (pOVar3 != (OnLineShopSystem_o *)0x0) {
                                  SVar16 = OnLineShopSystem__GetWaitReturnGoodsNumAndMoney
                                                     (pOVar3,(MethodInfo *)0x0);
                                  local_res8 = (UnityEngine_UI_Text_o *)
                                               CONCAT44(local_res8._4_4_,SVar16.fields.Item1);
                                  uVar20 = FUN_18011de60(int_TypeInfo,&local_res8);
                                  lVar12 = STR__0____1__271b4e0;
                                  if (DAT_1826cd60d == '\0') {
                                    local_78 = (System_String_o *)0x0;
                                    uStack_70 = 0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x38140 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x38144 + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826cd60d = '\x01';
                                  }
                                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050(System_ParamsArray_TypeInfo);
                                  }
                                  pSVar15 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                                  if (DAT_1826c7ae1 == '\0') {
                                    local_78 = (System_String_o *)0x0;
                                    uStack_70 = 0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48448 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x4844c + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c7ae1 = '\x01';
                                  }
                                  if (lVar12 == 0) {
                                    uVar20 = thunk_FUN_18011e230(
                                                  System_ArgumentNullException_TypeInfo);
                                    System_ArgumentNullException___ctor(uVar20,STR_format_271c428,0)
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,Method_System_String_FormatHelper__);
                                  }
                                  if ((pSVar15 != (System_Object_array *)0x0) &&
                                     (lVar18 = System_Text_StringBuilderCache__Acquire
                                                         (*(int *)(lVar12 + 0x10) +
                                                          (int)pSVar15->max_length * 8,0),
                                     lVar18 != 0)) {
                                    local_68 = 0;
                                    local_78 = pSVar17;
                                    uStack_70 = uVar20;
                                    uStack_60 = pSVar15;
                                    plVar13 = (longlong *)
                                              System_Text_StringBuilder__AppendFormatHelper
                                                        (lVar18,0,lVar12,&local_78,0);
                                    if (plVar13 != (longlong *)0x0) {
                                      uVar20 = (**(code **)(*plVar13 + 0x160))
                                                         (plVar13,*(undefined8 *)(*plVar13 + 0x168))
                                      ;
                                      System_Text_StringBuilderCache__Release(plVar13,0);
                                      if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar23->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar23,uVar20);
                                        pUVar23 = (__this->fields).TodytotalMoneyText;
                                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar15 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        pIVar8 = STR____26e5c60;
                                        if (pSVar15 != (System_Object_array *)0x0) {
                                          if (STR____26e5c60 != (Il2CppObject *)0x0) {
                                            pIVar5 = (((pSVar15->obj).klass)->_1).element_class;
                                            pIVar6 = STR____26e5c60->klass;
                                            cVar9 = FUN_180110520(pIVar5,pIVar6);
                                            if (cVar9 == '\0') {
                                              if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671bd2:
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                   (cVar9 = *(char *)((longlong)
                                                                      &(pIVar5->_1).byval_arg.bits +
                                                                     2), cVar9 != '\x13')) &&
                                                  (cVar9 != '\x1e')) ||
                                                 (((pvVar7 = (pIVar5->_1).interopData,
                                                   pvVar7 == (void *)0x0 ||
                                                   (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                                                  (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)))) {
                                                pIVar19 = (Il2CppObject *)0x0;
                                                if (pIVar5 == DAT_1826be1d8) {
                                                  pIVar19 = pIVar8;
                                                }
                                                if (pIVar19 == (Il2CppObject *)0x0)
                                                goto LAB_180671bd2;
                                              }
                                            }
                                          }
                                          if ((int)pSVar15->max_length == 0) {
                                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          pSVar15->m_Items[0] = STR____26e5c60;
                                          if (pLVar14 != (LanguageTools_o *)0x0) {
                                            pSVar17 = LanguageTools__GetLanguage
                                                                (pLVar14,pSVar15,(MethodInfo *)0x0);
                                            pOVar3 = (__this->fields).onLineShopSystem;
                                            if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                               (pOVar4 = (pOVar3->fields)._model,
                                               pOVar4 != (OnLineShopModel_o *)0x0)) {
                                              local_res8 = (UnityEngine_UI_Text_o *)
                                                           CONCAT44(local_res8._4_4_,
                                                                    (pOVar4->fields).DailytotalMoney
                                                                   );
                                              uVar20 = FUN_18011de60(int_TypeInfo,&local_res8);
                                              lVar12 = STR__0_____1__26e62c0;
                                              if (DAT_1826cd60d == '\0') {
                                                local_78 = (System_String_o *)0x0;
                                                uStack_70 = 0;
                                                local_68 = 0;
                                                FUN_18011c660(*(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x38140 + DAT_1826bf490),
                                                              *(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x38144 + DAT_1826bf490),&local_78);
                                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                DAT_1826cd60d = '\x01';
                                              }
                                              if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2)
                                                   != 0) &&
                                                 ((System_ParamsArray_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050(System_ParamsArray_TypeInfo);
                                              }
                                              pSVar15 = System_ParamsArray_TypeInfo->static_fields->
                                                        twoArgArray;
                                              if (DAT_1826c7ae1 == '\0') {
                                                local_78 = (System_String_o *)0x0;
                                                uStack_70 = 0;
                                                local_68 = 0;
                                                FUN_18011c660(*(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x48448 + DAT_1826bf490),
                                                              *(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x4844c + DAT_1826bf490),&local_78);
                                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                DAT_1826c7ae1 = '\x01';
                                              }
                                              if (lVar12 == 0) {
                                                uVar20 = thunk_FUN_18011e230(
                                                  System_ArgumentNullException_TypeInfo);
                                                System_ArgumentNullException___ctor
                                                          (uVar20,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,
                                                  Method_System_String_FormatHelper__);
                                              }
                                              if ((pSVar15 != (System_Object_array *)0x0) &&
                                                 (lVar18 = System_Text_StringBuilderCache__Acquire
                                                                     (*(int *)(lVar12 + 0x10) +
                                                                      (int)pSVar15->max_length * 8,0
                                                                     ), lVar18 != 0)) {
                                                local_68 = 0;
                                                local_78 = pSVar17;
                                                uStack_70 = uVar20;
                                                uStack_60 = pSVar15;
                                                plVar13 = (longlong *)
                                                                                                                    
                                                  System_Text_StringBuilder__AppendFormatHelper
                                                            (lVar18,0,lVar12,&local_78,0);
                                                if (plVar13 != (longlong *)0x0) {
                                                  uVar20 = (**(code **)(*plVar13 + 0x160))
                                                                     (plVar13,*(undefined8 *)
                                                                               (*plVar13 + 0x168));
                                                  System_Text_StringBuilderCache__Release(plVar13,0)
                                                  ;
                                                  if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar23->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar23,uVar20);
                                                    pUVar23 = (__this->fields).TodyOrderCountText;
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    pIVar8 = STR____26e5c60;
                                                    if (pSVar15 != (System_Object_array *)0x0) {
                                                      if (STR____26e5c60 != (Il2CppObject *)0x0) {
                                                        pIVar5 = (((pSVar15->obj).klass)->_1).
                                                                 element_class;
                                                        pIVar6 = STR____26e5c60->klass;
                                                        cVar9 = FUN_180110520(pIVar5,pIVar6);
                                                        if (cVar9 == '\0') {
                                                          if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180671bf2:
                                                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                            FUN_18015bcd0(uVar20,0);
                                                          }
                                                          if (((((((pIVar5->_2).flags & 0x20) == 0)
                                                                && (cVar9 = *(char *)((longlong)
                                                                                      &(pIVar5->_1).
                                                                                       byval_arg.
                                                                                       bits + 2),
                                                                   cVar9 != '\x13')) &&
                                                               (cVar9 != '\x1e')) ||
                                                              ((pvVar7 = (pIVar5->_1).interopData,
                                                               pvVar7 == (void *)0x0 ||
                                                               (*(longlong *)
                                                                 ((longlong)pvVar7 + 0x28) == 0))))
                                                             || (lVar12 = FUN_180137c50(pIVar8),
                                                                lVar12 == 0)) {
                                                            pIVar19 = (Il2CppObject *)0x0;
                                                            if (pIVar5 == DAT_1826be1d8) {
                                                              pIVar19 = pIVar8;
                                                            }
                                                            if (pIVar19 == (Il2CppObject *)0x0)
                                                            goto LAB_180671bf2;
                                                          }
                                                        }
                                                      }
                                                      if ((int)pSVar15->max_length == 0) {
                                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      pSVar15->m_Items[0] = STR____26e5c60;
                                                      if (pLVar14 != (LanguageTools_o *)0x0) {
                                                        pSVar17 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0);
                                                        pOVar3 = (__this->fields).onLineShopSystem;
                                                        if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                                           (pOVar4 = (pOVar3->fields)._model,
                                                           pOVar4 != (OnLineShopModel_o *)0x0)) {
                                                          local_res8 = (UnityEngine_UI_Text_o *)
                                                                       CONCAT44(local_res8._4_4_,
                                                                                (pOVar4->fields).
                                                                                DailytotalOrderCount
                                                                               );
                                                          uVar20 = FUN_18011de60(int_TypeInfo,
                                                                                 &local_res8);
                                                          lVar12 = STR__0____1__271b4e0;
                                                          if (DAT_1826cd60d == '\0') {
                                                            local_78 = (System_String_o *)0x0;
                                                            uStack_70 = 0;
                                                            local_68 = 0;
                                                            FUN_18011c660(*(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0x38140
                                                                           + DAT_1826bf490),
                                                                          *(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0x38144
                                                                           + DAT_1826bf490),
                                                                          &local_78);
                                                            (*(code *)
                                                  PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                  DAT_1826cd60d = '\x01';
                                                  }
                                                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((System_ParamsArray_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050(System_ParamsArray_TypeInfo);
                                                  }
                                                  pSVar15 = System_ParamsArray_TypeInfo->
                                                            static_fields->twoArgArray;
                                                  if (DAT_1826c7ae1 == '\0') {
                                                    local_78 = (System_String_o *)0x0;
                                                    uStack_70 = 0;
                                                    local_68 = 0;
                                                    FUN_18011c660(*(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x48448 + DAT_1826bf490),
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x4844c + DAT_1826bf490),
                                                                  &local_78);
                                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                    DAT_1826c7ae1 = '\x01';
                                                  }
                                                  if (lVar12 == 0) {
                                                    uVar20 = thunk_FUN_18011e230(
                                                  System_ArgumentNullException_TypeInfo);
                                                  System_ArgumentNullException___ctor
                                                            (uVar20,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,
                                                  Method_System_String_FormatHelper__);
                                                  }
                                                  if ((pSVar15 != (System_Object_array *)0x0) &&
                                                     (lVar18 = 
                                                  System_Text_StringBuilderCache__Acquire
                                                            (*(int *)(lVar12 + 0x10) +
                                                             (int)pSVar15->max_length * 8,0),
                                                  lVar18 != 0)) {
                                                    local_68 = 0;
                                                    local_78 = pSVar17;
                                                    uStack_70 = uVar20;
                                                    uStack_60 = pSVar15;
                                                    plVar13 = (longlong *)
                                                                                                                            
                                                  System_Text_StringBuilder__AppendFormatHelper
                                                            (lVar18,0,lVar12,&local_78,0);
                                                  if (plVar13 != (longlong *)0x0) {
                                                    uVar20 = (**(code **)(*plVar13 + 0x160))
                                                                       (plVar13,*(undefined8 *)
                                                                                 (*plVar13 + 0x168))
                                                    ;
                                                    System_Text_StringBuilderCache__Release
                                                              (plVar13,0);
                                                    if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar23->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar23,uVar20);
                                                      pUVar23 = (__this->fields).TodyVisitorsText;
                                                      pLVar14 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar15 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar15 != (System_Object_array *)0x0) {
                                                        if ((STR____26e5c60 != (Il2CppObject *)0x0)
                                                           && (lVar12 = FUN_18011e180(STR____26e5c60
                                                                                      ,(((pSVar15->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar12 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar15->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar15->m_Items[0] = STR____26e5c60;
                                                  if (pLVar14 != (LanguageTools_o *)0x0) {
                                                    pSVar17 = LanguageTools__GetLanguage
                                                                        (pLVar14,pSVar15,
                                                                         (MethodInfo *)0x0);
                                                    pOVar3 = (__this->fields).onLineShopSystem;
                                                    if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                                       (pOVar4 = (pOVar3->fields)._model,
                                                       pOVar4 != (OnLineShopModel_o *)0x0)) {
                                                      local_res8 = (UnityEngine_UI_Text_o *)
                                                                   CONCAT44(local_res8._4_4_,
                                                                            (pOVar4->fields).
                                                                            DailytotalVisitors);
                                                      uVar20 = FUN_18011de60(int_TypeInfo,
                                                                             &local_res8);
                                                      lVar12 = STR__0____1__271b4e0;
                                                      local_78 = (System_String_o *)0x0;
                                                      uStack_70 = 0;
                                                      local_68 = 0;
                                                      uStack_60 = (System_Object_array *)0x0;
                                                      FUN_181694f60(&local_78,pSVar17,uVar20);
                                                      local_58 = (undefined4)local_78;
                                                      uStack_54 = local_78._4_4_;
                                                      uStack_50 = (undefined4)uStack_70;
                                                      uStack_4c = uStack_70._4_4_;
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      uVar20 = System_String__FormatHelper
                                                                         (0,lVar12,&local_58,0);
                                                      if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar23->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar23,uVar20);
                                                        pUVar23 = (__this->fields).
                                                                  LasttotalMoneyText;
                                                        pLVar14 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar15 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar15 != (System_Object_array *)0x0) {
                                                          if ((STR____26e6a58 != (Il2CppObject *)0x0
                                                              ) && (lVar12 = FUN_18011e180(
                                                  STR____26e6a58,
                                                  (((pSVar15->obj).klass)->_1).element_class),
                                                  lVar12 == 0)) {
                                                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  if ((int)pSVar15->max_length == 0) {
                                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar20,0);
                                                  }
                                                  pSVar15->m_Items[0] = STR____26e6a58;
                                                  if (pLVar14 != (LanguageTools_o *)0x0) {
                                                    pSVar17 = LanguageTools__GetLanguage
                                                                        (pLVar14,pSVar15,
                                                                         (MethodInfo *)0x0);
                                                    pOVar3 = (__this->fields).onLineShopSystem;
                                                    if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                                       (pOVar4 = (pOVar3->fields)._model,
                                                       pOVar4 != (OnLineShopModel_o *)0x0)) {
                                                      iVar1 = (pOVar4->fields).
                                                              _lastdailypaymentamount;
                                                      uVar20 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar20 = System_Number__FormatInt32
                                                                     (iVar1,0,uVar20,0);
                                                  uVar20 = System_String__Concat
                                                                     (pSVar17,STR_____26e51f0,uVar20
                                                                      ,0);
                                                  if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar23->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar23,uVar20);
                                                    pUVar23 = (__this->fields).LastOrderCountText;
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar15 != (System_Object_array *)0x0) {
                                                      if ((STR____26e6a58 != (Il2CppObject *)0x0) &&
                                                         (lVar12 = FUN_18011e180(STR____26e6a58,
                                                                                 (((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar12 == 0)) {
                                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      if ((int)pSVar15->max_length == 0) {
                                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      pSVar15->m_Items[0] = STR____26e6a58;
                                                      if (pLVar14 != (LanguageTools_o *)0x0) {
                                                        pSVar17 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0);
                                                        pOVar3 = (__this->fields).onLineShopSystem;
                                                        if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                                           (pOVar4 = (pOVar3->fields)._model,
                                                           pOVar4 != (OnLineShopModel_o *)0x0)) {
                                                          iVar1 = (pOVar4->fields).
                                                                  _lastdailyOrderCount;
                                                          uVar20 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar20 = System_Number__FormatInt32
                                                                     (iVar1,0,uVar20,0);
                                                  uVar20 = System_String__Concat
                                                                     (pSVar17,STR____26f54a0,uVar20,
                                                                      0);
                                                  if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar23->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar23,uVar20);
                                                    pUVar23 = (__this->fields).LastVisitorsText;
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar15 != (System_Object_array *)0x0) {
                                                      if ((STR____26e6a58 != (Il2CppObject *)0x0) &&
                                                         (lVar12 = FUN_18011e180(STR____26e6a58,
                                                                                 (((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar12 == 0)) {
                                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      if ((int)pSVar15->max_length == 0) {
                                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      pSVar15->m_Items[0] = STR____26e6a58;
                                                      if (pLVar14 != (LanguageTools_o *)0x0) {
                                                        pSVar17 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0);
                                                        pOVar3 = (__this->fields).onLineShopSystem;
                                                        if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                                                           (pOVar4 = (pOVar3->fields)._model,
                                                           pOVar4 != (OnLineShopModel_o *)0x0)) {
                                                          iVar1 = (pOVar4->fields).
                                                                  _lastDailyVisitors;
                                                          uVar20 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar20 = System_Number__FormatInt32
                                                                     (iVar1,0,uVar20,0);
                                                  uVar20 = System_String__Concat
                                                                     (pSVar17,STR____26f54a0,uVar20,
                                                                      0);
                                                  if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806719e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                    (*(pUVar23->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar23,uVar20,
                                                                 (pUVar23->klass->vtable).
                                                                 _75_set_text.method);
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
      goto LAB_180671a28;
    }
    pUVar2 = (__this->fields).shoptypeParent;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180671a28;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar11 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar11;
    }
    lVar12 = (*DAT_1826cac48)(pUVar2);
    if (lVar12 == 0) goto LAB_180671a28;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    if (lVar12 == 0) goto LAB_180671a28;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(lVar12);
    iVar21 = iVar21 + 1;
  } while( true );
}


// ==== HomePage$$ShowPanel @ 180671d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__ShowPanel(HomePage_o *__this,OnlineShopPanel_o *_shopPanel,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fca = '\x01';
  }
  HomePage__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(lVar3,1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(_shopPanel,0,0);
  if (cVar1 != '\0') {
    (__this->fields).ShopPanel = _shopPanel;
  }
  return;
}


// ==== HomePage$$<Init>b__19_0 @ 180671ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_0(HomePage_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3fd5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2789c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR___________26e5238 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR___________26e5238,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR___________26e5238;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_HomePage_<Init>b__19_5__;
        pIVar5[1].klass = (Il2CppClass *)*Method_HomePage_<Init>b__19_5__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomePage$$<Init>b__19_5 @ 180672120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_5(HomePage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  OnLineShopModel_o *pOVar3;
  System_Object_array *objs;
  
  if (DAT_1826c3f88 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f88 = '\x01';
  }
  pOVar1 = (__this->fields).onLineShopSystem;
  if (pOVar1 != (OnLineShopSystem_o *)0x0) {
    if (DAT_1826c4e40 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37820 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4e40 = '\x01';
    }
    if ((pOVar1->fields)._isOpen != false) {
      (pOVar1->fields)._isOpen = false;
      pOVar3 = (pOVar1->fields)._model;
      if (pOVar3 == (OnLineShopModel_o *)0x0) goto LAB_180672279;
      (pOVar3->fields).isOpen = false;
    }
    pOVar3 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
    OnLineShopModel___ctor(pOVar3,(MethodInfo *)0x0);
    (pOVar1->fields)._model = pOVar3;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180672279:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomePage$$<Init>b__19_1 @ 180672280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_1(HomePage_o *__this,MethodInfo *method)

{
  uint uVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  MainlyOperatingItems_o *__this_00;
  uint uVar6;
  int iVar7;
  int32_t iVar8;
  System_Object_array *objs;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  uint uVar15;
  FrameWork_UIManager_o *__this_01;
  int local_res8 [2];
  
  if (DAT_1826c3f5e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f5e = '\x01';
  }
  pOVar2 = (__this->fields).onLineShopSystem;
  if ((pOVar2 == (OnLineShopSystem_o *)0x0) ||
     (pOVar3 = (pOVar2->fields)._model, pOVar3 == (OnLineShopModel_o *)0x0)) goto LAB_180672663;
  uVar1 = (pOVar3->fields).shoptype;
  uVar15 = uVar1 >> 1 & 1;
  uVar6 = uVar15 + 1;
  if ((uVar1 & 1) == 0) {
    uVar6 = uVar15;
  }
  if (uVar6 == 1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0)) ||
       ((pFVar5->fields).OnlineShopConfigDic ==
        (System_Collections_Generic_Dictionary_string__int__o *)0x0)) goto LAB_180672663;
    iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item();
    pOVar2 = (__this->fields).onLineShopSystem;
    if ((pOVar2 == (OnLineShopSystem_o *)0x0) ||
       (pOVar3 = (pOVar2->fields)._model, pOVar3 == (OnLineShopModel_o *)0x0)) goto LAB_180672663;
    iVar8 = OnLineShopModel__get_CreditLevel(pOVar3,(MethodInfo *)0x0);
    if (iVar8 < iVar7) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((STR___________0___26e63b0 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR___________0___26e63b0,
                                     (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar10->m_Items[0] = STR___________0___26e63b0;
          local_res8[0] = iVar7;
          pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar13 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((uint)pSVar10->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar10->m_Items[1] = pIVar13;
          if ((pLVar9 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar12 != (System_String_o *)0x0) &&
               (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0
               )) {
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
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              iVar8 = 0x9a;
              goto LAB_18067244b;
            }
          }
        }
      }
      goto LAB_180672663;
    }
  }
  else if (uVar6 == 2) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 != (System_Object_array *)0x0) {
        if ((STR__________26e5e70 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR__________26e5e70,(((pSVar10->obj).klass)->_1).element_class),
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
        pSVar10->m_Items[0] = STR__________26e5e70;
        if ((pLVar9 != (LanguageTools_o *)0x0) &&
           (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar12 != (System_String_o *)0x0) &&
             (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0))
          {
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
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            iVar8 = 0xc;
LAB_18067244b:
            FrameWork_UIManager__ShowPanel(__this_01,iVar8,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_180672663;
  }
  __this_00 = (__this->fields).mainlyOperatingItems;
  if (__this_00 != (MainlyOperatingItems_o *)0x0) {
    MainlyOperatingItems__Open(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
LAB_180672663:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomePage$$<Init>b__19_2 @ 180672700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_2(HomePage_o *__this,MethodInfo *method)

{
  RecordLineChartPanel_o *__this_00;
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ffa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ffa = '\x01';
  }
  __this_00 = (__this->fields).recordLineChartPanel;
  pOVar1 = (__this->fields).onLineShopSystem;
  if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
      (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
     (__this_00 == (RecordLineChartPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RecordLineChartPanel__OpenLineChart
            (__this_00,STR_________26e5170,(pOVar2->fields).RecordSellAmountEveryDay,
             (MethodInfo *)0x0);
  return;
}


// ==== HomePage$$<Init>b__19_3 @ 1806727b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_3(HomePage_o *__this,MethodInfo *method)

{
  RecordLineChartPanel_o *__this_00;
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ff5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ff5 = '\x01';
  }
  __this_00 = (__this->fields).recordLineChartPanel;
  pOVar1 = (__this->fields).onLineShopSystem;
  if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
      (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
     (__this_00 == (RecordLineChartPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RecordLineChartPanel__OpenLineChart
            (__this_00,STR_________26e51e0,(pOVar2->fields).RecordOrdersEveryDay,(MethodInfo *)0x0);
  return;
}


// ==== HomePage$$<Init>b__19_4 @ 180672860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomePage__<Init>b__19_4(HomePage_o *__this,MethodInfo *method)

{
  RecordLineChartPanel_o *__this_00;
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x278bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd3 = '\x01';
  }
  __this_00 = (__this->fields).recordLineChartPanel;
  pOVar1 = (__this->fields).onLineShopSystem;
  if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
      (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
     (__this_00 == (RecordLineChartPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RecordLineChartPanel__OpenLineChart
            (__this_00,STR_________26e6510,(pOVar2->fields).RecordVisitorsEveryDay,(MethodInfo *)0x0
            );
  return;
}


