// ==== LoanPanel$$ShowPanel @ 1808f6f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__ShowPanel(LoanPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar5;
  UnityEngine_UI_Text_o *pUVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  undefined8 *puVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  NightLabelConfig_o *houseCfg;
  ItemCarConfig_o *carCfg;
  undefined8 uVar16;
  Il2CppObject *pIVar17;
  undefined4 local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4dbc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dbc = '\x01';
  }
  local_res10[0] = 0;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1808f749f;
  iVar2 = (int)objs->max_length;
  if (iVar2 < 1) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar17 = STR___________26fc480;
    goto LAB_1808f7194;
  }
  if (iVar2 == 0) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  pIVar17 = objs->m_Items[0];
  if (pIVar17 == (Il2CppObject *)0x0) goto LAB_1808f749f;
  lVar13 = (*pIVar17->klass->vtable[3].methodPtr)(pIVar17,pIVar17->klass->vtable[3].method);
  lVar14 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar14 == 0) goto LAB_1808f749f;
  if (*(int *)(lVar14 + 0x18) == 0) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  *(undefined2 *)(lVar14 + 0x20) = 0x23;
  if ((lVar13 == 0) ||
     (lVar13 = System_String__SplitInternal(lVar13,lVar14,0x7fffffff,0,0), lVar13 == 0))
  goto LAB_1808f749f;
  if (*(int *)(lVar13 + 0x18) != 2) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR_________Length____2_26fc438,(MethodInfo *)0x0);
  }
  if (*(int *)(lVar13 + 0x18) == 0) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  uVar16 = *(undefined8 *)(lVar13 + 0x20);
  uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar12 = System_Number__TryParseInt32(uVar16,7,uVar15,&(__this->fields)._type,0);
  if (cVar12 == '\0') {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar17 = STR______________26fc8c0;
    goto LAB_1808f7194;
  }
  iVar2 = (__this->fields)._type;
  if (iVar2 == 1) {
    if (*(uint *)(lVar13 + 0x18) < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    uVar16 = *(undefined8 *)(lVar13 + 0x28);
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar12 = System_Number__TryParseInt32(uVar16,7,uVar15,&(__this->fields)._carId,0);
    if (cVar12 == '\0') {
LAB_1808f716d:
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar17 = STR__________270b1d8;
LAB_1808f7194:
      Log__Error(pIVar17,(MethodInfo *)0x0);
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1808f749f;
    carCfg = FrameWork_DataManager__GetCarConfig(pFVar4,(__this->fields)._carId,(MethodInfo *)0x0);
    LoanPanel__Show(__this,carCfg,(MethodInfo *)0x0);
  }
  else if (iVar2 == 2) {
    if (*(uint *)(lVar13 + 0x18) < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    uVar16 = *(undefined8 *)(lVar13 + 0x28);
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar12 = System_Number__TryParseInt32(uVar16,7,uVar15,local_res10,0);
    if (cVar12 == '\0') goto LAB_1808f716d;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar5 = (pFVar4->fields).nightLabelConfigDic,
       pSVar5 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
    goto LAB_1808f749f;
    houseCfg = (NightLabelConfig_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar5,local_res10[0]);
    LoanPanel__Show(__this,houseCfg,(MethodInfo *)0x0);
  }
  pUVar6 = (__this->fields).totalMoney;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0)) {
    fVar1 = (pPVar8->fields)._money;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar16 = System_Number__FormatSingle(fVar1,0,uVar16,0);
    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                (pUVar6,uVar16,(pUVar6->klass->vtable)._75_set_text.method);
      if (DAT_1826c4dcb == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309a0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309a4 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4dcb = '\x01';
      }
      lVar13 = FUN_18011e230(LoanPanel_<>c__DisplayClass17_0_TypeInfo);
      if (lVar13 != 0) {
        *(LoanPanel_o **)(lVar13 + 0x10) = __this;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
        {
          *(CarSystem_o **)(lVar13 + 0x18) = (pFVar7->fields).GetCarSystem;
          pUVar9 = (__this->fields).cancleBtn;
          if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar10 = (pUVar9->fields).m_OnClick;
            lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar11 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__0__;
            *(undefined8 *)(lVar14 + 0x10) = *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__0__
            ;
            *(undefined8 **)(lVar14 + 0x28) = puVar11;
            *(longlong *)(lVar14 + 0x20) = lVar13;
            if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar14,0);
              pUVar9 = (__this->fields).okBtn;
              if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar10 = (pUVar9->fields).m_OnClick;
                lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar11 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__1__;
                *(undefined8 *)(lVar14 + 0x10) =
                     *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__1__;
                *(undefined8 **)(lVar14 + 0x28) = puVar11;
                *(longlong *)(lVar14 + 0x20) = lVar13;
                if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar14,0);
                  pUVar9 = (__this->fields).exitBtn;
                  if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar10 = (pUVar9->fields).m_OnClick;
                    lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar11 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__2__;
                    *(undefined8 *)(lVar14 + 0x10) =
                         *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__2__;
                    *(undefined8 **)(lVar14 + 0x28) = puVar11;
                    *(longlong *)(lVar14 + 0x20) = lVar13;
                    if (pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar14,0);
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
LAB_1808f749f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoanPanel$$HidePanel @ 1808f74f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__HidePanel(LoanPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d82 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30998 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d82 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xc0,(MethodInfo *)0x0);
  return;
}


// ==== LoanPanel$$InitBtn @ 1808f75a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__InitBtn(LoanPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dcb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dcb = '\x01';
  }
  lVar6 = FUN_18011e230(LoanPanel_<>c__DisplayClass17_0_TypeInfo);
  if (lVar6 != 0) {
    *(LoanPanel_o **)(lVar6 + 0x10) = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      *(CarSystem_o **)(lVar6 + 0x18) = (pFVar2->fields).GetCarSystem;
      pUVar3 = (__this->fields).cancleBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__0__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar5;
        *(longlong *)(lVar7 + 0x20) = lVar6;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
          pUVar3 = (__this->fields).okBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__1__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__1__;
            *(undefined8 **)(lVar7 + 0x28) = puVar5;
            *(longlong *)(lVar7 + 0x20) = lVar6;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
              pUVar3 = (__this->fields).exitBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__2__;
                *(undefined8 *)(lVar7 + 0x10) =
                     *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__2__;
                *(undefined8 **)(lVar7 + 0x28) = puVar5;
                *(longlong *)(lVar7 + 0x20) = lVar6;
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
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


// ==== LoanPanel$$hide @ 1808f7750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__hide(LoanPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d7e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d7e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xc0,(MethodInfo *)0x0);
  return;
}


