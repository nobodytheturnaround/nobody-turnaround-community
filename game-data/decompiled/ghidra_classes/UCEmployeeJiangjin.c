// ==== UCEmployeeJiangjin$$set_percent @ 180984630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeJiangjin__set_percent(UCEmployeeJiangjin_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  UCEmployeeJiangjinViewCom_o *pUVar2;
  RecruitEmployeInfo_o *pRVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int32_t iVar11;
  int32_t local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c5125 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e14 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5125 = '\x01';
  }
  if (value < 0) {
    return;
  }
  (__this->fields)._percent = value;
  pUVar2 = (__this->fields).viewCom;
  if (pUVar2 != (UCEmployeeJiangjinViewCom_o *)0x0) {
    pUVar4 = UCEmployeeJiangjinViewCom__get_UInputText_Text(pUVar2,(MethodInfo *)0x0);
    local_res10[0] = (__this->fields)._percent;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
    System_String__Concat(uVar5,STR___26d6190,0);
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180984b3f;
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4);
    pRVar3 = (__this->fields).employeeinfo;
    if (pRVar3 == (RecruitEmployeInfo_o *)0x0) goto LAB_180984b3f;
    (__this->fields).jiangjin =
         (int)((float)(__this->fields)._percent * DAT_182365c88 * (float)(pRVar3->fields).salary);
    pUVar2 = (__this->fields).viewCom;
    if (pUVar2 == (UCEmployeeJiangjinViewCom_o *)0x0) goto LAB_180984b3f;
    pUVar4 = UCEmployeeJiangjinViewCom__get_UJiangJinChange_Text(pUVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180984b3f;
    if ((STR____27046f0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____27046f0,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar7->m_Items[0] = STR____27046f0;
    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_180984b3f;
    pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
    local_res10[0] = (__this->fields).jiangjin;
    uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar5 = STR__0___1__26f5360;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(&local_58,pSVar9,uVar10);
    local_38 = local_58;
    uStack_30 = uStack_50;
    local_28 = local_48;
    uStack_20 = uStack_40;
    uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180984b3f;
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
    pRVar3 = (__this->fields).employeeinfo;
    if (pRVar3 == (RecruitEmployeInfo_o *)0x0) goto LAB_180984b3f;
    iVar11 = ((__this->fields)._percent / 10) * 5 + (pRVar3->fields).mood;
    if (100 < iVar11) {
      iVar11 = 100;
    }
    (__this->fields).totalmood = iVar11;
    pUVar2 = (__this->fields).viewCom;
    if (pUVar2 == (UCEmployeeJiangjinViewCom_o *)0x0) goto LAB_180984b3f;
    pUVar4 = UCEmployeeJiangjinViewCom__get_UEmotionChange_Text(pUVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180984b3f;
    if ((STR____2734438 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____2734438,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar7->m_Items[0] = STR____2734438;
    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_180984b3f;
    pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
    local_res10[0] = (__this->fields).totalmood;
    uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar5 = STR__0___1__26f5360;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(&local_58,pSVar9,uVar10);
    local_38 = local_58;
    uStack_30 = uStack_50;
    local_28 = local_48;
    uStack_20 = uStack_40;
    uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180984b3f;
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
    iVar1 = (__this->fields).totalmood;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.x <= (float)iVar1) {
      iVar1 = (__this->fields).totalmood;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)iVar1 < (OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.y) {
        pUVar2 = (__this->fields).viewCom;
        if ((pUVar2 == (UCEmployeeJiangjinViewCom_o *)0x0) ||
           (pUVar4 = UCEmployeeJiangjinViewCom__get_UEmotionChange_Text(pUVar2,(MethodInfo *)0x0),
           pUVar4 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180984b3f;
        uVar5 = _DAT_182366ff0;
        uVar10 = _UNK_182366ff8;
        goto LAB_180984afd;
      }
    }
    iVar1 = (__this->fields).totalmood;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.x <= (float)iVar1) {
      iVar1 = (__this->fields).totalmood;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)iVar1 < (OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.y) {
        pUVar2 = (__this->fields).viewCom;
        if ((pUVar2 == (UCEmployeeJiangjinViewCom_o *)0x0) ||
           (pUVar4 = UCEmployeeJiangjinViewCom__get_UEmotionChange_Text(pUVar2,(MethodInfo *)0x0),
           uVar5 = _DAT_182367050, uVar10 = _UNK_182367058, pUVar4 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_180984b3f;
        goto LAB_180984afd;
      }
    }
    pUVar2 = (__this->fields).viewCom;
    if ((pUVar2 != (UCEmployeeJiangjinViewCom_o *)0x0) &&
       (pUVar4 = UCEmployeeJiangjinViewCom__get_UEmotionChange_Text(pUVar2,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
      uVar5 = _DAT_182366fb0;
      uVar10 = _UNK_182366fb8;
LAB_180984afd:
      local_58 = uVar5;
      uStack_50 = uVar10;
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_180984b3f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeJiangjin$$OpenPanel @ 180984b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeJiangjin__OpenPanel
               (UCEmployeeJiangjin_o *__this,EmployeeMgrPanel_o *_employeeMgrPanel,
               RecruitEmployeInfo_o *_info,int32_t index,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  EmployeeMgrPanel_o *pEVar2;
  OnlineShopPanel_o *pOVar3;
  intptr_t *piVar4;
  undefined8 *puVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  UCEmployeeJiangjinViewCom_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  undefined8 uVar12;
  
  if (DAT_1826c50b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b5 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(UCEmployeeJiangjin_<>c__DisplayClass10_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar6[1].monitor = index;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,1);
      pUVar9 = (UCEmployeeJiangjinViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
      (__this->fields).viewCom = pUVar9;
      (__this->fields).mgrPanel = _employeeMgrPanel;
      (__this->fields).employeeinfo = _info;
      UCEmployeeJiangjin__set_percent(__this,0,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).viewCom;
      if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
        pUVar10 = UCEmployeeJiangjinViewCom__get_UAddBtn_Button(pUVar9,(MethodInfo *)0x0);
        if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
           ((pUVar10->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
          pUVar9 = (__this->fields).viewCom;
          if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
            pUVar10 = UCEmployeeJiangjinViewCom__get_UAddBtn_Button(pUVar9,(MethodInfo *)0x0);
            if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar1 = (pUVar10->fields).m_OnClick;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__0__;
              *(undefined8 *)(lVar8 + 0x10) =
                   *Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__0__;
              *(undefined8 **)(lVar8 + 0x28) = puVar5;
              *(Il2CppObject **)(lVar8 + 0x20) = pIVar6;
              if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar8,0);
                pUVar9 = (__this->fields).viewCom;
                if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
                  pUVar10 = UCEmployeeJiangjinViewCom__get_UReduceBtn_Button
                                      (pUVar9,(MethodInfo *)0x0);
                  if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                     ((pUVar10->fields).m_OnClick !=
                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                    pUVar9 = (__this->fields).viewCom;
                    if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
                      pUVar10 = UCEmployeeJiangjinViewCom__get_UReduceBtn_Button
                                          (pUVar9,(MethodInfo *)0x0);
                      if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar1 = (pUVar10->fields).m_OnClick;
                        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar5 = Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__1__;
                        *(undefined8 *)(lVar8 + 0x10) =
                             *Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__1__;
                        *(undefined8 **)(lVar8 + 0x28) = puVar5;
                        *(Il2CppObject **)(lVar8 + 0x20) = pIVar6;
                        if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar8,0);
                          pUVar9 = (__this->fields).viewCom;
                          if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
                            pUVar10 = UCEmployeeJiangjinViewCom__get_UYesButton_Button
                                                (pUVar9,(MethodInfo *)0x0);
                            pUVar11 = (UnityEngine_Events_UnityAction_o *)
                                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            piVar4 = 
                            Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__2__;
                            (pUVar11->fields).super.super.method_ptr =
                                 *Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__2__;
                            (pUVar11->fields).super.super.method = (intptr_t)piVar4;
                            (pUVar11->fields).super.super.m_target = pIVar6;
                            pEVar2 = (__this->fields).mgrPanel;
                            if ((pEVar2 != (EmployeeMgrPanel_o *)0x0) &&
                               (pOVar3 = (pEVar2->fields).onlineShopPanel,
                               pOVar3 != (OnlineShopPanel_o *)0x0)) {
                              Extension__ButtonScaleClick
                                        (pUVar10,pUVar11,(pOVar3->fields).buttonClickAudio,
                                         (MethodInfo *)0x0);
                              pUVar9 = (__this->fields).viewCom;
                              if (pUVar9 != (UCEmployeeJiangjinViewCom_o *)0x0) {
                                pUVar10 = UCEmployeeJiangjinViewCom__get_UNoButton_Button
                                                    (pUVar9,(MethodInfo *)0x0);
                                pUVar11 = (UnityEngine_Events_UnityAction_o *)
                                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                piVar4 = 
                                Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__3__;
                                (pUVar11->fields).super.super.method_ptr =
                                     *
                                     Method_UCEmployeeJiangjin_<>c__DisplayClass10_0_<OpenPanel>b__3__
                                ;
                                (pUVar11->fields).super.super.method = (intptr_t)piVar4;
                                (pUVar11->fields).super.super.m_target = pIVar6;
                                pEVar2 = (__this->fields).mgrPanel;
                                if ((pEVar2 != (EmployeeMgrPanel_o *)0x0) &&
                                   (pOVar3 = (pEVar2->fields).onlineShopPanel,
                                   pOVar3 != (OnlineShopPanel_o *)0x0)) {
                                  Extension__ButtonScaleClick
                                            (pUVar10,pUVar11,(pOVar3->fields).buttonClickAudio,
                                             (MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeJiangjin.<>c__DisplayClass10_0$$<OpenPanel>b__0 @ 180984ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeJiangjin_<>c__DisplayClass10_0__<OpenPanel>b__0
               (UCEmployeeJiangjin___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UCEmployeeJiangjin_o *__this_01;
  
  if (DAT_1826c50d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d7 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (UCEmployeeJiangjin_o *)0x0) {
      iVar1 = (__this_01->fields)._percent;
      if (iVar1 < 300) {
        UCEmployeeJiangjin__set_percent(__this_01,iVar1 + 10,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeJiangjin.<>c__DisplayClass10_0$$<OpenPanel>b__1 @ 180984fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeJiangjin_<>c__DisplayClass10_0__<OpenPanel>b__1
               (UCEmployeeJiangjin___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UCEmployeeJiangjin_o *__this_01;
  
  if (DAT_1826c509e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5173c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c509e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (UCEmployeeJiangjin_o *)0x0) {
      iVar1 = (__this_01->fields)._percent;
      if (iVar1 < 1) {
        return;
      }
      UCEmployeeJiangjin__set_percent(__this_01,iVar1 + -10,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeJiangjin.<>c__DisplayClass10_0$$<OpenPanel>b__2 @ 180985080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeJiangjin_<>c__DisplayClass10_0__<OpenPanel>b__2
               (UCEmployeeJiangjin___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  UCEmployeeJiangjin_o *pUVar4;
  FrameWork_PlayerManager_o *pFVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *__this_00;
  Examination_o *__this_01;
  RecruitEmployeInfo_o *pRVar7;
  EmployeeMgrPanel_o *__this_02;
  FrameWork_UIManager_o *__this_03;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_04;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 local_res18 [2];
  
  if (DAT_1826c50de == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50de = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).__4__this;
    if ((pUVar4 != (UCEmployeeJiangjin_o *)0x0) &&
       ((((pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
          pFVar2 != (FrameWork_GameManager_o *)0x0 &&
          (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && (pOVar6 = (pFVar5->fields).GetOnLineShopSystem, pOVar6 != (OnLineShopSystem_o *)0x0)) &&
        (__this_00 = (pOVar6->fields)._model, __this_00 != (OnLineShopModel_o *)0x0)))) {
      fVar14 = (float)(pUVar4->fields).jiangjin;
      fVar1 = (__this_00->fields)._onlineMoney;
      if (fVar1 < fVar14) {
        __this_03 = (pFVar2->fields).m_UIManager;
        if (__this_03 != (FrameWork_UIManager_o *)0x0) {
          pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (__this_03,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________26ee5b8 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR________26ee5b8,(((pars->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pars->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pars->m_Items[0] = STR________26ee5b8;
            if ((__this_04 != (LanguageTools_o *)0x0) &&
               (pSVar11 = LanguageTools__GetLanguage(__this_04,pars,(MethodInfo *)0x0),
               plVar9 != (longlong *)0x0)) {
              if ((pSVar11 != (System_String_o *)0x0) &&
                 (lVar10 = FUN_18011e180(pSVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)plVar9[3] == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              plVar9[4] = (longlong)pSVar11;
              local_res18[0] = 2;
              lVar10 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar10 != 0) &&
                 (lVar12 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if (*(uint *)(plVar9 + 3) < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              plVar9[5] = lVar10;
              if (pTVar8 != (TransitionPanel_o *)0x0) {
                (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
      else {
        OnLineShopModel__set_OnlineMoney(__this_00,fVar1 - fVar14,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(pFVar3,STR_getstar_03_27055e0,(MethodInfo *)0x0);
          __this_01 = (Examination_o *)(__this->fields).__4__this;
          if (__this_01 != (Examination_o *)0x0) {
            Examination__HidePanel(__this_01,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).__4__this;
            if ((pUVar4 != (UCEmployeeJiangjin_o *)0x0) &&
               (pRVar7 = (pUVar4->fields).employeeinfo, pRVar7 != (RecruitEmployeInfo_o *)0x0)) {
              (pRVar7->fields).mood = (pUVar4->fields).totalmood;
              pUVar4 = (__this->fields).__4__this;
              if ((pUVar4 != (UCEmployeeJiangjin_o *)0x0) &&
                 (__this_02 = (pUVar4->fields).mgrPanel, __this_02 != (EmployeeMgrPanel_o *)0x0)) {
                EmployeeMgrPanel__UpdateIndexData
                          (__this_02,(__this->fields).index,(pUVar4->fields).employeeinfo,
                           (MethodInfo *)0x0);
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


