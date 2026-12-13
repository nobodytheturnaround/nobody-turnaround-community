// ==== RZSteelUIPanel$$ShowPanel @ 1805ba610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowPanel
               (RZSteelUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZSteelUIPanel__Init(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZSteelUIPanel$$Init @ 1805ba630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__Init(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  RZSteelManager_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *__this_00;
  UnityEngine_UI_Text_array *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  int32_t iVar7;
  undefined8 uVar8;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  code *pcVar12;
  undefined8 uVar13;
  UnityEngine_UI_Text_o *pUVar14;
  float f;
  float f_00;
  float local_res8 [2];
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
  
  if (DAT_1826c3a7e == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c304 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7e = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  pUVar14 = (__this->fields).countdownText;
  pRVar2 = RZSteelManager_TypeInfo->static_fields->SP;
  if (pRVar2 != (RZSteelManager_o *)0x0) {
    local_res8[0] = (pRVar2->fields).gameTime;
    uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar13 = STR__0_N0__271ac18;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar8);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    System_String__FormatHelper(0,uVar13,&local_58,0);
    if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14);
      (__this->fields).isOverTime = false;
      (__this->fields).isTask = false;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_PlayerManager,
         __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
        iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
        f_00 = (float)iVar7 * DAT_182365c74 + DAT_182365c88;
        pUVar4 = (__this->fields).ExplainTexts;
        if (iVar7 + 1 < 0xb) {
          f = (float)(iVar7 + 1) * DAT_182365c74 + DAT_182365c88;
          if (pUVar4 == (UnityEngine_UI_Text_array *)0x0) goto LAB_1805bab82;
          if ((int)pUVar4->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pUVar14 = pUVar4->m_Items[0];
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          if (pars == (System_Object_array *)0x0) goto LAB_1805bab82;
          if ((STR________________0__________1_____26fbae0 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR________________0__________1_____26fbae0;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res8[0] = Tools__FloatToN3(f_00,(MethodInfo *)0x0);
          pIVar10 = (Il2CppObject *)FUN_18011de60(float_TypeInfo);
          if ((pIVar10 != (Il2CppObject *)0x0) && (lVar9 = FUN_18011e180(pIVar10), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[1] = pIVar10;
          local_res8[0] = Tools__FloatToN3(f,(MethodInfo *)0x0);
          pIVar10 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((uint)pars->max_length < 3) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[2] = pIVar10;
        }
        else {
          if (pUVar4 == (UnityEngine_UI_Text_array *)0x0) goto LAB_1805bab82;
          if ((int)pUVar4->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pUVar14 = pUVar4->m_Items[0];
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          if (pars == (System_Object_array *)0x0) goto LAB_1805bab82;
          if ((STR________________0_____26fb4d0 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR________________0_____26fb4d0;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res8[0] = Tools__FloatToN3(f_00,(MethodInfo *)0x0);
          pIVar10 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[1] = pIVar10;
        }
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pUVar14 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                    (pUVar14,pSVar11,(pUVar14->klass->vtable)._75_set_text.method);
          pUVar5 = (__this->fields).CutGoodTrans;
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar9 = (*DAT_1826cda70)(pUVar5);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ccce0 = pcVar12;
              }
              (*DAT_1826ccce0)(lVar9,0);
              pUVar6 = (__this->fields).CutGoodAnima;
              if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdea0 = pcVar12;
                }
                    /* WARNING: Could not recover jumptable at 0x0001805bab68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826cdea0)(pUVar6,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805bab82:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$Update @ 1805bac80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__Update(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b11 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c34c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b11 = '\x01';
  }
  pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
  if (pRVar1 == (RZSteelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pRVar1->fields).enable == false) {
    return;
  }
  RZSteelUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZSteelUIPanel$$Loading @ 1805bad20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__Loading(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  RZSteelManager_o *pRVar4;
  UnityEngine_UI_Image_o *pUVar5;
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
  
  if (DAT_1826c3ad2 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c30c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad2 = '\x01';
  }
  pUVar3 = (__this->fields).countdownText;
  pRVar4 = RZSteelManager_TypeInfo->static_fields->SP;
  if (pRVar4 != (RZSteelManager_o *)0x0) {
    local_res8[0] = (pRVar4->fields).gameTime - (pRVar4->fields).startTime;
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
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).countdownImg;
      pRVar4 = RZSteelManager_TypeInfo->static_fields->SP;
      if ((pRVar4 != (RZSteelManager_o *)0x0) && (pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        fVar1 = (pRVar4->fields).gameTime;
        UnityEngine_UI_Image__set_fillAmount(pUVar5,(fVar1 - (pRVar4->fields).startTime) / fVar1,0);
        pUVar5 = (__this->fields).countdownImg;
        if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar9 = UnityEngine_Color__HSVToRGB
                             ((UnityEngine_Color_o *)&local_58,
                              ((pUVar5->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                              DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
          uVar8._0_4_ = (pUVar9->fields).r;
          uVar8._4_4_ = (pUVar9->fields).g;
          uVar7._0_4_ = (pUVar9->fields).b;
          uVar7._4_4_ = (pUVar9->fields).a;
          pUVar3 = (__this->fields).countdownText;
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
            local_58._0_8_ = uVar8;
            local_58._8_8_ = uVar7;
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                      (pUVar3,&local_58,(pUVar3->klass->vtable)._23_set_color.method);
            pUVar5 = (__this->fields).countdownImg;
            if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
              local_58._0_8_ = uVar8;
              local_58._8_8_ = uVar7;
              (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                        (pUVar5,&local_58,(pUVar5->klass->vtable)._23_set_color.method);
              pRVar4 = RZSteelManager_TypeInfo->static_fields->SP;
              if (pRVar4 != (RZSteelManager_o *)0x0) {
                iVar2 = (__this->fields).overtime;
                if ((float)iVar2 < (pRVar4->fields).gameTime - (pRVar4->fields).startTime) {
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


// ==== RZSteelUIPanel$$SetCountDownAnimaCom @ 1805bb010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__SetCountDownAnimaCom(RZSteelUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isShow));
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805bb05e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== RZSteelUIPanel$$EndUI @ 1805bb080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__EndUI(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aca = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
    (__this->fields).isOverTime = false;
    pUVar2 = (__this->fields).countdownAnima;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805bb146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowStartTrans @ 1805bb170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowStartTrans(RZSteelUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826c3aa7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa7 = '\x01';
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


// ==== RZSteelUIPanel$$ShowScoreText @ 1805bb300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowScoreText(RZSteelUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  int32_t local_res8 [2];
  
  if (DAT_1826c3af2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c32c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af2 = '\x01';
  }
  pUVar1 = (__this->fields).ScoreText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______26fbb48 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______26fbb48,(((pars->obj).klass)->_1).element_class), lVar2 == 0)
       ) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pars->m_Items[0] = STR______26fbb48;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      local_res8[0] = count;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar4 = System_String__Concat(pSVar3,STR_____26dc0e0,uVar4,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805bb456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowMissText @ 1805bb490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowMissText(RZSteelUIPanel_o *__this,int32_t miss,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  int32_t local_res8 [2];
  
  if (DAT_1826c3a7a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c31c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7a = '\x01';
  }
  pUVar1 = (__this->fields).MissText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______26fbaa0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______26fbaa0,(((pars->obj).klass)->_1).element_class), lVar2 == 0)
       ) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pars->m_Items[0] = STR______26fbaa0;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      local_res8[0] = miss;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar4 = System_String__Concat(pSVar3,STR_____26dc0e0,uVar4,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805bb5e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowTip @ 1805bb620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowTip(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3add == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3add = '\x01';
  }
  pUVar1 = (__this->fields).CutGoodAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).CutGoodAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      pUVar2 = (__this->fields).CutGoodTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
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
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001805bb76d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowMissTip @ 1805bb7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowMissTip(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aef = '\x01';
  }
  pUVar1 = (__this->fields).CutMissTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar2 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2,1);
      UnityEngine_Animator__Play(lVar2,STR__270fd88,0,0,0);
      pUVar1 = (__this->fields).CutMissTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar2 = (*DAT_1826cda70)(pUVar1);
        if (lVar2 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001805bb918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar2,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowTask @ 1805bb970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowTask(RZSteelUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_o *pUVar15;
  MethodInfo *pMVar16;
  UnityEngine_UI_Text_c *pUVar17;
  float local_res10 [2];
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
  
  if (DAT_1826c3a88 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c33c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a88 = '\x01';
  }
  pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
  if (pRVar1 == (RZSteelManager_o *)0x0) goto LAB_1805bc2b6;
  if (count < (pRVar1->fields).achieveNumber) {
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR____0_______26fb538 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_______26fb538,(((pSVar7->obj).klass)->_1).element_class
                                   ), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR____0_______26fb538;
          pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
          if (pRVar1 == (RZSteelManager_o *)0x0) goto LAB_1805bc2b6;
          local_res10[0] = (float)(pRVar1->fields).achieveNumber;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pSVar7->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[1] = pIVar10;
          if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_1805bc2b6;
          pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[6] = (longlong)pSVar9;
          if ((STR____26d6710 != 0) &&
             (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[7] = STR____26d6710;
          local_res10[0] = (float)count;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 5) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[8] = lVar8;
          if ((STR___2712dd8 != 0) &&
             (lVar8 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 6) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[9] = STR___2712dd8;
          pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
          if (pRVar1 == (RZSteelManager_o *)0x0) goto LAB_1805bc2b6;
          local_res10[0] = (float)(pRVar1->fields).achieveNumber;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 7) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[10] = lVar8;
          if ((STR___27058c8 != 0) &&
             (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 8) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[0xb] = STR___27058c8;
          uVar12 = System_String__Concat(plVar5,0);
          if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805bc2b6;
          pUVar17 = pUVar15->klass;
          pMVar16 = (pUVar17->vtable)._75_set_text.method;
LAB_1805bbda8:
                    /* WARNING: Could not recover jumptable at 0x0001805bbdc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar17->vtable)._75_set_text.methodPtr)(pUVar15,uVar12,pMVar16);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_1805bc2b6;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar3 = (__this->fields).TaskEff;
      pUVar4 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>(pUVar3,pUVar4);
      if ((lVar8 == 0) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar8 == 0)) goto LAB_1805bc2b6;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d25c0 = pcVar13;
      }
      (*DAT_1826d25c0)(lVar8,1);
    }
    (__this->fields).isTask = true;
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR____0_______26fb538 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_______26fb538,(((pSVar7->obj).klass)->_1).element_class
                                   ), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR____0_______26fb538;
          pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
          if (pRVar1 != (RZSteelManager_o *)0x0) {
            local_res10[0] = (float)(pRVar1->fields).achieveNumber;
            pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
               )) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((uint)pSVar7->max_length < 2) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar7->m_Items[1] = pIVar10;
            if (pLVar6 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
              if ((pSVar9 != (System_String_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (*(uint *)(plVar5 + 3) < 3) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar5[6] = (longlong)pSVar9;
              if ((STR____26d6710 != 0) &&
                 (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)
                 ) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (*(uint *)(plVar5 + 3) < 4) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar5[7] = STR____26d6710;
              pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar7 != (System_Object_array *)0x0) {
                if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR_____2711230,(((pSVar7->obj).klass)->_1).element_class)
                   , lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar7->m_Items[0] = STR_____2711230;
                if (pLVar6 != (LanguageTools_o *)0x0) {
                  pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                  if ((pSVar9 != (System_String_o *)0x0) &&
                     (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (*(uint *)(plVar5 + 3) < 5) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  plVar5[8] = (longlong)pSVar9;
                  if ((STR___27058c8 != 0) &&
                     (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)),
                     lVar8 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (*(uint *)(plVar5 + 3) < 6) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  plVar5[9] = STR___27058c8;
                  uVar12 = System_String__Concat(plVar5,0);
                  if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                              (pUVar15,uVar12,(pUVar15->klass->vtable)._75_set_text.method);
                    pUVar15 = (__this->fields).wagesText;
                    pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
                    if (pRVar1 != (RZSteelManager_o *)0x0) {
                      local_res10[0] =
                           SmallBaseManager__GetBaseMoney
                                     ((pRVar1->fields).super.workID,(MethodInfo *)0x0);
                      uVar14 = FUN_18011de60(float_TypeInfo,local_res10);
                      uVar12 = STR__0_N0__271ac18;
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      uStack_40 = 0;
                      FUN_181694ea0(&local_58,uVar14);
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      uVar12 = System_String__FormatHelper(0,uVar12,&local_38,0);
                      if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                        pUVar17 = pUVar15->klass;
                        pMVar16 = (pUVar17->vtable)._75_set_text.method;
                        goto LAB_1805bbda8;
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
LAB_1805bc2b6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelUIPanel$$ShowAddKPIAnima @ 1805bc570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel__ShowAddKPIAnima
               (RZSteelUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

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
  undefined8 uVar9;
  Il2CppClass *pIVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  System_Action_o *pCallback;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int32_t local_res10 [2];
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
  
  if (DAT_1826c3a76 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c314 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a76 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZSteelUIPanel_<>c__DisplayClass41_0_TypeInfo);
  local_res10[0] = addmoney;
  if (addmoney < 1) {
    fVar14 = (__this->fields).SubMoneyColor.fields.r;
    fVar15 = (__this->fields).SubMoneyColor.fields.g;
    fVar16 = (__this->fields).SubMoneyColor.fields.b;
    fVar17 = (__this->fields).SubMoneyColor.fields.a;
    uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar9 = STR__0__26dbc50;
  }
  else {
    fVar14 = (__this->fields).AddMoneyColor.fields.r;
    fVar15 = (__this->fields).AddMoneyColor.fields.g;
    fVar16 = (__this->fields).AddMoneyColor.fields.b;
    fVar17 = (__this->fields).AddMoneyColor.fields.a;
    uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar9 = STR___0__2721e20;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar7);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar7 = System_String__FormatHelper(0,uVar9,&local_58,0);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar9 = STR__0__26dbc50;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar8);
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
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar10 = (Il2CppClass *)
              UnityEngine_Object__Instantiate<object>
                        (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (pIVar6[1].klass = pIVar10, pIVar10 != (Il2CppClass *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pIVar10);
      if (lVar12 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar12 = (*DAT_1826cac48)(lVar12,0);
        if (lVar12 != 0) {
          plVar13 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar13 != (longlong *)0x0) {
            (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar7,*(undefined8 *)(*plVar13 + 0x5e8));
            pIVar10 = pIVar6[1].klass;
            if (pIVar10 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar11;
              }
              lVar12 = (*DAT_1826cbf40)(pIVar10);
              if (lVar12 != 0) {
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar11 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cac48 = pcVar11;
                }
                lVar12 = (*DAT_1826cac48)(lVar12,0);
                if (lVar12 != 0) {
                  plVar13 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (plVar13 != (longlong *)0x0) {
                    local_78 = CONCAT44(fVar15,fVar14);
                    uStack_70 = CONCAT44(fVar17,fVar16);
                    (**(code **)(*plVar13 + 0x2a0))
                              (plVar13,&local_78,*(undefined8 *)(*plVar13 + 0x2a8));
                    if (pIVar6[1].klass != (Il2CppClass *)0x0) {
                      lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pIVar6[1].klass,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar12 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cdea0 = pcVar11;
                        }
                        (*DAT_1826cdea0)(lVar12,1);
                        UnityEngine_Animator__Play(lVar12,STR__270fd88,0,0,0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar4->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar5 = 
                          Method_RZSteelUIPanel_<>c__DisplayClass41_0_<ShowAddKPIAnima>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_RZSteelUIPanel_<>c__DisplayClass41_0_<ShowAddKPIAnima>b__0__;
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


// ==== RZSteelUIPanel$$.ctor @ 1805bca00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel___ctor(RZSteelUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZSteelUIPanel.<>c__DisplayClass41_0$$<ShowAddKPIAnima>b__0 @ 1805bca20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelUIPanel_<>c__DisplayClass41_0__<ShowAddKPIAnima>b__0
               (RZSteelUIPanel___c__DisplayClass41_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aee = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


