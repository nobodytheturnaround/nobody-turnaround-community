// ==== RTTopicCom$$Init @ 181cedd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__Init(RTTopicCom_o *__this,int32_t cnt,UnityEngine_Events_UnityAction_o *_action,
                     MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c3 = '\x01';
  }
  pUVar2 = (__this->fields).m_image;
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_181cedf27:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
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
  lVar5 = (*DAT_1826cda70)(pUVar2);
  if (lVar5 == 0) goto LAB_181cedf27;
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
  if (_action != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = (Il2CppObject *)_action;
    (__this->fields).action = pUVar6;
  }
  (__this->fields).topicID = cnt;
  (__this->fields).MulAnsVal = -1;
  (__this->fields).isTrue = false;
  iVar1 = (__this->fields).topicState;
  if (iVar1 == 0) {
    RTTopicCom__ShowMultiplechoice(__this,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        RTTopicCom__ShowOtherQuestions(__this,(MethodInfo *)0x0);
      }
      goto LAB_181ceded0;
    }
    RTTopicCom__ShowCompletion(__this,(MethodInfo *)0x0);
  }
  RTTopicCom__OptionInit(__this,(MethodInfo *)0x0);
LAB_181ceded0:
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_Init_RTTopicCom_2724178,0);
  return;
}


// ==== RTTopicCom$$ResetInit @ 181cedf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ResetInit(RTTopicCom_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5675 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5675 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(lVar5,0);
    if (lVar5 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar2 = (*DAT_1826ca918)(lVar5);
      while( true ) {
        iVar2 = iVar2 + -1;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,0);
        if (lVar5 == 0) break;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar2 < iVar3 + -4) {
          return;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,0);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,iVar2);
        if (lVar5 == 0) break;
        uVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Inequality(uVar6,0,0);
        if (cVar1 != '\0') {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar6);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$ShowTopic @ 181cee310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ShowTopic(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  
  (__this->fields).isTrue = false;
  iVar1 = (__this->fields).topicState;
  if (iVar1 == 0) {
    RTTopicCom__ShowMultiplechoice(__this,(MethodInfo *)0x0);
    RTTopicCom__OptionInit(__this,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 1) {
    RTTopicCom__ShowCompletion(__this,(MethodInfo *)0x0);
    RTTopicCom__OptionInit(__this,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 2) {
    RTTopicCom__ShowOtherQuestions(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RTTopicCom$$ShowMultiplechoice @ 181cee380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ShowMultiplechoice(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  RectuitmentTestText_o *pRVar3;
  UnityEngine_UI_Text_array *pUVar4;
  char cVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  uint i;
  int local_res8 [2];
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
  
  i = 0;
  if (DAT_1826d5673 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b514 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5673 = '\x01';
  }
  iVar1 = (__this->fields).topicID;
  pUVar2 = (__this->fields).optionText;
  if (iVar1 < 1) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar10 = (__this->fields).optionWord;
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_181cee794;
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar10;
    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181cee794;
    LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
  }
  else {
    local_res8[0] = iVar1;
    uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar11 = STR__0____2720360;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar9);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar10 = (__this->fields).optionWord;
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_181cee794;
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar10;
    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181cee794;
    pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
    System_String__Concat(uVar11,pSVar10,0);
  }
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2);
    pRVar3 = (__this->fields).RTText;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pRVar3);
    if (cVar5 != '\0') {
      pRVar3 = (__this->fields).RTText;
      if (pRVar3 == (RectuitmentTestText_o *)0x0) goto LAB_181cee794;
      RectuitmentTestText__Show(pRVar3,(MethodInfo *)0x0);
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar10 = (__this->fields).answerWord;
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar7->m_Items[0] = (Il2CppObject *)pSVar10;
      if (pLVar6 != (LanguageTools_o *)0x0) {
        pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
        lVar8 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar8 != 0) {
          if (*(int *)(lVar8 + 0x18) == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          *(undefined2 *)(lVar8 + 0x20) = 0x3b;
          if (pSVar10 != (System_String_o *)0x0) {
            lVar8 = System_String__SplitInternal(pSVar10,lVar8,0x7fffffff,0,0);
            pUVar4 = (__this->fields).mulAnswerTexts;
            while (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
              if ((int)pUVar4->max_length <= (int)i) {
                return;
              }
              if (pUVar4 == (UnityEngine_UI_Text_array *)0x0) break;
              if ((uint)pUVar4->max_length <= i) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar2 = pUVar4->m_Items[(int)i];
              pSVar10 = RTTopicCom__GetMulOptionName(__this,i,(MethodInfo *)0x0);
              if (lVar8 == 0) break;
              if (*(uint *)(lVar8 + 0x18) <= i) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              uVar11 = System_String__Concat
                                 (pSVar10,STR____271b4f8,
                                  *(undefined8 *)(lVar8 + 0x20 + (longlong)(int)i * 8),0);
              if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar11);
              i = i + 1;
              pUVar4 = (__this->fields).mulAnswerTexts;
            }
          }
        }
      }
    }
  }
