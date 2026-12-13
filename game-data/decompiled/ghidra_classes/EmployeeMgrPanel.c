// ==== EmployeeMgrPanel$$Init @ 180abe4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__Init(EmployeeMgrPanel_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  EmployeeMgrPanelViewCom_o *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5967 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5967 = '\x01';
  }
  pEVar1 = (EmployeeMgrPanelViewCom_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<EmployeeMgrPanelViewCom>__);
  (__this->fields).viewCom = pEVar1;
  (__this->fields).onlineShopPanel = _panel;
  return;
}


// ==== EmployeeMgrPanel$$SetToggleUIState @ 180abe560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__SetToggleUIState
               (EmployeeMgrPanel_o *__this,UnityEngine_Transform_o *t,bool b,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c5932 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5932 = '\x01';
  }
  if (t != (UnityEngine_Transform_o *)0x0) {
    lVar1 = UnityEngine_Transform__Find(t,STR_Text_2712788,0);
    if (b) {
      if (DAT_1826c4cea == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar1 != 0) {
        plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar1,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar2 != (longlong *)0x0) {
          uVar3 = _DAT_182367570;
          uVar4 = _UNK_182367574;
          uVar5 = _UNK_182367578;
          uVar6 = _UNK_18236757c;
          goto LAB_180abe6f1;
        }
      }
    }
    else {
      if (DAT_1826c4cea == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar1 != 0) {
        plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar1,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar2 != (longlong *)0x0) {
          uVar3 = _DAT_182367410;
          uVar4 = _UNK_182367414;
          uVar5 = _UNK_182367418;
          uVar6 = _UNK_18236741c;
LAB_180abe6f1:
          local_28 = CONCAT44(uVar4,uVar3);
          uStack_20 = CONCAT44(uVar6,uVar5);
          (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanel$$RefreshExprecese @ 180abe730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__RefreshExprecese(EmployeeMgrPanel_o *__this,MethodInfo *method)

{
  EmployeeMgrPanelViewCom_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  UnityEngine_UI_Text_o *pUVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c58ea == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ea = '\x01';
  }
  __this_00 = (__this->fields).viewCom;
  if (__this_00 != (EmployeeMgrPanelViewCom_o *)0x0) {
    pUVar5 = EmployeeMgrPanelViewCom__get_UEmployeeExperience_Text(__this_00,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______272b068 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______272b068,(((pars->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pars->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pars->m_Items[0] = STR______272b068;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pOVar3 = (pFVar2->fields).GetOnLineShopSystem,
                  pOVar3 != (OnLineShopSystem_o *)0x0)) &&
           (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)) {
          local_res8[0] = (pOVar4->fields)._shopExp;
          uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar9 = STR__0___1__26f5360;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          FUN_181694f60(&local_48,pSVar7,uVar8);
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          local_18 = (undefined4)local_38;
          uStack_14 = local_38._4_4_;
          uStack_10 = (undefined4)uStack_30;
          uStack_c = uStack_30._4_4_;
          uVar9 = System_String__FormatHelper(0,uVar9,&local_28,0);
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180abe917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanel$$UpdateIndexData @ 180abe950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__UpdateIndexData
               (EmployeeMgrPanel_o *__this,int32_t index,RecruitEmployeInfo_o *_employeInfo,
               MethodInfo *method)

{
  OnlineShopPanel_o *__this_00;
  EmployeeItem_o *__this_01;
  int32_t _index;
  
  if (index == 1) {
    __this_01 = (__this->fields).kefuItem;
    if (__this_01 == (EmployeeItem_o *)0x0) goto LAB_180abe9cf;
    _index = 1;
LAB_180abe99f:
    EmployeeItem__SetInfo(__this_01,__this,_index,_employeInfo,(MethodInfo *)0x0);
  }
  else {
    if (index == 2) {
      __this_01 = (__this->fields).kuguanItem;
      if (__this_01 == (EmployeeItem_o *)0x0) goto LAB_180abe9cf;
      _index = 2;
      goto LAB_180abe99f;
    }
    if (index == 3) {
      __this_01 = (__this->fields).zhuboItem;
      if (__this_01 == (EmployeeItem_o *)0x0) goto LAB_180abe9cf;
      _index = 3;
      goto LAB_180abe99f;
    }
  }
  EmployeeMgrPanel__RefreshExprecese(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).onlineShopPanel;
  if (__this_00 != (OnlineShopPanel_o *)0x0) {
    OnlineShopPanel__RefreshTopPage(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_180abe9cf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanel$$DeleteIndexData @ 180abe9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__DeleteIndexData
               (EmployeeMgrPanel_o *__this,int32_t index,RecruitEmployeInfo_o *info,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  RecruitEmployeesSystem_o *__this_02;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  longlong lVar8;
  EmployeeItem_o *__this_04;
  int32_t _index;
  int32_t local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c58e7 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (__this_00 = (pFVar2->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0)) ||
     (info == (RecruitEmployeInfo_o *)0x0)) goto LAB_180abed22;
  PlayerConf__set_money
            (__this_00,(__this_00->fields)._money - (float)(info->fields).salary,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0))
  goto LAB_180abed22;
  pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                     (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
  plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_180abed22;
  if ((STR__________270bd78 != (Il2CppObject *)0x0) &&
     (lVar5 = FUN_18011e180(STR__________270bd78,(((pars->obj).klass)->_1).element_class),
     lVar5 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR__________270bd78;
  if (__this_03 == (LanguageTools_o *)0x0) goto LAB_180abed22;
  pSVar6 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
  local_48[0] = (info->fields).salary;
  uVar7 = FUN_18011de60(int_TypeInfo,local_48);
  lVar5 = System_String__Concat(pSVar6,STR___271b430,uVar7);
  if (plVar4 == (longlong *)0x0) goto LAB_180abed22;
  if ((lVar5 != 0) && (lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar8 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)plVar4[3] == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  plVar4[4] = lVar5;
  local_48[0] = 2;
  lVar5 = FUN_18011de60(int_TypeInfo,local_48);
  if ((lVar5 != 0) && (lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar8 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if (*(uint *)(plVar4 + 3) < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  plVar4[5] = lVar5;
  if (pTVar3 == (TransitionPanel_o *)0x0) goto LAB_180abed22;
  (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)(pTVar3,plVar4);
  if (index == 1) {
    __this_04 = (__this->fields).kefuItem;
    if (__this_04 == (EmployeeItem_o *)0x0) goto LAB_180abed22;
    _index = 1;
LAB_180abecac:
    EmployeeItem__SetInfo(__this_04,__this,_index,(RecruitEmployeInfo_o *)0x0,(MethodInfo *)0x0);
  }
  else {
    if (index == 2) {
      __this_04 = (__this->fields).kuguanItem;
      if (__this_04 == (EmployeeItem_o *)0x0) goto LAB_180abed22;
      _index = 2;
      goto LAB_180abecac;
    }
    if (index == 3) {
      __this_04 = (__this->fields).zhuboItem;
      if (__this_04 == (EmployeeItem_o *)0x0) goto LAB_180abed22;
      _index = 3;
      goto LAB_180abecac;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_02 = (pFVar2->fields).RecruitEmployeesSystem,
     __this_02 != (RecruitEmployeesSystem_o *)0x0)) {
    RecruitEmployeesSystem__RemoveEmploye(__this_02,info,(MethodInfo *)0x0);
    return;
  }
LAB_180abed22:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanel$$ShowPanel @ 180abed80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel__ShowPanel(EmployeeMgrPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  undefined8 uVar7;
  EmployeeItem_o *pEVar8;
  RecruitEmployeInfo_o *pRVar9;
  
  if (DAT_1826c58f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f7 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5);
    EmployeeMgrPanel__RefreshExprecese(__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 != (RecruitEmployeesSystem_o *)0x0)
       ) {
      pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,4,(MethodInfo *)0x0);
      if ((pSVar6 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) ||
         ((pSVar6->fields)._size < 1)) {
        pEVar8 = (__this->fields).kefuItem;
        if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
        pRVar9 = (RecruitEmployeInfo_o *)0x0;
      }
      else {
        pEVar8 = (__this->fields).kefuItem;
        if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
        pRVar9 = ((pSVar6->fields)._items)->m_Items[0];
      }
      EmployeeItem__SetInfo(pEVar8,__this,1,pRVar9,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem,
            pRVar3 != (RecruitEmployeesSystem_o *)0x0)) {
        pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,6,(MethodInfo *)0x0);
        if ((pSVar6 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) ||
           ((pSVar6->fields)._size < 1)) {
          pEVar8 = (__this->fields).kuguanItem;
          if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
          pRVar9 = (RecruitEmployeInfo_o *)0x0;
        }
        else {
          pEVar8 = (__this->fields).kuguanItem;
          if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
          pRVar9 = ((pSVar6->fields)._items)->m_Items[0];
        }
        EmployeeItem__SetInfo(pEVar8,__this,2,pRVar9,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem,
              pRVar3 != (RecruitEmployeesSystem_o *)0x0)) {
          pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,5,(MethodInfo *)0x0);
          if ((pSVar6 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) ||
             ((pSVar6->fields)._size < 1)) {
            pEVar8 = (__this->fields).zhuboItem;
            if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
            pRVar9 = (RecruitEmployeInfo_o *)0x0;
          }
          else {
            pEVar8 = (__this->fields).zhuboItem;
            if (pEVar8 == (EmployeeItem_o *)0x0) goto LAB_180abf020;
            pRVar9 = ((pSVar6->fields)._items)->m_Items[0];
          }
          EmployeeItem__SetInfo(pEVar8,__this,3,pRVar9,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180abf020:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanel$$.ctor @ 180abf040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanel___ctor(EmployeeMgrPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c9 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (
               Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
               + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).addSpriteDic = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


