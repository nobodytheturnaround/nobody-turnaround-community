// ==== JiaDianReplacePanel.<>c__DisplayClass9_0.<<ShowPanel>b__5>d$$MoveNext @ 1800162f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c__DisplayClass9_0_<<ShowPanel>b__5>d__MoveNext
               (JiaDianReplacePanel___c__DisplayClass9_0___ShowPanel_b__5_d_o *__this,
               MethodInfo *method)

{
  FUN_180666750(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== JiaDianReplacePanel$$OnWillShowPanel @ 180663950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__OnWillShowPanel(JiaDianReplacePanel_o *__this,MethodInfo *method)

{
  JiaDianReplacePanel_SelectJiaDianToggleUI_array *pJVar1;
  Il2CppClass *pIVar2;
  JiaDianReplacePanel_SelectJiaDianToggleUI_c *pJVar3;
  void *pvVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  char cVar8;
  int iVar9;
  JiaDianReplacePanelViewCom_o *pJVar10;
  UnityEngine_Transform_o *pUVar11;
  code *pcVar12;
  longlong lVar13;
  JiaDianReplacePanel_SelectJiaDianToggleUI_o *pJVar14;
  longlong lVar15;
  JiaDianReplacePanel_SelectJiaDianToggleUI_o *pJVar16;
  UnityEngine_UI_Toggle_o *pUVar17;
  UnityEngine_UI_Image_o *pUVar18;
  UnityEngine_GameObject_o *pUVar19;
  UnityEngine_UI_Button_o *pUVar20;
  UnityEngine_Events_UnityAction_o *pUVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3ea9 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b724 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea9 = '\x01';
  }
  (__this->fields).curselect = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0;
  pJVar10 = (JiaDianReplacePanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).viewCom = pJVar10;
  uVar23 = 0;
  do {
    if (pJVar10 == (JiaDianReplacePanelViewCom_o *)0x0) {
LAB_180663ee9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar11 = JiaDianReplacePanelViewCom__get_UToggleParent_Transform(pJVar10,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180663ee9;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar12 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826ca918 = pcVar12;
    }
    iVar9 = (*DAT_1826ca918)(pUVar11);
    pJVar10 = (__this->fields).viewCom;
    if (iVar9 <= (int)uVar23) {
      if (pJVar10 != (JiaDianReplacePanelViewCom_o *)0x0) {
        pUVar20 = JiaDianReplacePanelViewCom__get_UDCloseBtn_Button(pJVar10,(MethodInfo *)0x0);
        if ((pUVar20 != (UnityEngine_UI_Button_o *)0x0) &&
           ((pUVar20->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
          pJVar10 = (__this->fields).viewCom;
          if (pJVar10 != (JiaDianReplacePanelViewCom_o *)0x0) {
            pUVar20 = JiaDianReplacePanelViewCom__get_UDCloseBtn_Button(pJVar10,(MethodInfo *)0x0);
            if (pUVar20 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar5 = (pUVar20->fields).m_OnClick;
              if ((((JiaDianReplacePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((JiaDianReplacePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar21 = JiaDianReplacePanel_<>c_TypeInfo->static_fields->__9__5_0;
              if (pUVar21 == (UnityEngine_Events_UnityAction_o *)0x0) {
                if ((((JiaDianReplacePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((JiaDianReplacePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar6 = (Il2CppObject *)JiaDianReplacePanel_<>c_TypeInfo->static_fields->__9;
                pUVar21 = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar7 = Method_JiaDianReplacePanel_<>c_<OnWillShowPanel>b__5_0__;
                (pUVar21->fields).super.super.method_ptr =
                     *Method_JiaDianReplacePanel_<>c_<OnWillShowPanel>b__5_0__;
                (pUVar21->fields).super.super.method = (intptr_t)piVar7;
                (pUVar21->fields).super.super.m_target = pIVar6;
                JiaDianReplacePanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar21;
              }
              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar21,0);
                return;
              }
            }
          }
        }
      }
      goto LAB_180663ee9;
    }
    if (pJVar10 == (JiaDianReplacePanelViewCom_o *)0x0) goto LAB_180663ee9;
    pUVar11 = JiaDianReplacePanelViewCom__get_UToggleParent_Transform(pJVar10,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180663ee9;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(pUVar11,uVar23);
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    pJVar14 = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)
              FUN_18011e230(JiaDianReplacePanel_SelectJiaDianToggleUI_TypeInfo);
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if (pJVar14 != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) {
      pIVar2 = (((pJVar1->obj).klass)->_1).element_class;
      pJVar3 = pJVar14->klass;
      cVar8 = FUN_180110520(pIVar2,pJVar3);
      if (cVar8 == '\0') {
        if (((pJVar3->_2).bitflags2 & 8) == 0) goto LAB_180663f1d;
        if ((((((pIVar2->_2).flags & 0x20) != 0) ||
             (cVar8 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar8 == '\x13')) ||
            (cVar8 == '\x1e')) &&
           ((pvVar4 = (pIVar2->_1).interopData, pvVar4 != (void *)0x0 &&
            (*(longlong *)((longlong)pvVar4 + 0x28) != 0)))) {
          lVar15 = FUN_180137c50(pJVar14);
          if (lVar15 != 0) goto LAB_180663b20;
        }
        pJVar16 = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0;
        if (pIVar2 == DAT_1826be1d8) {
          pJVar16 = pJVar14;
        }
        if (pJVar16 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) {
LAB_180663f1d:
          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
      }
    }
LAB_180663b20:
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar1->m_Items[(int)uVar23] = pJVar14;
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar14 = pJVar1->m_Items[(int)uVar23];
    if (lVar13 == 0) goto LAB_180663ee9;
    pUVar17 = (UnityEngine_UI_Toggle_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Toggle>__);
    if (pJVar14 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) goto LAB_180663ee9;
    (pJVar14->fields).to = pUVar17;
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar14 = pJVar1->m_Items[(int)uVar23];
    lVar15 = UnityEngine_Transform__Find(lVar13,STR_Pic_2703580);
    if (DAT_1826c4cb8 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar15 == 0) goto LAB_180663ee9;
    pUVar18 = (UnityEngine_UI_Image_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    if (pJVar14 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) goto LAB_180663ee9;
    (pJVar14->fields).Pic = pUVar18;
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar14 = pJVar1->m_Items[(int)uVar23];
    lVar15 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788);
    if (lVar15 == 0) goto LAB_180663ee9;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    pUVar19 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    if (pJVar14 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) goto LAB_180663ee9;
    (pJVar14->fields).useFlag = pUVar19;
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar14 = pJVar1->m_Items[(int)uVar23];
    lVar15 = UnityEngine_Transform__Find(lVar13,STR_XZ_26eb0a0);
    if (lVar15 == 0) goto LAB_180663ee9;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    pUVar19 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
    if (pJVar14 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) goto LAB_180663ee9;
    (pJVar14->fields).xuanzeObj = pUVar19;
    pJVar1 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar1 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_180663ee9;
    if ((uint)pJVar1->max_length <= uVar23) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pJVar14 = pJVar1->m_Items[(int)uVar23];
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_CUseButton_26eb188);
    if (DAT_1826c4cd5 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cd5 = '\x01';
    }
    if (lVar13 == 0) goto LAB_180663ee9;
    pUVar20 = (UnityEngine_UI_Button_o *)UnityEngine_Component__GetComponent<Renderer>(lVar13);
    if (pJVar14 == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) goto LAB_180663ee9;
    (pJVar14->fields).useButton = pUVar20;
    uVar23 = uVar23 + 1;
    pJVar10 = (__this->fields).viewCom;
  } while( true );
}


// ==== JiaDianReplacePanel$$HidePanel @ 180663fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__HidePanel(JiaDianReplacePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3f16 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b718 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f16 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa1,(MethodInfo *)0x0);
  return;
}


// ==== JiaDianReplacePanel$$ShowPanel @ 180664060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__ShowPanel
               (JiaDianReplacePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  JiaDianReplacePanelViewCom_o *pJVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *pHVar5;
  HomeModel_o *pHVar6;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar7;
  UnityEngine_UI_Toggle_o *pUVar8;
  ResTools_o *pRVar9;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar10;
  undefined8 *puVar11;
  System_String_o *pSVar12;
  bool bVar13;
  intptr_t *piVar14;
  char cVar15;
  undefined8 uVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar17;
  System_String_o *pSVar18;
  UnityEngine_UI_Text_o *pUVar19;
  UnityEngine_UI_Button_o *pUVar20;
  longlong lVar21;
  longlong lVar22;
  code *pcVar23;
  UnityEngine_GameObject_o *pUVar24;
  UnityEngine_UI_Image_o *pUVar25;
  Il2CppObject *pIVar26;
  System_Action_Sprite__o *pSVar27;
  uint16_t *puVar28;
  int iVar29;
  JiaDianReplacePanel_SelectJiaDianToggleUI_array *pJVar30;
  uint uVar31;
  uint uVar32;
  Il2CppObject *pIVar33;
  uint16_t *puVar34;
  undefined4 local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar31 = 0;
  if (DAT_1826c3eab == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b72c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eab = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1806650d0;
  if (objs->max_length == 0) {
LAB_18066503f:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR________26ea8c0,(MethodInfo *)0x0);
    return;
  }
  if ((int)objs->max_length == 0) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  pIVar26 = objs->m_Items[0];
  pIVar33 = (Il2CppObject *)0x0;
  if ((pIVar26 != (Il2CppObject *)0x0) && (pIVar26->klass == (Il2CppClass *)string_TypeInfo)) {
    pIVar33 = pIVar26;
  }
  uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar15 = System_Number__TryParseInt32(pIVar33,7,uVar16,&(__this->fields).curSelectType,0);
  if (cVar15 == '\0') goto LAB_18066503f;
  pSVar18 = string_TypeInfo->static_fields->Empty;
  iVar29 = (__this->fields).curSelectType;
  if (iVar29 == 1) {
    (__this->fields).defaultIcon = STR_ldtk_dqtb01_26ea980;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1806650d0;
    if ((STR_____26eb1f8 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(STR_____26eb1f8,(((pars->obj).klass)->_1).element_class), lVar17 == 0
       )) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pIVar26 = STR_____26eb1f8;
    if ((int)pars->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
LAB_18066438e:
    pars->m_Items[0] = pIVar26;
    if (__this_00 == (LanguageTools_o *)0x0) goto LAB_1806650d0;
    pSVar18 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  }
  else {
    if (iVar29 == 2) {
      (__this->fields).defaultIcon = STR_ldtk_dqtb03_26ea9f8;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1806650d0;
      if ((STR____26ea880 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR____26ea880,(((pars->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar26 = STR____26ea880;
      if ((int)pars->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      goto LAB_18066438e;
    }
    if (iVar29 == 3) {
      (__this->fields).defaultIcon = STR_ldtk_dqtb02_26eac28;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1806650d0;
      if ((STR_____26eb5b0 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR_____26eb5b0,(((pars->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar26 = STR_____26eb5b0;
      if ((int)pars->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      goto LAB_18066438e;
    }
    if (iVar29 == 4) {
      (__this->fields).defaultIcon = pSVar18;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1806650d0;
      if ((STR____26ea9d8 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR____26ea9d8,(((pars->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar26 = STR____26ea9d8;
      if ((int)pars->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      goto LAB_18066438e;
    }
  }
  pJVar1 = (__this->fields).viewCom;
  if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
     (pUVar19 = JiaDianReplacePanelViewCom__get_UTypeText_Text(pJVar1,(MethodInfo *)0x0),
     pUVar19 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar19->klass->vtable)._75_set_text.methodPtr)
              (pUVar19,pSVar18,(pUVar19->klass->vtable)._75_set_text.method);
    pJVar1 = (__this->fields).viewCom;
    if (pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) {
      pUVar20 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0);
      lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar11 = Method_JiaDianReplacePanel_<ShowPanel>b__9_0__;
      *(undefined8 *)(lVar17 + 0x10) = *Method_JiaDianReplacePanel_<ShowPanel>b__9_0__;
      *(undefined8 **)(lVar17 + 0x28) = puVar11;
      *(JiaDianReplacePanel_o **)(lVar17 + 0x20) = __this;
      uVar16 = STR_UI_Click_27109f0;
      if (DAT_1826c4c9f == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23230 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23234 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c9f = '\x01';
      }
      lVar21 = FUN_18011e230(Extension_<>c__DisplayClass14_0_TypeInfo);
      if (lVar21 != 0) {
        *(UnityEngine_UI_Button_o **)(lVar21 + 0x10) = pUVar20;
        *(undefined8 *)(lVar21 + 0x18) = uVar16;
        *(longlong *)(lVar21 + 0x20) = lVar17;
        if ((pUVar20 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar20->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          if (*(longlong *)(lVar21 + 0x10) != 0) {
            lVar17 = *(longlong *)(*(longlong *)(lVar21 + 0x10) + 0xf8);
            lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar11 = Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__0__;
            *(undefined8 *)(lVar22 + 0x10) =
                 *Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__0__;
            *(undefined8 **)(lVar22 + 0x28) = puVar11;
            *(longlong *)(lVar22 + 0x20) = lVar21;
            if (lVar17 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar17);
              pJVar1 = (__this->fields).viewCom;
              if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
                 (pUVar20 = JiaDianReplacePanelViewCom__get_UUseButton_Button
                                      (pJVar1,(MethodInfo *)0x0),
                 pUVar20 != (UnityEngine_UI_Button_o *)0x0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar23 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cda70 = pcVar23;
                }
                pUVar24 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar20);
                Extension__SetVisable(pUVar24,false,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pHVar5 = (pFVar4->fields).GetHomeSystem, pHVar5 != (HomeSystem_o *)0x0)) &&
                   (pHVar6 = (pHVar5->fields).model, pHVar6 != (HomeModel_o *)0x0)) {
                  pSVar7 = (pHVar6->fields).JiaJuInfoList;
                  lVar17 = FUN_18011e230(System_Predicate<JiaJuInfo>_TypeInfo);
                  puVar11 = Method_JiaDianReplacePanel_<ShowPanel>b__9_1__;
                  *(undefined8 *)(lVar17 + 0x10) = *Method_JiaDianReplacePanel_<ShowPanel>b__9_1__;
                  *(undefined8 **)(lVar17 + 0x28) = puVar11;
                  *(JiaDianReplacePanel_o **)(lVar17 + 0x20) = __this;
                  if (pSVar7 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
                    lVar17 = System_Collections_Generic_List<ulong>__FindAll
                                       (pSVar7,lVar17,
                                        Method_System_Collections_Generic_List<JiaJuInfo>_FindAll__)
                    ;
                    uVar32 = 0;
                    pJVar30 = (__this->fields).selectJiaDianToggleUis;
                    if (pJVar30 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) {
                      while ((int)uVar32 < (int)pJVar30->max_length) {
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                        if ((uint)pJVar30->max_length <= uVar32) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        if ((pJVar30->m_Items[(int)uVar32] ==
                             (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
                           (pUVar8 = (pJVar30->m_Items[(int)uVar32]->fields).to,
                           pUVar8 == (UnityEngine_UI_Toggle_o *)0x0)) goto LAB_1806650d0;
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cdea0 = pcVar23;
                        }
                        (*DAT_1826cdea0)(pUVar8,0);
                        pJVar30 = (__this->fields).selectJiaDianToggleUis;
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                        if ((uint)pJVar30->max_length <= uVar32) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        if ((pJVar30->m_Items[(int)uVar32] ==
                             (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
                           (pUVar25 = (pJVar30->m_Items[(int)uVar32]->fields).Pic,
                           pUVar25 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1806650d0;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cda70 = pcVar23;
                        }
                        lVar21 = (*DAT_1826cda70)(pUVar25);
                        if (lVar21 == 0) goto LAB_1806650d0;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ccce0 = pcVar23;
                        }
                        (*DAT_1826ccce0)(lVar21,0);
                        pJVar30 = (__this->fields).selectJiaDianToggleUis;
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                        if ((uint)pJVar30->max_length <= uVar32) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        if ((pJVar30->m_Items[(int)uVar32] ==
                             (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
                           (pUVar20 = (pJVar30->m_Items[(int)uVar32]->fields).useButton,
                           pUVar20 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1806650d0;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cda70 = pcVar23;
                        }
                        lVar21 = (*DAT_1826cda70)(pUVar20);
                        if (lVar21 == 0) goto LAB_1806650d0;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ccce0 = pcVar23;
                        }
                        (*DAT_1826ccce0)(lVar21,0);
                        pJVar30 = (__this->fields).selectJiaDianToggleUis;
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                        if ((uint)pJVar30->max_length <= uVar32) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        if ((pJVar30->m_Items[(int)uVar32] ==
                             (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
                           (pUVar24 = (pJVar30->m_Items[(int)uVar32]->fields).useFlag,
                           pUVar24 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806650d0;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ccce0 = pcVar23;
                        }
                        (*DAT_1826ccce0)(pUVar24,0);
                        pJVar30 = (__this->fields).selectJiaDianToggleUis;
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                        if ((uint)pJVar30->max_length <= uVar32) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        if ((pJVar30->m_Items[(int)uVar32] ==
                             (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
                           (pUVar24 = (pJVar30->m_Items[(int)uVar32]->fields).xuanzeObj,
                           pUVar24 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806650d0;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ccce0 = pcVar23;
                        }
                        (*DAT_1826ccce0)(pUVar24,0);
                        uVar32 = uVar32 + 1;
                        pJVar30 = (__this->fields).selectJiaDianToggleUis;
                        if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)
                        goto LAB_1806650d0;
                      }
                      if (lVar17 != 0) {
                        if (*(int *)(lVar17 + 0x18) < 1) {
                          pSVar18 = (__this->fields).defaultIcon;
                          pSVar12 = string_TypeInfo->static_fields->Empty;
                          if (pSVar18 == pSVar12) goto LAB_180664fc2;
                          if (((pSVar18 == (System_String_o *)0x0) ||
                              (pSVar12 == (System_String_o *)0x0)) ||
                             (iVar29 = (pSVar18->fields).m_stringLength,
                             iVar29 != (pSVar12->fields).m_stringLength)) goto LAB_180664f5c;
                          puVar28 = &(pSVar18->fields).m_firstChar;
                          puVar34 = &(pSVar12->fields).m_firstChar;
                          goto joined_r0x000180664ef9;
                        }
                        if ((__this->fields).curSelectType == 4) {
                          pJVar1 = (__this->fields).viewCom;
                          if (pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) goto LAB_1806650d0;
                          pUVar25 = JiaDianReplacePanelViewCom__get_UUsePic_Image
                                              (pJVar1,(MethodInfo *)0x0);
                          Extension__SetEnable<Bloom>
                                    ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar25,false,
                                     Method_Extension_SetEnable<Image>__);
                        }
                        bVar13 = false;
                        lVar21 = 0x20;
                        goto LAB_1806648c2;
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
LAB_1806650d0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
joined_r0x000180664ef9:
  if (iVar29 < 0xc) goto LAB_180664f38;
  if (((*(longlong *)puVar28 != *(longlong *)puVar34) ||
      (*(longlong *)(puVar28 + 4) != *(longlong *)(puVar34 + 4))) ||
     (*(longlong *)(puVar28 + 8) != *(longlong *)(puVar34 + 8))) {
    bVar13 = false;
    goto LAB_180664f58;
  }
  puVar28 = puVar28 + 0xc;
  puVar34 = puVar34 + 0xc;
  iVar29 = iVar29 + -0xc;
  goto joined_r0x000180664ef9;
LAB_180664f38:
  if (0 < iVar29) {
    lVar17 = (longlong)puVar34 - (longlong)puVar28;
    do {
      if (*(int *)puVar28 != *(int *)((longlong)puVar28 + lVar17)) break;
      puVar28 = puVar28 + 2;
      iVar29 = iVar29 + -2;
    } while (0 < iVar29);
  }
  bVar13 = iVar29 < 1;
LAB_180664f58:
  if (bVar13) {
LAB_180664fc2:
    pJVar1 = (__this->fields).viewCom;
    if (pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) {
      pUVar25 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0);
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar25,false,
                 Method_Extension_SetEnable<Image>__);
      pJVar1 = (__this->fields).viewCom;
      if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
         (pUVar20 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0),
         pUVar20 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar23 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar23;
        }
        pUVar24 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar20);
        Extension__SetVisable(pUVar24,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
LAB_180664f5c:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      pRVar9 = (pFVar3->fields).m_ResTools;
      pSVar27 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar14 = Method_JiaDianReplacePanel_<ShowPanel>b__9_2__;
      (pSVar27->fields).super.super.method_ptr = *Method_JiaDianReplacePanel_<ShowPanel>b__9_2__;
      (pSVar27->fields).super.super.method = (intptr_t)piVar14;
      (pSVar27->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar9 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(pRVar9,pSVar18,pSVar27,(MethodInfo *)0x0);
        return;
      }
    }
  }
  goto LAB_1806650d0;
LAB_1806648c2:
  if ((*(int *)(lVar17 + 0x18) <= (int)uVar31) || (2 < (int)uVar31)) goto LAB_180664c87;
  pIVar26 = (Il2CppObject *)FUN_18011e230(JiaDianReplacePanel_<>c__DisplayClass9_0_TypeInfo);
  if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1806650d0;
  pIVar26[2].klass = (Il2CppClass *)__this;
  if (*(uint *)(lVar17 + 0x18) <= uVar31) {
LAB_1806652d5:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pIVar26[1].monitor = *(void **)(lVar21 + *(longlong *)(lVar17 + 0x10));
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= uVar31) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if ((pJVar30->m_Items[(int)uVar31] == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
     (pUVar8 = (pJVar30->m_Items[(int)uVar31]->fields).to, pUVar8 == (UnityEngine_UI_Toggle_o *)0x0)
     ) goto LAB_1806650d0;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar23 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cdea0 = pcVar23;
  }
  (*DAT_1826cdea0)(pUVar8,1);
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= uVar31) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if (pJVar30->m_Items[(int)uVar31] == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0)
  goto LAB_1806650d0;
  (pJVar30->m_Items[(int)uVar31]->fields).jiaJuInfo = pIVar26[1].monitor;
  *(uint *)&pIVar26[1].klass = uVar31;
  if (pIVar26[1].monitor == (void *)0x0) goto LAB_1806650d0;
  if (*(char *)((longlong)pIVar26[1].monitor + 0x15) != '\0') {
    bVar13 = true;
    pJVar30 = (__this->fields).selectJiaDianToggleUis;
    if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
    if ((uint)pJVar30->max_length <= uVar31) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((pJVar30->m_Items[(int)uVar31] == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
       (pUVar24 = (pJVar30->m_Items[(int)uVar31]->fields).useFlag,
       pUVar24 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806650d0;
    UnityEngine_GameObject__SetActive(pUVar24,1,0);
  }
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= uVar31) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if ((pJVar30->m_Items[(int)uVar31] == (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
     (pUVar24 = (pJVar30->m_Items[(int)uVar31]->fields).xuanzeObj,
     pUVar24 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806650d0;
  UnityEngine_GameObject__SetActive(pUVar24,1,0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806650d0;
  pRVar9 = (pFVar3->fields).m_ResTools;
  if (*(uint *)(lVar17 + 0x18) <= *(uint *)&pIVar26[1].klass) goto LAB_1806652d5;
  lVar22 = *(longlong *)
            (*(longlong *)(lVar17 + 0x10) + 0x20 + (longlong)(int)*(uint *)&pIVar26[1].klass * 8);
  if (lVar22 == 0) goto LAB_1806650d0;
  local_res10[0] = *(undefined4 *)(lVar22 + 0x10);
  uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
  pSVar18 = (System_String_o *)System_String__Concat(STR_Gear__26ea948,uVar16,0);
  pSVar27 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
  piVar14 = Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__4__;
  (pSVar27->fields).super.super.method_ptr =
       *Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__4__;
  (pSVar27->fields).super.super.method = (intptr_t)piVar14;
  (pSVar27->fields).super.super.m_target = pIVar26;
  if (pRVar9 == (ResTools_o *)0x0) goto LAB_1806650d0;
  ResTools__LoadSprite(pRVar9,pSVar18,pSVar27,(MethodInfo *)0x0);
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= *(uint *)&pIVar26[1].klass) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if (((pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass] ==
        (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
      (pUVar20 = (pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass]->fields).useButton,
      pUVar20 == (UnityEngine_UI_Button_o *)0x0)) ||
     (pUVar2 = (pUVar20->fields).m_OnClick,
     pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_1806650d0;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= *(uint *)&pIVar26[1].klass) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if ((pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass] ==
       (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
     (pUVar20 = (pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass]->fields).useButton,
     pUVar20 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1806650d0;
  pUVar2 = (pUVar20->fields).m_OnClick;
  lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar11 = Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__5__;
  *(undefined8 *)(lVar22 + 0x10) =
       *Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__5__;
  *(undefined8 **)(lVar22 + 0x28) = puVar11;
  *(Il2CppObject **)(lVar22 + 0x20) = pIVar26;
  if (pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_1806650d0;
  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar22,0);
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= *(uint *)&pIVar26[1].klass) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if (((pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass] ==
        (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
      (pUVar8 = (pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass]->fields).to,
      pUVar8 == (UnityEngine_UI_Toggle_o *)0x0)) ||
     (pUVar10 = (pUVar8->fields).onValueChanged,
     pUVar10 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_1806650d0;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 == (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) goto LAB_1806650d0;
  if ((uint)pJVar30->max_length <= *(uint *)&pIVar26[1].klass) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  if ((pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass] ==
       (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) ||
     (pUVar8 = (pJVar30->m_Items[(int)*(uint *)&pIVar26[1].klass]->fields).to,
     pUVar8 == (UnityEngine_UI_Toggle_o *)0x0)) goto LAB_1806650d0;
  pUVar10 = (pUVar8->fields).onValueChanged;
  lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
  puVar11 = Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__6__;
  *(undefined8 *)(lVar22 + 0x10) =
       *Method_JiaDianReplacePanel_<>c__DisplayClass9_0_<ShowPanel>b__6__;
  *(undefined8 **)(lVar22 + 0x28) = puVar11;
  *(Il2CppObject **)(lVar22 + 0x20) = pIVar26;
  if (pUVar10 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) goto LAB_1806650d0;
  puVar11 = (undefined8 *)
            **(undefined8 **)
              (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0
              );
  (*(code *)*puVar11)(lVar22,puVar11);
  UnityEngine_Events_UnityEventBase__AddCall(pUVar10);
  uVar31 = uVar31 + 1;
  lVar21 = lVar21 + 8;
  goto LAB_1806648c2;
LAB_180664c87:
  if (!bVar13) {
    pSVar18 = (__this->fields).defaultIcon;
    pSVar12 = string_TypeInfo->static_fields->Empty;
    if (pSVar18 == pSVar12) {
LAB_180664da2:
      pJVar1 = (__this->fields).viewCom;
      if (pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) goto LAB_1806650d0;
      pUVar25 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0);
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar25,false,
                 Method_Extension_SetEnable<Image>__);
      pJVar1 = (__this->fields).viewCom;
      if ((pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) ||
         (pUVar20 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1806650d0;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      pUVar24 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar20);
      Extension__SetVisable(pUVar24,false,(MethodInfo *)0x0);
    }
    else {
      if (((pSVar18 != (System_String_o *)0x0) && (pSVar12 != (System_String_o *)0x0)) &&
         (iVar29 = (pSVar18->fields).m_stringLength, iVar29 == (pSVar12->fields).m_stringLength)) {
        puVar28 = &(pSVar18->fields).m_firstChar;
        puVar34 = &(pSVar12->fields).m_firstChar;
        for (; 0xb < iVar29; iVar29 = iVar29 + -0xc) {
          if (((*(longlong *)puVar28 != *(longlong *)puVar34) ||
              (*(longlong *)(puVar28 + 4) != *(longlong *)(puVar34 + 4))) ||
             (*(longlong *)(puVar28 + 8) != *(longlong *)(puVar34 + 8))) {
            bVar13 = false;
            goto LAB_180664d38;
          }
          puVar28 = puVar28 + 0xc;
          puVar34 = puVar34 + 0xc;
        }
        if (0 < iVar29) {
          lVar17 = (longlong)puVar34 - (longlong)puVar28;
          do {
            if (*(int *)puVar28 != *(int *)(lVar17 + (longlong)puVar28)) break;
            puVar28 = puVar28 + 2;
            iVar29 = iVar29 + -2;
          } while (0 < iVar29);
        }
        bVar13 = iVar29 < 1;
LAB_180664d38:
        if (bVar13) goto LAB_180664da2;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806650d0;
      pRVar9 = (pFVar3->fields).m_ResTools;
      pSVar27 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar14 = Method_JiaDianReplacePanel_<ShowPanel>b__9_3__;
      (pSVar27->fields).super.super.method_ptr = *Method_JiaDianReplacePanel_<ShowPanel>b__9_3__;
      (pSVar27->fields).super.super.method = (intptr_t)piVar14;
      (pSVar27->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar9 == (ResTools_o *)0x0) goto LAB_1806650d0;
      ResTools__LoadSprite(pRVar9,pSVar18,pSVar27,(MethodInfo *)0x0);
    }
  }
  pJVar30 = (__this->fields).selectJiaDianToggleUis;
  if (pJVar30 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) {
    if ((int)pJVar30->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((pJVar30->m_Items[0] != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) &&
       (pUVar8 = (pJVar30->m_Items[0]->fields).to, pUVar8 != (UnityEngine_UI_Toggle_o *)0x0)) {
      UnityEngine_UI_Toggle__Set(pUVar8,1,1,0);
      pJVar30 = (__this->fields).selectJiaDianToggleUis;
      if (pJVar30 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) {
        if ((int)pJVar30->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if (((pJVar30->m_Items[0] != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) &&
            (pUVar8 = (pJVar30->m_Items[0]->fields).to, pUVar8 != (UnityEngine_UI_Toggle_o *)0x0))
           && (pUVar10 = (pUVar8->fields).onValueChanged,
              pUVar10 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent<bool>__Invoke
                    (pUVar10,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
          return;
        }
      }
    }
  }
  goto LAB_1806650d0;
}


// ==== JiaDianReplacePanel$$.ctor @ 180665320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel___ctor(JiaDianReplacePanel_o *__this,MethodInfo *method)

{
  JiaDianReplacePanel_SelectJiaDianToggleUI_array *pJVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f2d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f2d = '\x01';
  }
  pJVar1 = (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)
           FUN_18010dcc0(JiaDianReplacePanel_SelectJiaDianToggleUI___TypeInfo,3);
  (__this->fields).selectJiaDianToggleUis = pJVar1;
  (__this->fields).defaultIcon = string_TypeInfo->static_fields->Empty;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== JiaDianReplacePanel$$<ShowPanel>b__9_0 @ 1806653d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__<ShowPanel>b__9_0(JiaDianReplacePanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  bool bVar5;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  FrameWork_UIManager_o *__this_02;
  int32_t panelName;
  
  if (DAT_1826c3ea4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea4 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
        (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)))) {
      bVar5 = HomeSystem__CheckHomeElectIsShow(pHVar4,(MethodInfo *)0x0);
      if (bVar5) {
        iVar1 = (__this->fields).curSelectType;
        if (iVar1 == 4) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180665739;
          __this_02 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180665739;
          panelName = 0x79;
        }
        else if (iVar1 == 3) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180665739;
          __this_02 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180665739;
          panelName = 0xa9;
        }
        else {
          if (iVar1 != 2) {
            if (iVar1 != 1) {
              return;
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) {
              HomeSystem__PlayTV(pHVar4,(MethodInfo *)0x0);
              return;
            }
            goto LAB_180665739;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180665739;
          __this_02 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180665739;
          panelName = 0xd1;
        }
        bVar5 = false;
LAB_18066556c:
        FrameWork_UIManager__ShowPanel(__this_02,panelName,bVar5,objs,(MethodInfo *)0x0);
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______________26dad20 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______________26dad20,(((pars->obj).klass)->_1).element_class
                                   ), lVar6 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = STR______________26dad20;
          if ((__this_01 == (LanguageTools_o *)0x0) ||
             (pSVar7 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             objs == (System_Object_array *)0x0)) goto LAB_180665739;
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar7;
          if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180665739;
          bVar5 = true;
          panelName = 0xc;
          goto LAB_18066556c;
        }
      }
    }
  }
LAB_180665739:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaDianReplacePanel$$<ShowPanel>b__9_1 @ 180665770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool JiaDianReplacePanel__<ShowPanel>b__9_1
               (JiaDianReplacePanel_o *__this,JiaJuInfo_o *v,MethodInfo *method)

{
  ItemJiaDianConfig_o *pIVar1;
  
  if (v != (JiaJuInfo_o *)0x0) {
    pIVar1 = JiaJuInfo__get_config(v,(MethodInfo *)0x0);
    if (pIVar1 != (ItemJiaDianConfig_o *)0x0) {
      return (pIVar1->fields).itemType == (__this->fields).curSelectType;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaDianReplacePanel$$<ShowPanel>b__9_2 @ 1806657b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__<ShowPanel>b__9_2
               (JiaDianReplacePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  JiaDianReplacePanelViewCom_o *pJVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ebc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b73c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ebc = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pJVar1 = (__this->fields).viewCom;
  if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
     (pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
    pJVar1 = (__this->fields).viewCom;
    if (pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) {
      pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0);
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar3,true,
                 Method_Extension_SetEnable<Image>__);
      if ((__this->fields).curSelectType - 1U < 4) {
        pJVar1 = (__this->fields).viewCom;
        if ((pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) ||
           (pUVar4 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0),
           pUVar4 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_180665925;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
        Extension__SetVisable(obj,true,(MethodInfo *)0x0);
      }
      (__this->fields).curselect = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0;
      return;
    }
  }
LAB_180665925:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaDianReplacePanel$$<ShowPanel>b__9_7 @ 180665930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__<ShowPanel>b__9_7
               (JiaDianReplacePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  JiaDianReplacePanelViewCom_o *pJVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b74c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f4e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pJVar1 = (__this->fields).viewCom;
  if (pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) {
    pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0);
    Extension__SetEnable<Bloom>
              ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar3,true,
               Method_Extension_SetEnable<Image>__);
    if ((__this->fields).curSelectType - 1U < 4) {
      pJVar1 = (__this->fields).viewCom;
      if ((pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) ||
         (pUVar4 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0),
         pUVar4 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_180665aab;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
      Extension__SetVisable(obj,true,(MethodInfo *)0x0);
    }
    pJVar1 = (__this->fields).viewCom;
    if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
       (pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
      (__this->fields).curselect = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0;
      return;
    }
  }
LAB_180665aab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaDianReplacePanel$$<ShowPanel>b__9_3 @ 180665ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel__<ShowPanel>b__9_3
               (JiaDianReplacePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  JiaDianReplacePanelViewCom_o *pJVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3efa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3efa = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pJVar1 = (__this->fields).viewCom;
  if ((pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) &&
     (pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
    pJVar1 = (__this->fields).viewCom;
    if (pJVar1 != (JiaDianReplacePanelViewCom_o *)0x0) {
      pUVar3 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar1,(MethodInfo *)0x0);
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar3,true,
                 Method_Extension_SetEnable<Image>__);
      if ((__this->fields).curSelectType - 1U < 4) {
        pJVar1 = (__this->fields).viewCom;
        if ((pJVar1 == (JiaDianReplacePanelViewCom_o *)0x0) ||
           (pUVar4 = JiaDianReplacePanelViewCom__get_UUseButton_Button(pJVar1,(MethodInfo *)0x0),
           pUVar4 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_180665c35;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
        Extension__SetVisable(obj,true,(MethodInfo *)0x0);
      }
      (__this->fields).curselect = (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0;
      return;
    }
  }
LAB_180665c35:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JiaDianReplacePanel.<>c$$.cctor @ 180665c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c___cctor(MethodInfo *method)

{
  JiaDianReplacePanel___c_o *pJVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ed2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed2 = '\x01';
  }
  pJVar1 = (JiaDianReplacePanel___c_o *)FUN_18011e230(JiaDianReplacePanel_<>c_TypeInfo);
  JiaDianReplacePanel_<>c_TypeInfo->static_fields->__9 = pJVar1;
  return;
}


// ==== JiaDianReplacePanel.<>c$$<OnWillShowPanel>b__5_0 @ 180665cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c__<OnWillShowPanel>b__5_0
               (JiaDianReplacePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3ea2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea2 = '\x01';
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


// ==== JiaDianReplacePanel.<>c__DisplayClass9_0$$<ShowPanel>b__4 @ 180665d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c__DisplayClass9_0__<ShowPanel>b__4
               (JiaDianReplacePanel___c__DisplayClass9_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  uint uVar1;
  JiaDianReplacePanel_o *pJVar2;
  JiaDianReplacePanel_SelectJiaDianToggleUI_array *pJVar3;
  JiaJuInfo_o *pJVar4;
  JiaDianReplacePanelViewCom_o *pJVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ee3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ee3 = '\x01';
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
  if ((pJVar2 != (JiaDianReplacePanel_o *)0x0) &&
     (pJVar3 = (pJVar2->fields).selectJiaDianToggleUis,
     pJVar3 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)) {
    uVar1 = (__this->fields).indextemp;
    if ((uint)pJVar3->max_length <= uVar1) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((pJVar3->m_Items[(int)uVar1] != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) &&
       (pUVar9 = (pJVar3->m_Items[(int)uVar1]->fields).Pic, pUVar9 != (UnityEngine_UI_Image_o *)0x0)
       ) {
      UnityEngine_UI_Image__set_sprite(pUVar9,s,0);
      pJVar2 = (__this->fields).__4__this;
      if ((pJVar2 != (JiaDianReplacePanel_o *)0x0) &&
         (pJVar3 = (pJVar2->fields).selectJiaDianToggleUis,
         pJVar3 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)) {
        uVar1 = (__this->fields).indextemp;
        if ((uint)pJVar3->max_length <= uVar1) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pJVar3->m_Items[(int)uVar1] != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) &&
           (pUVar9 = (pJVar3->m_Items[(int)uVar1]->fields).Pic,
           pUVar9 != (UnityEngine_UI_Image_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pUVar9);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8);
            pJVar4 = (__this->fields).jiajuinfo;
            if (pJVar4 != (JiaJuInfo_o *)0x0) {
              if ((pJVar4->fields).isShow == false) {
                return;
              }
              pJVar2 = (__this->fields).__4__this;
              if (((pJVar2 != (JiaDianReplacePanel_o *)0x0) &&
                  (pJVar5 = (pJVar2->fields).viewCom, pJVar5 != (JiaDianReplacePanelViewCom_o *)0x0)
                  ) && (pUVar9 = JiaDianReplacePanelViewCom__get_UUsePic_Image
                                           (pJVar5,(MethodInfo *)0x0),
                       pUVar9 != (UnityEngine_UI_Image_o *)0x0)) {
                UnityEngine_UI_Image__set_sprite(pUVar9,s,0);
                pJVar2 = (__this->fields).__4__this;
                if ((pJVar2 != (JiaDianReplacePanel_o *)0x0) &&
                   (pJVar3 = (pJVar2->fields).selectJiaDianToggleUis,
                   pJVar3 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0)) {
                  uVar1 = (__this->fields).indextemp;
                  if ((uint)pJVar3->max_length <= uVar1) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  (pJVar2->fields).curselect = pJVar3->m_Items[(int)uVar1];
                  pJVar2 = (__this->fields).__4__this;
                  if ((pJVar2 != (JiaDianReplacePanel_o *)0x0) &&
                     (pJVar5 = (pJVar2->fields).viewCom,
                     pJVar5 != (JiaDianReplacePanelViewCom_o *)0x0)) {
                    pUVar9 = JiaDianReplacePanelViewCom__get_UUsePic_Image(pJVar5,(MethodInfo *)0x0)
                    ;
                    Extension__SetEnable<Bloom>
                              ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar9,true,
                               Method_Extension_SetEnable<Image>__);
                    pJVar2 = (__this->fields).__4__this;
                    if (pJVar2 != (JiaDianReplacePanel_o *)0x0) {
                      if (3 < (pJVar2->fields).curSelectType - 1U) {
                        return;
                      }
                      pJVar5 = (pJVar2->fields).viewCom;
                      if ((pJVar5 != (JiaDianReplacePanelViewCom_o *)0x0) &&
                         (pUVar10 = JiaDianReplacePanelViewCom__get_UUseButton_Button
                                              (pJVar5,(MethodInfo *)0x0),
                         pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar7 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cda70 = pcVar7;
                        }
                        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar10);
                        Extension__SetVisable(obj,true,(MethodInfo *)0x0);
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


// ==== JiaDianReplacePanel.<>c__DisplayClass9_0$$<ShowPanel>b__5 @ 1806660c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c__DisplayClass9_0__<ShowPanel>b__5
               (JiaDianReplacePanel___c__DisplayClass9_0_o *__this,MethodInfo *method)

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
  JiaDianReplacePanel___c__DisplayClass9_0_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c3edc == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f6c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3edc = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18066617f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18066617f:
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
  FUN_180c22780(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<JiaDianReplacePanel_<>c__DisplayClass9_0_<<ShowPanel>b__5>d>__
               );
  return;
}


// ==== JiaDianReplacePanel.<>c__DisplayClass9_0$$<ShowPanel>b__6 @ 1806661e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JiaDianReplacePanel_<>c__DisplayClass9_0__<ShowPanel>b__6
               (JiaDianReplacePanel___c__DisplayClass9_0_o *__this,bool b,MethodInfo *method)

{
  uint uVar1;
  JiaDianReplacePanel_o *pJVar2;
  JiaDianReplacePanel_SelectJiaDianToggleUI_array *pJVar3;
  JiaDianReplacePanel_SelectJiaDianToggleUI_o *pJVar4;
  UnityEngine_UI_Button_o *pUVar5;
  JiaJuInfo_o *pJVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar10;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  
  if (DAT_1826c3ece == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ece = '\x01';
  }
  pJVar2 = (__this->fields).__4__this;
  if (pJVar2 != (JiaDianReplacePanel_o *)0x0) {
    pJVar3 = (pJVar2->fields).selectJiaDianToggleUis;
    uVar1 = (__this->fields).indextemp;
    if (pJVar3 != (JiaDianReplacePanel_SelectJiaDianToggleUI_array *)0x0) {
      if ((uint)pJVar3->max_length <= uVar1) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pJVar4 = pJVar3->m_Items[(int)uVar1];
      if (pJVar4 != (JiaDianReplacePanel_SelectJiaDianToggleUI_o *)0x0) {
        if (b) {
          pUVar5 = (pJVar4->fields).useButton;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pUVar5);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,1);
              pJVar6 = (pJVar4->fields).jiaJuInfo;
              if (pJVar6 != (JiaJuInfo_o *)0x0) {
                pUVar5 = (pJVar4->fields).useButton;
                if ((pJVar6->fields).isShow == false) {
                  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180666681;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cdc30)(pUVar5);
                  if (lVar8 == 0) goto LAB_180666681;
                  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788);
                  if (DAT_1826c4cea == '\0') {
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if (lVar8 == 0) goto LAB_180666681;
                  plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_180666681;
                  if ((STR____27329e0 != (Il2CppObject *)0x0) &&
                     (lVar8 = FUN_18011e180(STR____27329e0,(((pars->obj).klass)->_1).element_class),
                     lVar8 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pIVar12 = STR____27329e0;
                  if ((int)pars->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                else {
                  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180666681;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cdc30)(pUVar5);
                  if (lVar8 == 0) goto LAB_180666681;
                  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788);
                  if (DAT_1826c4cea == '\0') {
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if (lVar8 == 0) goto LAB_180666681;
                  plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_180666681;
                  if ((STR____26eaac8 != (Il2CppObject *)0x0) &&
                     (lVar8 = FUN_18011e180(STR____26eaac8,(((pars->obj).klass)->_1).element_class),
                     lVar8 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pIVar12 = STR____26eaac8;
                  if ((int)pars->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                pars->m_Items[0] = pIVar12;
                if ((__this_00 != (LanguageTools_o *)0x0) &&
                   (pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   plVar9 != (longlong *)0x0)) {
                  (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar10,*(undefined8 *)(*plVar9 + 0x5e8));
                  return;
                }
              }
            }
          }
        }
        else {
          pUVar5 = (pJVar4->fields).useButton;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pUVar5);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180666681:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