LAB_181cee794:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$ClickOption @ 181cee820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ClickOption(RTTopicCom_o *__this,int32_t val,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_TimerCallback_o *__this_00;
  System_String_o *pSVar2;
  
  if ((__this->fields).action != (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((__this->fields).isTrue != false) {
      return;
    }
    RTTopicCom__ResetInit(__this,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).optionAnsText;
  (__this->fields).isTrue = true;
  (__this->fields).MulAnsVal = val;
  pSVar2 = RTTopicCom__GetMulOptionName(__this,val,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pSVar2,(pUVar1->klass->vtable)._75_set_text.method);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== RTTopicCom$$GetMulOptionName @ 181cee8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RTTopicCom__GetMulOptionName(RTTopicCom_o *__this,int32_t i,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f2 = '\x01';
  }
  if (i == 0) {
    return STR_A_26fef50;
  }
  if (i == 1) {
    return STR_B_26f4c50;
  }
  if (i == 2) {
    return STR_C_26dead8;
  }
  if (i == 3) {
    return STR_D_270a888;
  }
  return STR__270fd88;
}


// ==== RTTopicCom$$ShowCompletion @ 181cee970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ShowCompletion(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  RectuitmentTestText_o *pRVar3;
  char cVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_res8 [2];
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
  
  if (DAT_1826d569e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b50c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569e = '\x01';
  }
  iVar1 = (__this->fields).topicID;
  pUVar2 = (__this->fields).optionText;
  if (iVar1 < 1) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (__this->fields).optionWord;
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181ceec10;
    if (pSVar8 != (System_String_o *)0x0) {
      lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181ceec10;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
  }
  else {
    local_res8[0] = iVar1;
    uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar10 = STR__0____2720360;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar9);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (__this->fields).optionWord;
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181ceec10;
    if (pSVar8 != (System_String_o *)0x0) {
      lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181ceec10;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    pSVar8 = (System_String_o *)System_String__Concat(uVar10,pSVar8,0);
  }
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) {
LAB_181ceec10:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
            (pUVar2,pSVar8,(pUVar2->klass->vtable)._75_set_text.method);
  pRVar3 = (__this->fields).RTText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pRVar3,0,0);
  if (cVar4 != '\0') {
    pRVar3 = (__this->fields).RTText;
    if (pRVar3 == (RectuitmentTestText_o *)0x0) goto LAB_181ceec10;
    RectuitmentTestText__Show(pRVar3,(MethodInfo *)0x0);
  }
  return;
}


