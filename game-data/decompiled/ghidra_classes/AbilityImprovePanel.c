// ==== AbilityImprovePanel$$OnInit @ 18053f3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__OnInit(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  code *pcVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3850 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x308 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3850 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).workEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).nodeEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar2 = (__this->fields).closeBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).closeBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          if ((((AbilityImprovePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((AbilityImprovePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar7 = AbilityImprovePanel_<>c_TypeInfo->static_fields->__9__17_0;
          if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((AbilityImprovePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((AbilityImprovePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar4 = (Il2CppObject *)AbilityImprovePanel_<>c_TypeInfo->static_fields->__9;
            pUVar7 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar5 = Method_AbilityImprovePanel_<>c_<OnInit>b__17_0__;
            (pUVar7->fields).super.super.method_ptr =
                 *Method_AbilityImprovePanel_<>c_<OnInit>b__17_0__;
            (pUVar7->fields).super.super.method = (intptr_t)piVar5;
            (pUVar7->fields).super.super.m_target = pIVar4;
            AbilityImprovePanel_<>c_TypeInfo->static_fields->__9__17_0 = pUVar7;
          }
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar7,0);
            AbilityImprovePanel__InitUiNodeList(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$TriggerEnter @ 18053f610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__TriggerEnter
               (AbilityImprovePanel_o *__this,AbilitySkillUINode_o *uinode,MethodInfo *method)

{
  AbilityNode_o *pAVar1;
  AbilityWorkNodeTips_o *pAVar2;
  UnityEngine_GameObject_o *pUVar3;
  AbilityNodeTips_o *pAVar4;
  UnityEngine_UI_Text_o *pUVar5;
  AbilityImproveConfig_o *pAVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong *plVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 local_res10;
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
  
  if (DAT_1826c3801 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x328 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3801 = '\x01';
  }
  if (((uinode == (AbilitySkillUINode_o *)0x0) ||
      (pAVar1 = (uinode->fields).Node, pAVar1 == (AbilityNode_o *)0x0)) ||
     (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
     pAVar6 == (AbilityImproveConfig_o *)0x0)) goto LAB_18053fd5d;
  if ((pAVar6->fields).type == 2) {
    pAVar4 = (__this->fields).nodeTips;
    if (pAVar4 != (AbilityNodeTips_o *)0x0) {
      pUVar5 = (pAVar4->fields).Desc;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      pAVar1 = (uinode->fields).Node;
      if (((pAVar1 != (AbilityNode_o *)0x0) &&
          (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
          pAVar6 != (AbilityImproveConfig_o *)0x0)) &&
         (pSVar13 = (pAVar6->fields).tipLable, pSVar12 != (System_Object_array *)0x0)) {
        if ((pSVar13 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class), lVar7 == 0))
        {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar12->m_Items[0] = (Il2CppObject *)pSVar13;
        if ((pLVar11 != (LanguageTools_o *)0x0) &&
           (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar13);
          pAVar4 = (__this->fields).nodeTips;
          if (pAVar4 != (AbilityNodeTips_o *)0x0) {
            pUVar5 = (pAVar4->fields).skill1;
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
            pAVar1 = (uinode->fields).Node;
            if (((pAVar1 != (AbilityNode_o *)0x0) &&
                (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
                pAVar6 != (AbilityImproveConfig_o *)0x0)) &&
               (pSVar13 = (pAVar6->fields).skill1, pSVar12 != (System_Object_array *)0x0)) {
              if ((pSVar13 != (System_String_o *)0x0) &&
                 (lVar7 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar12->m_Items[0] = (Il2CppObject *)pSVar13;
              if ((pLVar11 != (LanguageTools_o *)0x0) &&
                 (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
                 pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar13);
                pAVar4 = (__this->fields).nodeTips;
                if (pAVar4 != (AbilityNodeTips_o *)0x0) {
                  pUVar5 = (pAVar4->fields).skill2;
                  pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                  pAVar1 = (uinode->fields).Node;
                  if (((pAVar1 != (AbilityNode_o *)0x0) &&
                      (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
                      pAVar6 != (AbilityImproveConfig_o *)0x0)) &&
                     (pSVar13 = (pAVar6->fields).skill2, pSVar12 != (System_Object_array *)0x0)) {
                    if ((pSVar13 != (System_String_o *)0x0) &&
                       (lVar7 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class),
                       lVar7 == 0)) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    if ((int)pSVar12->max_length == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    pSVar12->m_Items[0] = (Il2CppObject *)pSVar13;
                    if ((pLVar11 != (LanguageTools_o *)0x0) &&
                       (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
                       pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar13);
                      pAVar4 = (__this->fields).nodeTips;
                      if (pAVar4 != (AbilityNodeTips_o *)0x0) {
                        pUVar5 = (pAVar4->fields).NeedPoint;
                        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar12 != (System_Object_array *)0x0) {
                          if ((STR______2708eb0 != (Il2CppObject *)0x0) &&
                             (lVar7 = FUN_18011e180(STR______2708eb0,
                                                    (((pSVar12->obj).klass)->_1).element_class),
                             lVar7 == 0)) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          if ((int)pSVar12->max_length == 0) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          pSVar12->m_Items[0] = STR______2708eb0;
                          if (pLVar11 != (LanguageTools_o *)0x0) {
                            pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                            pAVar1 = (uinode->fields).Node;
                            if ((pAVar1 != (AbilityNode_o *)0x0) &&
                               (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
                               pAVar6 != (AbilityImproveConfig_o *)0x0)) {
                              local_res10 = CONCAT44(local_res10._4_4_,
                                                     (pAVar6->fields).consumePoints);
                              uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
                              uVar10 = STR__0___1__26f5360;
                              local_58 = 0;
                              uStack_50 = 0;
                              local_48 = 0;
                              uStack_40 = 0;
                              FUN_181694f60(&local_58,pSVar13,uVar14);
                              local_38 = (undefined4)local_58;
                              uStack_34 = local_58._4_4_;
                              uStack_30 = (undefined4)uStack_50;
                              uStack_2c = uStack_50._4_4_;
                              local_28 = (undefined4)local_48;
                              uStack_24 = local_48._4_4_;
                              uStack_20 = (undefined4)uStack_40;
                              uStack_1c = uStack_40._4_4_;
                              uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
                              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar5,uVar10,(pUVar5->klass->vtable)._75_set_text.method
                                          );
                                pAVar4 = (__this->fields).nodeTips;
                                if ((pAVar4 != (AbilityNodeTips_o *)0x0) &&
                                   (plVar15 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (pAVar4,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar15 != (longlong *)0x0)) {
                                  (**(code **)(*plVar15 + 0x270))
                                            (plVar15,*(undefined8 *)(*plVar15 + 0x278));
                                  pAVar4 = (__this->fields).nodeTips;
                                  if (pAVar4 != (AbilityNodeTips_o *)0x0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar8 == (code *)0x0) {
                                        uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar10,0);
                                      }
                                      DAT_1826cda70 = pcVar8;
                                    }
                                    lVar7 = (*DAT_1826cda70)(pAVar4);
                                    if (lVar7 != 0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar8 == (code *)0x0) {
                                          uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar10,0);
                                        }
                                        DAT_1826ccce0 = pcVar8;
                                      }
                                      (*DAT_1826ccce0)(lVar7,1);
                                      pAVar4 = (__this->fields).nodeTips;
                                      if (pAVar4 != (AbilityNodeTips_o *)0x0) {
                                        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                          (pAVar4,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                        pUVar3 = (uinode->fields).go;
                                        if (((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
                                            (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                               (pUVar3,
                                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                                  ), lVar9 != 0)) &&
                                           (uVar10 = UnityEngine_RectTransform__get_anchoredPosition
                                                               (lVar9,0), lVar7 != 0)) {
                                          local_res10 = uVar10;
                                          if (DAT_1826ced28 == (code *)0x0) {
                                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                            if (pcVar8 == (code *)0x0) {
                                              uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar10,0);
                                            }
                                            DAT_1826ced28 = pcVar8;
                                          }
                                          (*DAT_1826ced28)(lVar7,&local_res10);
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
        }
      }
    }
    goto LAB_18053fd5d;
  }
  pAVar1 = (uinode->fields).Node;
  if ((pAVar1 == (AbilityNode_o *)0x0) ||
     (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
     pAVar6 == (AbilityImproveConfig_o *)0x0)) goto LAB_18053fd5d;
  if ((pAVar6->fields).type != 1) {
    return;
  }
  pAVar1 = (uinode->fields).Node;
  if ((pAVar1 == (AbilityNode_o *)0x0) ||
     (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
     pAVar6 == (AbilityImproveConfig_o *)0x0)) goto LAB_18053fd5d;
  if ((pAVar6->fields).id == 0x412) {
LAB_18053f74d:
    pAVar2 = (__this->fields).workNodeTips;
    if (pAVar2 == (AbilityWorkNodeTips_o *)0x0) goto LAB_18053fd5d;
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (pAVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    uVar16 = DAT_182366914;
    uVar17 = DAT_182365d60;
  }
  else {
    pAVar1 = (uinode->fields).Node;
    if ((pAVar1 == (AbilityNode_o *)0x0) ||
       (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
       pAVar6 == (AbilityImproveConfig_o *)0x0)) goto LAB_18053fd5d;
    if ((pAVar6->fields).id == 0x3fe) goto LAB_18053f74d;
    pAVar2 = (__this->fields).workNodeTips;
    if (pAVar2 == (AbilityWorkNodeTips_o *)0x0) goto LAB_18053fd5d;
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (pAVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    uVar16 = 0;
    uVar17 = DAT_18236691c;
  }
  local_res10 = CONCAT44(uVar17,uVar16);
  if (lVar7 != 0) {
    UnityEngine_RectTransform__set_pivot(lVar7);
    pAVar2 = (__this->fields).workNodeTips;
    pAVar1 = (uinode->fields).Node;
    if ((pAVar1 != (AbilityNode_o *)0x0) &&
       (pAVar6 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
       pAVar2 != (AbilityWorkNodeTips_o *)0x0)) {
      AbilityWorkNodeTips__ShowTips(pAVar2,pAVar6,(MethodInfo *)0x0);
      pAVar2 = (__this->fields).workNodeTips;
      if (pAVar2 != (AbilityWorkNodeTips_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar7 = (*DAT_1826cda70)(pAVar2);
        if (lVar7 != 0) {
          UnityEngine_GameObject__SetActive(lVar7,1,0);
          pAVar2 = (__this->fields).workNodeTips;
          if (pAVar2 != (AbilityWorkNodeTips_o *)0x0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pAVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            pUVar3 = (uinode->fields).go;
            if (((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
                (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar3,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
                lVar9 != 0)) &&
               (uVar10 = UnityEngine_RectTransform__get_anchoredPosition(lVar9,0), lVar7 != 0)) {
              UnityEngine_RectTransform__set_anchoredPosition(lVar7,uVar10,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18053fd5d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$TriggerExit @ 18053fe30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__TriggerExit
               (AbilityImprovePanel_o *__this,AbilitySkillUINode_o *uinode,MethodInfo *method)

{
  AbilityNode_o *pAVar1;
  AbilityWorkNodeTips_o *pAVar2;
  AbilityNodeTips_o *pAVar3;
  AbilityImproveConfig_o *pAVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (((uinode != (AbilitySkillUINode_o *)0x0) &&
      (pAVar1 = (uinode->fields).Node, pAVar1 != (AbilityNode_o *)0x0)) &&
     (pAVar4 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
     pAVar4 != (AbilityImproveConfig_o *)0x0)) {
    if ((pAVar4->fields).type == 2) {
      pAVar3 = (__this->fields).nodeTips;
      if (pAVar3 != (AbilityNodeTips_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pAVar3);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
                    /* WARNING: Could not recover jumptable at 0x00018053ff57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar6,0);
          return;
        }
      }
    }
    else {
      pAVar1 = (uinode->fields).Node;
      if ((pAVar1 != (AbilityNode_o *)0x0) &&
         (pAVar4 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0),
         pAVar4 != (AbilityImproveConfig_o *)0x0)) {
        if ((pAVar4->fields).type != 1) {
          return;
        }
        pAVar2 = (__this->fields).workNodeTips;
        if (pAVar2 != (AbilityWorkNodeTips_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pAVar2);
          if (lVar6 != 0) {
            UnityEngine_GameObject__SetActive(lVar6,0,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$InitUiNodeList @ 18053ffb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__InitUiNodeList(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_AbilitySkillUINode__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  AbilityImproveSystem_o *pAVar5;
  AbilityImproveModel_o *pAVar6;
  UnityEngine_Transform_o *pUVar7;
  AbilityNode_o *pAVar8;
  PlayerConf_o *pPVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  FrameWork_DataManager_o *__this_00;
  bool bVar11;
  undefined8 *puVar12;
  char cVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  code *pcVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong *plVar22;
  AbilityImproveConfig_o *pAVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  System_String_o *pSVar27;
  RoleSettingConfig_o *pRVar28;
  UnityEngine_GameObject_o *obj;
  int32_t roleid;
  uint uVar29;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  System_Collections_Generic_Dictionary_int__AbilityNode__o *local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3829 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x300 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x304 + DAT_1826bf490),
                  &local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3829 = '\x01';
  }
  pSVar2 = (__this->fields)._________;
  if (pSVar2 != (System_Collections_Generic_List_AbilitySkillUINode__o *)0x0) {
    iVar14 = (pSVar2->fields)._size;
    if (0 < iVar14) {
      System_Array__Clear((pSVar2->fields)._items,0,iVar14,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pAVar5 = (pFVar4->fields).GetAbilitySystem, pAVar5 != (AbilityImproveSystem_o *)0x0)) &&
       ((pAVar6 = (pAVar5->fields).model, pAVar6 != (AbilityImproveModel_o *)0x0 &&
        (local_68 = (pAVar6->fields).allabilityNodeDic,
        local_68 != (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0)))) {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 2;
      uStack_90 = (ulonglong)(uint)(local_68->fields).version;
      uStack_60 = uStack_90;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 2;
      local_98 = local_68;
      do {
        cVar13 = FUN_180c828a0(&local_68,
                               Method_System_Collections_Generic_Dictionary_Enumerator<int,_AbilityNode>_MoveNext__
                              );
        if (cVar13 == '\0') {
          return;
        }
        lVar15 = FUN_18011e230(AbilityImprovePanel_<>c__DisplayClass20_0_TypeInfo);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(AbilityImprovePanel_o **)(lVar15 + 0x18) = __this;
        pUVar7 = (__this->fields).nodeParent;
        uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar16 = System_Number__FormatInt32(local_58 & 0xffffffff,0,uVar16,0);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_Transform__Find(pUVar7,uVar16,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar18 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar18;
        }
        lVar17 = (*DAT_1826cda70)(lVar17);
        lVar19 = FUN_18011e230(AbilitySkillUINode_TypeInfo);
        *(longlong *)(lVar15 + 0x10) = lVar19;
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(longlong *)(lVar19 + 0x10) = lVar17;
        if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined8 *)(*(longlong *)(lVar15 + 0x10) + 0x18) = uStack_50;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar19 = FUN_180014750(lVar17);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined8 *)(lVar19 + 0x18) = 0;
        *(undefined8 *)(lVar19 + 0x20) = 0;
        lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar12 = Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__2__;
        *(undefined8 *)(lVar20 + 0x10) =
             *Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__2__;
        *(undefined8 **)(lVar20 + 0x28) = puVar12;
        *(longlong *)(lVar20 + 0x20) = lVar15;
        plVar21 = (longlong *)System_Delegate__Combine(0,lVar20,0);
        plVar22 = (longlong *)0x0;
        if (plVar21 != (longlong *)0x0) {
          if ((UnityEngine_Events_UnityAction_c *)*plVar21 ==
              UnityEngine_Events_UnityAction_TypeInfo) {
            plVar22 = plVar21;
          }
          if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar19 + 0x18) = plVar22;
        uVar16 = *(undefined8 *)(lVar19 + 0x20);
        lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar12 = Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__3__;
        *(undefined8 *)(lVar20 + 0x10) =
             *Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__3__;
        *(undefined8 **)(lVar20 + 0x28) = puVar12;
        *(longlong *)(lVar20 + 0x20) = lVar15;
        plVar21 = (longlong *)System_Delegate__Combine(uVar16);
        plVar22 = (longlong *)0x0;
        if (plVar21 != (longlong *)0x0) {
          if ((UnityEngine_Events_UnityAction_c *)*plVar21 ==
              UnityEngine_Events_UnityAction_TypeInfo) {
            plVar22 = plVar21;
          }
          if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar19 + 0x20) = plVar22;
        if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
        if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
        if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar19 = *(longlong *)(lVar15 + 0x10);
        if ((pAVar23->fields).type == 1) {
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_Image_2704190);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar16 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar20,Method_UnityEngine_Component_GetComponent<Button>__);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar19 + 0x38) = uVar16;
          lVar19 = *(longlong *)(lVar15 + 0x10);
          lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_Image_2704190);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar16 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar20,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar19 + 0x50) = uVar16;
          lVar19 = *(longlong *)(lVar15 + 0x10);
          lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_Image__2__2708fa0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (lVar20,0);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar19 + 0x20) = uVar16;
          lVar19 = *(longlong *)(lVar15 + 0x10);
          lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar20 = UnityEngine_Transform__Find(lVar20,STR_Name_26d64b8);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar16 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(lVar19 + 0x28) = uVar16;
          lVar19 = UnityEngine_GameObject__get_transform(lVar17,0);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar16 = UnityEngine_Transform__Find(lVar19,STR_light_27089f8);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar13 = UnityEngine_Object__op_Inequality(uVar16,0);
          if (cVar13 != '\0') {
            lVar19 = *(longlong *)(lVar15 + 0x10);
            lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_Transform__Find(lVar20,STR_light_27089f8);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar20,0);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar19 + 0x40) = uVar16;
          }
          if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar22 = *(longlong **)(*(longlong *)(lVar15 + 0x10) + 0x28);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
          if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
          if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar27 = (pAVar23->fields).name;
          if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar27 != (System_String_o *)0x0) {
            lVar19 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class);
            if (lVar19 == 0) {
              uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
          }
          if ((int)pSVar25->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar25->m_Items[0] = (Il2CppObject *)pSVar27;
          if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
          if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar27,*(undefined8 *)(*plVar22 + 0x5e8));
          if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar19 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x38);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar19 = *(longlong *)(lVar19 + 0xf8);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar19,0);
          if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar19 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x38);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar19 = *(longlong *)(lVar19 + 0xf8);
          lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar12 = Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__0__;
          *(undefined8 *)(lVar20 + 0x10) =
               *Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__0__;
          *(undefined8 **)(lVar20 + 0x28) = puVar12;
          *(longlong *)(lVar20 + 0x20) = lVar15;
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_Events_UnityEvent__AddListener(lVar19);
          bVar11 = true;
          if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
          if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
          if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pAVar23->fields).workID != 0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar9 = (pFVar4->fields).PlayerConf;
            if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar10 = (pPVar9->fields).unlabellist;
            if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar13 = FUN_180002540(pSVar10,0xbbe);
            if (cVar13 == '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar9 = (pFVar4->fields).PlayerConf;
              if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar10 = (pPVar9->fields).unlabellist;
              if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar13 = FUN_180002540(pSVar10,0xbbf);
              if (cVar13 != '\0') {
                roleid = 0xbbf;
                goto LAB_180540b5c;
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar9 = (pFVar4->fields).PlayerConf;
              if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar9->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar13 = FUN_180002540();
              if (cVar13 != '\0') {
                roleid = 0xbc0;
                goto LAB_180540b5c;
              }
            }
            else {
              roleid = 0xbbe;
LAB_180540b5c:
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              __this_00 = (pFVar3->fields).m_DataManager;
              if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pRVar28 = FrameWork_DataManager__GetRoleSettingConfig
                                  (__this_00,roleid,(MethodInfo *)0x0);
              if (pRVar28 == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar27 = (pRVar28->fields).canNotWork;
              lVar19 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar19 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              *(undefined2 *)(lVar19 + 0x20) = 0x23;
              if (pSVar27 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar19 = System_String__SplitInternal(pSVar27);
              uVar29 = 0;
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              for (; (int)uVar29 < (int)*(uint *)(lVar19 + 0x18); uVar29 = uVar29 + 1) {
                if (*(uint *)(lVar19 + 0x18) <= uVar29) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                uVar16 = *(undefined8 *)(lVar19 + 0x20 + (longlong)(int)uVar29 * 8);
                System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar14 = System_Number__ParseInt32(uVar16);
                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
                if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
                if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (iVar14 == (pAVar23->fields).workID) {
                  bVar11 = false;
                  break;
                }
              }
            }
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
            if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
            if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (((pAVar23->fields).workID == 0x14) || (!bVar11)) {
              lVar17 = UnityEngine_GameObject__get_transform(lVar17,0);
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar17 = UnityEngine_Transform__Find(lVar17,STR_ProhibitMark_2708af0);
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              obj = (UnityEngine_GameObject_o *)
                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar17,0);
              Extension__SetVisable(obj,true,(MethodInfo *)0x0);
            }
          }
        }
        else {
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(AbilityNode_o **)(lVar19 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar23 = AbilityNode__get_Config(*(AbilityNode_o **)(lVar19 + 0x18),(MethodInfo *)0x0);
          if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar19 = *(longlong *)(lVar15 + 0x10);
          if ((pAVar23->fields).type == 2) {
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_Transform__Find(lVar20,STR_Image_2704190);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar20,Method_UnityEngine_Component_GetComponent<Button>__);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar19 + 0x38) = uVar16;
            lVar19 = *(longlong *)(lVar15 + 0x10);
            uVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar17,Method_UnityEngine_GameObject_GetComponent<Image>__);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar19 + 0x50) = uVar16;
            lVar19 = *(longlong *)(lVar15 + 0x10);
            lVar20 = UnityEngine_GameObject__get_transform(lVar17,0);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar19 + 0x28) = uVar16;
            lVar19 = *(longlong *)(lVar15 + 0x10);
            lVar17 = UnityEngine_GameObject__get_transform(lVar17,0);
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar17 = UnityEngine_Transform__Find(lVar17,STR_PointText_27093d8);
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar19 + 0x30) = uVar16;
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar22 = *(longlong **)(*(longlong *)(lVar15 + 0x10) + 0x28);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pAVar8 = *(AbilityNode_o **)(*(longlong *)(lVar15 + 0x10) + 0x18);
            if (pAVar8 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pAVar23 = AbilityNode__get_Config(pAVar8,(MethodInfo *)0x0);
            if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar27 = (pAVar23->fields).name;
            if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (pSVar27 != (System_String_o *)0x0) {
              lVar17 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class);
              if (lVar17 == 0) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
            }
            if ((int)pSVar25->max_length == 0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pSVar25->m_Items[0] = (Il2CppObject *)pSVar27;
            if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
            pSVar27 = STR__270fd88;
            if (pSVar26 != (System_String_o *)0x0) {
              pSVar27 = pSVar26;
            }
            if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar27,*(undefined8 *)(*plVar22 + 0x5e8));
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar22 = *(longlong **)(*(longlong *)(lVar15 + 0x10) + 0x30);
            if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_98 = (System_Collections_Generic_Dictionary_int__AbilityNode__o *)
                       CONCAT44(s___O___O___O__182367530._4_4_,s___O___O___O__182367530._0_4_);
            uStack_90 = CONCAT44(ram0x00018236753c,s___O___O___O__182367530._8_4_);
            (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_98,*(undefined8 *)(*plVar22 + 0x2a8));
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar17 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x38);
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar17 = *(longlong *)(lVar17 + 0xf8);
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
            if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar17 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x38);
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar17 = *(longlong *)(lVar17 + 0xf8);
            lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar12 = Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__1__;
            *(undefined8 *)(lVar19 + 0x10) =
                 *Method_AbilityImprovePanel_<>c__DisplayClass20_0_<InitUiNodeList>b__1__;
            *(undefined8 **)(lVar19 + 0x28) = puVar12;
            *(longlong *)(lVar19 + 0x20) = lVar15;
            if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(lVar17,lVar19,0);
          }
          else {
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(AbilityNode_o **)(lVar19 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pAVar23 = AbilityNode__get_Config(*(AbilityNode_o **)(lVar19 + 0x18),(MethodInfo *)0x0);
            if (pAVar23 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pAVar23->fields).type == 3) {
              lVar19 = *(longlong *)(lVar15 + 0x10);
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar17,Method_UnityEngine_GameObject_GetComponent<Image>__);
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined8 *)(lVar19 + 0x50) = uVar16;
              lVar19 = *(longlong *)(lVar15 + 0x10);
              lVar17 = UnityEngine_GameObject__get_transform(lVar17,0);
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788,0);
              if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar16 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined8 *)(lVar19 + 0x28) = uVar16;
            }
          }
        }
        pSVar2 = (__this->fields)._________;
        if (pSVar2 == (System_Collections_Generic_List_AbilitySkillUINode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar2,*(undefined8 *)(lVar15 + 0x10),
                   Method_System_Collections_Generic_List<AbilitySkillUINode>_Add__);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$RefreshUINodelist @ 180540fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__RefreshUINodelist(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  AbilityNode_o *pAVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  AbilityImproveConfig_o *pAVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int32_t local_res8 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  System_Collections_Generic_List_AbilitySkillUINode__o *local_68;
  longlong lStack_60;
  longlong local_58;
  
  if (DAT_1826c3841 == '\0') {
    local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x318 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31c + DAT_1826bf490),
                  &local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3841 = '\x01';
  }
  uVar3 = DAT_182365e44;
  uVar2 = DAT_182365e28;
  local_68 = (__this->fields)._________;
  if (local_68 == (System_Collections_Generic_List_AbilitySkillUINode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_80 = (ulonglong)(uint)(local_68->fields)._version << 0x20;
  local_78 = 0;
  lStack_60 = uStack_80;
  local_58 = 0;
  local_88 = local_68;
LAB_1805410a0:
  do {
    while( true ) {
      cVar4 = FUN_180c27ae0(&local_68);
      lVar8 = local_58;
      if (cVar4 == '\0') {
        return;
      }
      if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(AbilityNode_o **)(local_58 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pAVar7 = AbilityNode__get_Config(*(AbilityNode_o **)(local_58 + 0x18),(MethodInfo *)0x0);
      if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pAVar7->fields).type != 1) {
        if (*(AbilityNode_o **)(lVar8 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar7 = AbilityNode__get_Config(*(AbilityNode_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
        if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pAVar7->fields).type != 2) goto code_r0x000180541113;
        plVar9 = *(longlong **)(lVar8 + 0x30);
        if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res8[0] = *(int32_t *)(*(longlong *)(lVar8 + 0x18) + 0x30);
        uVar10 = FUN_18011de60(int_TypeInfo);
        if (*(AbilityNode_o **)(lVar8 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar7 = AbilityNode__get_Config(*(AbilityNode_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
        if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res8[0] = (pAVar7->fields).maxvalue;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar10 = System_String__Format(STR__0___1__26f5b98,uVar10,uVar11,0);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar10,*(undefined8 *)(*plVar9 + 0x5e8));
        pAVar1 = *(AbilityNode_o **)(lVar8 + 0x18);
        if (pAVar1 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar7 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0);
        if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pAVar1->fields).curValue < (pAVar7->fields).maxvalue) {
          if (*(AbilityNode_o **)(lVar8 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          bVar5 = AbilityNode__GetIsActive(*(AbilityNode_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
          lVar12 = *(longlong *)(lVar8 + 0x38);
          if (bVar5) {
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar12,1,0);
            if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = *(longlong *)(lVar8 + 0x50);
            if (*(int *)(*(longlong *)(lVar8 + 0x18) + 0x30) == 0) {
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_UI_Image__set_sprite(lVar12,(__this->fields).normalnodeGraySprite,0);
            }
            else {
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_UI_Image__set_sprite(lVar12,(__this->fields).normalnodeSprite,0);
            }
            plVar9 = *(longlong **)(lVar8 + 0x50);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                       CONCAT44(_UNK_182367634,_DAT_182367630);
            uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
            (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
            plVar9 = *(longlong **)(lVar8 + 0x28);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                       CONCAT44(_UNK_182367634,_DAT_182367630);
            uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
            (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
            plVar9 = *(longlong **)(lVar8 + 0x30);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar8 = *plVar9;
            uVar13 = _DAT_182367630;
            uVar14 = _UNK_182367634;
            uVar15 = _UNK_182367638;
            uVar16 = _UNK_18236763c;
          }
          else {
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar12,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_GameObject__SetActive(lVar12,0,0);
            if (*(longlong *)(lVar8 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_UI_Image__set_sprite
                      (*(longlong *)(lVar8 + 0x50),(__this->fields).normalnodeGraySprite,0);
            plVar9 = *(longlong **)(lVar8 + 0x28);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                       CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
            uStack_80 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
            (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
            plVar9 = *(longlong **)(lVar8 + 0x50);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                       CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
            uStack_80 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
            (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
            plVar9 = *(longlong **)(lVar8 + 0x30);
            if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar8 = *plVar9;
            uVar13 = _DAT_1823673c0;
            uVar14 = _UNK_1823673c4;
            uVar15 = _UNK_1823673c8;
            uVar16 = _UNK_1823673cc;
          }
        }
        else {
          if (*(longlong *)(lVar8 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (*(longlong *)(lVar8 + 0x38),0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_GameObject__SetActive(lVar12,0,0);
          plVar9 = *(longlong **)(lVar8 + 0x50);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                     CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
          if (*(longlong *)(lVar8 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_UI_Image__set_sprite
                    (*(longlong *)(lVar8 + 0x50),(__this->fields).normalnodeSprite,0);
          plVar9 = *(longlong **)(lVar8 + 0x28);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                     CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
          uStack_80 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
          plVar9 = *(longlong **)(lVar8 + 0x30);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = *plVar9;
          uVar13 = _DAT_1823673e0;
          uVar14 = _UNK_1823673e4;
          uVar15 = _UNK_1823673e8;
          uVar16 = _UNK_1823673ec;
        }
        goto LAB_180541c22;
      }
      pAVar1 = *(AbilityNode_o **)(lVar8 + 0x18);
      if (pAVar1 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pAVar7 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0);
      if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pAVar7->fields).maxvalue <= (pAVar1->fields).curValue) break;
      if (*(AbilityNode_o **)(lVar8 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar5 = AbilityNode__GetIsActive(*(AbilityNode_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
      if (bVar5) {
        if (*(longlong *)(lVar8 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar8 + 0x38),1,0);
        plVar9 = *(longlong **)(lVar8 + 0x50);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                   CONCAT44(_UNK_182367634,_DAT_182367630);
        uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
        plVar9 = *(longlong **)(lVar8 + 0x28);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                   CONCAT44(_UNK_182367634,_DAT_182367630);
        uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88);
        if (*(longlong *)(lVar8 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x40),1);
        if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (1 < *(int *)(*(longlong *)(lVar8 + 0x18) + 0x10) - 0x3e9U) {
          if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_PointText_27093d8,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar9 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          (**(code **)(*plVar9 + 0x5e0))(plVar9,STR_0_1_27091d8,*(undefined8 *)(*plVar9 + 0x5e8));
          if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_PointText_27093d8,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar9 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                     CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88);
        }
        lVar12 = *(longlong *)(lVar8 + 0x48);
        if (lVar12 == 0) {
LAB_180541943:
          if (*(longlong *)(lVar8 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar9 = (longlong *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (*(longlong *)(lVar8 + 0x40),
                              Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)0x0;
          uStack_80 = 0;
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88);
          if (*(longlong *)(lVar8 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                             (*(longlong *)(lVar8 + 0x40),
                              Method_UnityEngine_GameObject_GetComponent<Image>__);
          lVar12 = DG_Tweening_DOTweenModuleUI__DOFade(uVar10,uVar2,uVar3,0);
          if (lVar12 != 0) {
            if (*(char *)(lVar12 + 0xe8) == '\0') {
              if (lVar12 == 0) goto LAB_180541a23;
            }
            else {
              *(undefined4 *)(lVar12 + 0xb4) = 1;
              *(undefined8 *)(lVar12 + 0xb8) = 0;
            }
            if (*(char *)(lVar12 + 0xe8) != '\0') {
              if (*(char *)(lVar12 + 0x100) == '\0') {
                *(undefined4 *)(lVar12 + 0xa4) = 0xffffffff;
                *(undefined4 *)(lVar12 + 0xa8) = 1;
                if (*(int *)(lVar12 + 0x10) == 0) {
                  *(undefined4 *)(lVar12 + 0x108) = 0x7f800000;
                }
              }
              if ((*(char *)(lVar12 + 0xe8) != '\0') && (*(char *)(lVar12 + 0x100) == '\0')) {
                *(undefined1 *)(lVar12 + 0x9c) = 1;
              }
            }
          }
LAB_180541a23:
          *(longlong *)(lVar8 + 0x48) = lVar12;
        }
        else {
          if (*(char *)(lVar12 + 0xe8) == '\0') {
            iVar6 = FUN_180c15cc0();
            if (0 < iVar6) {
              DG_Tweening_Core_Debugger__LogInvalidTween(lVar12,0);
            }
            goto LAB_180541943;
          }
          if (*(char *)(lVar12 + 0x110) == '\0') goto LAB_180541943;
        }
        if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x20),0);
      }
      else {
        lVar12 = *(longlong *)(lVar8 + 0x48);
        if ((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) {
          DG_Tweening_TweenExtensions__Kill(lVar12,0,0);
          *(undefined8 *)(lVar8 + 0x48) = 0;
        }
        if (*(longlong *)(lVar8 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x40),0,0);
        if (*(longlong *)(lVar8 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar8 + 0x38),0,0);
        plVar9 = *(longlong **)(lVar8 + 0x28);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                   CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
        uStack_80 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
        plVar9 = *(longlong **)(lVar8 + 0x50);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
                   CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
        uStack_80 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88);
        if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x20),0);
        if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar6 = *(int *)(*(longlong *)(lVar8 + 0x18) + 0x10);
        if ((iVar6 != 0x3e9) && (iVar6 != 0x3ea)) {
          if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_PointText_27093d8,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar9 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          (**(code **)(*plVar9 + 0x5e0))(plVar9,STR_0_1_27091d8,*(undefined8 *)(*plVar9 + 0x5e8));
          if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = UnityEngine_Transform__Find(lVar8,STR_PointText_27093d8,0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar9 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
          uVar13 = _DAT_1823673c0;
          uVar14 = _UNK_1823673c4;
          uVar15 = _UNK_1823673c8;
          uVar16 = _UNK_1823673cc;
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          goto LAB_180541c1f;
        }
      }
    }
    if (*(longlong *)(lVar8 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar8 + 0x38),0,0);
    plVar9 = *(longlong **)(lVar8 + 0x50);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
               CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88,*(undefined8 *)(*plVar9 + 0x2a8));
    plVar9 = *(longlong **)(lVar8 + 0x28);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
               CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
    uStack_80 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
    (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_88);
    if (*(longlong *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x20),1);
    lVar12 = *(longlong *)(lVar8 + 0x48);
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) {
      DG_Tweening_TweenExtensions__Kill(lVar12,0);
      *(undefined8 *)(lVar8 + 0x48) = 0;
    }
    uVar10 = *(undefined8 *)(lVar8 + 0x40);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(uVar10,0);
    if (cVar4 != '\0') {
      if (*(longlong *)(lVar8 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(*(longlong *)(lVar8 + 0x40),0);
    }
    if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar6 = *(int *)(*(longlong *)(lVar8 + 0x18) + 0x10);
  } while ((iVar6 == 0x3e9) || (iVar6 == 0x3ea));
  if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Transform__Find(lVar12,STR_PointText_27093d8,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar9 + 0x5e0))(plVar9,STR_1_1_2708b88,*(undefined8 *)(*plVar9 + 0x5e8));
  if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_PointText_27093d8,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  uVar13 = _DAT_1823674d0;
  uVar14 = _UNK_1823674d4;
  uVar15 = _UNK_1823674d8;
  uVar16 = _UNK_1823674dc;
  goto LAB_180541c1f;
code_r0x000180541113:
  if (*(AbilityNode_o **)(lVar8 + 0x18) == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pAVar7 = AbilityNode__get_Config(*(AbilityNode_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
  if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pAVar7->fields).type != 3) goto LAB_1805410a0;
  pAVar1 = *(AbilityNode_o **)(lVar8 + 0x18);
  if (pAVar1 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pAVar7 = AbilityNode__get_Config(pAVar1,(MethodInfo *)0x0);
  if (pAVar7 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(lVar8 + 0x50);
  if ((pAVar1->fields).curValue < (pAVar7->fields).maxvalue) {
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(lVar12,(__this->fields).zhengshuGraySprite,0);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    uVar13 = _DAT_182367380;
    uVar14 = _UNK_182367384;
    uVar15 = _UNK_182367388;
    uVar16 = _UNK_18236738c;
  }
  else {
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(lVar12,(__this->fields).zhengshuSprite,0);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar8 + 0x10),0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    uVar13 = _DAT_1823671b0;
    uVar14 = _UNK_1823671b4;
    uVar15 = _UNK_1823671b8;
    uVar16 = _UNK_1823671bc;
  }
LAB_180541c1f:
  lVar8 = *plVar9;
LAB_180541c22:
  local_88 = (System_Collections_Generic_List_AbilitySkillUINode__o *)CONCAT44(uVar14,uVar13);
  uStack_80 = CONCAT44(uVar16,uVar15);
  (**(code **)(lVar8 + 0x2a0))(plVar9,&local_88);
  goto LAB_1805410a0;
}


// ==== AbilityImprovePanel$$OnWillShowPanel @ 180541e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__OnWillShowPanel(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  AbilityNodeTips_o *pAVar1;
  AbilityWorkNodeTips_o *pAVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this_00;
  int32_t iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c381d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x310 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c381d = '\x01';
  }
  pAVar1 = (__this->fields).nodeTips;
  if (pAVar1 != (AbilityNodeTips_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pAVar1);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8);
      pAVar2 = (__this->fields).workNodeTips;
      if (pAVar2 != (AbilityWorkNodeTips_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pAVar2);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8);
          pUVar3 = (__this->fields).ExperiencepointsTxt;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_00 = (pFVar5->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
            iVar6 = PlayerConf__get_TalentPoints(__this_00,(MethodInfo *)0x0);
            uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar9 = System_Number__FormatInt32(iVar6,0,uVar9,0);
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                        (pUVar3,uVar9,(pUVar3->klass->vtable)._75_set_text.method);
              AbilityImprovePanel__RefreshUINodelist(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$ClickFunction @ 1805420a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__ClickFunction
               (AbilityImprovePanel_o *__this,AbilitySkillUINode_o *uiNode,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  AbilityNode_o *pAVar5;
  UnityEngine_GameObject_o *pUVar6;
  PlayerDataSystem_o *pPVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  FrameWork_UIManager_o *__this_00;
  float value;
  char cVar11;
  int32_t iVar12;
  int iVar13;
  int iVar14;
  AbilityImproveConfig_o *pAVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  code *pcVar19;
  longlong lVar20;
  LineCheckisActive_o *__this_01;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar21;
  int iVar22;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c37fc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f0 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37fc = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) &&
     (((iVar12 = PlayerConf__get_TalentPoints(pPVar4,(MethodInfo *)0x0),
       uiNode != (AbilitySkillUINode_o *)0x0 &&
       (pAVar5 = (uiNode->fields).Node, pAVar5 != (AbilityNode_o *)0x0)) &&
      (pAVar15 = AbilityNode__get_Config(pAVar5,(MethodInfo *)0x0),
      pAVar15 != (AbilityImproveConfig_o *)0x0)))) {
    if (iVar12 < (pAVar15->fields).consumePoints) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR___________27093d0 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR___________27093d0,(((pars->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pars->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pars->m_Items[0] = STR___________27093d0;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar21 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar21 != (System_String_o *)0x0) &&
               (lVar16 = FUN_18011e180(pSVar21,(((objs->obj).klass)->_1).element_class), lVar16 == 0
               )) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)objs->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar21;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
        iVar12 = PlayerConf__get_TalentPoints(pPVar4,(MethodInfo *)0x0);
        pAVar5 = (uiNode->fields).Node;
        if ((pAVar5 != (AbilityNode_o *)0x0) &&
           (pAVar15 = AbilityNode__get_Config(pAVar5,(MethodInfo *)0x0),
           pAVar15 != (AbilityImproveConfig_o *)0x0)) {
          PlayerConf__set_TalentPoints
                    (pPVar4,iVar12 - (pAVar15->fields).consumePoints,(MethodInfo *)0x0);
          pAVar5 = (uiNode->fields).Node;
          if ((pAVar5 != (AbilityNode_o *)0x0) &&
             (pAVar15 = AbilityNode__get_Config(pAVar5,(MethodInfo *)0x0),
             pAVar15 != (AbilityImproveConfig_o *)0x0)) {
            if ((pAVar15->fields).type == 1) {
              pUVar6 = (__this->fields).workEffect;
              if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
              UnityEngine_GameObject__SetActive(pUVar6,0);
              pAVar5 = (uiNode->fields).Node;
              if (pAVar5 == (AbilityNode_o *)0x0) goto LAB_180542948;
              (pAVar5->fields).curValue = 1;
              pUVar6 = (__this->fields).workEffect;
              if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cbf40 = pcVar19;
              }
              lVar16 = (*DAT_1826cbf40)(pUVar6);
              pUVar9 = (uiNode->fields).showim;
              if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180542948;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cdc30 = pcVar19;
              }
              uVar17 = (*DAT_1826cdc30)(pUVar9);
              if (lVar16 == 0) goto LAB_180542948;
              UnityEngine_Transform__SetParent(lVar16,uVar17);
              pUVar6 = (__this->fields).workEffect;
              if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cbf40 = pcVar19;
              }
              lVar16 = (*DAT_1826cbf40)(pUVar6);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
              if (lVar16 == 0) goto LAB_180542948;
              local_58 = *puVar18;
              local_50 = *(undefined4 *)(puVar18 + 1);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826ca9c0 = pcVar19;
              }
              (*DAT_1826ca9c0)(lVar16,&local_58);
              if ((__this->fields).workEffect == (UnityEngine_GameObject_o *)0x0)
              goto LAB_180542948;
              UnityEngine_GameObject__SetActive();
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar3 = (pFVar2->fields).m_PlayerManager,
                 pFVar3 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180542948;
              pPVar7 = (pFVar3->fields).GetPlayerDataSystem;
              pAVar5 = (uiNode->fields).Node;
              if ((pAVar5 == (AbilityNode_o *)0x0) ||
                 ((pAVar15 = AbilityNode__get_Config(pAVar5,(MethodInfo *)0x0),
                  pAVar15 == (AbilityImproveConfig_o *)0x0 || (pPVar7 == (PlayerDataSystem_o *)0x0))
                 )) goto LAB_180542948;
              PlayerDataSystem__AddUnlockId(pPVar7,(pAVar15->fields).workID,(MethodInfo *)0x0);
            }
            else {
              pAVar5 = (uiNode->fields).Node;
              if ((pAVar5 == (AbilityNode_o *)0x0) ||
                 (pAVar15 = AbilityNode__get_Config(pAVar5,(MethodInfo *)0x0),
                 pAVar15 == (AbilityImproveConfig_o *)0x0)) goto LAB_180542948;
              if ((pAVar15->fields).type == 2) {
                pUVar6 = (__this->fields).nodeEffect;
                if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
                UnityEngine_GameObject__SetActive(pUVar6,0,0);
                pUVar6 = (__this->fields).nodeEffect;
                if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
                lVar16 = UnityEngine_GameObject__get_transform(pUVar6,0);
                pUVar6 = (uiNode->fields).go;
                if ((pUVar6 == (UnityEngine_GameObject_o *)0x0) ||
                   (uVar17 = UnityEngine_GameObject__get_transform(pUVar6,0), lVar16 == 0))
                goto LAB_180542948;
                UnityEngine_Transform__SetParent(lVar16,uVar17,0);
                pUVar6 = (__this->fields).nodeEffect;
                if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
                lVar16 = UnityEngine_GameObject__get_transform(pUVar6,0);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
                if (lVar16 == 0) goto LAB_180542948;
                local_58 = *puVar18;
                local_50 = *(undefined4 *)(puVar18 + 1);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar19 == (code *)0x0) {
                    uVar17 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826ca9c0 = pcVar19;
                }
                (*DAT_1826ca9c0)(lVar16,&local_58);
                pUVar6 = (__this->fields).nodeEffect;
                if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180542948;
                UnityEngine_GameObject__SetActive(pUVar6,1,0);
                pAVar5 = (uiNode->fields).Node;
                if (pAVar5 == (AbilityNode_o *)0x0) goto LAB_180542948;
                piVar1 = &(pAVar5->fields).curValue;
                *piVar1 = *piVar1 + 1;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar3 = (pFVar2->fields).m_PlayerManager,
                   pFVar3 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180542948;
                pPVar7 = (pFVar3->fields).GetPlayerDataSystem;
                pAVar5 = (uiNode->fields).Node;
                if ((pAVar5 == (AbilityNode_o *)0x0) || (pPVar7 == (PlayerDataSystem_o *)0x0))
                goto LAB_180542948;
                PlayerDataSystem__AddAbility
                          (pPVar7,(pAVar5->fields)._id,(pAVar5->fields).curValue,(MethodInfo *)0x0);
                value = DAT_182365f50;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pFVar8 = (pFVar3->fields).GetRankLabelSystem,
                   pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180542948;
                FrameWork_RankLabelManager__SetTargetAddValue
                          (pFVar8,0x8d,DAT_182365f50,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pFVar8 = (pFVar3->fields).GetRankLabelSystem,
                   pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180542948;
                FrameWork_RankLabelManager__SetTargetAddValue(pFVar8,0x8e,value,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pFVar8 = (pFVar3->fields).GetRankLabelSystem,
                   pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180542948;
                FrameWork_RankLabelManager__SetTargetAddValue(pFVar8,0x8f,value,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pFVar8 = (pFVar3->fields).GetRankLabelSystem,
                   pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180542948;
                FrameWork_RankLabelManager__SetTargetAddValue(pFVar8,0x90,value,(MethodInfo *)0x0);
              }
            }
            iVar22 = 0;
            while (pUVar10 = (__this->fields).LineParent, pUVar10 != (UnityEngine_Transform_o *)0x0)
            {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826ca918 = pcVar19;
              }
              iVar13 = (*DAT_1826ca918)(pUVar10);
              if (iVar13 <= iVar22) {
                (*(__this->klass->vtable)._9_OnWillShowPanel.methodPtr)
                          (__this,(__this->klass->vtable)._9_OnWillShowPanel.method);
                return;
              }
              pUVar10 = (__this->fields).LineParent;
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar19 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cac48 = pcVar19;
              }
              lVar16 = (*DAT_1826cac48)(pUVar10);
              iVar13 = 0;
              if (lVar16 == 0) break;
              for (; iVar14 = UnityEngine_Transform__get_childCount(lVar16), iVar13 < iVar14;
                  iVar13 = iVar13 + 1) {
                lVar20 = UnityEngine_Transform__GetChild(lVar16,iVar13,0);
                if (lVar20 == 0) goto LAB_180542948;
                __this_01 = (LineCheckisActive_o *)
                            UnityEngine_Component__GetComponent<Renderer>(lVar20);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar11 = UnityEngine_Object__op_Inequality(__this_01);
                if (cVar11 != '\0') {
                  if (__this_01 == (LineCheckisActive_o *)0x0) goto LAB_180542948;
                  LineCheckisActive__CheckLine(__this_01,(MethodInfo *)0x0);
                }
              }
              iVar22 = iVar22 + 1;
            }
          }
        }
      }
    }
  }
LAB_180542948:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$ShowPlayerAttribute @ 180542a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__ShowPlayerAttribute(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  PlayerConf_o *pPVar2;
  FrameWork_DataManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  longlong lVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  code *pcVar16;
  longlong *plVar17;
  int iVar18;
  int local_res18 [2];
  ulonglong local_res20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c3815 == '\0') {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 800 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3815 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
  {
    iVar5 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
    local_res20 = CONCAT44(local_res20._4_4_,iVar5);
    pPVar2 = (__this_00->fields).PlayerConf;
    if (pPVar2 != (PlayerConf_o *)0x0) {
      iVar18 = (pPVar2->fields)._physique;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
        iVar6 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar3,iVar5,(MethodInfo *)0x0);
        iVar18 = iVar18 - iVar6;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
          iVar6 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar3,iVar5 + 1,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
            iVar5 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar3,iVar5,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).physicsObj;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar4,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar10 != (System_Object_array *)0x0) {
                if ((STR________________________________2709160 != (Il2CppObject *)0x0) &&
                   (lVar11 = FUN_18011e180(STR________________________________2709160,
                                           (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)
                   ) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pSVar10->m_Items[0] = STR________________________________2709160;
                if (pLVar9 != (LanguageTools_o *)0x0) {
                  pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                  local_res18[0] = iVar18;
                  uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
                  local_res18[0] = iVar6 - iVar5;
                  uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                  uVar15 = STR__0____1___2___2708d58;
                  local_90 = 0;
                  uStack_88 = 0;
                  local_80 = 0;
                  uStack_78 = 0;
                  FUN_181695030(&local_90,pSVar12,uVar13,uVar14);
                  local_68 = local_90;
                  uStack_60 = uStack_88;
                  local_58 = (undefined4)local_80;
                  uStack_54 = local_80._4_4_;
                  uStack_50 = (undefined4)uStack_78;
                  uStack_4c = uStack_78._4_4_;
                  uVar15 = System_String__FormatHelper(0,uVar15,&local_68,0);
                  if (lVar8 != 0) {
                    *(undefined8 *)(lVar8 + 0x30) = uVar15;
                    pUVar4 = (__this->fields).physicsObj;
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar16 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826cbf40 = pcVar16;
                      }
                      lVar8 = (*DAT_1826cbf40)(pUVar4);
                      if (((lVar8 != 0) &&
                          (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image__1__26f5370,0),
                          lVar8 != 0)) &&
                         (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar8,
                                             Method_UnityEngine_Component_GetComponent<Image>__),
                         lVar8 != 0)) {
                        UnityEngine_UI_Image__set_fillAmount
                                  (lVar8,(float)iVar18 / (float)(iVar6 - iVar5),0);
                        pUVar4 = (__this->fields).physicsObj;
                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar16 == (code *)0x0) {
                              uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar15,0);
                            }
                            DAT_1826cbf40 = pcVar16;
                          }
                          lVar8 = (*DAT_1826cbf40)(pUVar4);
                          if ((lVar8 != 0) &&
                             (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0),
                             lVar8 != 0)) {
                            plVar17 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar8,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            System_Number__FormatInt32(local_res20 & 0xffffffff,0,uVar15,0);
                            if (plVar17 != (longlong *)0x0) {
                              (**(code **)(*plVar17 + 0x5e0))(plVar17);
                              iVar5 = FrameWork_PlayerManager__get_intelligenceLevel
                                                (__this_00,(MethodInfo *)0x0);
                              pPVar2 = (__this_00->fields).PlayerConf;
                              if (pPVar2 != (PlayerConf_o *)0x0) {
                                iVar18 = (pPVar2->fields)._intelligence;
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar3 = (pFVar1->fields).m_DataManager,
                                   pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                  iVar6 = FrameWork_DataManager__GetAttributeExpByLevel
                                                    (pFVar3,iVar5,(MethodInfo *)0x0);
                                  iVar18 = iVar18 - iVar6;
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                    iVar6 = FrameWork_DataManager__GetAttributeExpByLevel
                                                      (pFVar3,iVar5 + 1,(MethodInfo *)0x0);
                                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                       (pFVar3 = (pFVar1->fields).m_DataManager,
                                       pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel
                                                        (pFVar3,iVar5,(MethodInfo *)0x0);
                                      pUVar4 = (__this->fields).intelligenceObj;
                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                        local_res20 = UnityEngine_GameObject__GetComponent<Renderer>
                                                                (pUVar4,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar10 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        if (pSVar10 != (System_Object_array *)0x0) {
                                          if ((STR___________________________2708a80 !=
                                               (Il2CppObject *)0x0) &&
                                             (lVar8 = FUN_18011e180(
                                                  STR___________________________2708a80,
                                                  (((pSVar10->obj).klass)->_1).element_class),
                                             lVar8 == 0)) {
                                            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar15,0);
                                          }
                                          if ((int)pSVar10->max_length == 0) {
                                            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar15,0);
                                          }
                                          pSVar10->m_Items[0] =
                                               STR___________________________2708a80;
                                          if (pLVar9 != (LanguageTools_o *)0x0) {
                                            pSVar12 = LanguageTools__GetLanguage
                                                                (pLVar9,pSVar10,(MethodInfo *)0x0);
                                            local_res18[0] = iVar18;
                                            uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
                                            local_res18[0] = iVar6 - iVar7;
                                            uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                                            uVar15 = STR__0____1___2___2708d58;
                                            local_90 = 0;
                                            uStack_88 = 0;
                                            local_80 = 0;
                                            uStack_78 = 0;
                                            FUN_181695030(&local_90,pSVar12,uVar13,uVar14);
                                            local_68 = local_90;
                                            uStack_60 = uStack_88;
                                            local_58 = (undefined4)local_80;
                                            uStack_54 = local_80._4_4_;
                                            uStack_50 = (undefined4)uStack_78;
                                            uStack_4c = uStack_78._4_4_;
                                            uVar15 = System_String__FormatHelper
                                                               (0,uVar15,&local_68,0);
                                            if (local_res20 != 0) {
                                              *(undefined8 *)(local_res20 + 0x30) = uVar15;
                                              pUVar4 = (__this->fields).intelligenceObj;
                                              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                }
                                                lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                if (((lVar8 != 0) &&
                                                    (lVar8 = UnityEngine_Transform__Find
                                                                       (lVar8,STR_Image__1__26f5370,
                                                                        0), lVar8 != 0)) &&
                                                   (lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar8 != 0)) {
                                                  UnityEngine_UI_Image__set_fillAmount
                                                            (lVar8,(float)iVar18 /
                                                                   (float)(iVar6 - iVar7),0);
                                                  pUVar4 = (__this->fields).intelligenceObj;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,STR_Text_2712788,0),
                                                     lVar8 != 0)) {
                                                    plVar17 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  uVar15 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  System_Number__FormatInt32(iVar5,0,uVar15,0);
                                                  if (plVar17 != (longlong *)0x0) {
                                                    (**(code **)(*plVar17 + 0x5e0))(plVar17);
                                                    iVar5 = 
                                                  FrameWork_PlayerManager__get_agilityLevel
                                                            (__this_00,(MethodInfo *)0x0);
                                                  pPVar2 = (__this_00->fields).PlayerConf;
                                                  if (pPVar2 != (PlayerConf_o *)0x0) {
                                                    iVar18 = (pPVar2->fields)._agility;
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar3 = (pFVar1->fields).m_DataManager,
                                                          pFVar3 != (FrameWork_DataManager_o *)0x0))
                                                    {
                                                      iVar6 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5,(MethodInfo *)0x0);
                                                  iVar18 = iVar18 - iVar6;
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                                    iVar6 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5 + 1,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                                    iVar7 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5,(MethodInfo *)0x0);
                                                  pUVar4 = (__this->fields).agilityObj;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    local_res20 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar4,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                                  pLVar9 = LanguageTools__get_Inst
                                                                     ((MethodInfo *)0x0);
                                                  pSVar10 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar10 != (System_Object_array *)0x0) {
                                                    if ((STR____________________________2708dd8 !=
                                                         (Il2CppObject *)0x0) &&
                                                       (lVar8 = FUN_18011e180(
                                                  STR____________________________2708dd8,
                                                  (((pSVar10->obj).klass)->_1).element_class),
                                                  lVar8 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar10->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar10->m_Items[0] =
                                                       STR____________________________2708dd8;
                                                  if (pLVar9 != (LanguageTools_o *)0x0) {
                                                    pSVar12 = LanguageTools__GetLanguage
                                                                        (pLVar9,pSVar10,
                                                                         (MethodInfo *)0x0);
                                                    local_res18[0] = iVar18;
                                                    uVar13 = FUN_18011de60(int_TypeInfo,local_res18)
                                                    ;
                                                    local_res18[0] = iVar6 - iVar7;
                                                    uVar14 = FUN_18011de60(int_TypeInfo,local_res18)
                                                    ;
                                                    uVar15 = STR__0____1___2___2708d58;
                                                    local_90 = 0;
                                                    uStack_88 = 0;
                                                    local_80 = 0;
                                                    uStack_78 = 0;
                                                    FUN_181695030(&local_90,pSVar12,uVar13,uVar14);
                                                    local_68 = local_90;
                                                    uStack_60 = uStack_88;
                                                    local_58 = (undefined4)local_80;
                                                    uStack_54 = local_80._4_4_;
                                                    uStack_50 = (undefined4)uStack_78;
                                                    uStack_4c = uStack_78._4_4_;
                                                    uVar15 = System_String__FormatHelper
                                                                       (0,uVar15,&local_68,0);
                                                    if (local_res20 != 0) {
                                                      *(undefined8 *)(local_res20 + 0x30) = uVar15;
                                                      pUVar4 = (__this->fields).agilityObj;
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        if (DAT_1826cbf40 == (code *)0x0) {
                                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar8 != 0) &&
                                                      (lVar8 = UnityEngine_Transform__Find
                                                                         (lVar8,
                                                  STR_Image__1__26f5370,0), lVar8 != 0)) &&
                                                  (lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar8 != 0)) {
                                                    UnityEngine_UI_Image__set_fillAmount
                                                              (lVar8,(float)iVar18 /
                                                                     (float)(iVar6 - iVar7),0);
                                                    pUVar4 = (__this->fields).agilityObj;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,STR_Text_2712788,0),
                                                     lVar8 != 0)) {
                                                    plVar17 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  uVar15 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  System_Number__FormatInt32(iVar5,0,uVar15,0);
                                                  if (plVar17 != (longlong *)0x0) {
                                                    (**(code **)(*plVar17 + 0x5e0))(plVar17);
                                                    iVar5 = 
                                                  FrameWork_PlayerManager__get_mentalityLevel
                                                            (__this_00,(MethodInfo *)0x0);
                                                  pPVar2 = (__this_00->fields).PlayerConf;
                                                  if (pPVar2 != (PlayerConf_o *)0x0) {
                                                    iVar18 = (pPVar2->fields)._mentality;
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar3 = (pFVar1->fields).m_DataManager,
                                                          pFVar3 != (FrameWork_DataManager_o *)0x0))
                                                    {
                                                      iVar6 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5,(MethodInfo *)0x0);
                                                  iVar18 = iVar18 - iVar6;
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                                    iVar6 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5 + 1,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                                    iVar7 = 
                                                  FrameWork_DataManager__GetAttributeExpByLevel
                                                            (pFVar3,iVar5,(MethodInfo *)0x0);
                                                  pUVar4 = (__this->fields).mentailityObj;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    lVar8 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar4,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                                  pLVar9 = LanguageTools__get_Inst
                                                                     ((MethodInfo *)0x0);
                                                  pSVar10 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar10 != (System_Object_array *)0x0) {
                                                    if ((STR__________________________2708ac0 !=
                                                         (Il2CppObject *)0x0) &&
                                                       (lVar11 = FUN_18011e180(
                                                  STR__________________________2708ac0,
                                                  (((pSVar10->obj).klass)->_1).element_class),
                                                  lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar10->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar10->m_Items[0] =
                                                       STR__________________________2708ac0;
                                                  if (pLVar9 != (LanguageTools_o *)0x0) {
                                                    pSVar12 = LanguageTools__GetLanguage
                                                                        (pLVar9,pSVar10,
                                                                         (MethodInfo *)0x0);
                                                    local_res18[0] = iVar18;
                                                    uVar13 = FUN_18011de60(int_TypeInfo,local_res18)
                                                    ;
                                                    local_res18[0] = iVar6 - iVar7;
                                                    uVar14 = FUN_18011de60(int_TypeInfo,local_res18)
                                                    ;
                                                    uVar15 = STR__0____1___2___2708d58;
                                                    local_90 = 0;
                                                    uStack_88 = 0;
                                                    local_80 = 0;
                                                    uStack_78 = 0;
                                                    FUN_181695030(&local_90,pSVar12,uVar13,uVar14);
                                                    local_68 = local_90;
                                                    uStack_60 = uStack_88;
                                                    local_58 = (undefined4)local_80;
                                                    uStack_54 = local_80._4_4_;
                                                    uStack_50 = (undefined4)uStack_78;
                                                    uStack_4c = uStack_78._4_4_;
                                                    uVar15 = System_String__FormatHelper
                                                                       (0,uVar15,&local_68,0);
                                                    if (lVar8 != 0) {
                                                      *(undefined8 *)(lVar8 + 0x30) = uVar15;
                                                      pUVar4 = (__this->fields).mentailityObj;
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        if (DAT_1826cbf40 == (code *)0x0) {
                                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar8 != 0) &&
                                                      (lVar8 = UnityEngine_Transform__Find
                                                                         (lVar8,
                                                  STR_Image__1__26f5370,0), lVar8 != 0)) &&
                                                  (lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar8 != 0)) {
                                                    UnityEngine_UI_Image__set_fillAmount
                                                              (lVar8,(float)iVar18 /
                                                                     (float)(iVar6 - iVar7),0);
                                                    pUVar4 = (__this->fields).mentailityObj;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar4);
                                                  if ((lVar8 != 0) &&
                                                     (lVar8 = UnityEngine_Transform__Find
                                                                        (lVar8,STR_Text_2712788,0),
                                                     lVar8 != 0)) {
                                                    plVar17 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  uVar15 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar15 = System_Number__FormatInt32
                                                                     (iVar5,0,uVar15,0);
                                                  if (plVar17 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180543774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                    (**(code **)(*plVar17 + 0x5e0))
                                                              (plVar17,uVar15,
                                                               *(undefined8 *)(*plVar17 + 0x5e8));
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$HidePanel @ 1805438c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__HidePanel(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826c380f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f8 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380f = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).workEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).nodeEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__UnloadPanel(__this_00,0x7c,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel$$ShowPanel @ 180543a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel__ShowPanel
               (AbilityImprovePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  AbilityImprovePanel__ShowPlayerAttribute(__this,(MethodInfo *)0x0);
  return;
}


// ==== AbilityImprovePanel$$.ctor @ 180543a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel___ctor(AbilityImprovePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AbilitySkillUINode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3820 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x330 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x334 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3820 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_AbilitySkillUINode__o *)
           FUN_18011e230(System_Collections_Generic_List<AbilitySkillUINode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<AbilitySkillUINode>__ctor__);
  (__this->fields)._________ = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AbilityImprovePanel.<>c$$.cctor @ 180543af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel_<>c___cctor(MethodInfo *method)

{
  AbilityImprovePanel___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c382e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5378c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382e = '\x01';
  }
  pAVar1 = (AbilityImprovePanel___c_o *)FUN_18011e230(AbilityImprovePanel_<>c_TypeInfo);
  AbilityImprovePanel_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AbilityImprovePanel.<>c$$<OnInit>b__17_0 @ 180543b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel_<>c__<OnInit>b__17_0(AbilityImprovePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c382a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel.<>c__DisplayClass20_0$$<InitUiNodeList>b__2 @ 180543c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel_<>c__DisplayClass20_0__<InitUiNodeList>b__2
               (AbilityImprovePanel___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  AbilityImprovePanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (AbilityImprovePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AbilityImprovePanel__TriggerEnter(__this_00,(__this->fields).uinode,(MethodInfo *)0x0);
  return;
}


// ==== AbilityImprovePanel.<>c__DisplayClass20_0$$<InitUiNodeList>b__3 @ 180543c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel_<>c__DisplayClass20_0__<InitUiNodeList>b__3
               (AbilityImprovePanel___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  AbilityImprovePanel_o *pAVar1;
  AbilitySkillUINode_o *pAVar2;
  AbilityNode_o *pAVar3;
  AbilityWorkNodeTips_o *pAVar4;
  AbilityNodeTips_o *pAVar5;
  AbilityImproveConfig_o *pAVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  pAVar1 = (__this->fields).__4__this;
  if ((((pAVar1 != (AbilityImprovePanel_o *)0x0) &&
       (pAVar2 = (__this->fields).uinode, pAVar2 != (AbilitySkillUINode_o *)0x0)) &&
      (pAVar3 = (pAVar2->fields).Node, pAVar3 != (AbilityNode_o *)0x0)) &&
     (pAVar6 = AbilityNode__get_Config(pAVar3,(MethodInfo *)0x0),
     pAVar6 != (AbilityImproveConfig_o *)0x0)) {
    if ((pAVar6->fields).type == 2) {
      pAVar5 = (pAVar1->fields).nodeTips;
      if (pAVar5 != (AbilityNodeTips_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pAVar5);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
                    /* WARNING: Could not recover jumptable at 0x000180543d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar8,0);
          return;
        }
      }
    }
    else {
      pAVar3 = (pAVar2->fields).Node;
      if ((pAVar3 != (AbilityNode_o *)0x0) &&
         (pAVar6 = AbilityNode__get_Config(pAVar3,(MethodInfo *)0x0),
         pAVar6 != (AbilityImproveConfig_o *)0x0)) {
        if ((pAVar6->fields).type != 1) {
          return;
        }
        pAVar4 = (pAVar1->fields).workNodeTips;
        if (pAVar4 != (AbilityWorkNodeTips_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pAVar4);
          if (lVar8 != 0) {
            UnityEngine_GameObject__SetActive(lVar8,0,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImprovePanel.<>c__DisplayClass20_0$$<InitUiNodeList>b__1 @ 180543de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImprovePanel_<>c__DisplayClass20_0__<InitUiNodeList>b__1
               (AbilityImprovePanel___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  AbilityImprovePanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (AbilityImprovePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AbilityImprovePanel__ClickFunction(__this_00,(__this->fields).uinode,(MethodInfo *)0x0);
  return;
}


