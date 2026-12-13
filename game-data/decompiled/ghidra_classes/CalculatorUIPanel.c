// ==== CalculatorUIPanel$$SetTrans @ 180524180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetTrans(CalculatorUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c372e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c372e = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$OnWillShowPanel @ 180524310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__OnWillShowPanel(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3780 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe880 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe884 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3780 = '\x01';
  }
  pTVar1 = (__this->fields).textm;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______________________________________270cb20 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______________________________________270cb20,
                              (((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR______________________________________270cb20;
    if ((__this_00 != (LanguageTools_o *)0x0) &&
       (pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
      pTVar1 = (__this->fields).textm;
      if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                            (pTVar1,Method_UnityEngine_Component_GetComponent<TextMeshLanguage>__),
         lVar2 != 0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar2,1);
        pTVar1 = (__this->fields).textm;
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar2 = (*DAT_1826cda70)(pTVar1);
          if (lVar2 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x000180524505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar2,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$SetCalcNumberToComs @ 180524580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetCalcNumberToComs(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  System_Collections_Generic_List_CalculatorNumber__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c376c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376c = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_CalculatorNumber__o *)
           FUN_18011e230(System_Collections_Generic_List<CalculatorNumber>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CalculatorNumber>__ctor__);
  (__this->fields).CalcNumberComs = pSVar4;
  while (pUVar1 = (__this->fields).CalculatorNumberContent, pUVar1 != (UnityEngine_Transform_o *)0x0
        ) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar8) {
      return;
    }
    pUVar1 = (__this->fields).CalculatorNumberContent;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar1,iVar8);
    if (lVar6 == 0) break;
    uVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(uVar7,0,0);
    if (cVar2 != '\0') {
      if ((__this->fields).CalcNumberComs ==
          (System_Collections_Generic_List_CalculatorNumber__o *)0x0) break;
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowExplainText @ 180524750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowExplainText
               (CalculatorUIPanel_o *__this,System_String_array *words,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).ExplainTexts;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (words != (System_String_array *)0x0) {
      if ((int)words->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,words->m_Items[0],(pUVar2->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).ExplainTexts;
        if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
          if ((uint)pUVar1->max_length < 2) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          pUVar2 = pUVar1->m_Items[1];
          if ((uint)words->max_length < 2) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805247cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,words->m_Items[1],(pUVar2->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowAddKPIAnima @ 180524820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowAddKPIAnima
               (CalculatorUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int32_t local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3725 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3725 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(CalculatorUIPanel_<>c__DisplayClass39_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (addmoney < 1) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180524db6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180524db6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
        uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar8 = STR__0__26dbc50;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar7);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
        if (plVar12 == (longlong *)0x0) goto LAB_180524db6;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_180524db6;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180524db6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180524db6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_180524db6;
        fVar13 = (__this->fields).subColor.fields.r;
        fVar14 = (__this->fields).subColor.fields.g;
        fVar15 = (__this->fields).subColor.fields.b;
        fVar16 = (__this->fields).subColor.fields.a;
      }
      else {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180524db6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180524db6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
        uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar8 = STR___0__2721e20;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar7);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
        if (plVar12 == (longlong *)0x0) goto LAB_180524db6;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_180524db6;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180524db6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180524db6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_180524db6;
        fVar13 = (__this->fields).addColor.fields.r;
        fVar14 = (__this->fields).addColor.fields.g;
        fVar15 = (__this->fields).addColor.fields.b;
        fVar16 = (__this->fields).addColor.fields.a;
      }
      local_68 = CONCAT44(fVar14,fVar13);
      uStack_60 = CONCAT44(fVar16,fVar15);
      (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_68,*(undefined8 *)(*plVar12 + 0x2a8));
      if (pIVar6[1].klass != (Il2CppClass *)0x0) {
        lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pIVar6[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        if (lVar11 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(lVar11,1);
          UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_CalculatorUIPanel_<>c__DisplayClass39_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_CalculatorUIPanel_<>c__DisplayClass39_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar5;
            (pCallback->fields).super.super.m_target = pIVar6;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180524db6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowTask @ 180524e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowTask
               (CalculatorUIPanel_o *__this,int32_t count,int32_t number,float baseWages,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  longlong *plVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float local_res10 [2];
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
  
  if (DAT_1826c3793 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3793 = '\x01';
  }
  pUVar1 = (__this->fields).TaskText;
  if (count < number) {
    plVar2 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR______2710cb0,(((pSVar4->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar4->m_Items[0] = STR______2710cb0;
      if ((pLVar3 != (LanguageTools_o *)0x0) &&
         (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
         plVar2 != (longlong *)0x0)) {
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)plVar2[3] == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar2[4] = (longlong)pSVar6;
        if ((STR_____26dc0e0 != 0) &&
           (lVar5 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (*(uint *)(plVar2 + 3) < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar2[5] = STR_____26dc0e0;
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar4 != (System_Object_array *)0x0) {
          if ((STR____0___270ccf8 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR____0___270ccf8,(((pSVar4->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar4->m_Items[0] = STR____0___270ccf8;
          local_res10[0] = (float)number;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar7,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar4->m_Items[1] = pIVar7;
          if (pLVar3 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 3) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[6] = (longlong)pSVar6;
            if ((STR____26d6710 != 0) &&
               (lVar5 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 4) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[7] = STR____26d6710;
            local_res10[0] = (float)count;
            lVar5 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar5 != 0) &&
               (lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar2 + 0x40)), lVar8 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 5) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[8] = lVar5;
            if ((STR___2712dd8 != 0) &&
               (lVar5 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 6) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[9] = STR___2712dd8;
            local_res10[0] = (float)number;
            lVar5 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar5 != 0) &&
               (lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar2 + 0x40)), lVar8 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 7) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[10] = lVar5;
            if ((STR___27058c8 != 0) &&
               (lVar5 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 8) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[0xb] = STR___27058c8;
            uVar9 = System_String__Concat(plVar2,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar9,(pUVar1->klass->vtable)._75_set_text.method);
              pUVar1 = (__this->fields).wagesText;
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    plVar2 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR______2710cb0,(((pSVar4->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar4->m_Items[0] = STR______2710cb0;
      if ((pLVar3 != (LanguageTools_o *)0x0) &&
         (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
         plVar2 != (longlong *)0x0)) {
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)plVar2[3] == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar2[4] = (longlong)pSVar6;
        if ((STR_____26dc0e0 != 0) &&
           (lVar5 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (*(uint *)(plVar2 + 3) < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar2[5] = STR_____26dc0e0;
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar4 != (System_Object_array *)0x0) {
          if ((STR____0___270ccf8 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR____0___270ccf8,(((pSVar4->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar4->m_Items[0] = STR____0___270ccf8;
          local_res10[0] = (float)number;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar7,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar4->m_Items[1] = pIVar7;
          if (pLVar3 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 3) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[6] = (longlong)pSVar6;
            if ((STR____26d6710 != 0) &&
               (lVar5 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar2 + 3) < 4) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar2[7] = STR____26d6710;
            pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar4 != (System_Object_array *)0x0) {
              if ((STR_____270c818 != (Il2CppObject *)0x0) &&
                 (lVar5 = FUN_18011e180(STR_____270c818,(((pSVar4->obj).klass)->_1).element_class),
                 lVar5 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar4->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar4->m_Items[0] = STR_____270c818;
              if (pLVar3 != (LanguageTools_o *)0x0) {
                pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
                if ((pSVar6 != (System_String_o *)0x0) &&
                   (lVar5 = FUN_18011e180(pSVar6,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if (*(uint *)(plVar2 + 3) < 5) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                plVar2[8] = (longlong)pSVar6;
                if ((STR___27058c8 != 0) &&
                   (lVar5 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0
                   )) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if (*(uint *)(plVar2 + 3) < 6) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                plVar2[9] = STR___27058c8;
                uVar9 = System_String__Concat(plVar2,0);
                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                            (pUVar1,uVar9,(pUVar1->klass->vtable)._75_set_text.method);
                  pUVar1 = (__this->fields).wagesText;
                  local_res10[0] = baseWages;
                  uVar10 = FUN_18011de60(float_TypeInfo,local_res10);
                  uVar9 = STR__0_N0__271ac18;
                  local_78 = 0;
                  uStack_70 = 0;
                  local_68 = 0;
                  uStack_60 = 0;
                  FUN_181694ea0(&local_78,uVar10);
                  local_58 = (undefined4)local_78;
                  uStack_54 = local_78._4_4_;
                  uStack_50 = (undefined4)uStack_70;
                  uStack_4c = uStack_70._4_4_;
                  local_48 = (undefined4)local_68;
                  uStack_44 = local_68._4_4_;
                  uStack_40 = (undefined4)uStack_60;
                  uStack_3c = uStack_60._4_4_;
                  uVar9 = System_String__FormatHelper(0,uVar9,&local_58,0);
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                              (pUVar1,uVar9,(pUVar1->klass->vtable)._75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$SetCountdownText @ 180525930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetCountdownText(CalculatorUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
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
  
  if (DAT_1826c3720 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8ac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3720 = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res10[0] = time;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_N0__271ac18;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180525a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== CalculatorUIPanel$$Update @ 180525a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__Update(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  CalculatorGameManager_o *pCVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3752 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3752 = '\x01';
  }
  pCVar1 = (__this->fields).gameManager;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar2 != '\0') {
    pCVar1 = (__this->fields).gameManager;
    if (pCVar1 == (CalculatorGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar1->fields)._IsEnable != false) {
      CalculatorUIPanel__Loading(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== CalculatorUIPanel$$Loading @ 180525b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__Loading(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  CalculatorGameManager_o *pCVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_Color_o *pUVar9;
  code *pcVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  UnityEngine_Color_Fields local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c37c4 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe878 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe87c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c4 = '\x01';
  }
  pUVar3 = (__this->fields).countdownImg;
  pCVar4 = (__this->fields).gameManager;
  if ((pCVar4 != (CalculatorGameManager_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    fVar1 = (pCVar4->fields).gameTime;
    UnityEngine_UI_Image__set_fillAmount(pUVar3,(fVar1 - (pCVar4->fields).nowTime) / fVar1,0);
    pUVar5 = (__this->fields).countdownText;
    pCVar4 = (__this->fields).gameManager;
    if (pCVar4 != (CalculatorGameManager_o *)0x0) {
      local_res8[0] = (pCVar4->fields).gameTime - (pCVar4->fields).nowTime;
      uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar8 = STR__0_N0__271ac18;
      local_58.r = 0.0;
      local_58.g = 0.0;
      local_58.b = 0.0;
      local_58.a = 0.0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar7);
      local_38.r = local_58.r;
      local_38.g = local_58.g;
      local_38.b = local_58.b;
      local_38.a = local_58.a;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar8,(pUVar5->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).countdownImg;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar9 = UnityEngine_Color__HSVToRGB
                             ((UnityEngine_Color_o *)&local_58,
                              ((pUVar3->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                              DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
          uVar8._0_4_ = (pUVar9->fields).r;
          uVar8._4_4_ = (pUVar9->fields).g;
          uVar7._0_4_ = (pUVar9->fields).b;
          uVar7._4_4_ = (pUVar9->fields).a;
          pUVar5 = (__this->fields).countdownText;
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            local_58._0_8_ = uVar8;
            local_58._8_8_ = uVar7;
            (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                      (pUVar5,&local_58,(pUVar5->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).countdownImg;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              local_58._0_8_ = uVar8;
              local_58._8_8_ = uVar7;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&local_58,(pUVar3->klass->vtable)._23_set_color.method);
              pCVar4 = (__this->fields).gameManager;
              if (pCVar4 != (CalculatorGameManager_o *)0x0) {
                iVar2 = (__this->fields).overtime;
                if ((float)iVar2 < (pCVar4->fields).gameTime - (pCVar4->fields).nowTime) {
                  return;
                }
                (__this->fields).overtime = iVar2 + -1;
                pUVar6 = (__this->fields).countdownAnima;
                if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdea0 = pcVar10;
                  }
                  (*DAT_1826cdea0)(pUVar6,1);
                  pUVar6 = (__this->fields).countdownAnima;
                  if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__Play(pUVar6,STR__270fd88,0,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowPanel @ 180525dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowPanel
               (CalculatorUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  
  if (DAT_1826c375e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375e = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  return;
}


// ==== CalculatorUIPanel$$ScientificNotationToNormal @ 180525e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CalculatorUIPanel__ScientificNotationToNormal
          (CalculatorUIPanel_o *__this,System_String_o *str,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  CalculatorGameManager_o *pCVar3;
  System_Object_array *pSVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  longlong *plVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  System_String_o *pSVar15;
  int iVar16;
  uint uVar17;
  int local_res10 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  System_Object_array *local_40;
  
  if (DAT_1826c375b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe890 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe894 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375b = '\x01';
  }
  pSVar13 = STR__270fd88;
  lVar6 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x18) == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    *(undefined2 *)(lVar6 + 0x20) = 0x45;
    if ((str != (System_String_o *)0x0) &&
       (lVar6 = System_String__SplitInternal(str,lVar6,0x7fffffff,0,0), lVar6 != 0)) {
      if ((int)*(uint *)(lVar6 + 0x18) < 2) {
        return str;
      }
      if (*(uint *)(lVar6 + 0x18) < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      lVar8 = *(longlong *)(lVar6 + 0x28);
      lVar7 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar7 != 0) {
        if (*(int *)(lVar7 + 0x18) == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        *(undefined2 *)(lVar7 + 0x20) = 0x2d;
        if ((lVar8 != 0) &&
           (lVar8 = System_String__SplitInternal(lVar8,lVar7,0x7fffffff,0,0), lVar8 != 0)) {
          lVar7 = (longlong)(int)*(uint *)(lVar8 + 0x18) + -1;
          if (*(uint *)(lVar8 + 0x18) <= (uint)lVar7) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uVar14 = *(undefined8 *)(lVar8 + 0x20 + lVar7 * 8);
          uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          local_res10[0] = System_Number__ParseInt32(uVar14,7,uVar9);
          if (*(int *)(lVar6 + 0x18) == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          lVar6 = *(longlong *)(lVar6 + 0x20);
          lVar8 = FUN_18010dcc0(char___TypeInfo,1);
          pCVar3 = (__this->fields).gameManager;
          if ((pCVar3 != (CalculatorGameManager_o *)0x0) && (lVar8 != 0)) {
            if (*(int *)(lVar8 + 0x18) == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            *(uint16_t *)(lVar8 + 0x20) = (pCVar3->fields).dotChar;
            if (lVar6 != 0) {
              lVar6 = System_String__SplitInternal(lVar6,lVar8,0x7fffffff,0,0);
              uVar17 = 0;
              if (lVar6 != 0) {
                while( true ) {
                  iVar16 = 0;
                  if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar17) break;
                  if (*(uint *)(lVar6 + 0x18) <= uVar17) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  pSVar15 = *(System_String_o **)(lVar6 + 0x20 + (longlong)(int)uVar17 * 8);
                  if (DAT_1826c7a10 == '\0') {
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a10 = '\x01';
                  }
                  if (pSVar13 == (System_String_o *)0x0) {
LAB_18052623f:
                    if ((pSVar15 == (System_String_o *)0x0) ||
                       ((pSVar15->fields).m_stringLength == 0)) {
                      pSVar13 = string_TypeInfo->static_fields->Empty;
                      goto LAB_18052626d;
                    }
                    uVar17 = uVar17 + 1;
                    pSVar13 = pSVar15;
                  }
                  else {
                    iVar16 = (pSVar13->fields).m_stringLength;
                    if (iVar16 == 0) goto LAB_18052623f;
                    if ((pSVar15 == (System_String_o *)0x0) ||
                       (iVar1 = (pSVar15->fields).m_stringLength, iVar1 == 0)) {
LAB_18052626d:
                      uVar17 = uVar17 + 1;
                    }
                    else {
                      pSVar10 = (System_String_o *)FUN_180125890(iVar1 + iVar16);
                      if (DAT_1826c7aad == '\0') {
                        local_58 = 0;
                        local_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      cVar5 = DAT_1826c7aad;
                      iVar1 = (pSVar13->fields).m_stringLength;
                      if (pSVar10 == (System_String_o *)0x0) goto LAB_180526669;
                      if ((pSVar10->fields).m_stringLength < iVar1) {
                        uVar14 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar10->fields).m_firstChar,&(pSVar13->fields).m_firstChar,
                                 iVar1 * 2,0);
                      if (cVar5 == '\0') {
                        local_58 = 0;
                        local_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      iVar1 = (pSVar15->fields).m_stringLength;
                      if ((pSVar10->fields).m_stringLength - iVar16 < iVar1) {
                        uVar14 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar10->fields).m_firstChar + iVar16,
                                 &(pSVar15->fields).m_firstChar,iVar1 * 2,0);
                      uVar17 = uVar17 + 1;
                      pSVar13 = pSVar10;
                    }
                  }
                }
                pSVar15 = STR__270fd88;
                while( true ) {
                  pSVar10 = STR_0_26d6b90;
                  if (*(int *)(lVar6 + 0x18) == 0) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if (*(longlong *)(lVar6 + 0x20) == 0) goto LAB_180526669;
                  if (local_res10[0] - *(int *)(*(longlong *)(lVar6 + 0x20) + 0x10) <= iVar16)
                  break;
                  if (DAT_1826c7a10 == '\0') {
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7a10 = '\x01';
                  }
                  if (pSVar15 == (System_String_o *)0x0) {
LAB_180526460:
                    if ((pSVar10 == (System_String_o *)0x0) ||
                       ((pSVar10->fields).m_stringLength == 0)) {
                      pSVar15 = string_TypeInfo->static_fields->Empty;
                      goto LAB_18052648e;
                    }
                    iVar16 = iVar16 + 1;
                    pSVar15 = pSVar10;
                  }
                  else {
                    iVar1 = (pSVar15->fields).m_stringLength;
                    if (iVar1 == 0) goto LAB_180526460;
                    if ((pSVar10 == (System_String_o *)0x0) ||
                       (iVar2 = (pSVar10->fields).m_stringLength, iVar2 == 0)) {
LAB_18052648e:
                      iVar16 = iVar16 + 1;
                    }
                    else {
                      pSVar11 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
                      if (DAT_1826c7aad == '\0') {
                        local_58 = 0;
                        local_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      cVar5 = DAT_1826c7aad;
                      iVar2 = (pSVar15->fields).m_stringLength;
                      if (pSVar11 == (System_String_o *)0x0) goto LAB_180526669;
                      if ((pSVar11->fields).m_stringLength < iVar2) {
                        uVar14 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar11->fields).m_firstChar,&(pSVar15->fields).m_firstChar,
                                 iVar2 * 2,0);
                      if (cVar5 == '\0') {
                        local_58 = 0;
                        local_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c7aad = '\x01';
                      }
                      iVar2 = (pSVar10->fields).m_stringLength;
                      if ((pSVar11->fields).m_stringLength - iVar1 < iVar2) {
                        uVar14 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                        System_IndexOutOfRangeException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,Method_System_String_FillStringChecked__);
                      }
                      System_Buffer__Memcpy
                                (&(pSVar11->fields).m_firstChar + iVar1,
                                 &(pSVar10->fields).m_firstChar,iVar2 * 2,0);
                      iVar16 = iVar16 + 1;
                      pSVar15 = pSVar11;
                    }
                  }
                }
                pCVar3 = (__this->fields).gameManager;
                if (pCVar3 != (CalculatorGameManager_o *)0x0) {
                  local_res10[0] = CONCAT22(local_res10[0]._2_2_,(pCVar3->fields).dotChar);
                  uVar14 = FUN_18011de60(char_TypeInfo,local_res10);
                  lVar6 = STR_0_0__270cd20;
                  if (DAT_1826cd70c == '\0') {
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c +
                                   DAT_1826bf490),&local_58);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd70c = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  pSVar4 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
                  if (DAT_1826c7ae1 == '\0') {
                    local_58 = 0;
                    local_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c +
                                   DAT_1826bf490),&local_58);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c7ae1 = '\x01';
                  }
                  if (lVar6 == 0) {
                    uVar14 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                    System_ArgumentNullException___ctor(uVar14,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,Method_System_String_FormatHelper__);
                  }
                  if ((pSVar4 != (System_Object_array *)0x0) &&
                     (lVar8 = System_Text_StringBuilderCache__Acquire
                                        (*(int *)(lVar6 + 0x10) + (int)pSVar4->max_length * 8,0),
                     lVar8 != 0)) {
                    local_50 = 0;
                    local_48 = 0;
                    local_58 = uVar14;
                    local_40 = pSVar4;
                    plVar12 = (longlong *)
                              System_Text_StringBuilder__AppendFormatHelper
                                        (lVar8,0,lVar6,&local_58,0);
                    if (plVar12 != (longlong *)0x0) {
                      uVar14 = (**(code **)(*plVar12 + 0x160))
                                         (plVar12,*(undefined8 *)(*plVar12 + 0x168));
                      System_Text_StringBuilderCache__Release(plVar12,0);
                      pSVar13 = (System_String_o *)System_String__Concat(uVar14,pSVar15,pSVar13,0);
                      return pSVar13;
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
LAB_180526669:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowDisplay @ 1805267c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowDisplay
               (CalculatorUIPanel_o *__this,int64_t intNum,double doubleNum,int32_t intCnt,
               int32_t doubleCnt,MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  CalculatorGameManager_o *pCVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  int iVar14;
  uint uVar15;
  UnityEngine_UI_Text_o *pUVar16;
  uint cnt;
  int iVar17;
  undefined4 uVar18;
  System_String_o *local_98;
  CalculatorGameManager_o **local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar18 = SUB84(doubleNum,0);
  if (DAT_1826c37bb == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8d4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37bb = '\x01';
  }
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  local_98 = (System_String_o *)System_Number__FormatInt64(intNum);
  bVar7 = false;
  bVar6 = false;
  if ((doubleNum < 0.0) || (intNum < 0)) {
    pCVar4 = (__this->fields).gameManager;
    if (pCVar4 == (CalculatorGameManager_o *)0x0) goto LAB_180527404;
    if (intCnt + doubleCnt < (pCVar4->fields).Size) goto LAB_180526afd;
    CalculatorUIPanel__ShowMinus(__this,true,(MethodInfo *)0x0);
    bVar6 = false;
    if (doubleNum < 0.0) {
      uVar18 = SUB84(doubleNum * DAT_182366980,0);
    }
    if (intNum < 0) {
      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      local_98 = (System_String_o *)System_Number__FormatInt64(-intNum,0,uVar9);
    }
  }
  else {
LAB_180526afd:
    if ((doubleNum < 0.0) && (intNum == 0)) {
      bVar7 = true;
      bVar6 = true;
      uVar18 = SUB84(doubleNum * DAT_182366980,0);
    }
    CalculatorUIPanel__ShowMinus(__this,false,(MethodInfo *)0x0);
  }
  local_90 = &(__this->fields).gameManager;
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar10 = (System_String_o *)System_Number__FormatDouble(uVar18,0);
  pSVar10 = CalculatorUIPanel__ScientificNotationToNormal(__this,pSVar10,(MethodInfo *)0x0);
  if (pSVar10 == (System_String_o *)0x0) goto LAB_180527404;
  iVar14 = (pSVar10->fields).m_stringLength;
  if (iVar14 + -2 < doubleCnt) {
    iVar14 = (doubleCnt - iVar14) + 2;
    iVar17 = 0;
    if (0 < iVar14) {
      do {
        pSVar13 = STR_0_26d6b90;
        if (DAT_1826c7a10 == '\0') {
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar10 == (System_String_o *)0x0) {
LAB_180526b34:
          if ((pSVar13 == (System_String_o *)0x0) || ((pSVar13->fields).m_stringLength == 0)) {
            pSVar11 = string_TypeInfo->static_fields->Empty;
LAB_180526b55:
            pSVar10 = pSVar11;
          }
          else {
            pSVar10 = pSVar13;
          }
        }
        else {
          iVar2 = (pSVar10->fields).m_stringLength;
          if (iVar2 == 0) goto LAB_180526b34;
          if (pSVar13 != (System_String_o *)0x0) {
            iVar3 = (pSVar13->fields).m_stringLength;
            if (iVar3 == 0) goto LAB_180526b58;
            pSVar11 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
            if (DAT_1826c7aad == '\0') {
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar8 = DAT_1826c7aad;
            if (pSVar11 != (System_String_o *)0x0) {
              if ((pSVar11->fields).m_stringLength < (pSVar10->fields).m_stringLength) {
                uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
              }
              puVar1 = &(pSVar11->fields).m_firstChar;
              System_Buffer__Memcpy(puVar1,&(pSVar10->fields).m_firstChar);
              if (cVar8 == '\0') {
                local_88 = 0;
                local_80 = 0;
                local_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                              &local_88);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7aad = '\x01';
              }
              iVar3 = (pSVar13->fields).m_stringLength;
              if ((pSVar11->fields).m_stringLength - iVar2 < iVar3) {
                uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
              }
              System_Buffer__Memcpy(puVar1 + iVar2,&(pSVar13->fields).m_firstChar,iVar3 * 2);
              goto LAB_180526b55;
            }
            goto LAB_180527404;
          }
        }
LAB_180526b58:
        iVar17 = iVar17 + 1;
        bVar7 = bVar6;
      } while (iVar17 < iVar14);
    }
  }
  if (doubleCnt == 0) {
    pUVar16 = (__this->fields).DisplayText;
    if (pUVar16 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180527404;
LAB_18052737f:
    (*(pUVar16->klass->vtable)._75_set_text.methodPtr)(pUVar16,local_98);
    goto LAB_18052738f;
  }
  lVar12 = FUN_18010dcc0(char___TypeInfo,1);
  if ((*local_90 == (CalculatorGameManager_o *)0x0) || (lVar12 == 0)) goto LAB_180527404;
  if (*(int *)(lVar12 + 0x18) == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  *(uint16_t *)(lVar12 + 0x20) = ((*local_90)->fields).dotChar;
  if ((pSVar10 == (System_String_o *)0x0) ||
     (lVar12 = System_String__SplitInternal(pSVar10,lVar12,0x7fffffff,0,0), lVar12 == 0))
  goto LAB_180527404;
  if ((int)*(uint *)(lVar12 + 0x18) < 2) {
    iVar14 = 0;
    pSVar10 = STR__270fd88;
    if (0 < doubleCnt) {
      do {
        pSVar13 = STR_0_26d6b90;
        if (DAT_1826c7a10 == '\0') {
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar10 == (System_String_o *)0x0) {
LAB_180526db1:
          if ((pSVar13 == (System_String_o *)0x0) || ((pSVar13->fields).m_stringLength == 0)) {
            pSVar10 = string_TypeInfo->static_fields->Empty;
          }
          else {
            pSVar10 = pSVar13;
          }
        }
        else {
          iVar17 = (pSVar10->fields).m_stringLength;
          if (iVar17 == 0) goto LAB_180526db1;
          if (pSVar13 != (System_String_o *)0x0) {
            iVar2 = (pSVar13->fields).m_stringLength;
            if (iVar2 != 0) {
              pSVar11 = (System_String_o *)FUN_180125890(iVar2 + iVar17);
              if (DAT_1826c7aad == '\0') {
                local_88 = 0;
                local_80 = 0;
                local_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                              &local_88);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7aad = '\x01';
              }
              cVar8 = DAT_1826c7aad;
              if (pSVar11 == (System_String_o *)0x0) goto LAB_180527404;
              if ((pSVar11->fields).m_stringLength < (pSVar10->fields).m_stringLength) {
                uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
              }
              puVar1 = &(pSVar11->fields).m_firstChar;
              System_Buffer__Memcpy(puVar1,&(pSVar10->fields).m_firstChar);
              if (cVar8 == '\0') {
                local_88 = 0;
                local_80 = 0;
                local_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                              &local_88);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7aad = '\x01';
              }
              iVar2 = (pSVar13->fields).m_stringLength;
              if ((pSVar11->fields).m_stringLength - iVar17 < iVar2) {
                uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
              }
              System_Buffer__Memcpy(puVar1 + iVar17,&(pSVar13->fields).m_firstChar,iVar2 * 2);
              pSVar10 = pSVar11;
            }
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < doubleCnt);
    }
    if (!bVar6) {
      if (DAT_1826c7a10 == '\0') {
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_88);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if (local_98 == (System_String_o *)0x0) {
LAB_180526f8e:
        if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0)) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
      }
      else {
        iVar14 = (local_98->fields).m_stringLength;
        if (iVar14 == 0) goto LAB_180526f8e;
        if ((pSVar10 == (System_String_o *)0x0) ||
           (iVar17 = (pSVar10->fields).m_stringLength, iVar17 == 0)) {
          pSVar10 = local_98;
        }
        else {
          pSVar13 = (System_String_o *)FUN_180125890(iVar17 + iVar14);
          if (DAT_1826c7aad == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          cVar8 = DAT_1826c7aad;
          iVar17 = (local_98->fields).m_stringLength;
          if (pSVar13 == (System_String_o *)0x0) goto LAB_180527404;
          if ((pSVar13->fields).m_stringLength < iVar17) {
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar13->fields).m_firstChar,&(local_98->fields).m_firstChar,iVar17 * 2);
          if (cVar8 == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          iVar17 = (pSVar10->fields).m_stringLength;
          if ((pSVar13->fields).m_stringLength - iVar14 < iVar17) {
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar13->fields).m_firstChar + iVar14,&(pSVar10->fields).m_firstChar,
                     iVar17 * 2);
          pSVar10 = pSVar13;
        }
      }
      pUVar16 = (__this->fields).DisplayText;
      if (pUVar16 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180527404;
      (*(pUVar16->klass->vtable)._75_set_text.methodPtr)(pUVar16,pSVar10);
      goto LAB_18052738f;
    }
    uVar9 = System_String__Concat(STR___271b430,local_98,pSVar10,0);
  }
  else {
    if (*(uint *)(lVar12 + 0x18) < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar10 = *(System_String_o **)(lVar12 + 0x28);
    if (pSVar10 == (System_String_o *)0x0) goto LAB_180527404;
    if ((pSVar10->fields).m_stringLength < doubleCnt) {
      iVar14 = 0;
      pSVar10 = STR__270fd88;
      while( true ) {
        pSVar13 = STR_0_26d6b90;
        if (*(uint *)(lVar12 + 0x18) < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        lVar5 = *(longlong *)(lVar12 + 0x28);
        if (lVar5 == 0) goto LAB_180527404;
        if (doubleCnt - *(int *)(lVar5 + 0x10) <= iVar14) break;
        if (DAT_1826c7a10 == '\0') {
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar10 == (System_String_o *)0x0) {
LAB_1805271dc:
          if ((pSVar13 == (System_String_o *)0x0) || ((pSVar13->fields).m_stringLength == 0)) {
            pSVar10 = string_TypeInfo->static_fields->Empty;
            goto LAB_180527209;
          }
          iVar14 = iVar14 + 1;
          pSVar10 = pSVar13;
        }
        else {
          iVar17 = (pSVar10->fields).m_stringLength;
          if (iVar17 == 0) goto LAB_1805271dc;
          if ((pSVar13 == (System_String_o *)0x0) ||
             (iVar2 = (pSVar13->fields).m_stringLength, iVar2 == 0)) {
LAB_180527209:
            iVar14 = iVar14 + 1;
          }
          else {
            pSVar11 = (System_String_o *)FUN_180125890(iVar2 + iVar17);
            if (DAT_1826c7aad == '\0') {
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar8 = DAT_1826c7aad;
            if (pSVar11 == (System_String_o *)0x0) goto LAB_180527404;
            if ((pSVar11->fields).m_stringLength < (pSVar10->fields).m_stringLength) {
              uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy(&(pSVar11->fields).m_firstChar,&(pSVar10->fields).m_firstChar);
            if (cVar8 == '\0') {
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            if ((pSVar11->fields).m_stringLength - iVar17 < (pSVar13->fields).m_stringLength) {
              uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy(&(pSVar11->fields).m_firstChar + iVar17);
            iVar14 = iVar14 + 1;
            pSVar10 = pSVar11;
          }
        }
      }
      if (bVar6) {
        uVar9 = System_String__Concat(STR___271b430,local_98,lVar5,pSVar10,0);
      }
      else {
        uVar9 = System_String__Concat(local_98,lVar5,pSVar10,0);
      }
    }
    else {
      if (!bVar7) {
        if (DAT_1826c7a10 == '\0') {
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((local_98 == (System_String_o *)0x0) ||
           (iVar14 = (local_98->fields).m_stringLength, iVar14 == 0)) {
          if ((pSVar10->fields).m_stringLength == 0) {
            local_98 = string_TypeInfo->static_fields->Empty;
          }
          else {
            local_98 = pSVar10;
          }
        }
        else {
          iVar17 = (pSVar10->fields).m_stringLength;
          if (iVar17 == 0) {
          }
          else {
            pSVar13 = (System_String_o *)FUN_180125890(iVar17 + iVar14);
            System_String__FillStringChecked(pSVar13,0,local_98);
            System_String__FillStringChecked(pSVar13,iVar14,pSVar10);
            local_98 = pSVar13;
          }
        }
        pUVar16 = (__this->fields).DisplayText;
        if (pUVar16 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180527404;
        goto LAB_18052737f;
      }
      uVar9 = System_String__Concat(STR___271b430,local_98,pSVar10,0);
    }
  }
  pUVar16 = (__this->fields).DisplayText;
  if (pUVar16 == (UnityEngine_UI_Text_o *)0x0) {
LAB_180527404:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar16->klass->vtable)._75_set_text.methodPtr)(pUVar16,uVar9);
LAB_18052738f:
  CalculatorUIPanel__SetDotPos(__this,doubleCnt,(MethodInfo *)0x0);
  if (intCnt < 4) {
    doubleCnt = 0;
    cnt = 0;
  }
  else {
    uVar15 = (uint)intCnt / 3;
    cnt = uVar15 - 1;
    if (uVar15 * 3 != intCnt) {
      cnt = uVar15;
    }
  }
  CalculatorUIPanel__SetPermilPos(__this,cnt,doubleCnt,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$ShowMinus @ 180527580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowMinus(CalculatorUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).Minus;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isShow));
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x0001805275ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ResetMinus @ 180527640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetMinus(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  CalculatorUIPanel__ShowMinus(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$SetDisplayText @ 180527650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetDisplayText
               (CalculatorUIPanel_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields).DisplayText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018052766e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,word,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== CalculatorUIPanel$$ResetDot @ 180527680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetDot(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  CalculatorUIPanel__SetDotPos(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$ResetPermil @ 180527690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetPermil(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  CalculatorUIPanel__SetPermilPos(__this,0,0,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$SetPermilPos @ 1805276a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetPermilPos
               (CalculatorUIPanel_o *__this,int32_t cnt,int32_t length,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_Transform_array *pUVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 local_res8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar7 = 0;
  if (DAT_1826c37c1 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8bc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c1 = '\x01';
  }
  pUVar6 = (__this->fields).Permils;
  if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
    iVar9 = (int)pUVar6->max_length;
    if (cnt < iVar9) {
      iVar9 = cnt;
    }
    iVar8 = 3;
    while( true ) {
      if ((int)pUVar6->max_length <= (int)uVar7) {
        return;
      }
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar2 = pUVar6->m_Items[(int)uVar7];
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,(int)uVar7 < iVar9);
      pUVar6 = (__this->fields).Permils;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((pUVar6->m_Items[(int)uVar7] == (UnityEngine_Transform_o *)0x0) ||
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar6->m_Items[(int)uVar7],
                             Method_UnityEngine_Component_GetComponent<RectTransform>__), lVar4 == 0
         )) break;
      local_res8 = 0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cec70 = pcVar3;
      }
      (*DAT_1826cec70)(lVar4,&local_res8);
      fVar1 = (__this->fields).Gap;
      pUVar6 = (__this->fields).Permils;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar6->m_Items[(int)uVar7] == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar6->m_Items[(int)uVar7],
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar4 == 0) break;
      local_res8 = CONCAT44(local_res8._4_4_,(float)length * fVar1 + (float)iVar8 * fVar1);
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ced28 = pcVar3;
      }
      (*DAT_1826ced28)(lVar4);
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 3;
      pUVar6 = (__this->fields).Permils;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$SetDotPos @ 1805279f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__SetDotPos(CalculatorUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3781 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3781 = '\x01';
  }
  pUVar2 = (__this->fields).Dot;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar3 != 0) {
      local_res8 = 0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cec70 = pcVar4;
      }
      (*DAT_1826cec70)(lVar3,&local_res8);
      fVar1 = (__this->fields).Gap;
      pUVar2 = (__this->fields).Dot;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar3 != 0) {
          local_res8 = CONCAT44(local_res8._4_4_,(float)cnt * fVar1);
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ced28 = pcVar4;
          }
          (*DAT_1826ced28)(lVar3,&local_res8);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$Init @ 180527b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__Init
               (CalculatorUIPanel_o *__this,CalculatorGameManager_o *cg,MethodInfo *method)

{
  (__this->fields).gameManager = cg;
  CalculatorUIPanel__SetCalcNumberToComs(__this,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$ResetDengYu @ 180527ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetDengYu(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).DengYu;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000180527c11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowDengYu @ 180527c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowDengYu(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).DengYu;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
      CalculatorUIPanel__ShowJJCC(__this,-1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowJJCC @ 180527d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowJJCC(CalculatorUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  UnityEngine_Transform_array *pUVar6;
  
  pUVar6 = (__this->fields).JiaJianChengChu;
  uVar5 = 0;
  if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
    do {
      if ((int)pUVar6->max_length <= (int)uVar5) {
        return;
      }
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pUVar1 = pUVar6->m_Items[(int)uVar5];
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(pUVar1);
      if (lVar3 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3);
      pUVar6 = (__this->fields).JiaJianChengChu;
      uVar5 = uVar5 + 1;
    } while (pUVar6 != (UnityEngine_Transform_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ResetDisplayText @ 180527e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetDisplayText(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe888 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe88c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37bd = '\x01';
  }
  pUVar1 = (__this->fields).DisplayText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180527ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== CalculatorUIPanel$$ResetJiaJianChengChu @ 180527ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ResetJiaJianChengChu(CalculatorUIPanel_o *__this,MethodInfo *method)

{
  CalculatorUIPanel__ShowJJCC(__this,-1,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorUIPanel$$InitCalcNumberCom @ 180527f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__InitCalcNumberCom
               (CalculatorUIPanel_o *__this,int32_t cnt,SmallGame_CalcList_o *cl,bool isRoll,
               MethodInfo *method)

{
  System_Collections_Generic_List_CalculatorNumber__o *pSVar1;
  CalculatorNumber_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t local_res10 [2];
  System_String_o *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  SmallGame_CalcList_o local_48;
  
  if (DAT_1826c3778 == '\0') {
    local_68 = (System_String_o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe870 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe874 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3778 = '\x01';
  }
  local_res10[0] = cnt;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  local_48.fields.goodSid = (cl->fields).goodSid;
  local_48.fields.goodsBuy = (cl->fields).goodsBuy;
  local_48.fields.goodsSell = (cl->fields).goodsSell;
  local_48.fields.goodsLibrary = (cl->fields).goodsLibrary;
  local_48.fields.goodsPrice = (cl->fields).goodsPrice;
  local_48.fields.goodsCost = (cl->fields).goodsCost;
  local_48.fields.cumulativeSales = (cl->fields).cumulativeSales;
  local_48.fields.goodsProfit = (cl->fields).goodsProfit;
  local_48.fields._36_4_ = *(undefined4 *)&(cl->fields).field_0x24;
  uVar3 = FUN_18011de60(SmallGame_CalcList_TypeInfo,&local_48);
  uVar4 = STR_cnt__0____1__270bca8;
  local_68 = (System_String_o *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  local_58._0_4_ = 0;
  local_58._4_4_ = 0.0;
  uStack_50._0_4_ = 0.0;
  uStack_50._4_4_ = 0.0;
  FUN_181694f60(&local_68,uVar2,uVar3);
  local_48.fields.goodSid = local_68;
  local_48.fields.goodsBuy = (int32_t)uStack_60;
  local_48.fields.goodsSell = uStack_60._4_4_;
  local_48.fields.goodsLibrary = (int32_t)local_58;
  local_48.fields.goodsPrice = local_58._4_4_;
  local_48.fields.goodsCost = (float)uStack_50;
  local_48.fields.cumulativeSales = uStack_50._4_4_;
  uVar4 = System_String__FormatHelper(0,uVar4,&local_48);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar4,0);
  pSVar1 = (__this->fields).CalcNumberComs;
  if (pSVar1 != (System_Collections_Generic_List_CalculatorNumber__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (__this_00 != (CalculatorNumber_o *)0x0) {
      local_48.fields.goodSid = (cl->fields).goodSid;
      local_48.fields.goodsBuy = (cl->fields).goodsBuy;
      local_48.fields.goodsSell = (cl->fields).goodsSell;
      local_48.fields.goodsLibrary = (cl->fields).goodsLibrary;
      local_48.fields.goodsPrice = (cl->fields).goodsPrice;
      local_48.fields.goodsCost = (cl->fields).goodsCost;
      local_48.fields.cumulativeSales = (cl->fields).cumulativeSales;
      local_48.fields.goodsProfit = (cl->fields).goodsProfit;
      local_48.fields._36_4_ = *(undefined4 *)&(cl->fields).field_0x24;
      CalculatorNumber__InitCalcList(__this_00,&local_48,isRoll,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$SetCalcNumberSumText @ 1805280b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorUIPanel__SetCalcNumberSumText
               (CalculatorUIPanel_o *__this,int32_t count,double number,MethodInfo *method)

{
  System_Collections_Generic_List_CalculatorNumber__o *pSVar1;
  CalculatorNumber_o *__this_00;
  bool bVar2;
  uint cnt;
  UnityEngine_Color_Fields local_48;
  UnityEngine_Color_Fields local_38;
  undefined8 local_28;
  
  if (DAT_1826c3761 == '\0') {
    local_38.r = 0.0;
    local_38.g = 0.0;
    local_38.b = 0.0;
    local_38.a = 0.0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe898 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe89c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3761 = '\x01';
  }
  pSVar1 = (__this->fields).CalcNumberComs;
  if (pSVar1 != (System_Collections_Generic_List_CalculatorNumber__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= count / 2 + 1U) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[(longlong)(count / 2) + 1];
    if (__this_00 != (CalculatorNumber_o *)0x0) {
      local_48.r = (__this->fields).rightColor.fields.r;
      local_48.g = (__this->fields).rightColor.fields.g;
      local_48.b = (__this->fields).rightColor.fields.b;
      local_48.a = (__this->fields).rightColor.fields.a;
      local_38.r = (__this->fields).errorColor.fields.r;
      local_38.g = (__this->fields).errorColor.fields.g;
      local_38.b = (__this->fields).errorColor.fields.b;
      local_38.a = (__this->fields).errorColor.fields.a;
      cnt = count & 0x80000001;
      if ((int)cnt < 0) {
        cnt = (cnt - 1 | 0xfffffffe) + 1;
      }
      bVar2 = CalculatorNumber__SetSumList
                        (__this_00,cnt,number,(UnityEngine_Color_o *)&local_38,
                         (UnityEngine_Color_o *)&local_48,(MethodInfo *)0x0);
      return bVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$ShowTip @ 1805281c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__ShowTip(CalculatorUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  System_Collections_Generic_List_CalculatorNumber__o *pSVar1;
  CalculatorNumber_o *__this_00;
  uint cnt;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c372c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c372c = '\x01';
  }
  pSVar1 = (__this->fields).CalcNumberComs;
  if (pSVar1 != (System_Collections_Generic_List_CalculatorNumber__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= count / 2 + 1U) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[(longlong)(count / 2) + 1];
    if (__this_00 != (CalculatorNumber_o *)0x0) {
      cnt = count & 0x80000001;
      if ((int)cnt < 0) {
        cnt = (cnt - 1 | 0xfffffffe) + 1;
      }
      CalculatorNumber__ShowTip(__this_00,cnt,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel$$HideTip @ 180528290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel__HideTip(CalculatorUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  System_Collections_Generic_List_CalculatorNumber__o *pSVar1;
  CalculatorNumber_o *__this_00;
  uint cnt;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe868 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe86c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a9 = '\x01';
  }
  pSVar1 = (__this->fields).CalcNumberComs;
  if (pSVar1 != (System_Collections_Generic_List_CalculatorNumber__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= count / 2 + 1U) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[(longlong)(count / 2) + 1];
    if (__this_00 != (CalculatorNumber_o *)0x0) {
      cnt = count & 0x80000001;
      if ((int)cnt < 0) {
        cnt = (cnt - 1 | 0xfffffffe) + 1;
      }
      CalculatorNumber__HideTip(__this_00,cnt,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorUIPanel.<>c__DisplayClass39_0$$<ShowAddKPIAnima>b__0 @ 180528360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorUIPanel_<>c__DisplayClass39_0__<ShowAddKPIAnima>b__0
               (CalculatorUIPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c375d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375d = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