// ==== RTTopicCom$$OptionInit @ 181ceec50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__OptionInit(RTTopicCom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5697 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5697 = '\x01';
  }
  pSVar1 = (__this->fields).optionWords;
  if (pSVar1 != (System_String_o *)0x0) {
    if ((pSVar1->fields).m_stringLength < 1) {
      return;
    }
    pUVar2 = (__this->fields).optionText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(lVar4,0);
        if (lVar4 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac48 = pcVar3;
          }
          lVar4 = (*DAT_1826cac48)(lVar4,0);
          if ((lVar4 != 0) &&
             (plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar4,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar5 != (longlong *)0x0)) {
            (**(code **)(*plVar5 + 0x5e0))
                      (plVar5,(__this->fields).optionWords,*(undefined8 *)(*plVar5 + 0x5e8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$ShowOtherQuestions @ 181ceee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTTopicCom__ShowOtherQuestions(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_res8 [2];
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
  
  if (DAT_1826d56e2 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b51c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e2 = '\x01';
  }
  iVar1 = (__this->fields).topicID;
  pUVar2 = (__this->fields).optionText;
  if (iVar1 < 1) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar6 = (__this->fields).optionWord;
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181cef043;
    if (pSVar6 != (System_String_o *)0x0) {
      lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181cef043;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
  }
  else {
    local_res8[0] = iVar1;
    uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar8 = STR__0____2720360;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar7);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar6 = (__this->fields).optionWord;
    if (pSVar4 == (System_Object_array *)0x0) goto LAB_181cef043;
    if (pSVar6 != (System_String_o *)0x0) {
      lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 == (LanguageTools_o *)0x0) goto LAB_181cef043;
    pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
    pSVar6 = (System_String_o *)System_String__Concat(uVar8,pSVar6,0);
  }
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cef02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,pSVar6,(pUVar2->klass->vtable)._75_set_text.method);
    return;
  }
LAB_181cef043:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$GetIsRight @ 181cef080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RTTopicCom__GetIsRight(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  RecruitmentTestUIPanel_o *pRVar2;
  UnityEngine_UI_Image_o *pUVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  UnityEngine_Sprite_o *pUVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56dc = '\x01';
  }
  bVar4 = false;
  iVar1 = (__this->fields).topicState;
  if (iVar1 == 0) {
    bVar4 = (__this->fields).MulAnsVal == (__this->fields).mulAnswer;
  }
  else if (iVar1 == 1) {
    bVar4 = RTTopicCom__JudgeCompletion(__this,(MethodInfo *)0x0);
  }
  else if (iVar1 == 2) {
    bVar4 = RTTopicCom__JudgeOtherQuestions(__this,(MethodInfo *)0x0);
  }
  pRVar2 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar5 == '\0') {
    return bVar4;
  }
  pRVar2 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
  if (bVar4 == false) {
    if (pRVar2 == (RecruitmentTestUIPanel_o *)0x0) goto LAB_181cef24c;
    pUVar9 = (pRVar2->fields).WrongSprite;
  }
  else {
    if (pRVar2 == (RecruitmentTestUIPanel_o *)0x0) goto LAB_181cef24c;
    pUVar9 = (pRVar2->fields).RightSprite;
  }
  pUVar3 = (__this->fields).m_image;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar3,pUVar9,0);
    pUVar3 = (__this->fields).m_image;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar3);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        return bVar4;
      }
    }
  }