// ==== LoanPanel$$Show @ 1808f77f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__Show(LoanPanel_o *__this,ItemCarConfig_o *carCfg,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar5;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d65 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d65 = '\x01';
  }
  (__this->fields)._carCfg = carCfg;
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
  if (lVar3 != 0) {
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
    if (carCfg == (ItemCarConfig_o *)0x0) {
      return;
    }
    pUVar1 = (__this->fields).firstPay;
    local_res8[0] = (carCfg->fields).firstPay;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar4 = System_String__Concat(STR___27360b0,uVar4,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).loanMoney;
      local_res8[0] = (carCfg->fields).loanAmount;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar4 = System_String__Concat(STR___27360b0,uVar4,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).loanPerPay;
        local_res8[0] = (carCfg->fields).dailyPay;
        uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar4 = System_String__Concat(STR___27360b0,uVar4,0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar4);
          pUVar1 = (__this->fields).loanYear;
          local_res8[0] = (carCfg->fields).years;
          uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR___26fc5b0 != (Il2CppObject *)0x0) &&
               (lVar3 = FUN_18011e180(STR___26fc5b0,(((pars->obj).klass)->_1).element_class),
               lVar3 == 0)) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            if ((int)pars->max_length == 0) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            pars->m_Items[0] = STR___26fc5b0;
            if (__this_00 != (LanguageTools_o *)0x0) {
              pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
              uVar4 = System_String__Concat(uVar4,pSVar5,0);
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== LoanPanel$$Show @ 1808f7b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel__Show(LoanPanel_o *__this,NightLabelConfig_o *houseCfg,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar3;
  NightLabelConfig_o *pNVar4;
  UnityEngine_UI_Text_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  HouseConfig_o *pHVar8;
  undefined8 uVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar10;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x309b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d40 = '\x01';
  }
  (__this->fields)._nightHouseCfg = houseCfg;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(__this);
  if (lVar7 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(lVar7,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).HouseConfigDic;
      pNVar4 = (__this->fields)._nightHouseCfg;
      if ((pNVar4 != (NightLabelConfig_o *)0x0) &&
         (pSVar3 != (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0)) {
        pHVar8 = (HouseConfig_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar3,(pNVar4->fields).sleepLableId,
                            Method_System_Collections_Generic_Dictionary<int,_HouseConfig>_get_Item__
                           );
        (__this->fields)._houseCfg = pHVar8;
        if (houseCfg == (NightLabelConfig_o *)0x0) {
          return;
        }
        pUVar5 = (__this->fields).firstPay;
        if (pHVar8 != (HouseConfig_o *)0x0) {
          local_res8[0] = (pHVar8->fields).firstPay;
          uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar9 = System_String__Concat(STR___27360b0,uVar9,0);
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
            pUVar5 = (__this->fields).loanMoney;
            local_res8[0] = (pHVar8->fields).loanAmount;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
            uVar9 = System_String__Concat(STR___27360b0,uVar9,0);
            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                        (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
              pUVar5 = (__this->fields).loanPerPay;
              local_res8[0] = (pHVar8->fields).dailyPay;
              uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
              uVar9 = System_String__Concat(STR___27360b0,uVar9,0);
              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar9);
                pUVar5 = (__this->fields).loanYear;
                local_res8[0] = (pHVar8->fields).years;
                uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR___26fc5b0 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR___26fc5b0,(((pars->obj).klass)->_1).element_class),
                     lVar7 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pars->m_Items[0] = STR___26fc5b0;
                  if (__this_00 != (LanguageTools_o *)0x0) {
                    pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                    uVar9 = System_String__Concat(uVar9,pSVar10,0);
                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoanPanel$$.ctor @ 1808f7e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel___ctor(LoanPanel_o *__this,MethodInfo *method)

{
  (__this->fields)._type = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== LoanPanel.<>c__DisplayClass17_0$$<InitBtn>b__0 @ 1808f7ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel_<>c__DisplayClass17_0__<InitBtn>b__0
               (LoanPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4d46 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d46 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_1808f80e9;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f80e9;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_1808f80e9;
  if ((STR________26fc508 != (Il2CppObject *)0x0) &&
     (lVar3 = FUN_18011e180(STR________26fc508,(((pars->obj).klass)->_1).element_class), lVar3 == 0)
     ) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if ((int)pars->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  pars->m_Items[0] = STR________26fc508;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar4 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_1808f80e9;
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
  pUVar5 = (__this->fields).__9__3;
  if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__3__;
    (pUVar5->fields).super.super.method_ptr =
         *Method_LoanPanel_<>c__DisplayClass17_0_<InitBtn>b__3__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__3 = pUVar5;
    if (pUVar5 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1808f807e;
  }
  else {
LAB_1808f807e:
    lVar3 = FUN_18011e180(pUVar5,(((objs->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar5;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1808f80e9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoanPanel.<>c__DisplayClass17_0$$<InitBtn>b__3 @ 1808f8140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel_<>c__DisplayClass17_0__<InitBtn>b__3
               (LoanPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  LoanPanel_o *pLVar1;
  ItemCarConfig_o *pIVar2;
  HouseConfig_o *pHVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TaskManager_o *__this_00;
  System_String_o *taskid;
  
  if (DAT_1826c4dbb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ddc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dbb = '\x01';
  }
  pLVar1 = (__this->fields).__4__this;
  if (pLVar1 == (LoanPanel_o *)0x0) goto LAB_1808f8232;
  pIVar2 = (pLVar1->fields)._carCfg;
  if (pIVar2 == (ItemCarConfig_o *)0x0) {
    pHVar3 = (pLVar1->fields)._houseCfg;
    if (pHVar3 != (HouseConfig_o *)0x0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar4->fields).m_TaskManager, __this_00 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_1808f8232;
      taskid = (pHVar3->fields).questid2;
      goto LAB_1808f8215;
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar4->fields).m_TaskManager, __this_00 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_1808f8232;
    taskid = (pIVar2->fields).questid2;
LAB_1808f8215:
    FrameWork_TaskManager__RemoveHoldTaskList(__this_00,taskid,(MethodInfo *)0x0);
  }
  pLVar1 = (__this->fields).__4__this;
  if (pLVar1 != (LoanPanel_o *)0x0) {
    LoanPanel__hide(pLVar1,(MethodInfo *)0x0);
    return;
  }
LAB_1808f8232:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoanPanel.<>c__DisplayClass17_0$$<InitBtn>b__1 @ 1808f8240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel_<>c__DisplayClass17_0__<InitBtn>b__1
               (LoanPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  LoanPanel_o *pLVar4;
  ItemCarConfig_o *pIVar5;
  NightLabelConfig_o *pNVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  HouseConfig_o *pHVar9;
  NightEventSystem_o *__this_01;
  FrameWork_MessageManager_o *pFVar10;
  HomeSystem_o *pHVar11;
  HomeModel_o *pHVar12;
  FrameWork_DataManager_o *pFVar13;
  System_Collections_Generic_Dictionary_int__HouseConfig__o *pSVar14;
  FrameWork_TaskManager_o *pFVar15;
  CarSystem_o *__this_02;
  MyCarsModel_o *pMVar16;
  System_Collections_Generic_List_CarInfo__o *pSVar17;
  TrafficSystem_o *pTVar18;
  undefined4 uVar19;
  System_Object_array *pSVar20;
  Il2CppObject *pIVar21;
  longlong lVar22;
  undefined8 uVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  int32_t iVar27;
  FrameWork_UIManager_o *__this_03;
  bool isTip;
  float fVar28;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4d4b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4b = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pLVar4 = (__this->fields).__4__this;
    if (pLVar4 == (LoanPanel_o *)0x0) goto LAB_1808f8d35;
    pIVar5 = (pLVar4->fields)._carCfg;
    if (pIVar5 == (ItemCarConfig_o *)0x0) {
      pNVar6 = (pLVar4->fields)._nightHouseCfg;
      if (pNVar6 == (NightLabelConfig_o *)0x0) {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) ||
         (pHVar9 = (pLVar4->fields)._houseCfg, pHVar9 == (HouseConfig_o *)0x0)) goto LAB_1808f8d35;
      fVar28 = (float)(pHVar9->fields).firstPay;
      pfVar1 = &(pPVar8->fields)._money;
      if (fVar28 < *pfVar1 || fVar28 == *pfVar1) {
        __this_01 = (pFVar7->fields).nightSystem;
        if (__this_01 != (NightEventSystem_o *)0x0) {
          NightEventSystem__AddNightLabel
                    (__this_01,(pNVar6->fields).sleepLableId,0,-1,false,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar10 = (pFVar3->fields).m_MessageManager;
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res18[0] = 0;
            pIVar21 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
            if (pSVar20 != (System_Object_array *)0x0) {
              if ((pIVar21 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((int)pSVar20->max_length == 0) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar20->m_Items[0] = pIVar21;
              pLVar4 = (__this->fields).__4__this;
              if ((pLVar4 != (LoanPanel_o *)0x0) &&
                 (pHVar9 = (pLVar4->fields)._houseCfg, pHVar9 != (HouseConfig_o *)0x0)) {
                iVar2 = (pHVar9->fields).firstPay;
                uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar21 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar23);
                if ((pIVar21 != (Il2CppObject *)0x0) &&
                   (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class),
                   lVar22 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((uint)pSVar20->max_length < 2) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar20->m_Items[1] = pIVar21;
                if (pFVar10 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar10,0xbb9,pSVar20,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar7 = (pFVar3->fields).m_PlayerManager,
                      pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pHVar11 = (pFVar7->fields).GetHomeSystem, pHVar11 != (HomeSystem_o *)0x0)) {
                    pHVar12 = (pHVar11->fields).model;
                    pFVar13 = (pFVar3->fields).m_DataManager;
                    if (pFVar13 != (FrameWork_DataManager_o *)0x0) {
                      pSVar14 = (pFVar13->fields).HouseConfigDic;
                      pLVar4 = (__this->fields).__4__this;
                      if (((pLVar4 != (LoanPanel_o *)0x0) &&
                          (pNVar6 = (pLVar4->fields)._nightHouseCfg,
                          pNVar6 != (NightLabelConfig_o *)0x0)) &&
                         ((pSVar14 !=
                           (System_Collections_Generic_Dictionary_int__HouseConfig__o *)0x0 &&
                          (lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                              (pSVar14,(pNVar6->fields).sleepLableId),
                          pHVar12 != (HomeModel_o *)0x0)))) {
                        (pHVar12->fields).loan = true;
                        (pHVar12->fields).loanPayedDay = 0;
                        if (lVar22 != 0) {
                          (pHVar12->fields).loanPerDay = *(int32_t *)(lVar22 + 0x40);
                          (pHVar12->fields).loanTotalDay = *(int *)(lVar22 + 0x48) * 0x16d;
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                            pFVar15 = (pFVar3->fields).m_TaskManager;
                            pLVar4 = (__this->fields).__4__this;
                            if (((pLVar4 != (LoanPanel_o *)0x0) &&
                                (pHVar9 = (pLVar4->fields)._houseCfg, pHVar9 != (HouseConfig_o *)0x0
                                )) && (pFVar15 != (FrameWork_TaskManager_o *)0x0)) {
                              FrameWork_TaskManager__RemoveHoldTaskList
                                        (pFVar15,(pHVar9->fields).questid2,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                pFVar15 = (pFVar3->fields).m_TaskManager;
                                pLVar4 = (__this->fields).__4__this;
                                if (((pLVar4 != (LoanPanel_o *)0x0) &&
                                    (pHVar9 = (pLVar4->fields)._houseCfg,
                                    pHVar9 != (HouseConfig_o *)0x0)) &&
                                   (pFVar15 != (FrameWork_TaskManager_o *)0x0)) {
                                  FrameWork_TaskManager__AddCompleteTaskToList
                                            (pFVar15,(pHVar9->fields).questid2,1,false,
                                             (MethodInfo *)0x0);
                                  pLVar4 = (__this->fields).__4__this;
                                  if (pLVar4 != (LoanPanel_o *)0x0) {
                                    LoanPanel__hide(pLVar4,(MethodInfo *)0x0);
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
        goto LAB_1808f8d35;
      }
      __this_03 = (pFVar3->fields).m_UIManager;
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar25 == (System_Object_array *)0x0) goto LAB_1808f8d35;
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR________2706ae8,(((pSVar25->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar25->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar25->m_Items[0] = STR________2706ae8;
      if ((pLVar24 == (LanguageTools_o *)0x0) ||
         (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
         pSVar20 == (System_Object_array *)0x0)) goto LAB_1808f8d35;
      if ((pSVar26 != (System_String_o *)0x0) &&
         (lVar22 = FUN_18011e180(pSVar26,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
    }
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0))
      goto LAB_1808f8d35;
      fVar28 = (float)(pIVar5->fields).firstPay;
      pfVar1 = &(pPVar8->fields)._money;
      if (*pfVar1 <= fVar28 && fVar28 != *pfVar1) {
        __this_03 = (pFVar3->fields).m_UIManager;
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar25 == (System_Object_array *)0x0) goto LAB_1808f8d35;
        if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR________2706ae8,(((pSVar25->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar25->m_Items[0] = STR________2706ae8;
        if ((pLVar24 == (LanguageTools_o *)0x0) ||
           (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
           pSVar20 == (System_Object_array *)0x0)) goto LAB_1808f8d35;
        if ((pSVar26 != (System_String_o *)0x0) &&
           (lVar22 = FUN_18011e180(pSVar26,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
      }
      else {
        __this_02 = (__this->fields).carSystem;
        if (((__this_02 == (CarSystem_o *)0x0) ||
            (pMVar16 = (__this_02->fields).model, pMVar16 == (MyCarsModel_o *)0x0)) ||
           (pSVar17 = (pMVar16->fields).myholdCarList,
           pSVar17 == (System_Collections_Generic_List_CarInfo__o *)0x0)) goto LAB_1808f8d35;
        if ((pSVar17->fields)._size < 3) {
          CarSystem__ToBuyCar(__this_02,(pIVar5->fields).itemID,true,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f8d35;
          pFVar10 = (pFVar3->fields).m_MessageManager;
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar21 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar20 == (System_Object_array *)0x0) goto LAB_1808f8d35;
          if ((pIVar21 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar20->m_Items[0] = pIVar21;
          pLVar4 = (__this->fields).__4__this;
          if ((pLVar4 == (LoanPanel_o *)0x0) ||
             (pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0))
          goto LAB_1808f8d35;
          iVar2 = (pIVar5->fields).firstPay;
          uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar21 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar23);
          if ((pIVar21 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((uint)pSVar20->max_length < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar20->m_Items[1] = pIVar21;
          if (pFVar10 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808f8d35;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar10,0xbb9,pSVar20,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_1808f8d35;
          pTVar18 = (pFVar7->fields).GetTrafficSystem;
          pLVar4 = (__this->fields).__4__this;
          if ((pLVar4 == (LoanPanel_o *)0x0) ||
             ((pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0 ||
              (pTVar18 == (TrafficSystem_o *)0x0)))) goto LAB_1808f8d35;
          (pTVar18->fields).selectTraffic = (pIVar5->fields).type;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_1808f8d35;
          pTVar18 = (pFVar7->fields).GetTrafficSystem;
          pLVar4 = (__this->fields).__4__this;
          if (((pLVar4 == (LoanPanel_o *)0x0) ||
              (pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0)) ||
             (pTVar18 == (TrafficSystem_o *)0x0)) goto LAB_1808f8d35;
          (pTVar18->fields).selectcarid = (pIVar5->fields).itemID;
          fVar28 = DAT_182366a8c;
          uVar19 = DAT_182366440;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar3->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0
              )) || (pTVar18 = (pFVar7->fields).GetTrafficSystem, pTVar18 == (TrafficSystem_o *)0x0)
             ) goto LAB_1808f8d35;
          (pTVar18->fields).mainCityPos.fields.x = (float)DAT_182366740;
          (pTVar18->fields).mainCityPos.fields.y = (float)uVar19;
          (pTVar18->fields).mainCityPos.fields.z = fVar28;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f8d35;
          pFVar15 = (pFVar3->fields).m_TaskManager;
          pLVar4 = (__this->fields).__4__this;
          if (((pLVar4 == (LoanPanel_o *)0x0) ||
              (pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0)) ||
             (pFVar15 == (FrameWork_TaskManager_o *)0x0)) goto LAB_1808f8d35;
          FrameWork_TaskManager__RemoveHoldTaskList
                    (pFVar15,(pIVar5->fields).questid2,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f8d35;
          pFVar15 = (pFVar3->fields).m_TaskManager;
          pLVar4 = (__this->fields).__4__this;
          if (((pLVar4 == (LoanPanel_o *)0x0) ||
              (pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0)) ||
             (pFVar15 == (FrameWork_TaskManager_o *)0x0)) goto LAB_1808f8d35;
          FrameWork_TaskManager__AddCompleteTaskToList
                    (pFVar15,(pIVar5->fields).questid2,1,false,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f8d35;
          __this_03 = (pFVar3->fields).m_UIManager;
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pLVar4 = (__this->fields).__4__this;
          if ((pLVar4 == (LoanPanel_o *)0x0) ||
             (pIVar5 = (pLVar4->fields)._carCfg, pIVar5 == (ItemCarConfig_o *)0x0))
          goto LAB_1808f8d35;
          iVar27 = (pIVar5->fields).itemID;
          uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar21 = (Il2CppObject *)System_Number__FormatInt32(iVar27,0,uVar23,0);
          if (pSVar20 == (System_Object_array *)0x0) goto LAB_1808f8d35;
          if ((pIVar21 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar20->m_Items[0] = pIVar21;
          if (__this_03 == (FrameWork_UIManager_o *)0x0) goto LAB_1808f8d35;
          isTip = false;
          iVar27 = 0xc6;
          goto LAB_1808f8b0f;
        }
        __this_03 = (pFVar3->fields).m_UIManager;
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar25 == (System_Object_array *)0x0) goto LAB_1808f8d35;
        if ((STR___________270b4c0 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR___________270b4c0,(((pSVar25->obj).klass)->_1).element_class)
           , lVar22 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar25->m_Items[0] = STR___________270b4c0;
        if ((pLVar24 == (LanguageTools_o *)0x0) ||
           (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
           pSVar20 == (System_Object_array *)0x0)) goto LAB_1808f8d35;
        if ((pSVar26 != (System_String_o *)0x0) &&
           (lVar22 = FUN_18011e180(pSVar26,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
      }
    }
    pSVar20->m_Items[0] = (Il2CppObject *)pSVar26;
    if (__this_03 != (FrameWork_UIManager_o *)0x0) {
      isTip = true;
      iVar27 = 0xc;
LAB_1808f8b0f:
      FrameWork_UIManager__ShowPanel(__this_03,iVar27,isTip,pSVar20,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1808f8d35:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoanPanel.<>c__DisplayClass17_0$$<InitBtn>b__2 @ 1808f8e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoanPanel_<>c__DisplayClass17_0__<InitBtn>b__2
               (LoanPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  LoanPanel_o *__this_01;
  
  if (DAT_1826c4d93 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d93 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (LoanPanel_o *)0x0) {
      LoanPanel__hide(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


