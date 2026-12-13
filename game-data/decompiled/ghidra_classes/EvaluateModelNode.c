// ==== EvaluateModelNode$$get_CurnodeState @ 180ac6340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t EvaluateModelNode__get_CurnodeState(EvaluateModelNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._curnodestate;
}


// ==== EvaluateModelNode$$set_CurnodeState @ 180ac6350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateModelNode__set_CurnodeState
               (EvaluateModelNode_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_EvaluationNode_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  char cVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  RankLableConfig_o *pRVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  UnityEngine_UI_Text_o *pUVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c5936 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2128c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5936 = '\x01';
  }
  (__this->fields)._curnodestate = value;
  if (value == 0) {
    pUVar1 = (__this->fields).to;
    if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180ac6e39;
    UnityEngine_UI_Selectable__set_interactable(pUVar1,1,0);
    pUVar2 = (__this->fields).im;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).IconSprite,0);
    pUVar2 = (__this->fields).im;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
    local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_38);
    pUVar13 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180ac6e39;
    if ((STR_____272b2f8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR_____272b2f8,(((pSVar8->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_____272b2f8;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180ac6e39;
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13,pSVar11);
    pUVar13 = (__this->fields).text;
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pFVar3 = (__this->fields).nodedata;
    if ((pFVar3 == (FrameWork_EvaluationNode_o *)0x0) ||
       ((pRVar9 = FrameWork_EvaluationNode__get_config(pFVar3,(MethodInfo *)0x0),
        pRVar9 == (RankLableConfig_o *)0x0 ||
        (pSVar11 = (pRVar9->fields).RLName, pSVar8 == (System_Object_array *)0x0))))
    goto LAB_180ac6e39;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180ac6e39;
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
              (pUVar13,pSVar11,(pUVar13->klass->vtable)._75_set_text.method);
    pUVar13 = (__this->fields).title;
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ac6e39;
    local_38 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
    uStack_30 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
    (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
              (pUVar13,&local_38,(pUVar13->klass->vtable)._23_set_color.method);
    pUVar13 = (__this->fields).text;
    uVar14 = _DAT_1823673c0;
    uVar15 = _UNK_1823673c4;
    uVar16 = _UNK_1823673c8;
    uVar17 = _UNK_1823673cc;
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ac6e39;
  }
  else {
    if (value != 1) {
      if (value == 2) {
        pUVar1 = (__this->fields).to;
        if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable(pUVar1,1,0);
          pUVar2 = (__this->fields).im;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).IconGraySprite,0);
            pUVar2 = (__this->fields).im;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                        (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
              pUVar13 = (__this->fields).title;
              if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13,STR__270fd88);
                pUVar13 = (__this->fields).text;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                pFVar3 = (__this->fields).nodedata;
                if (((pFVar3 != (FrameWork_EvaluationNode_o *)0x0) &&
                    (pRVar9 = FrameWork_EvaluationNode__get_config(pFVar3,(MethodInfo *)0x0),
                    pRVar9 != (RankLableConfig_o *)0x0)) &&
                   (pSVar11 = (pRVar9->fields).RLName, pSVar8 != (System_Object_array *)0x0)) {
                  if ((pSVar11 != (System_String_o *)0x0) &&
                     (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
                  if ((pLVar7 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                     pUVar13 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                              (pUVar13,pSVar11,(pUVar13->klass->vtable)._75_set_text.method);
                    pUVar13 = (__this->fields).text;
                    if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                      local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
                                (pUVar13,&local_38,(pUVar13->klass->vtable)._23_set_color.method);
                      pUVar2 = (__this->fields).imBg;
                      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                        UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).bgDiTuGraySprite,0)
                        ;
                        pUVar2 = (__this->fields).imBg;
                        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                          local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
                          uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
                          pUVar2 = (__this->fields).Line;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
                          if (cVar6 != '\0') {
                            pUVar2 = (__this->fields).Line;
                            if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
                            local_38 = CONCAT44(_UNK_1823672f4,_DAT_1823672f0);
                            uStack_30 = CONCAT44(_UNK_1823672fc,_UNK_1823672f8);
                            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method
                                      );
                          }
                          pUVar4 = (__this->fields).lockObj;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar6 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
                          if (cVar6 != '\0') {
                            pUVar4 = (__this->fields).lockObj;
                            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ac6e39;
                            UnityEngine_GameObject__SetActive(pUVar4,0,0);
                          }
                          pUVar1 = (__this->fields).to;
                          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                            UnityEngine_UI_Toggle__Set(pUVar1,1,1,0);
                            pUVar1 = (__this->fields).to;
                            if ((pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) &&
                               (pUVar5 = (pUVar1->fields).onValueChanged,
                               pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEvent<bool>__Invoke
                                        (pUVar5,1,
                                         Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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
      else {
        if (value != 3) {
          return;
        }
        pUVar1 = (__this->fields).to;
        if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable(pUVar1,0,0);
          pUVar2 = (__this->fields).im;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).IconGraySprite,0);
            pUVar2 = (__this->fields).im;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              local_38 = CONCAT44(_UNK_182367304,_DAT_182367300);
              uStack_30 = CONCAT44(_UNK_18236730c,_UNK_182367308);
              (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                        (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
              pUVar13 = (__this->fields).title;
              if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13,STR__270fd88);
                pUVar13 = (__this->fields).text;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                pFVar3 = (__this->fields).nodedata;
                if (((pFVar3 != (FrameWork_EvaluationNode_o *)0x0) &&
                    (pRVar9 = FrameWork_EvaluationNode__get_config(pFVar3,(MethodInfo *)0x0),
                    pRVar9 != (RankLableConfig_o *)0x0)) &&
                   (pSVar11 = (pRVar9->fields).RLName, pSVar8 != (System_Object_array *)0x0)) {
                  if ((pSVar11 != (System_String_o *)0x0) &&
                     (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
                  if ((pLVar7 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                     pUVar13 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                              (pUVar13,pSVar11,(pUVar13->klass->vtable)._75_set_text.method);
                    pUVar13 = (__this->fields).text;
                    if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                      local_38 = CONCAT44(_UNK_182367304,_DAT_182367300);
                      uStack_30 = CONCAT44(_UNK_18236730c,_UNK_182367308);
                      (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
                                (pUVar13,&local_38,(pUVar13->klass->vtable)._23_set_color.method);
                      pUVar2 = (__this->fields).imBg;
                      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                        UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).bgDiTuGraySprite,0)
                        ;
                        pUVar2 = (__this->fields).imBg;
                        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                          local_38 = CONCAT44(_UNK_182367304,_DAT_182367300);
                          uStack_30 = CONCAT44(_UNK_18236730c,_UNK_182367308);
                          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
                          pUVar2 = (__this->fields).Line;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
                          if (cVar6 != '\0') {
                            pUVar2 = (__this->fields).Line;
                            if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
                            local_38 = CONCAT44(_UNK_1823672f4,_DAT_1823672f0);
                            uStack_30 = CONCAT44(_UNK_1823672fc,_UNK_1823672f8);
                            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method
                                      );
                          }
                          pUVar4 = (__this->fields).lockObj;
                          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive(pUVar4,1,0);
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
      goto LAB_180ac6e39;
    }
    pUVar1 = (__this->fields).to;
    if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180ac6e39;
    UnityEngine_UI_Selectable__set_interactable(pUVar1,1,0);
    pUVar2 = (__this->fields).im;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).IconSprite,0);
    pUVar2 = (__this->fields).im;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
    local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_38);
    pUVar13 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180ac6e39;
    if ((STR______272b828 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR______272b828,(((pSVar8->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR______272b828;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180ac6e39;
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13,pSVar11);
    pUVar13 = (__this->fields).text;
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pFVar3 = (__this->fields).nodedata;
    if ((pFVar3 == (FrameWork_EvaluationNode_o *)0x0) ||
       ((pRVar9 = FrameWork_EvaluationNode__get_config(pFVar3,(MethodInfo *)0x0),
        pRVar9 == (RankLableConfig_o *)0x0 ||
        (pSVar11 = (pRVar9->fields).RLName, pSVar8 == (System_Object_array *)0x0))))
    goto LAB_180ac6e39;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
    if ((pLVar7 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180ac6e39;
    (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
              (pUVar13,pSVar11,(pUVar13->klass->vtable)._75_set_text.method);
    pUVar13 = (__this->fields).title;
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ac6e39;
    local_38 = CONCAT44(_UNK_1823674c4,_DAT_1823674c0);
    uStack_30 = CONCAT44(_UNK_1823674cc,_UNK_1823674c8);
    (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
              (pUVar13,&local_38,(pUVar13->klass->vtable)._23_set_color.method);
    pUVar13 = (__this->fields).text;
    if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ac6e39;
    uVar14 = _DAT_1823671b0;
    uVar15 = _UNK_1823671b4;
    uVar16 = _UNK_1823671b8;
    uVar17 = _UNK_1823671bc;
  }
  local_38 = CONCAT44(uVar15,uVar14);
  uStack_30 = CONCAT44(uVar17,uVar16);
  (*(pUVar13->klass->vtable)._23_set_color.methodPtr)
            (pUVar13,&local_38,(pUVar13->klass->vtable)._23_set_color.method);
  pUVar2 = (__this->fields).imBg;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).bgDiTuSprite,0);
    pUVar2 = (__this->fields).imBg;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      local_38 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_30 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
      pUVar2 = (__this->fields).Line;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
      if (cVar6 != '\0') {
        pUVar2 = (__this->fields).Line;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180ac6e39;
        local_38 = CONCAT44(_UNK_1823671b4,_DAT_1823671b0);
        uStack_30 = CONCAT44(_UNK_1823671bc,_UNK_1823671b8);
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
      }
      pUVar4 = (__this->fields).lockObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
      if (cVar6 != '\0') {
        pUVar4 = (__this->fields).lockObj;
        if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ac6e39;
        UnityEngine_GameObject__SetActive(pUVar4,0,0);
      }
      return;
    }
  }
LAB_180ac6e39:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateModelNode$$Init @ 180ac6ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateModelNode__Init(EvaluateModelNode_o *__this,EvaluateLayer_o *_layer,MethodInfo *method)

{
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar1;
  undefined8 *puVar2;
  int32_t iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Toggle_o *pUVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ab = '\x01';
  }
  (__this->fields).evaluatelayer = _layer;
  uVar4 = UnityEngine_Object__get_name(__this,0);
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar3 = System_Number__ParseInt32(uVar4,7,uVar5);
  (__this->fields).Rid = iVar3;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar6;
  }
  lVar7 = (*DAT_1826cdc30)(__this);
  if (lVar7 != 0) {
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
    if (lVar7 != 0) {
      pUVar8 = (UnityEngine_UI_Text_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
      (__this->fields).text = pUVar8;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text1_272afc8,0);
        if (lVar7 != 0) {
          pUVar8 = (UnityEngine_UI_Text_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
          (__this->fields).title = pUVar8;
          if ((__this->fields).Rid != 0x65) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(__this);
            if (lVar7 == 0) goto LAB_180ac7258;
            lVar7 = UnityEngine_Transform__Find(lVar7,STR_Line_272af48,0);
            if (lVar7 == 0) goto LAB_180ac7258;
            pUVar9 = (UnityEngine_UI_Image_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
            (__this->fields).Line = pUVar9;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(__this);
            if (lVar7 == 0) goto LAB_180ac7258;
            lVar7 = UnityEngine_Transform__Find(lVar7,STR_Lock_2736e68,0);
            if (lVar7 == 0) goto LAB_180ac7258;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
            (__this->fields).lockObj = pUVar10;
          }
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Transform__Find(lVar7,STR_NamePic_272b8c0,0);
            if (lVar7 != 0) {
              pUVar9 = (UnityEngine_UI_Image_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
              (__this->fields).imBg = pUVar9;
              pUVar9 = (UnityEngine_UI_Image_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (__this,Method_UnityEngine_Component_GetComponent<Image>__);
              (__this->fields).im = pUVar9;
              pUVar11 = (UnityEngine_UI_Toggle_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (__this,Method_UnityEngine_Component_GetComponent<Toggle>__);
              (__this->fields).to = pUVar11;
              if (pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) {
                pUVar1 = (pUVar11->fields).onValueChanged;
                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                puVar2 = Method_EvaluateModelNode_<Init>b__29_0__;
                *(undefined8 *)(lVar7 + 0x10) = *Method_EvaluateModelNode_<Init>b__29_0__;
                *(undefined8 **)(lVar7 + 0x28) = puVar2;
                *(EvaluateModelNode_o **)(lVar7 + 0x20) = __this;
                if (pUVar1 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                  puVar2 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar4 = (*(code *)*puVar2)(lVar7,puVar2);
                  UnityEngine_Events_UnityEventBase__AddCall(pUVar1,uVar4,0);
                  (__this->fields).isReadyUnlock = false;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180ac7258:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateModelNode$$GetParamStr @ 180ac72e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
EvaluateModelNode__GetParamStr
          (EvaluateModelNode_o *__this,RankLableConfig_o *config,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2126c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e6 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pFVar2->fields).GetRankLabelSystem == (FrameWork_RankLabelManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return pSVar3;
}


// ==== EvaluateModelNode$$BtnClickFunction @ 180ac73a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateModelNode__BtnClickFunction(EvaluateModelNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *__this_00;
  FrameWork_EvaluationNode_o *pFVar3;
  EvaluateLayer_o *__this_01;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5924 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5924 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetRankLabelSystem;
    pFVar3 = (__this->fields).nodedata;
    if ((pFVar3 != (FrameWork_EvaluationNode_o *)0x0) &&
       (__this_00 != (FrameWork_RankLabelManager_o *)0x0)) {
      FrameWork_RankLabelManager__SetUnLockNode
                (__this_00,(__this->fields).Layer,(pFVar3->fields)._Rid,false,(MethodInfo *)0x0);
      __this_01 = (__this->fields).evaluatelayer;
      if (__this_01 != (EvaluateLayer_o *)0x0) {
        EvaluateLayer__RefreshLayerData(__this_01,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).to;
        if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
          pUVar4 = (__this->fields).to;
          if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
             (pUVar5 = (pUVar4->fields).onValueChanged,
             pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
            UnityEngine_Events_UnityEvent<bool>__Invoke
                      (pUVar5,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateModelNode$$SetNodeData @ 180ac74c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateModelNode__SetNodeData
               (EvaluateModelNode_o *__this,FrameWork_EvaluationNode_o *data,bool isOnWill,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *pFVar3;
  bool bVar4;
  
  if (DAT_1826c5947 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21278 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5947 = '\x01';
  }
  (__this->fields).nodedata = data;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pFVar3 = (pFVar2->fields).GetRankLabelSystem, pFVar3 != (FrameWork_RankLabelManager_o *)0x0))
  {
    if (data == (pFVar3->fields)._CurEvaluationNode) {
      EvaluateModelNode__set_CurnodeState(__this,1,(MethodInfo *)0x0);
      return;
    }
    if (data != (FrameWork_EvaluationNode_o *)0x0) {
      if ((data->fields).isUnLock != false) {
        EvaluateModelNode__set_CurnodeState(__this,0,(MethodInfo *)0x0);
        return;
      }
      if ((data->fields).isReadyUnLock == false) {
        bVar4 = FrameWork_EvaluationNode__GetParentIsUnlock(data,(MethodInfo *)0x0);
        if (!bVar4) {
          EvaluateModelNode__set_CurnodeState(__this,3,(MethodInfo *)0x0);
          return;
        }
      }
      EvaluateModelNode__set_CurnodeState(__this,2,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluateModelNode$$<Init>b__29_0 @ 180ac7600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluateModelNode__<Init>b__29_0(EvaluateModelNode_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c5911 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21284 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5911 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pParam != (System_Object_array *)0x0) {
        if ((__this != (EvaluateModelNode_o *)0x0) &&
           (lVar2 = FUN_18011e180(__this,(((pParam->obj).klass)->_1).element_class), lVar2 == 0)) {
          uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pParam->m_Items[0] = (Il2CppObject *)__this;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x7d8,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