LAB_181cef24c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$JudgeOtherQuestions @ 181cef270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RTTopicCom__JudgeOtherQuestions(RTTopicCom_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  System_String_o *pSVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  int iVar7;
  bool bVar8;
  
  pUVar2 = (__this->fields).otAnswerText;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    lVar6 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                      (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
    pSVar3 = (__this->fields).answerWord;
    if ((pSVar3 != (System_String_o *)0x0) &&
       (iVar7 = (pSVar3->fields).m_stringLength + -1, lVar6 != 0)) {
      iVar1 = *(int *)(lVar6 + 0x10);
      do {
        do {
          while( true ) {
            iVar1 = iVar1 + -1;
            if (iVar1 < 0) goto LAB_181cef3bb;
            if (lVar6 == 0) goto LAB_181cef3f2;
            sVar4 = System_String__get_Chars(lVar6,iVar1,0);
            if ((((sVar4 != 0x20) &&
                 (sVar4 = System_String__get_Chars(lVar6,iVar1,0), sVar4 != 0x2c)) &&
                (sVar4 = System_String__get_Chars(lVar6,iVar1,0), sVar4 != 0x2e)) &&
               ((sVar4 = System_String__get_Chars(lVar6,iVar1,0), sVar4 != 0x3b &&
                (sVar4 = System_String__get_Chars(lVar6,iVar1,0), sVar4 != 0x3001)))) break;
            lVar6 = System_String__Remove(lVar6,iVar1,1,0);
          }
          sVar4 = System_String__get_Chars(lVar6,iVar1,0);
          pSVar3 = (__this->fields).answerWord;
          if (pSVar3 == (System_String_o *)0x0) goto LAB_181cef3f2;
          sVar5 = System_String__get_Chars(pSVar3,iVar7,0);
        } while (sVar4 != sVar5);
        lVar6 = System_String__Remove(lVar6,iVar1,1,0);
        iVar7 = iVar7 + -1;
      } while ((-1 < iVar7) || (iVar1 < 0));
LAB_181cef3bb:
      bVar8 = false;
      if (iVar7 == -1) {
        if (lVar6 == 0) goto LAB_181cef3f2;
        bVar8 = false;
        if (*(int *)(lVar6 + 0x10) == 0) {
          bVar8 = true;
        }
      }
      return bVar8;
    }
  }
LAB_181cef3f2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$JudgeCompletion @ 181cef400

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RTTopicCom__JudgeCompletion(RTTopicCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  short sVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  uint16_t *puVar9;
  undefined8 uVar10;
  int iVar11;
  uint16_t *puVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826d56cb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56cb = '\x01';
  }
  pUVar1 = (__this->fields).comAnswerText;
  if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
     (pSVar5 = (System_String_o *)
               (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                         (pUVar1,(pUVar1->klass->vtable)._74_get_text.method),
     pSVar5 != (System_String_o *)0x0)) {
    iVar11 = (pSVar5->fields).m_stringLength;
    if (iVar11 < 1) {
      return false;
    }
    while (iVar11 = iVar11 + -1, -1 < iVar11) {
      sVar4 = System_String__get_Chars(pSVar5,iVar11,0);
      if ((((sVar4 == 0x20) || (sVar4 = System_String__get_Chars(pSVar5,iVar11,0), sVar4 == 0x2c))
          || (sVar4 = System_String__get_Chars(pSVar5,iVar11,0), sVar4 == 0x2e)) ||
         ((sVar4 = System_String__get_Chars(pSVar5,iVar11,0), sVar4 == 0x3b ||
          (sVar4 = System_String__get_Chars(pSVar5,iVar11,0), sVar4 == 0x3001)))) {
        System_String__Remove(pSVar5,iVar11);
      }
    }
    pSVar8 = (__this->fields).answerWord;
    lVar6 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(undefined2 *)(lVar6 + 0x20) = 0x3b;
      if ((pSVar8 != (System_String_o *)0x0) &&
         (lVar6 = System_String__SplitInternal(pSVar8,lVar6,0x7fffffff,0,0), lVar6 != 0)) {
        while( true ) {
          if (*(int *)(lVar6 + 0x18) <= (int)uVar13) {
            return false;
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (*(uint *)(lVar6 + 0x18) <= uVar13) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pIVar2 = *(Il2CppObject **)(lVar6 + 0x20 + (longlong)(int)uVar13 * 8);
          if (pars == (System_Object_array *)0x0) break;
          if ((pIVar2 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar2,(((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = pIVar2;
          if (__this_00 == (LanguageTools_o *)0x0) break;
          pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          if (pSVar5 == pSVar8) {
            return true;
          }
          if ((pSVar8 != (System_String_o *)0x0) &&
             (iVar11 = (pSVar5->fields).m_stringLength, iVar11 == (pSVar8->fields).m_stringLength))
          {
            puVar9 = &(pSVar5->fields).m_firstChar;
            puVar12 = &(pSVar8->fields).m_firstChar;
            for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
              if (((*(longlong *)puVar9 != *(longlong *)puVar12) ||
                  (*(longlong *)(puVar9 + 4) != *(longlong *)(puVar12 + 4))) ||
                 (*(longlong *)(puVar9 + 8) != *(longlong *)(puVar12 + 8))) {
                bVar3 = false;
                goto LAB_181cef6b0;
              }
              puVar9 = puVar9 + 0xc;
              puVar12 = puVar12 + 0xc;
            }
            if (0 < iVar11) {
              lVar7 = (longlong)puVar12 - (longlong)puVar9;
              do {
                if (*(int *)puVar9 != *(int *)((longlong)puVar9 + lVar7)) break;
                puVar9 = puVar9 + 2;
                iVar11 = iVar11 + -2;
              } while (0 < iVar11);
            }
            bVar3 = iVar11 < 1;
LAB_181cef6b0:
            if (bVar3) {
              return true;
            }
          }
          uVar13 = uVar13 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTTopicCom$$get_JudgeMultiplechoice @ 181cef740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RTTopicCom__get_JudgeMultiplechoice(RTTopicCom_o *__this,MethodInfo *method)

{
  return (__this->fields).MulAnsVal == (__this->fields).mulAnswer;
}


