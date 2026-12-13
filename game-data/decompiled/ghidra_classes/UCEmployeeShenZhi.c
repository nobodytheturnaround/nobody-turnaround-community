// ==== UCEmployeeShenZhi$$set_isAuto @ 180987f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeShenZhi__set_isAuto(UCEmployeeShenZhi_o *__this,bool value,MethodInfo *method)

{
  UCEmployeeShenZhiViewCom_o *pUVar1;
  RecruitEmployeInfo_o *pRVar2;
  undefined8 uVar3;
  int32_t iVar4;
  UnityEngine_Transform_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_UI_Text_o *pUVar8;
  undefined8 uVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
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
  
  if (DAT_1826c50f2 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ea0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f2 = '\x01';
  }
  (__this->fields)._isauto = value;
  pUVar1 = (__this->fields).viewCom;
  if ((pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) &&
     (pUVar5 = UCEmployeeShenZhiViewCom__get_UAutobtn_Transform(pUVar1,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_Transform_o *)0x0)) {
    lVar6 = UnityEngine_Transform__Find(pUVar5,STR_Image_2704190);
    if (DAT_1826c4cb8 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if ((lVar6 != 0) &&
       (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar6,Method_UnityEngine_Component_GetComponent<Image>__), lVar6 != 0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(lVar6);
      pUVar1 = (__this->fields).viewCom;
      if ((__this->fields)._isauto == false) {
        if (pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) {
          pUVar8 = UCEmployeeShenZhiViewCom__get_USalary_Text(pUVar1,(MethodInfo *)0x0);
          pRVar2 = (__this->fields).employeeinfo;
          if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
            local_res10[0] = (pRVar2->fields).salary;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR____26eea18 != (Il2CppObject *)0x0) &&
                 (lVar6 = FUN_18011e180(STR____26eea18,(((pSVar11->obj).klass)->_1).element_class),
                 lVar6 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar11->m_Items[0] = STR____26eea18;
              if (pLVar10 != (LanguageTools_o *)0x0) {
                pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                uVar3 = STR___0__1__26ed830;
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                uStack_40 = 0;
                FUN_181694f60(&local_58,uVar9,pSVar12);
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                uVar9 = System_String__FormatHelper(0,uVar3,&local_38,0);
                if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                            (pUVar8,uVar9,(pUVar8->klass->vtable)._75_set_text.method);
                  pUVar1 = (__this->fields).viewCom;
                  if ((pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) &&
                     (pUVar8 = UCEmployeeShenZhiViewCom__get_USalary_Text(pUVar1,(MethodInfo *)0x0),
                     pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                    uVar13 = _DAT_182367410;
                    uVar14 = _UNK_182367414;
                    uVar15 = _UNK_182367418;
                    uVar16 = _UNK_18236741c;
                    goto LAB_18098836a;
                  }
                }
              }
            }
          }
        }
      }
      else if (pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) {
        pUVar8 = UCEmployeeShenZhiViewCom__get_USalary_Text(pUVar1,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).employeeinfo;
        if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
          local_res10[0] = RecruitEmployeInfo__get_ExpectSalaryNextLevel(pRVar2,(MethodInfo *)0x0);
          uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar11 != (System_Object_array *)0x0) {
            if ((STR____26eea18 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR____26eea18,(((pSVar11->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pSVar11->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pSVar11->m_Items[0] = STR____26eea18;
            if (pLVar10 != (LanguageTools_o *)0x0) {
              pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
              uVar3 = STR___0__1__26ed830;
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              FUN_181694f60(&local_58,uVar9,pSVar12);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              uVar9 = System_String__FormatHelper(0,uVar3,&local_38,0);
              if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                          (pUVar8,uVar9,(pUVar8->klass->vtable)._75_set_text.method);
                pRVar2 = (__this->fields).employeeinfo;
                if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
                  iVar4 = RecruitEmployeInfo__get_ExpectSalaryNextLevel(pRVar2,(MethodInfo *)0x0);
                  pRVar2 = (__this->fields).employeeinfo;
                  if (pRVar2 != (RecruitEmployeInfo_o *)0x0) {
                    pUVar1 = (__this->fields).viewCom;
                    if (iVar4 < (pRVar2->fields).salary) {
                      if ((pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) &&
                         (pUVar8 = UCEmployeeShenZhiViewCom__get_USalary_Text
                                             (pUVar1,(MethodInfo *)0x0),
                         pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                        uVar13 = _DAT_182366fb0;
                        uVar14 = _UNK_182366fb4;
                        uVar15 = _UNK_182366fb8;
                        uVar16 = _UNK_182366fbc;
LAB_18098836a:
                        local_58 = CONCAT44(uVar14,uVar13);
                        uStack_50 = CONCAT44(uVar16,uVar15);
                        (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar8,&local_58,(pUVar8->klass->vtable)._23_set_color.method);
                        return;
                      }
                    }
                    else if ((pUVar1 != (UCEmployeeShenZhiViewCom_o *)0x0) &&
                            (pUVar8 = UCEmployeeShenZhiViewCom__get_USalary_Text
                                                (pUVar1,(MethodInfo *)0x0),
                            pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                      uVar13 = _DAT_182366ff0;
                      uVar14 = _UNK_182366ff4;
                      uVar15 = _UNK_182366ff8;
                      uVar16 = _UNK_182366ffc;
                      goto LAB_18098836a;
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


// ==== UCEmployeeShenZhi$$OpenPanel @ 180988400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeShenZhi__OpenPanel
               (UCEmployeeShenZhi_o *__this,EmployeeMgrPanel_o *_employeeMgrPanel,
               RecruitEmployeInfo_o *_info,int32_t index,MethodInfo *method)

{
  uint uVar1;
  StaffJobConfig_o *pSVar2;
  System_Int32_array *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  EmployeeMgrPanel_o *pEVar8;
  OnlineShopPanel_o *pOVar9;
  intptr_t *piVar10;
  Il2CppObject *pIVar11;
  code *pcVar12;
  longlong lVar13;
  UCEmployeeShenZhiViewCom_o *pUVar14;
  UnityEngine_UI_Text_o *pUVar15;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_UI_Button_o *pUVar18;
  UnityEngine_Events_UnityAction_o *pUVar19;
  undefined8 uVar20;
  int iVar21;
  int local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c50e6 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e9c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50e6 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(UCEmployeeShenZhi_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar11 != (Il2CppObject *)0x0) {
    pIVar11[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar11[1].monitor = index;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(__this);
    if (lVar13 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13,1);
      pUVar14 = (UCEmployeeShenZhiViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
      (__this->fields).viewCom = pUVar14;
      (__this->fields).mgrPanel = _employeeMgrPanel;
      (__this->fields).employeeinfo = _info;
      if (_info != (RecruitEmployeInfo_o *)0x0) {
        iVar21 = -1;
        uVar1 = (_info->fields).level;
        if ((int)uVar1 < 5) {
          pSVar2 = (_info->fields).jobInfo;
          if ((pSVar2 == (StaffJobConfig_o *)0x0) ||
             (pSVar3 = (pSVar2->fields).expList, pSVar3 == (System_Int32_array *)0x0))
          goto LAB_1809889e6;
          if ((uint)pSVar3->max_length <= uVar1) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          iVar21 = pSVar3->m_Items[(int)uVar1] - (_info->fields).exp;
        }
        if (pUVar14 != (UCEmployeeShenZhiViewCom_o *)0x0) {
          pUVar15 = UCEmployeeShenZhiViewCom__get_UTitle_Text(pUVar14,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pars != (System_Object_array *)0x0) {
            if ((STR____0_________26ee320 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR____0_________26ee320,
                                       (((pars->obj).klass)->_1).element_class), lVar13 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pars->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pars->m_Items[0] = STR____0_________26ee320;
            local_38[0] = iVar21;
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_38);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar13 == 0
               )) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((uint)pars->max_length < 2) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pars->m_Items[1] = pIVar16;
            if ((__this_00 != (LanguageTools_o *)0x0) &&
               (LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
               pUVar15 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar15->klass->vtable)._75_set_text.methodPtr)(pUVar15);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (((pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                   (pOVar6 = (pFVar5->fields).GetOnLineShopSystem,
                   pOVar6 != (OnLineShopSystem_o *)0x0)) &&
                  (pOVar7 = (pOVar6->fields)._model, pOVar7 != (OnLineShopModel_o *)0x0)))) {
                pUVar14 = (__this->fields).viewCom;
                if ((pOVar7->fields)._shopExp < iVar21) {
                  if ((pUVar14 == (UCEmployeeShenZhiViewCom_o *)0x0) ||
                     (pUVar17 = UCEmployeeShenZhiViewCom__get_Uwarning_Transform
                                          (pUVar14,(MethodInfo *)0x0),
                     pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_1809889e6;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar17);
                  if (lVar13 == 0) goto LAB_1809889e6;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(lVar13);
                  pUVar14 = (__this->fields).viewCom;
                  if ((pUVar14 == (UCEmployeeShenZhiViewCom_o *)0x0) ||
                     (pUVar17 = UCEmployeeShenZhiViewCom__get_UYesBtn_Transform
                                          (pUVar14,(MethodInfo *)0x0),
                     pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_1809889e6;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar17);
                  if (lVar13 == 0) goto LAB_1809889e6;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  uVar20 = 0;
                }
                else {
                  if ((pUVar14 == (UCEmployeeShenZhiViewCom_o *)0x0) ||
                     (pUVar17 = UCEmployeeShenZhiViewCom__get_Uwarning_Transform
                                          (pUVar14,(MethodInfo *)0x0),
                     pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_1809889e6;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar17);
                  if (lVar13 == 0) goto LAB_1809889e6;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(lVar13);
                  pUVar14 = (__this->fields).viewCom;
                  if (pUVar14 == (UCEmployeeShenZhiViewCom_o *)0x0) goto LAB_1809889e6;
                  pUVar17 = UCEmployeeShenZhiViewCom__get_UYesBtn_Transform
                                      (pUVar14,(MethodInfo *)0x0);
                  if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1809889e6;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar17);
                  if (lVar13 == 0) goto LAB_1809889e6;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  uVar20 = 1;
                }
                (*DAT_1826ccce0)(lVar13,uVar20);
                UCEmployeeShenZhi__set_isAuto(__this,true,(MethodInfo *)0x0);
                pUVar14 = (__this->fields).viewCom;
                if (pUVar14 != (UCEmployeeShenZhiViewCom_o *)0x0) {
                  pUVar18 = UCEmployeeShenZhiViewCom__get_UYesBtn_Button(pUVar14,(MethodInfo *)0x0);
                  pUVar19 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar10 = Method_UCEmployeeShenZhi_<>c__DisplayClass8_0_<OpenPanel>b__0__;
                  (pUVar19->fields).super.super.method_ptr =
                       *Method_UCEmployeeShenZhi_<>c__DisplayClass8_0_<OpenPanel>b__0__;
                  (pUVar19->fields).super.super.method = (intptr_t)piVar10;
                  (pUVar19->fields).super.super.m_target = pIVar11;
                  pEVar8 = (__this->fields).mgrPanel;
                  if ((pEVar8 != (EmployeeMgrPanel_o *)0x0) &&
                     (pOVar9 = (pEVar8->fields).onlineShopPanel, pOVar9 != (OnlineShopPanel_o *)0x0)
                     ) {
                    Extension__ButtonScaleClick
                              (pUVar18,pUVar19,(pOVar9->fields).buttonClickAudio,(MethodInfo *)0x0);
                    pUVar14 = (__this->fields).viewCom;
                    if (pUVar14 != (UCEmployeeShenZhiViewCom_o *)0x0) {
                      pUVar18 = UCEmployeeShenZhiViewCom__get_UNoBtn_Button
                                          (pUVar14,(MethodInfo *)0x0);
                      pUVar19 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar10 = Method_UCEmployeeShenZhi_<>c__DisplayClass8_0_<OpenPanel>b__1__;
                      (pUVar19->fields).super.super.method_ptr =
                           *Method_UCEmployeeShenZhi_<>c__DisplayClass8_0_<OpenPanel>b__1__;
                      (pUVar19->fields).super.super.method = (intptr_t)piVar10;
                      (pUVar19->fields).super.super.m_target = pIVar11;
                      pEVar8 = (__this->fields).mgrPanel;
                      if ((pEVar8 != (EmployeeMgrPanel_o *)0x0) &&
                         (pOVar9 = (pEVar8->fields).onlineShopPanel,
                         pOVar9 != (OnlineShopPanel_o *)0x0)) {
                        Extension__ButtonScaleClick
                                  (pUVar18,pUVar19,(pOVar9->fields).buttonClickAudio,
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
LAB_1809889e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhi.<>c__DisplayClass8_0$$<OpenPanel>b__0 @ 180988b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeShenZhi_<>c__DisplayClass8_0__<OpenPanel>b__0
               (UCEmployeeShenZhi___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  OnLineShopSystem_o *pOVar4;
  OnLineShopModel_o *pOVar5;
  UCEmployeeShenZhi_o *pUVar6;
  RecruitEmployeInfo_o *pRVar7;
  StaffJobConfig_o *pSVar8;
  System_Int32_array *pSVar9;
  FrameWork_AudioManager_o *__this_00;
  Examination_o *__this_01;
  EmployeeMgrPanel_o *__this_02;
  int32_t iVar10;
  undefined8 uVar11;
  int iVar12;
  int32_t iVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c508d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c508d = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pOVar4 = (pFVar3->fields).GetOnLineShopSystem, pOVar4 != (OnLineShopSystem_o *)0x0)) &&
     (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)) {
    pUVar6 = (__this->fields).__4__this;
    if ((pUVar6 != (UCEmployeeShenZhi_o *)0x0) &&
       (pRVar7 = (pUVar6->fields).employeeinfo, pRVar7 != (RecruitEmployeInfo_o *)0x0)) {
      iVar10 = -1;
      iVar12 = -1;
      uVar1 = (pRVar7->fields).level;
      if ((int)uVar1 < 5) {
        pSVar8 = (pRVar7->fields).jobInfo;
        if ((pSVar8 == (StaffJobConfig_o *)0x0) ||
           (pSVar9 = (pSVar8->fields).expList, pSVar9 == (System_Int32_array *)0x0))
        goto LAB_180988d24;
        if ((uint)pSVar9->max_length <= uVar1) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        iVar12 = pSVar9->m_Items[(int)uVar1] - (pRVar7->fields).exp;
      }
      iVar13 = (pOVar5->fields)._shopExp - iVar12;
      if (iVar13 < 0) {
        iVar13 = 0;
      }
      (pOVar5->fields)._shopExp = iVar13;
      pUVar6 = (__this->fields).__4__this;
      if (pUVar6 != (UCEmployeeShenZhi_o *)0x0) {
        pRVar7 = (pUVar6->fields).employeeinfo;
        if ((pUVar6->fields)._isauto == false) {
          if (pRVar7 == (RecruitEmployeInfo_o *)0x0) goto LAB_180988d24;
        }
        else {
          if (pRVar7 == (RecruitEmployeInfo_o *)0x0) goto LAB_180988d24;
          iVar10 = RecruitEmployeInfo__get_ExpectSalaryNextLevel(pRVar7,(MethodInfo *)0x0);
        }
        iVar12 = (pRVar7->fields).level + 1;
        (pRVar7->fields).level = iVar12;
        if (4 < iVar12) {
          iVar12 = 5;
          (pRVar7->fields).level = 5;
        }
        pSVar8 = (pRVar7->fields).jobInfo;
        if ((pSVar8 != (StaffJobConfig_o *)0x0) &&
           (pSVar9 = (pSVar8->fields).expList, pSVar9 != (System_Int32_array *)0x0)) {
          if ((uint)pSVar9->max_length <= iVar12 - 1U) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          (pRVar7->fields).exp = pSVar9->m_Items[(longlong)iVar12 + -1];
          if (0 < iVar10) {
            (pRVar7->fields).salary = iVar10;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_getstar_03_27055e0,(MethodInfo *)0x0);
            __this_01 = (Examination_o *)(__this->fields).__4__this;
            if (__this_01 != (Examination_o *)0x0) {
              Examination__HidePanel(__this_01,(MethodInfo *)0x0);
              pUVar6 = (__this->fields).__4__this;
              if ((pUVar6 != (UCEmployeeShenZhi_o *)0x0) &&
                 (__this_02 = (pUVar6->fields).mgrPanel, __this_02 != (EmployeeMgrPanel_o *)0x0)) {
                EmployeeMgrPanel__UpdateIndexData
                          (__this_02,(__this->fields).index,(pUVar6->fields).employeeinfo,
                           (MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180988d24:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


