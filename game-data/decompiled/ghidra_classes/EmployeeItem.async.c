// ==== EmployeeItem.<SetInfo>d__3$$MoveNext -> FUN_180abaac0 @ 180abaac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180abaac0(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  EmployeeItemViewCom_o *pEVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  code *pcVar10;
  UnityEngine_GameObject_o *pUVar11;
  longlong lVar12;
  UnityEngine_UI_Text_o *pUVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  UnityEngine_UI_Image_o *pUVar17;
  longlong lVar18;
  Il2CppObject *pIVar19;
  int iVar20;
  undefined8 local_res10;
  char local_58 [8];
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c58da == '\0') {
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58da = '\x01';
  }
  lVar18 = *(longlong *)(param_1 + 0xc);
  lVar6 = FUN_18011e230(EmployeeItem_<>c__DisplayClass3_0_TypeInfo);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(param_1 + 0xc);
  *(undefined4 *)(lVar6 + 0x20) = param_1[0xe];
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar18,Method_UnityEngine_Component_GetComponent<EmployeeItemViewCom>__);
  *(undefined8 *)(lVar18 + 0x18) = uVar7;
  *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
  *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(param_1 + 0x10);
  lVar8 = UnityEngine_Component__GetComponent<Renderer>(lVar18);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar8 + 0x28) = 0;
  pEVar3 = *(EmployeeItemViewCom_o **)(lVar18 + 0x18);
  if (*(longlong *)(param_1 + 0x10) == 0) {
    if (pEVar3 == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar9 = EmployeeItemViewCom__get_Uhave_Transform(pEVar3,(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
    Extension__SetVisable(pUVar11,false,(MethodInfo *)0x0);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar9 = EmployeeItemViewCom__get_Uwarning_Transform
                       (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
    Extension__SetVisable(pUVar11,true,(MethodInfo *)0x0);
    iVar1 = *(int *)(lVar6 + 0x20);
    if (iVar1 == 1) {
      if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar13 = EmployeeItemViewCom__get_UName_Text
                          (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____272aee8 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR____272aee8,(((pSVar15->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar15->m_Items[0] = STR____272aee8;
      if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13);
      if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar13 = EmployeeItemViewCom__get_Uwarning_Text
                          (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________0________272b108 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR________0________272b108,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar18 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar15->m_Items[0] = STR________0________272b108;
      local_res10 = CONCAT44(local_res10._4_4_,2);
      pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar19 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar18 == 0))
      {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar15->m_Items[1] = pIVar19;
      if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                (pUVar13,pSVar16,(pUVar13->klass->vtable)._75_set_text.method);
    }
    else {
      if (iVar1 == 2) {
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_UName_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____272b810 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR____272b810,(((pSVar15->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[0] = STR____272b810;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_Uwarning_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________0________272b108 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR________0________272b108,
                                   (((pSVar15->obj).klass)->_1).element_class), lVar18 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[0] = STR________0________272b108;
        local_res10 = CONCAT44(local_res10._4_4_,3);
        pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar18 == 0)
           ) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)pSVar15->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[1] = pIVar19;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if (iVar1 != 3) goto LAB_180abb8f4;
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_UName_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______272b100 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR______272b100,(((pSVar15->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[0] = STR______272b100;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_Uwarning_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________0________272b108 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR________0________272b108,
                                   (((pSVar15->obj).klass)->_1).element_class), lVar18 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[0] = STR________0________272b108;
        local_res10 = CONCAT44(local_res10._4_4_,4);
        pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar18 == 0)
           ) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)pSVar15->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar15->m_Items[1] = pIVar19;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                (pUVar13,pSVar16,(pUVar13->klass->vtable)._75_set_text.method);
    }
  }
  else {
    if (pEVar3 == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar9 = EmployeeItemViewCom__get_Uhave_Transform(pEVar3,(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
    Extension__SetVisable(pUVar11,true,(MethodInfo *)0x0);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar9 = EmployeeItemViewCom__get_Uwarning_Transform
                       (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    pUVar11 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
    Extension__SetVisable(pUVar11,false,(MethodInfo *)0x0);
    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar4 = Method_EmployeeItem_<>c__DisplayClass3_0_<SetInfo>b__0__;
    *(undefined8 *)(lVar12 + 0x10) = *Method_EmployeeItem_<>c__DisplayClass3_0_<SetInfo>b__0__;
    *(undefined8 **)(lVar12 + 0x28) = puVar4;
    *(longlong *)(lVar12 + 0x20) = lVar6;
    *(longlong *)(lVar8 + 0x28) = lVar12;
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = EmployeeItemViewCom__get_UName_Text
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = *(Il2CppObject **)(*(longlong *)(lVar18 + 0x28) + 0x18);
    if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar15->m_Items[0] = pIVar19;
    if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
              (pUVar13,pSVar16,(pUVar13->klass->vtable)._75_set_text.method);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = EmployeeItemViewCom__get_UJobTitle_Text
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (*(RecruitEmployeInfo_o **)(lVar18 + 0x28) == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = RecruitEmployeInfo__GetJobTitle
                        (*(RecruitEmployeInfo_o **)(lVar18 + 0x28),(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
              (pUVar13,pSVar16,(pUVar13->klass->vtable)._75_set_text.method);
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar1 = *(int *)(*(longlong *)(lVar18 + 0x28) + 0x24);
    iVar20 = 0;
    while( true ) {
      if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar9 = EmployeeItemViewCom__get_ULevelParent_Transform
                         (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      iVar5 = (*DAT_1826ca918)(pUVar9);
      pEVar3 = *(EmployeeItemViewCom_o **)(lVar18 + 0x18);
      if (iVar5 <= iVar20) break;
      iVar5 = iVar20 + 1;
      if (iVar1 < iVar5) {
        if (pEVar3 == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar9 = EmployeeItemViewCom__get_ULevelParent_Transform(pEVar3,(MethodInfo *)0x0);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar9 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar9,iVar20,0);
        pUVar17 = Extension__Image(pUVar9,(MethodInfo *)0x0);
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = s___O___O___O__182367530[0];
        local_58[1] = s___O___O___O__182367530[1];
        local_58[2] = s___O___O___O__182367530[2];
        local_58[3] = s___O___O___O__182367530[3];
        local_58[4] = s___O___O___O__182367530[4];
        local_58[5] = s___O___O___O__182367530[5];
        local_58[6] = s___O___O___O__182367530[6];
        local_58[7] = s___O___O___O__182367530[7];
        uStack_50 = ram0x000182367538;
        (*(pUVar17->klass->vtable)._23_set_color.methodPtr)();
        iVar20 = iVar5;
      }
      else {
        if (pEVar3 == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar9 = EmployeeItemViewCom__get_ULevelParent_Transform(pEVar3,(MethodInfo *)0x0);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar9 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar9,iVar20,0);
        pUVar17 = Extension__Image(pUVar9,(MethodInfo *)0x0);
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = DAT_182367600;
        local_58[1] = UNK_182367601;
        local_58[2] = UNK_182367602;
        local_58[3] = UNK_182367603;
        local_58[4] = UNK_182367604;
        local_58[5] = UNK_182367605;
        local_58[6] = UNK_182367606;
        local_58[7] = UNK_182367607;
        uStack_50 = _UNK_182367608;
        (*(pUVar17->klass->vtable)._23_set_color.methodPtr)();
        iVar20 = iVar5;
      }
    }
    if (pEVar3 == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = EmployeeItemViewCom__get_UEmotionValue_Text(pEVar3,(MethodInfo *)0x0);
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(undefined4 *)(*(longlong *)(lVar18 + 0x28) + 0x3c);
    uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar7 = System_Number__FormatInt32(uVar2,0,uVar7,0);
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
              (pUVar13,uVar7,(pUVar13->klass->vtable)._75_set_text.method);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = EmployeeItemViewCom__get_UEmotionSlider_Image
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount
              (pUVar17,(float)*(int *)(*(longlong *)(lVar18 + 0x28) + 0x3c) * DAT_182365c88,0);
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar1 = *(int *)(*(longlong *)(lVar18 + 0x28) + 0x3c);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.x <= (float)iVar1) {
      if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar1 = *(int *)(*(longlong *)(lVar18 + 0x28) + 0x3c);
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)iVar1 < (OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.y) {
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar17 = EmployeeItemViewCom__get_UEmotionSlider_Image
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = DAT_182366ff0;
        local_58[1] = UNK_182366ff1;
        local_58[2] = UNK_182366ff2;
        local_58[3] = UNK_182366ff3;
        local_58[4] = UNK_182366ff4;
        local_58[5] = UNK_182366ff5;
        local_58[6] = UNK_182366ff6;
        local_58[7] = UNK_182366ff7;
        uStack_50 = _UNK_182366ff8;
        (*(pUVar17->klass->vtable)._23_set_color.methodPtr)
                  (pUVar17,local_58,(pUVar17->klass->vtable)._23_set_color.method);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_UEmotionValue_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = DAT_182366ff0;
        local_58[1] = UNK_182366ff1;
        local_58[2] = UNK_182366ff2;
        local_58[3] = UNK_182366ff3;
        local_58[4] = UNK_182366ff4;
        local_58[5] = UNK_182366ff5;
        local_58[6] = UNK_182366ff6;
        local_58[7] = UNK_182366ff7;
        uStack_50 = _UNK_182366ff8;
        (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
                  (pUVar13,local_58,(pUVar13->klass->vtable)._23_set_color.method);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar17 = EmployeeItemViewCom__get_UMood_Image
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite
                  (pUVar17,*(undefined8 *)(*(longlong *)(lVar18 + 0x20) + 0x48),0);
        goto LAB_180abb8f4;
      }
    }
    if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar1 = *(int *)(*(longlong *)(lVar18 + 0x28) + 0x3c);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.x <= (float)iVar1) {
      if (*(longlong *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar1 = *(int *)(*(longlong *)(lVar18 + 0x28) + 0x3c);
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)iVar1 < (OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.y) {
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar17 = EmployeeItemViewCom__get_UEmotionSlider_Image
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = DAT_182367050;
        local_58[1] = UNK_182367051;
        local_58[2] = UNK_182367052;
        local_58[3] = UNK_182367053;
        local_58[4] = UNK_182367054;
        local_58[5] = UNK_182367055;
        local_58[6] = UNK_182367056;
        local_58[7] = UNK_182367057;
        uStack_50 = _UNK_182367058;
        (*(pUVar17->klass->vtable)._23_set_color.methodPtr)
                  (pUVar17,local_58,(pUVar17->klass->vtable)._23_set_color.method);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = EmployeeItemViewCom__get_UEmotionValue_Text
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58[0] = DAT_182367050;
        local_58[1] = UNK_182367051;
        local_58[2] = UNK_182367052;
        local_58[3] = UNK_182367053;
        local_58[4] = UNK_182367054;
        local_58[5] = UNK_182367055;
        local_58[6] = UNK_182367056;
        local_58[7] = UNK_182367057;
        uStack_50 = _UNK_182367058;
        (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
                  (pUVar13,local_58,(pUVar13->klass->vtable)._23_set_color.method);
        if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar17 = EmployeeItemViewCom__get_UMood_Image
                            (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
        if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite
                  (pUVar17,*(undefined8 *)(*(longlong *)(lVar18 + 0x20) + 0x50),0);
        goto LAB_180abb8f4;
      }
    }
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = EmployeeItemViewCom__get_UEmotionSlider_Image
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_58[0] = DAT_182366fb0;
    local_58[1] = UNK_182366fb1;
    local_58[2] = UNK_182366fb2;
    local_58[3] = UNK_182366fb3;
    local_58[4] = UNK_182366fb4;
    local_58[5] = UNK_182366fb5;
    local_58[6] = UNK_182366fb6;
    local_58[7] = UNK_182366fb7;
    uStack_50 = _UNK_182366fb8;
    (*(pUVar17->klass->vtable)._23_set_color.methodPtr)
              (pUVar17,local_58,(pUVar17->klass->vtable)._23_set_color.method);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = EmployeeItemViewCom__get_UEmotionValue_Text
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_58[0] = DAT_182366fb0;
    local_58[1] = UNK_182366fb1;
    local_58[2] = UNK_182366fb2;
    local_58[3] = UNK_182366fb3;
    local_58[4] = UNK_182366fb4;
    local_58[5] = UNK_182366fb5;
    local_58[6] = UNK_182366fb6;
    local_58[7] = UNK_182366fb7;
    uStack_50 = _UNK_182366fb8;
    (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
              (pUVar13,local_58,(pUVar13->klass->vtable)._23_set_color.method);
    if (*(EmployeeItemViewCom_o **)(lVar18 + 0x18) == (EmployeeItemViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = EmployeeItemViewCom__get_UMood_Image
                        (*(EmployeeItemViewCom_o **)(lVar18 + 0x18),(MethodInfo *)0x0);
    if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar17,*(undefined8 *)(*(longlong *)(lVar18 + 0x20) + 0x58),0)
    ;
  }
LAB_180abb8f4:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


