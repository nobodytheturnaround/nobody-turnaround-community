// ==== SurfTheInternetNoticePanel$$HidePanel @ 1807f4b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel__HidePanel(SurfTheInternetNoticePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c480e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c28 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480e = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xc1,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternetNoticePanel$$ShowPanel @ 1807f4bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel__ShowPanel
               (SurfTheInternetNoticePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  intptr_t *piVar7;
  char cVar8;
  longlong lVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  
  if (DAT_1826c482f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482f = '\x01';
  }
  lVar9 = FUN_18011e230(SurfTheInternetNoticePanel_<>c__DisplayClass4_0_TypeInfo);
  if (lVar9 != 0) {
    *(SurfTheInternetNoticePanel_o **)(lVar9 + 0x10) = __this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).content;
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pIVar3 = objs->m_Items[0];
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        pIVar18 = (Il2CppObject *)0x0;
        if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar3->klass == (Il2CppClass *)string_TypeInfo)) {
          pIVar18 = pIVar3;
        }
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pIVar18);
        pUVar4 = (__this->fields).confirmBtn;
        if ((int)objs->max_length < 2) {
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            lVar9 = (*DAT_1826cda70)(pUVar4);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826ccce0 = pcVar10;
              }
              (*DAT_1826ccce0)(lVar9,0);
              pUVar4 = (__this->fields).cancelBtn;
              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cdc30 = pcVar10;
                }
                lVar9 = (*DAT_1826cdc30)(pUVar4);
                if ((lVar9 != 0) &&
                   (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788), lVar9 != 0)) {
                  plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 != (System_Object_array *)0x0) {
                    if ((STR____26f4c68 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR____26f4c68,
                                              (((pSVar14->obj).klass)->_1).element_class),
                       lVar9 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar14->m_Items[0] = STR____26f4c68;
                    if ((pLVar13 != (LanguageTools_o *)0x0) &&
                       (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                       plVar12 != (longlong *)0x0)) {
                      (**(code **)(*plVar12 + 0x5e0))
                                (plVar12,pSVar15,*(undefined8 *)(*plVar12 + 0x5e8));
                      pUVar4 = (__this->fields).cancelBtn;
                      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar5 = (pUVar4->fields).m_OnClick,
                         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                        pUVar4 = (__this->fields).cancelBtn;
                        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar5 = (pUVar4->fields).m_OnClick;
                          if ((((SurfTheInternetNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0)
                             && ((SurfTheInternetNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0))
                          {
                            FUN_180125050();
                          }
                          pUVar16 = SurfTheInternetNoticePanel_<>c_TypeInfo->static_fields->__9__4_0
                          ;
                          if (pUVar16 == (UnityEngine_Events_UnityAction_o *)0x0) {
                            if ((((SurfTheInternetNoticePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0)
                               && ((SurfTheInternetNoticePanel_<>c_TypeInfo->_2).cctor_finished == 0
                                  )) {
                              FUN_180125050();
                            }
                            pIVar3 = (Il2CppObject *)
                                     SurfTheInternetNoticePanel_<>c_TypeInfo->static_fields->__9;
                            pUVar16 = (UnityEngine_Events_UnityAction_o *)
                                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            piVar7 = Method_SurfTheInternetNoticePanel_<>c_<ShowPanel>b__4_0__;
                            (pUVar16->fields).super.super.method_ptr =
                                 *Method_SurfTheInternetNoticePanel_<>c_<ShowPanel>b__4_0__;
                            (pUVar16->fields).super.super.method = (intptr_t)piVar7;
                            (pUVar16->fields).super.super.m_target = pIVar3;
                            SurfTheInternetNoticePanel_<>c_TypeInfo->static_fields->__9__4_0 =
                                 pUVar16;
                          }
                          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar16,0);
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
        else if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar4);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar8 = (*DAT_1826cc9b8)(lVar11);
            if (cVar8 == '\0') {
              pUVar4 = (__this->fields).confirmBtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1807f55fb;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar4);
              if (lVar11 == 0) goto LAB_1807f55fb;
              UnityEngine_GameObject__SetActive(lVar11,1);
            }
            pUVar4 = (__this->fields).cancelBtn;
            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cdc30 = pcVar10;
              }
              lVar11 = (*DAT_1826cdc30)(pUVar4);
              if ((lVar11 != 0) &&
                 (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 != 0)) {
                plVar12 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 != (System_Object_array *)0x0) {
                  if ((STR___26f58a8 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(STR___26f58a8,
                                             (((pSVar14->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pSVar14->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar14->m_Items[0] = STR___26f58a8;
                  if ((pLVar13 != (LanguageTools_o *)0x0) &&
                     (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                     plVar12 != (longlong *)0x0)) {
                    (**(code **)(*plVar12 + 0x5e0))
                              (plVar12,pSVar15,*(undefined8 *)(*plVar12 + 0x5e8));
                    if ((uint)objs->max_length < 2) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pIVar3 = objs->m_Items[1];
                    pIVar18 = (Il2CppObject *)0x0;
                    if ((pIVar3 != (Il2CppObject *)0x0) &&
                       (pIVar3->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
                      pIVar18 = pIVar3;
                    }
                    *(Il2CppObject **)(lVar9 + 0x18) = pIVar18;
                    *(undefined8 *)(lVar9 + 0x20) = 0;
                    uVar1 = (uint)objs->max_length;
                    if (2 < (int)uVar1) {
                      if (uVar1 < 3) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pIVar3 = objs->m_Items[2];
                      pIVar18 = (Il2CppObject *)0x0;
                      if ((pIVar3 != (Il2CppObject *)0x0) &&
                         (pIVar3->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo))
                      {
                        pIVar18 = pIVar3;
                      }
                      *(Il2CppObject **)(lVar9 + 0x20) = pIVar18;
                    }
                    pUVar4 = (__this->fields).confirmBtn;
                    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar5 = (pUVar4->fields).m_OnClick,
                       pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                      pUVar4 = (__this->fields).confirmBtn;
                      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar5 = (pUVar4->fields).m_OnClick;
                        lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar6 = 
                        Method_SurfTheInternetNoticePanel_<>c__DisplayClass4_0_<ShowPanel>b__1__;
                        *(undefined8 *)(lVar11 + 0x10) =
                             *
                             Method_SurfTheInternetNoticePanel_<>c__DisplayClass4_0_<ShowPanel>b__1__
                        ;
                        *(undefined8 **)(lVar11 + 0x28) = puVar6;
                        *(longlong *)(lVar11 + 0x20) = lVar9;
                        if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar11,0);
                          pUVar4 = (__this->fields).cancelBtn;
                          if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar5 = (pUVar4->fields).m_OnClick,
                             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                            pUVar4 = (__this->fields).cancelBtn;
                            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar5 = (pUVar4->fields).m_OnClick;
                              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar6 = 
                              Method_SurfTheInternetNoticePanel_<>c__DisplayClass4_0_<ShowPanel>b__2__
                              ;
                              *(undefined8 *)(lVar11 + 0x10) =
                                   *
                                   Method_SurfTheInternetNoticePanel_<>c__DisplayClass4_0_<ShowPanel>b__2__
                              ;
                              *(undefined8 **)(lVar11 + 0x28) = puVar6;
                              *(longlong *)(lVar11 + 0x20) = lVar9;
                              if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar11);
                                pUVar4 = (__this->fields).confirmBtn;
                                if ((int)objs->max_length < 4) {
                                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar10 == (code *)0x0) {
                                        uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar17,0);
                                      }
                                      DAT_1826cdc30 = pcVar10;
                                    }
                                    lVar9 = (*DAT_1826cdc30)(pUVar4);
                                    if ((lVar9 != 0) &&
                                       (lVar9 = UnityEngine_Transform__GetChild(lVar9,0), lVar9 != 0
                                       )) {
                                      plVar12 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar14 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar14 != (System_Object_array *)0x0) {
                                        if ((STR___26f58d0 != (Il2CppObject *)0x0) &&
                                           (lVar9 = FUN_18011e180(STR___26f58d0,
                                                                  (((pSVar14->obj).klass)->_1).
                                                                  element_class), lVar9 == 0)) {
                                          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar17,0);
                                        }
                                        if ((int)pSVar14->max_length == 0) {
                                          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar17,0);
                                        }
                                        pSVar14->m_Items[0] = STR___26f58d0;
                                        if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                           (pSVar15 = LanguageTools__GetLanguage
                                                                (pLVar13,pSVar14,(MethodInfo *)0x0),
                                           plVar12 != (longlong *)0x0)) {
                                          (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar15);
                                          pUVar4 = (__this->fields).cancelBtn;
                                          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                            if (DAT_1826cdc30 == (code *)0x0) {
                                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                              if (pcVar10 == (code *)0x0) {
                                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar17,0);
                                              }
                                              DAT_1826cdc30 = pcVar10;
                                            }
                                            lVar9 = (*DAT_1826cdc30)(pUVar4);
                                            if ((lVar9 != 0) &&
                                               (lVar9 = UnityEngine_Transform__GetChild(lVar9,0),
                                               lVar9 != 0)) {
                                              plVar12 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar14 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar14 != (System_Object_array *)0x0) {
                                                if ((STR___26f58a8 != (Il2CppObject *)0x0) &&
                                                   (lVar9 = FUN_18011e180(STR___26f58a8,
                                                                          (((pSVar14->obj).klass)->
                                                                          _1).element_class),
                                                   lVar9 == 0)) {
                                                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar17,0);
                                                }
                                                if ((int)pSVar14->max_length == 0) {
                                                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar17,0);
                                                }
                                                pSVar14->m_Items[0] = STR___26f58a8;
                                                if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                                   (pSVar15 = LanguageTools__GetLanguage
                                                                        (pLVar13,pSVar14,
                                                                         (MethodInfo *)0x0),
                                                   plVar12 != (longlong *)0x0)) {
                                                  (**(code **)(*plVar12 + 0x5e0))
                                                            (plVar12,pSVar15,
                                                             *(undefined8 *)(*plVar12 + 0x5e8));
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
                                else if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar10 == (code *)0x0) {
                                      uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar17,0);
                                    }
                                    DAT_1826cdc30 = pcVar10;
                                  }
                                  lVar9 = (*DAT_1826cdc30)(pUVar4);
                                  if ((lVar9 != 0) &&
                                     (lVar9 = UnityEngine_Transform__GetChild(lVar9,0,0), lVar9 != 0
                                     )) {
                                    plVar12 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    if ((uint)objs->max_length < 4) {
                                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar17,0);
                                    }
                                    pIVar3 = objs->m_Items[3];
                                    if (plVar12 != (longlong *)0x0) {
                                      pIVar18 = (Il2CppObject *)0x0;
                                      if ((pIVar3 != (Il2CppObject *)0x0) &&
                                         (pIVar3->klass == (Il2CppClass *)string_TypeInfo)) {
                                        pIVar18 = pIVar3;
                                      }
                                      (**(code **)(*plVar12 + 0x5e0))
                                                (plVar12,pIVar18,*(undefined8 *)(*plVar12 + 0x5e8));
                                      pUVar4 = (__this->fields).cancelBtn;
                                      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar10 == (code *)0x0) {
                                            uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar17,0);
                                          }
                                          DAT_1826cdc30 = pcVar10;
                                        }
                                        lVar9 = (*DAT_1826cdc30)(pUVar4);
                                        if ((lVar9 != 0) &&
                                           (lVar9 = UnityEngine_Transform__GetChild(lVar9,0,0),
                                           lVar9 != 0)) {
                                          plVar12 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          if ((uint)objs->max_length < 5) {
                                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar17,0);
                                          }
                                          pIVar3 = objs->m_Items[4];
                                          if (plVar12 != (longlong *)0x0) {
                                            pIVar18 = (Il2CppObject *)0x0;
                                            if ((pIVar3 != (Il2CppObject *)0x0) &&
                                               (pIVar3->klass == (Il2CppClass *)string_TypeInfo)) {
                                              pIVar18 = pIVar3;
                                            }
                                            (**(code **)(*plVar12 + 0x5e0))
                                                      (plVar12,pIVar18,
                                                       *(undefined8 *)(*plVar12 + 0x5e8));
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
LAB_1807f55fb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternetNoticePanel.<>c$$.cctor @ 1807f57c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel_<>c___cctor(MethodInfo *method)

{
  SurfTheInternetNoticePanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4806 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4806 = '\x01';
  }
  pSVar1 = (SurfTheInternetNoticePanel___c_o *)
           FUN_18011e230(SurfTheInternetNoticePanel_<>c_TypeInfo);
  SurfTheInternetNoticePanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SurfTheInternetNoticePanel.<>c$$<ShowPanel>b__4_0 @ 1807f5840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel_<>c__<ShowPanel>b__4_0
               (SurfTheInternetNoticePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c4867 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51224 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4867 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternetNoticePanel.<>c__DisplayClass4_0$$<ShowPanel>b__1 @ 1807f5900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel_<>c__DisplayClass4_0__<ShowPanel>b__1
               (SurfTheInternetNoticePanel___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  SurfTheInternetNoticePanel_o *pSVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar5;
  FrameWork_TimerCallback_o *__this_01;
  
  if (DAT_1826c480a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480a = '\x01';
  }
  pSVar1 = (__this->fields).__4__this;
  if (((pSVar1 != (SurfTheInternetNoticePanel_o *)0x0) &&
      (pUVar2 = (pSVar1->fields).confirmBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__PopPanel(pFVar5,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__ExitPanel(pFVar5,0xc1,(MethodInfo *)0x0);
          __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
          if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternetNoticePanel.<>c__DisplayClass4_0$$<ShowPanel>b__2 @ 1807f5a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternetNoticePanel_<>c__DisplayClass4_0__<ShowPanel>b__2
               (SurfTheInternetNoticePanel___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  FrameWork_UIManager_o *pFVar2;
  
  if (DAT_1826c4844 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4844 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).cancelAction;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(pFVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar2,0xc1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


