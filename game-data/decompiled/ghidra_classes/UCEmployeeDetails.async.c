// ==== UCEmployeeDetails.<OpenPanel>d__4$$MoveNext -> FUN_18097df00 @ 18097df00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18097df00(int *param_1,
                  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  Il2CppObject *pIVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  undefined8 *puVar8;
  ResTools_o *__this;
  undefined8 *puVar9;
  intptr_t *piVar10;
  ulonglong uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  code *pcVar15;
  longlong lVar16;
  UCEmployeeDetailsViewCom_o *pUVar17;
  UnityEngine_UI_Text_o *pUVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  System_String_o *pSVar24;
  UnityEngine_UI_Image_o *pUVar25;
  undefined8 uVar26;
  UnityEngine_UI_Button_o *pUVar27;
  UnityEngine_Events_UnityAction_o *pUVar28;
  UnityEngine_Transform_o *pUVar29;
  longlong *plVar30;
  System_Action_Sprite__o *action;
  longlong *plVar31;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *pSVar32;
  longlong *plVar33;
  undefined8 extraout_XMM0_Qa;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined4 local_128 [4];
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 *local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  longlong local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  Il2CppObject *local_a8;
  longlong local_a0;
  undefined4 *local_98;
  Il2CppObject *local_90;
  longlong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  longlong lStack_68;
  undefined8 local_60;
  
  local_res10 = param_2;
  if (DAT_1826c50a8 == '\0') {
    local_f8 = (undefined8 *)0x0;
    lStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50074 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a8 = '\x01';
  }
  local_98 = local_128;
  lVar21 = *(longlong *)(param_1 + 10);
  local_a0 = lVar21;
  if (*param_1 == 0) {
    pSVar32 = *(System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o **)(param_1 + 0x14);
    if (pSVar32 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0) {
      pSVar32 = (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar32->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar32->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar32);
      }
    }
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *param_1 = -1;
    plVar31 = (longlong *)(lVar21 + 0x20);
  }
  else {
    local_a8 = (Il2CppObject *)FUN_18011e230(UCEmployeeDetails_<>c__DisplayClass4_0_TypeInfo);
    local_90 = local_a8;
    if (local_a8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a8[1].klass = *(Il2CppClass **)(param_1 + 10);
    *(int *)&local_a8[1].monitor = param_1[0xc];
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    lVar16 = (*DAT_1826cda70)(lVar21);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar15 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar15;
    }
    (*DAT_1826ccce0)(lVar16,1);
    pUVar17 = (UCEmployeeDetailsViewCom_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar21,
                         Method_UnityEngine_Component_GetComponent<UCEmployeeDetailsViewCom>__);
    puVar9 = (undefined8 *)(lVar21 + 0x18);
    *puVar9 = pUVar17;
    local_res20 = (longlong *)(lVar21 + 0x20);
    *local_res20 = *(longlong *)(param_1 + 0xe);
    plVar33 = (longlong *)(lVar21 + 0x28);
    *plVar33 = *(longlong *)(param_1 + 0x10);
    local_res18 = plVar33;
    local_f8 = puVar9;
    if (pUVar17 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UName_Text(pUVar17,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar4 = *(Il2CppObject **)(*plVar33 + 0x18);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(pIVar4,(((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = pIVar4;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
              (pUVar18,pSVar22,(pUVar18->klass->vtable)._75_set_text.method);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UTitle_Text
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    if ((RecruitEmployeInfo_o *)*plVar33 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RecruitEmployeInfo__GetJobTitle((RecruitEmployeInfo_o *)*plVar33,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UDailyWage_Text
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____26ee308 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR____26ee308,(((pSVar20->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = STR____26ee308;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*local_res18 + 0x2c));
    uVar23 = FUN_18011de60(int_TypeInfo,&local_res10);
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____26eea18 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR____26eea18,(((pSVar20->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = STR____26eea18;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar24 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    uVar26 = STR__0____1__2__26ee840;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    FUN_181695030(&local_118,pSVar22,uVar23,pSVar24);
    local_d8 = local_118;
    uStack_d0 = uStack_110;
    local_c8 = local_108;
    uStack_c0 = uStack_100;
    uVar23 = System_String__FormatHelper(0,uVar26,&local_d8,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
              (pUVar18,uVar23,(pUVar18->klass->vtable)._75_set_text.method);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UEmotionValue_Text
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    plVar33 = local_res18;
    if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(undefined4 *)(*local_res18 + 0x3c);
    uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar23 = System_Number__FormatInt32(uVar2,0,uVar23,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
              (pUVar18,uVar23,(pUVar18->klass->vtable)._75_set_text.method);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar25 = UCEmployeeDetailsViewCom__get_UEmotionSlider_Image
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount(pUVar25,(float)*(int *)(*plVar33 + 0x3c) * DAT_182365c88,0)
    ;
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar14 = *(int *)(*plVar33 + 0x3c);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((float)iVar14 < (OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.x) {
LAB_18097e57e:
      if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar14 = *(int *)(*plVar33 + 0x3c);
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.x <= (float)iVar14) {
        if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar14 = *(int *)(*plVar33 + 0x3c);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if ((float)iVar14 < (OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.y) {
          if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar25 = UCEmployeeDetailsViewCom__get_UEmotionSlider_Image
                              ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
          if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          local_118 = _DAT_182367050;
          uStack_110 = _UNK_182367058;
          (*(pUVar25->klass->vtable)._23_set_color.methodPtr)
                    (pUVar25,&local_118,(pUVar25->klass->vtable)._23_set_color.method);
          if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar18 = UCEmployeeDetailsViewCom__get_UEmotionValue_Text
                              ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
          if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          local_118 = _DAT_182367050;
          uStack_110 = _UNK_182367058;
          (*(pUVar18->klass->vtable)._23_set_color.methodPtr)();
          if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar25 = UCEmployeeDetailsViewCom__get_UMood_Image
                              ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
          if (*local_res20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_UI_Image__set_sprite();
          goto LAB_18097e78f;
        }
      }
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar25 = UCEmployeeDetailsViewCom__get_UEmotionSlider_Image
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_118 = _DAT_182366fb0;
      uStack_110 = _UNK_182366fb8;
      (*(pUVar25->klass->vtable)._23_set_color.methodPtr)
                (pUVar25,&local_118,(pUVar25->klass->vtable)._23_set_color.method);
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar18 = UCEmployeeDetailsViewCom__get_UEmotionValue_Text
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_118 = _DAT_182366fb0;
      uStack_110 = _UNK_182366fb8;
      (*(pUVar18->klass->vtable)._23_set_color.methodPtr)();
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar25 = UCEmployeeDetailsViewCom__get_UMood_Image
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (*local_res20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite();
    }
    else {
      if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar14 = *(int *)(*plVar33 + 0x3c);
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.y <= (float)iVar14)
      goto LAB_18097e57e;
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar25 = UCEmployeeDetailsViewCom__get_UEmotionSlider_Image
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_118 = _DAT_182366ff0;
      uStack_110 = _UNK_182366ff8;
      (*(pUVar25->klass->vtable)._23_set_color.methodPtr)
                (pUVar25,&local_118,(pUVar25->klass->vtable)._23_set_color.method);
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar18 = UCEmployeeDetailsViewCom__get_UEmotionValue_Text
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_118 = _DAT_182366ff0;
      uStack_110 = _UNK_182366ff8;
      (*(pUVar18->klass->vtable)._23_set_color.methodPtr)();
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar25 = UCEmployeeDetailsViewCom__get_UMood_Image
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (*local_res20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite();
    }
LAB_18097e78f:
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UTotalWorkDays_Text
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______26ee870 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR______26ee870,(((pSVar20->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = STR______26ee870;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*plVar33 + 0x44));
    uVar23 = FUN_18011de60(int_TypeInfo,&local_res10);
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR___2709380 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR___2709380,(((pSVar20->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = STR___2709380;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar24 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    uVar26 = STR__0___1__2__2710120;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    FUN_181695030(&local_118,pSVar22,uVar23,pSVar24);
    local_d8 = local_118;
    uStack_d0 = uStack_110;
    local_c8 = local_108;
    uStack_c0 = uStack_100;
    System_String__FormatHelper(0,uVar26,&local_d8,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UTotalSalay_Text
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________26ee0d8 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR________26ee0d8,(((pSVar20->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = STR________26ee0d8;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    plVar33 = local_res18;
    if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*local_res18 + 0x40));
    uVar26 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar23 = STR__0___1__26f5360;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    FUN_181694f60(&local_118,pSVar22,uVar26);
    local_d8 = local_118;
    uStack_d0 = uStack_110;
    local_c8 = local_108;
    uStack_c0 = uStack_100;
    uVar23 = System_String__FormatHelper(0,uVar23,&local_d8,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
              (pUVar18,uVar23,(pUVar18->klass->vtable)._75_set_text.method);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar27 = UCEmployeeDetailsViewCom__get_UDCloseBtn_Button
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    if (pUVar27 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pUVar27->fields).m_OnClick == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar27 = UCEmployeeDetailsViewCom__get_UDCloseBtn_Button
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    if (pUVar27 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pUVar27->fields).m_OnClick;
    lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    pIVar4 = local_a8;
    puVar8 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__0__;
    *(undefined8 *)(lVar21 + 0x10) =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__0__;
    *(undefined8 **)(lVar21 + 0x28) = puVar8;
    *(Il2CppObject **)(lVar21 + 0x20) = local_a8;
    if (pUVar5 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar21,0);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar27 = UCEmployeeDetailsViewCom__get_USalaryBtn_Button
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    pUVar28 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar10 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__1__;
    (pUVar28->fields).super.super.method_ptr =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__1__;
    (pUVar28->fields).super.super.method = (intptr_t)piVar10;
    (pUVar28->fields).super.super.m_target = pIVar4;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x38);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__ButtonScaleClick
              (pUVar27,pUVar28,*(UnityEngine_AudioClip_o **)(lVar21 + 0x120),(MethodInfo *)0x0);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar27 = UCEmployeeDetailsViewCom__get_UPromotionBtn_Button
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    pUVar28 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar10 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__2__;
    (pUVar28->fields).super.super.method_ptr =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__2__;
    (pUVar28->fields).super.super.method = (intptr_t)piVar10;
    (pUVar28->fields).super.super.m_target = pIVar4;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x38);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__ButtonScaleClick
              (pUVar27,pUVar28,*(UnityEngine_AudioClip_o **)(lVar21 + 0x120),(MethodInfo *)0x0);
    if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar27 = UCEmployeeDetailsViewCom__get_UFireBtn_Button
                        ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
    pUVar28 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar10 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__3__;
    (pUVar28->fields).super.super.method_ptr =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__3__;
    (pUVar28->fields).super.super.method = (intptr_t)piVar10;
    (pUVar28->fields).super.super.m_target = pIVar4;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x38);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__ButtonScaleClick
              (pUVar27,pUVar28,*(UnityEngine_AudioClip_o **)(lVar21 + 0x120),(MethodInfo *)0x0);
    uVar23 = STR__270fd88;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_DataManager;
    if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (pFVar7->fields).StaffAttrsConfigDic;
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = *(uint *)(*plVar33 + 0x24);
    iVar14 = 0;
    while( true ) {
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar29 = UCEmployeeDetailsViewCom__get_ULevelParent_Transform
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (pUVar29 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar15 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826ca918 = pcVar15;
      }
      iVar13 = (*DAT_1826ca918)(pUVar29);
      if (iVar13 <= iVar14) break;
      iVar13 = iVar14 + 1;
      pUVar17 = (UCEmployeeDetailsViewCom_o *)*puVar9;
      if ((int)uVar3 < iVar13) {
        if (pUVar17 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar29 = UCEmployeeDetailsViewCom__get_ULevelParent_Transform(pUVar17,(MethodInfo *)0x0);
        if (pUVar29 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar29 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar29,iVar14,0);
        pUVar25 = Extension__Image(pUVar29,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_118._0_1_ = s___O___O___O__182367530[0];
        local_118._1_1_ = s___O___O___O__182367530[1];
        local_118._2_1_ = s___O___O___O__182367530[2];
        local_118._3_1_ = s___O___O___O__182367530[3];
        local_118._4_1_ = s___O___O___O__182367530[4];
        local_118._5_1_ = s___O___O___O__182367530[5];
        local_118._6_1_ = s___O___O___O__182367530[6];
        local_118._7_1_ = s___O___O___O__182367530[7];
        uStack_110 = ram0x000182367538;
        (*(pUVar25->klass->vtable)._23_set_color.methodPtr)();
        iVar14 = iVar13;
      }
      else {
        if (pUVar17 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar29 = UCEmployeeDetailsViewCom__get_ULevelParent_Transform(pUVar17,(MethodInfo *)0x0);
        if (pUVar29 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar29 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar29,iVar14,0);
        pUVar25 = Extension__Image(pUVar29,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_118 = _DAT_182367600;
        uStack_110 = _UNK_182367608;
        (*(pUVar25->klass->vtable)._23_set_color.methodPtr)();
        iVar14 = iVar13;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*plVar33 + 0x60);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar4 = *(Il2CppObject **)(lVar21 + 0x68);
    if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(pIVar4,(((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar20->m_Items[0] = pIVar4;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    lVar16 = System_String__Concat(uVar23,pSVar22,STR___270a5d0,0);
    local_118 = lVar16;
    plVar30 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(plVar30,0x10);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*plVar33 + 0x60);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_80 = *(longlong *)(lVar21 + 0x88);
    if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8 = 2;
    uStack_d0 = (ulonglong)*(uint *)(local_80 + 0x24);
    uStack_78 = uStack_d0;
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 2;
    pSVar32 = local_res10;
    local_d8 = local_80;
    while (cVar12 = FUN_180c828a0(&local_80), plVar31 = local_res20, cVar12 != '\0') {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      uVar11 = local_70;
      if (pSVar32 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (local_res10,local_70 & 0xffffffff);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar4 = *(Il2CppObject **)(lVar21 + 0x18);
      if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar4,(((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar20->m_Items[0] = pIVar4;
      if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Text_StringBuilder__Append(plVar30,pSVar22,0);
      if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lStack_68 + 0x18) <= uVar3) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      uVar23 = *(undefined8 *)(lStack_68 + 0x20 + (longlong)(int)uVar3 * 8);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar14 = System_Convert__ToInt32(uVar23,0);
      plVar33 = local_res18;
      lVar21 = *local_res18;
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(extraout_XMM0_Qa,STR__color__45B024__2703510);
      }
      if (*(longlong *)(lVar21 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0,STR__color__45B024__2703510);
      }
      uVar23 = STR__color__45B024__2703510;
      if ((*(int *)(*(longlong *)(lVar21 + 0x60) + 0x10) == 6) && (*(int *)(lVar21 + 0x3c) < 0x32))
      {
        uVar23 = STR__color__BA0000__26ed840;
      }
      System_Text_StringBuilder__Append(plVar30,uVar23,0);
      uVar23 = STR__270fd88;
      if (0 < iVar14) {
        uVar23 = STR___2710a28;
      }
      System_Text_StringBuilder__Append(plVar30,uVar23,0);
      System_Text_StringBuilder__Append(plVar30,iVar14,0);
      pSVar32 = local_res10;
      lVar21 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (local_res10,uVar11 & 0xffffffff,
                          Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_get_Item__
                         );
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar21 + 0x20) == 1) {
        System_Text_StringBuilder__Append(plVar30,STR____270ce30,0);
      }
      else {
        System_Text_StringBuilder__Append(plVar30,STR___270a5d0,0);
      }
      System_Text_StringBuilder__Append(plVar30,STR___color__26dafe0,0);
      uVar23 = (**(code **)(*plVar30 + 0x160))(plVar30,*(undefined8 *)(*plVar30 + 0x168));
      lVar16 = System_String__Concat(lVar16,uVar23,0);
      local_118 = lVar16;
      System_Text_StringBuilder__set_Length(plVar30,0,0);
    }
    *local_98 = 0x62e;
    lVar21 = local_a0;
    pIVar4 = local_a8;
    puVar9 = local_f8;
    if ((UCEmployeeDetailsViewCom_o *)*local_f8 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar18 = UCEmployeeDetailsViewCom__get_UEmployeeDetail_Text
                        ((UCEmployeeDetailsViewCom_o *)*local_f8,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
              (pUVar18,lVar16,(pUVar18->klass->vtable)._75_set_text.method);
    if (*plVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = *(longlong *)(*plVar33 + 0x60);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar23 = *(undefined8 *)(lVar16 + 0x28);
    *(undefined8 *)(param_1 + 0x12) = uVar23;
    if (*plVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = *(longlong *)(*plVar31 + 0x40);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar14 = (*(code *)*puVar8)(lVar16,uVar23,puVar8);
    if (-1 < iVar14) {
      if ((UCEmployeeDetailsViewCom_o *)*puVar9 == (UCEmployeeDetailsViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar25 = UCEmployeeDetailsViewCom__get_UHead_Image
                          ((UCEmployeeDetailsViewCom_o *)*puVar9,(MethodInfo *)0x0);
      if (*plVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = *(longlong *)(*plVar31 + 0x40);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar33 = (longlong *)FUN_180018f50(&local_f8,lVar21,*(undefined8 *)(param_1 + 0x12));
      local_f8 = (undefined8 *)*plVar33;
      lStack_f0 = plVar33[1];
      uVar23 = FUN_1817d3be0(&local_f8,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (pUVar25 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pUVar25,uVar23,0);
      goto LAB_18097f3e5;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar6->fields).m_ResTools;
    pSVar22 = *(System_String_o **)(param_1 + 0x12);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__5__;
    (action->fields).super.super.method_ptr =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__5__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = pIVar4;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar32 = (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)
              ResTools__LoadSprite(__this,pSVar22,action,(MethodInfo *)0x0);
    if (pSVar32 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar32;
    if (*(char *)((longlong)&(pSVar32->fields).buckets + 1) == '\0') {
      *param_1 = 0;
      *(System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o **)(param_1 + 0x14) = pSVar32
      ;
      FUN_180c17f60(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_UCEmployeeDetails_<OpenPanel>d__4>__
                   );
      return;
    }
  }
  if (pSVar32 == (System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_f8,pSVar32,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*plVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar21 = *(longlong *)(*plVar31 + 0x40);
  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar9 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                + 0x18) + 0xc0) + 0x88);
  iVar14 = (*(code *)*puVar9)(lVar21,*(undefined8 *)(param_1 + 0x12),puVar9);
  if (iVar14 < 0) {
    if (*plVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*plVar31 + 0x40);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar9 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                  + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar9)(lVar21,*(undefined8 *)(param_1 + 0x12),&local_f8,2,puVar9);
  }
LAB_18097f3e5:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


