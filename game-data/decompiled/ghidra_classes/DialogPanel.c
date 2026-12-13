// ==== DialogPanel.<ProcessOneStory>d__70$$MoveNext @ 18006f500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<ProcessOneStory>d__70__MoveNext
               (DialogPanel__ProcessOneStory_d__70_o *__this,MethodInfo *method)

{
  FUN_180dd1940(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DialogPanel$$Start @ 1803d5e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__Start(DialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_VerticalLayoutGroup_o *pUVar1;
  int iVar2;
  UnityEngine_WaitForSeconds_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c2f78 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f78 = '\x01';
  }
  pUVar3 = (UnityEngine_WaitForSeconds_o *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  (pUVar3->fields).m_Seconds = 0.03;
  (__this->fields).WaitSeconds = pUVar3;
  while (pUVar1 = (__this->fields).VerticalLayout,
        pUVar1 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar1);
    if (lVar5 == 0) break;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(lVar5);
    if (iVar2 <= iVar8) {
      return;
    }
    pUVar1 = (__this->fields).VerticalLayout;
    if (pUVar1 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) break;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar1);
    if (lVar5 == 0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(lVar5,iVar8);
    if (lVar5 == 0) break;
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar6 == (longlong *)0x0) break;
    (**(code **)(*plVar6 + 0x270))(plVar6);
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$OnDispose @ 1803d6030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__OnDispose(DialogPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).WaitSeconds = (UnityEngine_WaitForSeconds_o *)0x0;
  return;
}


// ==== DialogPanel$$OnInit @ 1803d6060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__OnInit(DialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar2;
  undefined8 *puVar3;
  UnityEngine_UI_ScrollRect_ScrollRectEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  UnityEngine_UI_Image_o *pUVar6;
  intptr_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_UI_ScrollRect_o *pUVar12;
  UnityEngine_UI_Button_o *pUVar13;
  UnityEngine_UI_Slider_o *pUVar14;
  undefined8 uVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f96 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  lVar9 = (*DAT_1826cdc30)(__this);
  if (lVar9 != 0) {
    lVar9 = UnityEngine_Transform__Find(lVar9,STR_Main_Name_26dc158,0);
    if (lVar9 != 0) {
      pUVar10 = (UnityEngine_UI_Text_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
      (__this->fields).name = pUVar10;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      if (lVar9 != 0) {
        lVar9 = UnityEngine_Transform__Find(lVar9,STR_Main_Scroll_View_Viewport_Content_26daf50,0);
        if (lVar9 != 0) {
          pUVar10 = (UnityEngine_UI_Text_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          (__this->fields).mainText = pUVar10;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(__this);
          if (lVar9 != 0) {
            pUVar11 = (UnityEngine_Transform_o *)
                      UnityEngine_Transform__Find(lVar9,STR_Options_26db640,0);
            (__this->fields).Options = pUVar11;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            lVar9 = (*DAT_1826cdc30)(__this);
            if (lVar9 != 0) {
              lVar9 = UnityEngine_Transform__Find(lVar9,STR_Main_Scroll_View_26dc940,0);
              if (lVar9 != 0) {
                pUVar12 = (UnityEngine_UI_ScrollRect_o *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar9,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
                (__this->fields).rect = pUVar12;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar9 = (*DAT_1826cdc30)(__this);
                if (lVar9 != 0) {
                  lVar9 = UnityEngine_Transform__Find(lVar9,STR_Button_26dc620,0);
                  if (lVar9 != 0) {
                    pUVar13 = (UnityEngine_UI_Button_o *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Button>__);
                    (__this->fields).nextStepBtn = pUVar13;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cdc30 = pcVar8;
                    }
                    lVar9 = (*DAT_1826cdc30)(__this);
                    if (lVar9 != 0) {
                      lVar9 = UnityEngine_Transform__Find(lVar9,STR_Slider_26db7f0,0);
                      if (lVar9 != 0) {
                        pUVar14 = (UnityEngine_UI_Slider_o *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar9,
                                             Method_UnityEngine_Component_GetComponent<Slider>__);
                        (__this->fields).slider = pUVar14;
                        pUVar13 = (__this->fields).nextStepBtn;
                        if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar1 = (pUVar13->fields).m_OnClick,
                           pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
                          pUVar13 = (__this->fields).nextStepBtn;
                          if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar1 = (pUVar13->fields).m_OnClick;
                            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar3 = Method_DialogPanel_ClickNextFun__;
                            *(undefined8 *)(lVar9 + 0x10) = *Method_DialogPanel_ClickNextFun__;
                            *(undefined8 **)(lVar9 + 0x28) = puVar3;
                            *(DialogPanel_o **)(lVar9 + 0x20) = __this;
                            if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar9,0);
                              pUVar14 = (__this->fields).slider;
                              if ((pUVar14 != (UnityEngine_UI_Slider_o *)0x0) &&
                                 (pUVar2 = (pUVar14->fields).m_OnValueChanged,
                                 pUVar2 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                                pUVar14 = (__this->fields).slider;
                                if (pUVar14 != (UnityEngine_UI_Slider_o *)0x0) {
                                  pUVar2 = (pUVar14->fields).m_OnValueChanged;
                                  lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<float>_TypeInfo);
                                  puVar3 = Method_DialogPanel_<OnInit>b__40_0__;
                                  *(undefined8 *)(lVar9 + 0x10) =
                                       *Method_DialogPanel_<OnInit>b__40_0__;
                                  *(undefined8 **)(lVar9 + 0x28) = puVar3;
                                  *(DialogPanel_o **)(lVar9 + 0x20) = __this;
                                  if (pUVar2 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                                    puVar3 = (undefined8 *)
                                             **(undefined8 **)
                                               (*(longlong *)
                                                 (
                                                 Method_UnityEngine_Events_UnityEvent<float>_AddListener__
                                                 + 0x18) + 0xc0);
                                    uVar15 = (*(code *)*puVar3)(lVar9,puVar3);
                                    UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar15,0);
                                    pUVar12 = (__this->fields).rect;
                                    if ((pUVar12 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
                                       (pUVar4 = (pUVar12->fields).m_OnValueChanged,
                                       pUVar4 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)0x0)
                                       ) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar4,0);
                                      pUVar12 = (__this->fields).rect;
                                      if (pUVar12 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                                        pUVar4 = (pUVar12->fields).m_OnValueChanged;
                                        lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
                                        puVar3 = Method_DialogPanel_<OnInit>b__40_1__;
                                        *(undefined8 *)(lVar9 + 0x10) =
                                             *Method_DialogPanel_<OnInit>b__40_1__;
                                        *(undefined8 **)(lVar9 + 0x28) = puVar3;
                                        *(DialogPanel_o **)(lVar9 + 0x20) = __this;
                                        if (pUVar4 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *
                                                      )0x0) {
                                          puVar3 = (undefined8 *)
                                                   **(undefined8 **)
                                                     (*(longlong *)
                                                       (
                                                  Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__
                                                  + 0x18) + 0xc0);
                                          uVar15 = (*(code *)*puVar3)(lVar9,puVar3);
                                          UnityEngine_Events_UnityEventBase__AddCall
                                                    (pUVar4,uVar15,0);
                                          pUVar13 = (__this->fields).quitBtn;
                                          if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
                                             (pUVar1 = (pUVar13->fields).m_OnClick,
                                             pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *
                                                       )0x0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar1,0);
                                            pUVar13 = (__this->fields).quitBtn;
                                            if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
                                              pUVar1 = (pUVar13->fields).m_OnClick;
                                              if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) !=
                                                   0) && ((DialogPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                FUN_180125050();
                                              }
                                              pUVar16 = DialogPanel_<>c_TypeInfo->static_fields->
                                                        __9__40_2;
                                              if (pUVar16 == (UnityEngine_Events_UnityAction_o *)0x0
                                                 ) {
                                                if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                                     != 0) &&
                                                   ((DialogPanel_<>c_TypeInfo->_2).cctor_finished ==
                                                    0)) {
                                                  FUN_180125050();
                                                }
                                                pIVar5 = (Il2CppObject *)
                                                         DialogPanel_<>c_TypeInfo->static_fields->
                                                         __9;
                                                pUVar16 = (UnityEngine_Events_UnityAction_o *)
                                                          FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                piVar7 = Method_DialogPanel_<>c_<OnInit>b__40_2__;
                                                (pUVar16->fields).super.super.method_ptr =
                                                     *Method_DialogPanel_<>c_<OnInit>b__40_2__;
                                                (pUVar16->fields).super.super.method =
                                                     (intptr_t)piVar7;
                                                (pUVar16->fields).super.super.m_target = pIVar5;
                                                DialogPanel_<>c_TypeInfo->static_fields->__9__40_2 =
                                                     pUVar16;
                                              }
                                              if (pUVar1 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar1,pUVar16,0);
                                                pUVar14 = (__this->fields).slider;
                                                if (pUVar14 != (UnityEngine_UI_Slider_o *)0x0) {
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cda70 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cda70)(pUVar14);
                                                  if (lVar9 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar8;
                                                  }
                                                  (*DAT_1826ccce0)(lVar9,0);
                                                  pUVar6 = (__this->fields).bgBackGround;
                                                  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                                                    if (DAT_1826cdea0 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cdea0 = pcVar8;
                                                  }
                                                  (*DAT_1826cdea0)(pUVar6,0);
                                                  pUVar10 = (__this->fields).CVNameText;
                                                  if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803d6676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                    (*(pUVar10->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar10,string_TypeInfo->
                                                                         static_fields->Empty,
                                                                 (pUVar10->klass->vtable).
                                                                 _75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$OnWillShowPanel @ 1803d6760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__OnWillShowPanel(DialogPanel_o *__this,MethodInfo *method)

{
  DialogShowTexture_o *__this_00;
  undefined8 *puVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar10;
  DialogPanel_DialogInfo_array *pDVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f7d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7d = '\x01';
  }
  __this_00 = (__this->fields).dialogShowTexture;
  if (__this_00 != (DialogShowTexture_o *)0x0) {
    DialogShowTexture__HidePanel(__this_00,(MethodInfo *)0x0);
    pSVar10 = (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)
              FUN_18011e230(System_Collections_Generic_Stack<DialogPanel_DialogInfo>_TypeInfo);
    if (pSVar10 != (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>__ctor__ + 0x18)
                 + 0xc0);
      pDVar11 = (DialogPanel_DialogInfo_array *)(*(code *)*puVar1)(puVar1);
      (pSVar10->fields)._array = pDVar11;
      (__this->fields).dialogInfoqueue = pSVar10;
      (__this->fields).dialogcontent = STR__270fd88;
      pUVar2 = (__this->fields).slider;
      if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
        (*(pUVar2->klass->vtable)._47_set_value.methodPtr)
                  (pUVar2,0,(pUVar2->klass->vtable)._47_set_value.method);
        pUVar3 = (__this->fields).content;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ca918 = pcVar12;
          }
          iVar8 = (*DAT_1826ca918)(pUVar3);
          while( true ) {
            iVar8 = iVar8 + -1;
            if (iVar8 < 0) break;
            pUVar3 = (__this->fields).content;
            if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803d6ba2;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cac48 = pcVar12;
            }
            lVar13 = (*DAT_1826cac48)(pUVar3);
            if (lVar13 == 0) goto LAB_1803d6ba2;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar13 = (*DAT_1826cda70)(lVar13);
            if (lVar13 == 0) goto LAB_1803d6ba2;
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cc9b8 = pcVar12;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar13);
            if (cVar7 != '\0') {
              pUVar3 = (__this->fields).content;
              if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803d6ba2;
              lVar13 = UnityEngine_Transform__GetChild(pUVar3,iVar8,0);
              if (lVar13 == 0) goto LAB_1803d6ba2;
              uVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar13);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(uVar14);
            }
          }
          iVar8 = 0;
          while (pUVar4 = (__this->fields).Options, pUVar4 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ca918 = pcVar12;
            }
            iVar9 = (*DAT_1826ca918)(pUVar4);
            if (iVar9 <= iVar8) {
              (__this->fields).isPrinting = false;
              (__this->fields).height = -17.0;
              (__this->fields).lastsizedeltaheight = 0.0;
              (__this->fields).totalreducenum = 0.0;
              pUVar5 = (__this->fields).bgBackGround;
              if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cdea0 = pcVar12;
                }
                (*DAT_1826cdea0)(pUVar5,0);
                pUVar6 = (__this->fields).CVNameText;
                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803d6b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                            (pUVar6,string_TypeInfo->static_fields->Empty,
                             (pUVar6->klass->vtable)._75_set_text.method);
                  return;
                }
              }
              break;
            }
            pUVar4 = (__this->fields).Options;
            if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cac48 = pcVar12;
            }
            lVar13 = (*DAT_1826cac48)(pUVar4);
            if (lVar13 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar13 = (*DAT_1826cda70)(lVar13);
            if (lVar13 == 0) break;
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cc9b8 = pcVar12;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar13);
            if (cVar7 != '\0') {
              pUVar4 = (__this->fields).Options;
              if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
              lVar13 = UnityEngine_Transform__GetChild(pUVar4,iVar8,0);
              if (lVar13 == 0) break;
              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar13);
              if (lVar13 == 0) break;
              UnityEngine_GameObject__SetActive(lVar13);
            }
            iVar8 = iVar8 + 1;
          }
        }
      }
    }
  }
LAB_1803d6ba2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$HidePanel @ 1803d6c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__HidePanel(DialogPanel_o *__this,MethodInfo *method)

{
  DialogShowTexture_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  TimeAsyncUtil_o *__this_02;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f14 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b80 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f14 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).dialogShowTexture;
  if (__this_00 == (DialogShowTexture_o *)0x0) goto LAB_1803d6eec;
  DialogShowTexture__HidePanel(__this_00,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).toforewardNpc;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).toforewardNpc;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d6eec;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(pUVar1);
    if (lVar6 == 0) goto LAB_1803d6eec;
    local_28._0_4_ = (__this->fields).toforwardAnagle.fields.x;
    local_28._4_4_ = (__this->fields).toforwardAnagle.fields.y;
    local_20 = CONCAT44(local_20._4_4_,(__this->fields).toforwardAnagle.fields.z);
    UnityEngine_Transform__set_localEulerAngles(lVar6,&local_28);
  }
  (__this->fields).playername = string_TypeInfo->static_fields->Empty;
  (__this->fields).lastplayername = string_TypeInfo->static_fields->Empty;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Back_26daeb0,(MethodInfo *)0x0);
    if ((__this->fields).uimodel != 1) {
      DialogPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
    }
    if ((__this->fields).isCloseMusic != false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_1803d6eec;
      FrameWork_AudioManager__set_CtrlToEnvir(pFVar3,true,(MethodInfo *)0x0);
    }
    (__this->fields).isCloseMusic = false;
    if ((__this->fields).isMainLineTriggerChatOver == false) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this_02 == (TimeAsyncUtil_o *)0x0) goto LAB_1803d6eec;
      TimeAsyncUtil__Notify<Wait_NightSettment>
                (__this_02,(WaitType_Wait_NightSettment_o)0x0,
                 Method_TimeAsyncUtil_Notify<Wait_NightSettment>__);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_01,0xe,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1803d6eec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$ClickNextFun @ 1803d6f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ClickNextFun(DialogPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_DialogEventModel__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  FrameWork_UIManager_o *pFVar9;
  int iVar10;
  longlong lVar11;
  TransitionPanel_o *pTVar12;
  longlong *plVar13;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2f8e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8e = '\x01';
  }
  pSVar2 = (__this->fields).DialogEventModels;
  if ((pSVar2 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) ||
     ((pSVar2->fields)._size < 1)) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).DialogEventModels;
    lVar11 = FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(lVar11,pSVar2);
    uVar19 = 0;
    if (lVar11 != 0) {
      lVar15 = 0x20;
      while( true ) {
        if (*(int *)(lVar11 + 0x18) <= (int)uVar19) {
          return;
        }
        lVar17 = 0x20;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)(lVar11 + 0x18); uVar18 = uVar18 + 1) {
          if (*(uint *)(lVar11 + 0x18) <= uVar18) goto LAB_1803d734e;
          lVar4 = *(longlong *)(lVar17 + *(longlong *)(lVar11 + 0x10));
          if (lVar4 == 0) goto LAB_1803d7356;
          if ((*(int *)(lVar4 + 0x10) == 3) && (*(int *)(lVar4 + 0x20) == 0)) {
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32();
            if (iVar10 < 0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
              goto LAB_1803d7356;
              fVar1 = (pPVar6->fields)._money;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar10 = UnityEngine_Mathf__Abs();
              if (fVar1 < (float)iVar10) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar9 = (pFVar3->fields).m_UIManager, pFVar9 != (FrameWork_UIManager_o *)0x0))
                {
                  pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar9,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar11 = FUN_18011e180(STR________2706ae8,
                                               (((pars->obj).klass)->_1).element_class), lVar11 == 0
                       )) {
                      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    if ((int)pars->max_length == 0) {
                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar16,0);
                    }
                    pars->m_Items[0] = STR________2706ae8;
                    if ((__this_01 != (LanguageTools_o *)0x0) &&
                       (pSVar14 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                       plVar13 != (longlong *)0x0)) {
                      if ((pSVar14 != (System_String_o *)0x0) &&
                         (lVar11 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar11 == 0)) {
                        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      if ((int)plVar13[3] == 0) {
                        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      plVar13[4] = (longlong)pSVar14;
                      local_res8[0] = 2;
                      lVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                      if ((lVar11 != 0) &&
                         (lVar15 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar15 == 0)) {
                        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      if (*(uint *)(plVar13 + 3) < 2) {
                        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      plVar13[5] = lVar11;
                      if (pTVar12 != (TransitionPanel_o *)0x0) {
                        (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)(pTVar12,plVar13);
                        if ((__this->fields).uimodel == 1) {
                          return;
                        }
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar9 = (pFVar3->fields).m_UIManager,
                           pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__ExitPanel(pFVar9,3,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
                goto LAB_1803d7356;
              }
            }
          }
          lVar17 = lVar17 + 8;
        }
        pUVar7 = (__this->fields).nextStepBtn;
        if ((pUVar7 == (UnityEngine_UI_Button_o *)0x0) ||
           (pUVar8 = (pUVar7->fields).m_OnClick,
           pUVar8 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
        pUVar7 = (__this->fields).nextStepBtn;
        if ((pUVar7 == (UnityEngine_UI_Button_o *)0x0) ||
           (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar7,0), lVar17 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar17,0);
        if (*(uint *)(lVar11 + 0x18) <= uVar19) {
LAB_1803d734e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        DialogPanel__ParseDialogEvent
                  (__this,*(DialogEventModel_o **)(*(longlong *)(lVar11 + 0x10) + lVar15),
                   (MethodInfo *)0x0);
        uVar19 = uVar19 + 1;
        lVar15 = lVar15 + 8;
      }
    }
  }
LAB_1803d7356:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$ShowPanel @ 1803d73c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ShowPanel(DialogPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *pFVar8;
  Il2CppObject *pIVar9;
  DialogConf_o *pDVar10;
  UnityEngine_GameObject_o *pUVar11;
  NPCConf_o *pNVar12;
  System_Collections_Generic_List_UnityAction__o *pSVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  FrameWork_PlayerManager_o *pFVar15;
  PlayerMoveController_o *pPVar16;
  DG_Tweening_Tween_o *pDVar17;
  PlayerTopUI_o *pPVar18;
  UnityEngine_Sprite_o *pUVar19;
  UnityEngine_UI_Image_o *pUVar20;
  UnityEngine_UI_Button_o *pUVar21;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar22;
  UnityEngine_UI_Text_o *pUVar23;
  FrameWork_CoroutineManager_o *__this_00;
  System_Collections_Generic_List_DialogModel__o *pSVar24;
  DialogModel_o *pDVar25;
  bool bVar26;
  intptr_t *piVar27;
  char cVar28;
  System_Object_array *pSVar29;
  code *pcVar30;
  longlong *plVar31;
  longlong *plVar32;
  NPCConf_o *pNVar33;
  System_Collections_Generic_List_UnityAction__o *pSVar34;
  longlong lVar35;
  undefined8 *puVar36;
  PlayerTopUI_o *pPVar37;
  longlong lVar38;
  LanguageTools_o *pLVar39;
  System_String_o *pSVar40;
  Timed_o *__this_01;
  System_Action_o *pCallback;
  undefined8 uVar41;
  UnityEngine_Events_UnityAction_o *pUVar42;
  UnityEngine_GameObject_o *pUVar43;
  DialogConf_o *pDVar44;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c2f22 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f22 = '\x01';
  }
  pSVar29 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,pSVar29,(MethodInfo *)0x0);
  (__this->fields).isMainLineTriggerChatOver = false;
  (__this->fields).isCloseMusic = false;
  pSVar6 = (__this->fields).completetTaskList;
  if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803d887a;
  iVar4 = (pSVar6->fields)._size;
  if (0 < iVar4) {
    System_Array__Clear((pSVar6->fields)._items,0,iVar4,0);
    (pSVar6->fields)._size = 0;
  }
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this->fields).isShowTriggerUI = false;
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar8 = (pFVar7->fields).m_AudioManager, pFVar8 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_1803d887a;
  FrameWork_AudioManager__PlaySound(pFVar8,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
  (__this->fields).exitAction = (UnityEngine_Events_UnityAction_o *)0x0;
  (__this->fields).actionslist = (System_Collections_Generic_List_UnityAction__o *)0x0;
  (__this->fields).topUI = (PlayerTopUI_o *)0x0;
  if (objs == (System_Object_array *)0x0) goto LAB_1803d887a;
  if ((int)objs->max_length == 0) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pIVar9 = objs->m_Items[0];
  if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1803d887a;
  if ((pIVar9->klass->_1).element_class != (DialogOpenModel_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar9);
  }
  (__this->fields).uimodel = *(int32_t *)&pIVar9[1].klass;
  if ((uint)objs->max_length < 2) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pDVar10 = (DialogConf_o *)objs->m_Items[1];
  if (pDVar10 == (DialogConf_o *)0x0) {
    pDVar44 = (DialogConf_o *)0x0;
  }
  else {
    bVar2 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
    if (((pDVar10->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pDVar10->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)DialogConf_TypeInfo)) {
      bVar26 = false;
    }
    else {
      bVar26 = true;
    }
    pDVar44 = (DialogConf_o *)0x0;
    if (bVar26) {
      pDVar44 = pDVar10;
    }
  }
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
     ((((pFVar7->fields).CurLanguage == 2 && (pDVar44 == (DialogConf_o *)0x0)) ||
      (pDVar44 == (DialogConf_o *)0x0)))) goto LAB_1803d887a;
  if ((pDVar44->fields).dialogUIType == 0) {
    iVar4 = (pDVar44->fields).RelationshipsID;
    (__this->fields).RelationshipsID = iVar4;
    if (iVar4 == 0) goto LAB_1803d75d3;
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    (*DAT_1826ccce0)(pUVar11,1);
    pUVar11 = (__this->fields).frientshipTips;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    (*DAT_1826ccce0)(pUVar11,0);
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar30;
    }
    lVar38 = (*DAT_1826cbf40)(pUVar11);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cac48 = pcVar30;
    }
    lVar38 = (*DAT_1826cac48)(lVar38,0);
    if (lVar38 == 0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar38,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    *(undefined8 *)(lVar38 + 0x20) = 0;
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar30;
    }
    lVar38 = (*DAT_1826cbf40)(pUVar11);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cac48 = pcVar30;
    }
    lVar38 = (*DAT_1826cac48)(lVar38,0);
    if (lVar38 == 0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar38,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    uVar41 = *(undefined8 *)(lVar38 + 0x20);
    lVar35 = FUN_18011e230(System_Action_TypeInfo);
    puVar36 = Method_DialogPanel_<ShowPanel>b__53_1__;
    *(undefined8 *)(lVar35 + 0x10) = *Method_DialogPanel_<ShowPanel>b__53_1__;
    *(undefined8 **)(lVar35 + 0x28) = puVar36;
    *(DialogPanel_o **)(lVar35 + 0x20) = __this;
    plVar31 = (longlong *)System_Delegate__Combine(uVar41,lVar35,0);
    plVar32 = (longlong *)0x0;
    if (plVar31 != (longlong *)0x0) {
      if ((System_Action_c *)*plVar31 == System_Action_TypeInfo) {
        plVar32 = plVar31;
      }
      if (plVar32 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar38 + 0x20) = plVar32;
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar30;
    }
    lVar38 = (*DAT_1826cbf40)(pUVar11);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cac48 = pcVar30;
    }
    lVar38 = (*DAT_1826cac48)(lVar38,0);
    if (lVar38 == 0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar38,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    *(undefined8 *)(lVar38 + 0x28) = 0;
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar30;
    }
    lVar38 = (*DAT_1826cbf40)(pUVar11);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cac48 = pcVar30;
    }
    lVar38 = (*DAT_1826cac48)(lVar38,0);
    if (lVar38 == 0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar38,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    uVar41 = *(undefined8 *)(lVar38 + 0x28);
    lVar35 = FUN_18011e230(System_Action_TypeInfo);
    puVar36 = Method_DialogPanel_<ShowPanel>b__53_2__;
    *(undefined8 *)(lVar35 + 0x10) = *Method_DialogPanel_<ShowPanel>b__53_2__;
    *(undefined8 **)(lVar35 + 0x28) = puVar36;
    *(DialogPanel_o **)(lVar35 + 0x20) = __this;
    plVar31 = (longlong *)System_Delegate__Combine(uVar41,lVar35);
    plVar32 = (longlong *)0x0;
    if (plVar31 != (longlong *)0x0) {
      if ((System_Action_c *)*plVar31 == System_Action_TypeInfo) {
        plVar32 = plVar31;
      }
      if (plVar32 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar38 + 0x28) = plVar32;
  }
  else {
    (__this->fields).RelationshipsID = 0;
LAB_1803d75d3:
    pUVar11 = (__this->fields).normalobj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    (*DAT_1826ccce0)(pUVar11,1);
    pUVar11 = (__this->fields).npcshipObj;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    (*DAT_1826ccce0)(pUVar11,0);
    pUVar11 = (__this->fields).frientshipTips;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    (*DAT_1826ccce0)(pUVar11,0);
  }
  if ((uint)objs->max_length < 3) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pNVar12 = (NPCConf_o *)objs->m_Items[2];
  if (pNVar12 == (NPCConf_o *)0x0) {
    pNVar33 = (NPCConf_o *)0x0;
  }
  else {
    bVar2 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
    if (((pNVar12->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pNVar12->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)NPCConf_TypeInfo)
       ) {
      bVar26 = false;
    }
    else {
      bVar26 = true;
    }
    pNVar33 = (NPCConf_o *)0x0;
    if (bVar26) {
      pNVar33 = pNVar12;
    }
  }
  (__this->fields).PCConf = pNVar33;
  (__this->fields).toforewardNpc = (UnityEngine_GameObject_o *)0x0;
  iVar4 = (__this->fields).uimodel;
  if (iVar4 == 0) {
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar20,Method_UnityEngine_Component_GetComponent<Animation>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cdea0 = pcVar30;
    }
    (*DAT_1826cdea0)(lVar38,1);
    if ((uint)objs->max_length < 4) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pUVar11 = (UnityEngine_GameObject_o *)objs->m_Items[3];
    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
      pUVar43 = (UnityEngine_GameObject_o *)0x0;
      if (pUVar11->klass == UnityEngine_GameObject_TypeInfo) {
        pUVar43 = pUVar11;
      }
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar28 = UnityEngine_Object__op_Inequality(pUVar43,0);
      if (cVar28 != '\0') {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar15 = (pFVar7->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
            )) || (pPVar16 = (pFVar15->fields).PlayerMove, pPVar16 == (PlayerMoveController_o *)0x0)
           ) goto LAB_1803d887a;
        pDVar17 = (pPVar16->fields).tween;
        if ((pDVar17 != (DG_Tweening_Tween_o *)0x0) &&
           ((pDVar17->fields)._active_k__BackingField != false)) {
          DG_Tweening_TweenExtensions__Kill(pDVar17,0,0);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar15 = (pFVar7->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
            )) || (pUVar11 = (pFVar15->fields).PlayerPrefab,
                  pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803d887a;
        lVar38 = UnityEngine_GameObject__get_transform(pUVar11,0);
        if (pUVar43 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d887a;
        lVar35 = UnityEngine_GameObject__get_transform(pUVar43,0);
        if (lVar35 == 0) goto LAB_1803d887a;
        local_88 = 0;
        local_80 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar30 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar30 == (code *)0x0) {
            uVar41 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar41,0);
          }
          DAT_1826cade8 = pcVar30;
        }
        (*DAT_1826cade8)(lVar35,&local_88);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar15 = (pFVar7->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
            )) || (pUVar11 = (pFVar15->fields).PlayerPrefab,
                  pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803d887a;
        lVar35 = UnityEngine_GameObject__get_transform(pUVar11,0);
        if (lVar35 == 0) goto LAB_1803d887a;
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar30 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar30 == (code *)0x0) {
            uVar41 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar41,0);
          }
          DAT_1826cade8 = pcVar30;
        }
        (*DAT_1826cade8)(lVar35,&local_78);
        lVar35 = UnityEngine_GameObject__get_transform(pUVar43,0);
        if (lVar35 == 0) goto LAB_1803d887a;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar30 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar30 == (code *)0x0) {
            uVar41 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar41,0);
          }
          DAT_1826cade8 = pcVar30;
        }
        (*DAT_1826cade8)(lVar35,&local_68);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar36 = (undefined8 *)UnityEngine_Vector3__get_up(&local_48,0);
        if (lVar38 == 0) goto LAB_1803d887a;
        local_58 = *puVar36;
        local_50 = *(undefined4 *)(puVar36 + 1);
        local_88 = CONCAT44(local_78._4_4_,(int)local_88);
        local_80 = local_60;
        if (DAT_1826caf10 == (code *)0x0) {
          pcVar30 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
          if (pcVar30 == (code *)0x0) {
            uVar41 = FUN_180116240(
                                  "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar41,0);
          }
          DAT_1826caf10 = pcVar30;
        }
        (*DAT_1826caf10)(lVar38,&local_88);
        uVar41 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar43,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar28 = UnityEngine_Object__op_Inequality(uVar41,0);
        if (cVar28 != '\0') {
          lVar38 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar43,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
          if (lVar38 == 0) goto LAB_1803d887a;
          if (*(char *)(lVar38 + 0xb3) != '\0') {
            (__this->fields).toforewardNpc = pUVar43;
            lVar38 = UnityEngine_GameObject__get_transform(pUVar43,0);
            if (lVar38 == 0) goto LAB_1803d887a;
            puVar36 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_48,lVar38);
            uVar41 = *puVar36;
            (__this->fields).toforwardAnagle.fields.x = (float)(int)uVar41;
            (__this->fields).toforwardAnagle.fields.y = (float)(int)((ulonglong)uVar41 >> 0x20);
            (__this->fields).toforwardAnagle.fields.z = *(float *)(puVar36 + 1);
            lVar38 = UnityEngine_GameObject__get_transform(pUVar43,0);
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar15 = (pFVar7->fields).m_PlayerManager,
                pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pUVar11 = (pFVar15->fields).PlayerPrefab, pUVar11 == (UnityEngine_GameObject_o *)0x0
               )) goto LAB_1803d887a;
            lVar35 = UnityEngine_GameObject__get_transform(pUVar11,0);
            if (lVar35 == 0) goto LAB_1803d887a;
            local_68 = 0;
            local_60 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar30 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar30 == (code *)0x0) {
                uVar41 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar41,0);
              }
              DAT_1826cade8 = pcVar30;
            }
            (*DAT_1826cade8)(lVar35,&local_68);
            lVar35 = UnityEngine_GameObject__get_transform(pUVar43,0);
            if (lVar35 == 0) goto LAB_1803d887a;
            local_78 = 0;
            local_70 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar30 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar30 == (code *)0x0) {
                uVar41 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar41,0);
              }
              DAT_1826cade8 = pcVar30;
            }
            (*DAT_1826cade8)(lVar35,&local_78);
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar15 = (pFVar7->fields).m_PlayerManager,
                pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pUVar11 = (pFVar15->fields).PlayerPrefab, pUVar11 == (UnityEngine_GameObject_o *)0x0
               )) goto LAB_1803d887a;
            lVar35 = UnityEngine_GameObject__get_transform(pUVar11,0);
            if (lVar35 == 0) goto LAB_1803d887a;
            local_88 = 0;
            local_80 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar30 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar30 == (code *)0x0) {
                uVar41 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar41,0);
              }
              DAT_1826cade8 = pcVar30;
            }
            (*DAT_1826cade8)(lVar35,&local_88);
            if (lVar38 == 0) goto LAB_1803d887a;
            local_68 = CONCAT44(local_78._4_4_,(int)local_68);
            local_60 = local_80;
            UnityEngine_Transform__LookAt(lVar38,&local_68);
          }
        }
      }
    }
    DialogPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
    uVar5 = (uint)objs->max_length;
    if (4 < (int)uVar5) {
      if (uVar5 < 5) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pPVar18 = (PlayerTopUI_o *)objs->m_Items[4];
      if (pPVar18 == (PlayerTopUI_o *)0x0) {
        pPVar37 = (PlayerTopUI_o *)0x0;
      }
      else {
        bVar2 = (PlayerTopUI_TypeInfo->_2).typeHierarchyDepth;
        if (((pPVar18->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pPVar18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)PlayerTopUI_TypeInfo)) {
          bVar26 = false;
        }
        else {
          bVar26 = true;
        }
        pPVar37 = (PlayerTopUI_o *)0x0;
        if (bVar26) {
          pPVar37 = pPVar18;
        }
      }
      (__this->fields).topUI = pPVar37;
    }
  }
  else if (iVar4 == 1) {
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar20,Method_UnityEngine_Component_GetComponent<Animation>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    UnityEngine_Behaviour__set_enabled(lVar38,0,0);
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar20->klass->vtable)._23_set_color.methodPtr)
              (pUVar20,&local_48,(pUVar20->klass->vtable)._23_set_color.method);
  }
  else if (iVar4 == 4) {
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    lVar38 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar20,Method_UnityEngine_Component_GetComponent<Animation>__);
    if (lVar38 == 0) goto LAB_1803d887a;
    UnityEngine_Behaviour__set_enabled(lVar38,0,0);
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar20->klass->vtable)._23_set_color.methodPtr)(pUVar20,&local_48);
    DialogPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
  }
  else if (iVar4 == 2) {
    if ((uint)objs->max_length < 4) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pUVar14 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[3];
    pUVar42 = (UnityEngine_Events_UnityAction_o *)0x0;
    if ((pUVar14 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       (pUVar14->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
      pUVar42 = pUVar14;
    }
    (__this->fields).exitAction = pUVar42;
    DialogPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
  }
  else if (iVar4 == 3) {
    if ((uint)objs->max_length < 4) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar13 = (System_Collections_Generic_List_UnityAction__o *)objs->m_Items[3];
    if (pSVar13 == (System_Collections_Generic_List_UnityAction__o *)0x0) {
      (__this->fields).actionslist = (System_Collections_Generic_List_UnityAction__o *)0x0;
      DialogPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
    }
    else {
      bVar2 = (System_Collections_Generic_List<UnityAction>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar13->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pSVar13->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<UnityAction>_TypeInfo)) {
        bVar26 = false;
      }
      else {
        bVar26 = true;
      }
      pSVar34 = (System_Collections_Generic_List_UnityAction__o *)0x0;
      if (bVar26) {
        pSVar34 = pSVar13;
      }
      (__this->fields).actionslist = pSVar34;
      DialogPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
    }
  }
  pUVar19 = (pDVar44->fields).BgSprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar28 = UnityEngine_Object__op_Inequality(pUVar19,0,0);
  if (cVar28 != '\0') {
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cdea0 = pcVar30;
    }
    (*DAT_1826cdea0)(pUVar20,1);
    pUVar20 = (__this->fields).bgBackGround;
    if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
    UnityEngine_UI_Image__set_sprite(pUVar20,(pDVar44->fields).BgSprite,0);
  }
  bVar3 = (pDVar44->fields).isAllowQuit;
  (__this->fields).isAllowQuit = bVar3;
  pUVar21 = (__this->fields).quitBtn;
  if (bVar3 == false) {
    if (pUVar21 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cda70 = pcVar30;
    }
    lVar38 = (*DAT_1826cda70)(pUVar21);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    uVar41 = 0;
  }
  else {
    if (pUVar21 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1803d887a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cda70 = pcVar30;
    }
    lVar38 = (*DAT_1826cda70)(pUVar21);
    if (lVar38 == 0) goto LAB_1803d887a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar30 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar30;
    }
    uVar41 = 1;
  }
  (*DAT_1826ccce0)(lVar38,uVar41);
  pSVar22 = (__this->fields).dialogInfoqueue;
  lVar38 = FUN_18011e230(DialogPanel_DialogInfo_TypeInfo);
  *(DialogConf_o **)(lVar38 + 0x10) = pDVar44;
  *(undefined4 *)(lVar38 + 0x18) = 0;
  if (pSVar22 != (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
    System_Collections_Generic_Stack<Node>__Push(pSVar22,lVar38);
    (__this->fields).curConf = pDVar44;
    (__this->fields).curIndex = 0;
    pNVar12 = (__this->fields).PCConf;
    if (pNVar12 != (NPCConf_o *)0x0) {
      pUVar19 = (pNVar12->fields).Head;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar28 = UnityEngine_Object__op_Inequality(pUVar19,0);
      if (cVar28 != '\0') {
        pUVar20 = (__this->fields).head;
        pNVar12 = (__this->fields).PCConf;
        if ((pNVar12 == (NPCConf_o *)0x0) || (pUVar20 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_1803d887a;
        UnityEngine_UI_Image__set_sprite(pUVar20,(pNVar12->fields).Head);
      }
      pUVar23 = (__this->fields).name;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar39 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pNVar12 = (__this->fields).PCConf;
      if ((pNVar12 != (NPCConf_o *)0x0) &&
         (pSVar40 = (pNVar12->fields).Name, pSVar29 != (System_Object_array *)0x0)) {
        if (pSVar40 != (System_String_o *)0x0) {
          lVar38 = FUN_18011e180(pSVar40,(((pSVar29->obj).klass)->_1).element_class);
          if (lVar38 == 0) {
            uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar41,0);
          }
        }
        if ((int)pSVar29->max_length == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar29->m_Items[0] = (Il2CppObject *)pSVar40;
        if (pLVar39 != (LanguageTools_o *)0x0) {
          pSVar40 = LanguageTools__GetLanguage(pLVar39,pSVar29,(MethodInfo *)0x0);
          if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar23->klass->vtable)._75_set_text.methodPtr)(pUVar23,pSVar40);
            if ((__this->fields).head != (UnityEngine_UI_Image_o *)0x0) {
              __this_01 = (Timed_o *)UnityEngine_Component__GetComponent<Renderer>();
              if (__this_01 != (Timed_o *)0x0) {
                Timed__Init(__this_01,(MethodInfo *)0x0);
                pDVar10 = (__this->fields).curConf;
                if (pDVar10 != (DialogConf_o *)0x0) {
                  if ((pDVar10->fields).isForceCloseMusic == false) {
                    if ((pDVar10->fields).isCloseMusic != false) {
                      (__this->fields).isCloseMusic = true;
                      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar8 = (pFVar7->fields).m_AudioManager,
                         pFVar8 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1803d887a;
                      FrameWork_AudioManager__set_CtrlToEnvir(pFVar8,false,(MethodInfo *)0x0);
                    }
                  }
                  else {
                    (__this->fields).isCloseMusic = true;
                    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar8 = (pFVar7->fields).m_AudioManager,
                       pFVar8 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1803d887a;
                    FrameWork_AudioManager__set_CtrlToForceEnvir(pFVar8,false,(MethodInfo *)0x0);
                  }
                  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar7->fields).m_CoroutineManager;
                    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar27 = Method_DialogPanel_<ShowPanel>b__53_0__;
                    (pCallback->fields).super.super.method_ptr =
                         *Method_DialogPanel_<ShowPanel>b__53_0__;
                    (pCallback->fields).super.super.method = (intptr_t)piVar27;
                    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (__this_00,DAT_182365dcc,pCallback,(MethodInfo *)0x0);
                      pDVar10 = (__this->fields).curConf;
                      if (pDVar10 != (DialogConf_o *)0x0) {
                        pSVar24 = (pDVar10->fields).DialogModels;
                        uVar5 = (__this->fields).curIndex;
                        if (pSVar24 != (System_Collections_Generic_List_DialogModel__o *)0x0) {
                          if ((uint)(pSVar24->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          pDVar25 = ((pSVar24->fields)._items)->m_Items[(int)uVar5];
                          if (pDVar25 != (DialogModel_o *)0x0) {
                            pUVar19 = (pDVar25->fields).NPCHead;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar28 = UnityEngine_Object__op_Inequality(pUVar19,0);
                            if (cVar28 != '\0') {
                              pUVar20 = (__this->fields).head;
                              if (pUVar20 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803d887a;
                              UnityEngine_UI_Image__set_sprite(pUVar20,(pDVar25->fields).NPCHead);
                            }
                            pUVar23 = (__this->fields).name;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar39 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pSVar40 = (pDVar25->fields).NPCname;
                            if (pSVar29 != (System_Object_array *)0x0) {
                              if (pSVar40 != (System_String_o *)0x0) {
                                lVar38 = FUN_18011e180(pSVar40,(((pSVar29->obj).klass)->_1).
                                                               element_class);
                                if (lVar38 == 0) {
                                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar41,0);
                                }
                              }
                              if ((int)pSVar29->max_length == 0) {
                                uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar41,0);
                              }
                              pSVar29->m_Items[0] = (Il2CppObject *)pSVar40;
                              if (pLVar39 != (LanguageTools_o *)0x0) {
                                pSVar40 = LanguageTools__GetLanguage
                                                    (pLVar39,pSVar29,(MethodInfo *)0x0);
                                if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar23->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar23,pSVar40,
                                             (pUVar23->klass->vtable)._75_set_text.method);
                                  pUVar21 = (__this->fields).nextStepBtn;
                                  if (pUVar21 != (UnityEngine_UI_Button_o *)0x0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar30 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar30 == (code *)0x0) {
                                        uVar41 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar41,0);
                                      }
                                      DAT_1826cda70 = pcVar30;
                                    }
                                    lVar38 = (*DAT_1826cda70)(pUVar21);
                                    if (lVar38 != 0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar30 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar30 == (code *)0x0) {
                                          uVar41 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar41,0);
                                        }
                                        DAT_1826ccce0 = pcVar30;
                                      }
                                      (*DAT_1826ccce0)(lVar38);
                                      if ((__this->fields).RelationshipsID != 0) {
                                        DialogPanel__UpdateNPCShip(__this,(MethodInfo *)0x0);
                                      }
                                      if (DAT_1826c2f76 == '\0') {
                                        local_48 = 0;
                                        uStack_40 = 0;
                                        local_38 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x19be8 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x19bec + DAT_1826bf490),&local_48);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c2f76 = '\x01';
                                      }
                                      lVar38 = FUN_18011e230(
                                                  DialogPanel_<YeildStartDialog>d__54_TypeInfo);
                                      *(undefined4 *)(lVar38 + 0x10) = 0;
                                      *(DialogPanel_o **)(lVar38 + 0x20) = __this;
                                      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar38,0);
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
LAB_1803d887a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$YeildStartDialog @ 1803d8bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
DialogPanel__YeildStartDialog(DialogPanel_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f76 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(DialogPanel_<YeildStartDialog>d__54_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== DialogPanel$$UpdateNPCShip @ 1803d8c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__UpdateNPCShip(DialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  bool bVar2;
  System_ValueTuple_int__string__o *pSVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint16_t *puVar13;
  Il2CppObject *pIVar14;
  int iVar15;
  uint16_t *puVar16;
  longlong lVar17;
  int local_res8 [2];
  System_ValueTuple_int__string__Fields local_38;
  undefined8 local_28;
  
  if (DAT_1826c2f81 == '\0') {
    local_38.Item1 = 0;
    local_38._4_4_ = 0;
    local_38.Item2 = (System_String_o *)0x0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19be4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f81 = '\x01';
  }
  if ((__this->fields).RelationshipsID == 0) {
    return;
  }
  pSVar3 = DialogPanel__GetDialogQinmidu
                     ((System_ValueTuple_int__string__o *)&local_38,__this,(MethodInfo *)0x0);
  uVar12 = *(undefined8 *)&pSVar3->fields;
  pSVar4 = (pSVar3->fields).Item2;
  pSVar10 = string_TypeInfo->static_fields->Empty;
  if (pSVar4 != pSVar10) {
    if (((pSVar4 != (System_String_o *)0x0) && (pSVar10 != (System_String_o *)0x0)) &&
       (iVar15 = (pSVar4->fields).m_stringLength, iVar15 == (pSVar10->fields).m_stringLength)) {
      puVar16 = &(pSVar4->fields).m_firstChar;
      puVar13 = &(pSVar10->fields).m_firstChar;
      for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
        if (((*(longlong *)puVar16 != *(longlong *)puVar13) ||
            (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar13 + 4))) ||
           (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar13 + 8))) {
          bVar2 = false;
          goto LAB_1803d8d98;
        }
        puVar16 = puVar16 + 0xc;
        puVar13 = puVar13 + 0xc;
      }
      if (0 < iVar15) {
        lVar17 = (longlong)puVar16 - (longlong)puVar13;
        do {
          if (*(int *)((longlong)puVar13 + lVar17) != *(int *)puVar13) break;
          puVar13 = puVar13 + 2;
          iVar15 = iVar15 + -2;
        } while (0 < iVar15);
      }
      bVar2 = iVar15 < 1;
LAB_1803d8d98:
      if (bVar2) goto LAB_1803d8db8;
    }
    pSVar4 = (System_String_o *)
             System_String__Concat
                       (STR__color_red___26dca90,pSVar4,STR____color__26dae00,0,uVar12,pSVar4);
  }
LAB_1803d8db8:
  iVar15 = (int)uVar12;
  pUVar1 = (__this->fields).frientshipTips;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar17 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar17 != 0) &&
       (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 != 0)) {
      plVar6 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
      plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 != (System_Object_array *)0x0) {
        if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(STR____2703ec0,(((pSVar9->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar9->m_Items[0] = STR____2703ec0;
        if ((pLVar8 != (LanguageTools_o *)0x0) &&
           (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
           plVar7 != (longlong *)0x0)) {
          if ((pSVar10 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar7 + 0x40)), lVar17 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)plVar7[3] == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar7[4] = (longlong)pSVar10;
          if ((STR____26f54a0 != 0) &&
             (lVar17 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar7 + 0x40)), lVar17 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar7 + 3) < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar7[5] = STR____26f54a0;
          local_res8[0] = iVar15;
          lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
          if ((lVar17 != 0) &&
             (lVar11 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar7 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar7 + 3) < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar7[6] = lVar17;
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar17 = FUN_18011e180(pSVar4,*(undefined8 *)(*plVar7 + 0x40)), lVar17 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar7 + 3) < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar7[7] = (longlong)pSVar4;
          uVar12 = System_String__Concat(plVar7,0);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar12);
            if (iVar15 < 0x14) {
              pUVar1 = (__this->fields).npcshipObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d93b7;
              plVar6 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar1,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar9 == (System_Object_array *)0x0) goto LAB_1803d93b7;
              if ((STR______26dc9c8 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______26dc9c8,(((pSVar9->obj).klass)->_1).element_class)
                 , lVar17 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar14 = STR______26dc9c8;
              if ((int)pSVar9->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            else if (iVar15 < 0x28) {
              pUVar1 = (__this->fields).npcshipObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d93b7;
              plVar6 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar1,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar9 == (System_Object_array *)0x0) goto LAB_1803d93b7;
              if ((STR______26dbc88 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______26dbc88,(((pSVar9->obj).klass)->_1).element_class)
                 , lVar17 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar14 = STR______26dbc88;
              if ((int)pSVar9->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            else if (iVar15 - 0x28U < 0x14) {
              pUVar1 = (__this->fields).npcshipObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d93b7;
              plVar6 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar1,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar9 == (System_Object_array *)0x0) goto LAB_1803d93b7;
              if ((STR______26daaa0 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______26daaa0,(((pSVar9->obj).klass)->_1).element_class)
                 , lVar17 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar14 = STR______26daaa0;
              if ((int)pSVar9->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            else if (iVar15 - 0x3cU < 0x14) {
              pUVar1 = (__this->fields).npcshipObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d93b7;
              plVar6 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar1,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar9 == (System_Object_array *)0x0) goto LAB_1803d93b7;
              if ((STR______26dc0f0 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______26dc0f0,(((pSVar9->obj).klass)->_1).element_class)
                 , lVar17 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar14 = STR______26dc0f0;
              if ((int)pSVar9->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            else {
              if (iVar15 < 0x50) {
                return;
              }
              pUVar1 = (__this->fields).npcshipObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d93b7;
              plVar6 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar1,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar9 == (System_Object_array *)0x0) goto LAB_1803d93b7;
              if ((STR______26dc468 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______26dc468,(((pSVar9->obj).klass)->_1).element_class)
                 , lVar17 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pIVar14 = STR______26dc468;
              if ((int)pSVar9->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            pSVar9->m_Items[0] = pIVar14;
            if ((pLVar8 != (LanguageTools_o *)0x0) &&
               (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
               plVar6 != (longlong *)0x0)) {
              (**(code **)(*plVar6 + 0x5e0))(plVar6,pSVar10,*(undefined8 *)(*plVar6 + 0x5e8));
              return;
            }
          }
        }
      }
    }
  }
LAB_1803d93b7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$UpdateCameraFieldOfView @ 1803d94d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__UpdateCameraFieldOfView(DialogPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f7c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$ContentSizeRect @ 1803d9600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ContentSizeRect(DialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Scrollbar_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f59 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19aa4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f59 = '\x01';
  }
  pUVar1 = (__this->fields).rect;
  if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_Content, pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
    local_res8 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ceea8 = pcVar6;
    }
    (*DAT_1826ceea8)(pUVar2,&local_res8);
    pUVar1 = (__this->fields).rect;
    if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
       (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar7 != 0)) {
      local_res18 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ceea8 = pcVar6;
      }
      (*DAT_1826ceea8)(lVar7,&local_res18);
      if (local_res8._4_4_ < local_res18._4_4_) {
        return;
      }
      pUVar1 = (__this->fields).rect;
      if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
         (pUVar2 = (pUVar1->fields).m_Content, pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
        local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar2,0);
        pUVar1 = (__this->fields).rect;
        if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar7 != 0)) {
          uVar8 = UnityEngine_RectTransform__get_sizeDelta(lVar7,0);
          local_res18._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
          fVar10 = local_res8._4_4_ - local_res18._4_4_;
          local_res18 = uVar8;
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res8 = (ulonglong)(uint)fVar10 << 0x20;
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ced28 = pcVar6;
          }
          (*DAT_1826ced28)(pUVar2,&local_res8);
          pUVar3 = (__this->fields).slider;
          if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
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
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cc9b8 = pcVar6;
              }
              cVar5 = (*DAT_1826cc9b8)(lVar7);
              if (cVar5 == '\0') {
                pUVar3 = (__this->fields).slider;
                if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1803d9934;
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
                if (lVar7 == 0) goto LAB_1803d9934;
                UnityEngine_GameObject__SetActive(lVar7,1,0);
              }
              pUVar3 = (__this->fields).slider;
              pUVar1 = (__this->fields).rect;
              if (((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
                  (pUVar4 = (pUVar1->fields).m_VerticalScrollbar,
                  pUVar4 != (UnityEngine_UI_Scrollbar_o *)0x0)) &&
                 (uVar9 = UnityEngine_UI_Scrollbar__get_value(pUVar4,0),
                 pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) {
                (*(pUVar3->klass->vtable)._47_set_value.methodPtr)
                          (pUVar3,uVar9,(pUVar3->klass->vtable)._47_set_value.method);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1803d9934:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$AddTextContent @ 1803d99b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__AddTextContent
               (DialogPanel_o *__this,System_String_o *str,bool isself,System_String_o *_head,
               System_String_o *tail,int32_t type,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  UnityEngine_UI_Text_o *pUVar11;
  System_Collections_IEnumerator_o *pSVar12;
  uint16_t *puVar13;
  int iVar14;
  uint16_t *puVar15;
  float fVar16;
  undefined8 local_res8;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c2f58 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a2c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f58 = '\x01';
  }
  if ((__this->fields).isPrinting != false) {
    UnityEngine_MonoBehaviour__StopCoroutine(__this,(__this->fields).enumerator,0);
    pUVar11 = (__this->fields).currentTxt;
    uVar6 = System_String__Concat
                      ((__this->fields).curhead,(__this->fields).currentDialog,
                       (__this->fields).curtail,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,uVar6,(pUVar11->klass->vtable)._75_set_text.method);
    pUVar11 = (__this->fields).currentTxt;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar11,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar7 == (longlong *)0x0) goto LAB_1803da2d9;
    (**(code **)(*plVar7 + 0x270))(plVar7,*(undefined8 *)(*plVar7 + 0x278));
    fVar16 = (__this->fields).totalreducenum + (__this->fields).height;
    (__this->fields).height = fVar16;
    pUVar11 = (__this->fields).currentTxt;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar11,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar8 == 0) goto LAB_1803da2d9;
    uVar6 = UnityEngine_RectTransform__get_sizeDelta(lVar8,0);
    local_res8._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
    (__this->fields).height = fVar16 - local_res8._4_4_;
    pUVar1 = (__this->fields).content;
    local_res8 = uVar6;
    if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803da2d9;
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar1 = (__this->fields).content;
    if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) ||
       (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar9 == 0)) goto LAB_1803da2d9;
    local_res8 = UnityEngine_RectTransform__get_sizeDelta(lVar9,0);
    fVar16 = (__this->fields).height;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = CONCAT44((float)((uint)fVar16 & DAT_1823676f0) + DAT_182366598,(int)local_res8);
    if (lVar8 == 0) goto LAB_1803da2d9;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cefc0 = pcVar10;
    }
    (*DAT_1826cefc0)(lVar8);
    (__this->fields).lastsizedeltaheight = 0.0;
    (__this->fields).height = (__this->fields).height - (__this->fields).spacing;
    (__this->fields).isPrinting = false;
    DialogPanel__ContentSizeRect(__this,(MethodInfo *)0x0);
  }
  if ((type == 0) || (type == 4)) {
    pUVar11 = (__this->fields).text1;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    uVar6 = (*DAT_1826cda70)(pUVar11);
    pUVar1 = (__this->fields).content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar8 = UnityEngine_Object__Instantiate<object>
                      (uVar6,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar8 == 0) goto LAB_1803da2d9;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar8,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar9 = (*DAT_1826cbf40)(lVar8);
    if (lVar9 == 0) goto LAB_1803da2d9;
    local_58 = CONCAT44((__this->fields).height,DAT_182366198);
    local_50 = local_50 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar10;
    }
    (*DAT_1826ca9c0)(lVar9,&local_58);
    pUVar11 = (UnityEngine_UI_Text_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_GameObject_GetComponent<Text>__);
    (__this->fields).currentTxt = pUVar11;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
    (__this->fields).currentDialog = str;
    (__this->fields).curhead = _head;
    (__this->fields).curtail = tail;
    pSVar12 = DialogPanel__DoText(__this,str,_head,tail,(MethodInfo *)0x0);
    (__this->fields).enumerator = pSVar12;
  }
  else {
    pSVar2 = (__this->fields).playername;
    pSVar3 = string_TypeInfo->static_fields->Empty;
    if (pSVar2 != pSVar3) {
      if (((pSVar2 != (System_String_o *)0x0) && (pSVar3 != (System_String_o *)0x0)) &&
         (iVar14 = (pSVar2->fields).m_stringLength, iVar14 == (pSVar3->fields).m_stringLength)) {
        puVar13 = &(pSVar2->fields).m_firstChar;
        puVar15 = &(pSVar3->fields).m_firstChar;
        for (; 0xb < iVar14; iVar14 = iVar14 + -0xc) {
          if (((*(longlong *)puVar13 != *(longlong *)puVar15) ||
              (*(longlong *)(puVar13 + 4) != *(longlong *)(puVar15 + 4))) ||
             (*(longlong *)(puVar13 + 8) != *(longlong *)(puVar15 + 8))) {
            bVar4 = false;
            goto LAB_1803d9ce8;
          }
          puVar13 = puVar13 + 0xc;
          puVar15 = puVar15 + 0xc;
        }
        if (0 < iVar14) {
          lVar8 = (longlong)puVar15 - (longlong)puVar13;
          do {
            if (*(int *)puVar13 != *(int *)(lVar8 + (longlong)puVar13)) break;
            puVar13 = puVar13 + 2;
            iVar14 = iVar14 + -2;
          } while (0 < iVar14);
        }
        bVar4 = iVar14 < 1;
LAB_1803d9ce8:
        if (bVar4) goto LAB_1803d9df2;
      }
      pUVar11 = (__this->fields).playerNameText;
      if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
      uVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar11,0);
      pUVar1 = (__this->fields).content;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>
                        (uVar6,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar8 == 0) goto LAB_1803da2d9;
      UnityEngine_GameObject__SetActive(lVar8,1,0);
      lVar9 = UnityEngine_GameObject__get_transform(lVar8,0);
      if (lVar9 == 0) goto LAB_1803da2d9;
      local_58 = CONCAT44((__this->fields).height,DAT_1823660f8);
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca9c0 = pcVar10;
      }
      (*DAT_1826ca9c0)(lVar9,&local_58);
      plVar7 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar8,Method_UnityEngine_GameObject_GetComponent<Text>__);
      if (plVar7 == (longlong *)0x0) goto LAB_1803da2d9;
      (**(code **)(*plVar7 + 0x5e0))
                (plVar7,(__this->fields).playername,*(undefined8 *)(*plVar7 + 0x5e8));
    }
LAB_1803d9df2:
    pUVar11 = (__this->fields).text2;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    uVar6 = (*DAT_1826cda70)(pUVar11);
    pUVar1 = (__this->fields).content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar8 = UnityEngine_Object__Instantiate<object>
                      (uVar6,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar8 == 0) goto LAB_1803da2d9;
    UnityEngine_GameObject__SetActive(lVar8,1,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar9 = (*DAT_1826cbf40)(lVar8);
    if (lVar9 == 0) goto LAB_1803da2d9;
    local_58 = CONCAT44((__this->fields).height,DAT_18236665c);
    local_50 = local_50 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar10;
    }
    (*DAT_1826ca9c0)(lVar9,&local_58);
    pUVar11 = (UnityEngine_UI_Text_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_GameObject_GetComponent<Text>__);
    (__this->fields).currentTxt = pUVar11;
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803da2d9;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
    (__this->fields).currentDialog = str;
    (__this->fields).curhead = _head;
    (__this->fields).curtail = tail;
    pSVar12 = DialogPanel__DoText(__this,str,_head,tail,(MethodInfo *)0x0);
    (__this->fields).enumerator = pSVar12;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 == 0) goto LAB_1803da2d9;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar10 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar10;
    }
    cVar5 = (*DAT_1826cc9b8)(lVar8);
    if (cVar5 == '\0') {
      return;
    }
    pSVar12 = (__this->fields).enumerator;
  }
  UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar12,0);
  pUVar1 = (__this->fields).content;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar1 = (__this->fields).content;
    if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) &&
       (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar9 != 0)) {
      local_res8 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ceea8 = pcVar10;
      }
      (*DAT_1826ceea8)(lVar9,&local_res8);
      fVar16 = (__this->fields).height;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_58 = CONCAT44((float)((uint)fVar16 & DAT_1823676f0) + DAT_182366598,(int)local_res8);
      if (lVar8 != 0) {
        if (DAT_1826cefc0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cefc0 = pcVar10;
        }
        (*DAT_1826cefc0)(lVar8,&local_58);
        return;
      }
    }
  }
LAB_1803da2d9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$DoText @ 1803da400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
DialogPanel__DoText(DialogPanel_o *__this,System_String_o *txt,System_String_o *_head,
                   System_String_o *tail,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f20 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(DialogPanel_<DoText>d__61_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[3].monitor = txt;
  pSVar1[2].monitor = _head;
  pSVar1[3].klass = (System_Collections_IEnumerator_c *)tail;
  return pSVar1;
}


// ==== DialogPanel$$GetDialogQinmidu @ 1803da4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__string__o *
DialogPanel__GetDialogQinmidu
          (System_ValueTuple_int__string__o *__return_storage_ptr__,DialogPanel_o *__this,
          MethodInfo *method)

{
  int32_t npcid;
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  FrameWork_DataManager_o *__this_00;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar6;
  longlong lVar7;
  DialogConf_o *pDVar8;
  BuffSystem_o *pBVar9;
  bool bVar10;
  undefined4 uVar11;
  NPCFriendShip_o *pNVar12;
  npcBriefConfig_o *pnVar13;
  longlong lVar14;
  longlong lVar15;
  PlayerDeBuffInfo_o *pPVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  uint16_t *puVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint16_t *puVar26;
  uint uVar27;
  int32_t iVar28;
  
  uVar24 = 0;
  if (DAT_1826c2f56 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f56 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
  goto LAB_1803daad9;
  pNVar12 = PlayerDataSystem__GetNPCShipInfo
                      (pPVar4,(__this->fields).RelationshipsID,(MethodInfo *)0x0);
  iVar28 = 0;
  if (pNVar12 != (NPCFriendShip_o *)0x0) {
    iVar28 = (pNVar12->fields).friendship;
  }
  pSVar20 = string_TypeInfo->static_fields->Empty;
  npcid = (__this->fields).RelationshipsID;
  if (npcid != 0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1803daad9;
    pnVar13 = FrameWork_DataManager__GetNpcInfo(__this_00,npcid,(MethodInfo *)0x0);
    if ((pnVar13 != (npcBriefConfig_o *)0x0) &&
       ((pSVar19 = (pnVar13->fields).workID, pSVar19 != (System_String_o *)0x0 &&
        ((pSVar19->fields).m_stringLength != 0)))) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         ((((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
            || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
           || (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) ||
          (pSVar6 = (pPVar5->fields).RandomPhoneFriendList,
          pSVar6 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0))))
      goto LAB_1803daad9;
      if (0 < (pSVar6->fields)._size) {
        lVar14 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar14 == 0) goto LAB_1803daad9;
        if (*(int *)(lVar14 + 0x18) == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        *(undefined2 *)(lVar14 + 0x20) = 0x23;
        lVar14 = System_String__SplitInternal(pSVar19,lVar14,0x7fffffff,0,0);
        if (lVar14 == 0) goto LAB_1803daad9;
        lVar15 = FUN_18010dcc0(int___TypeInfo);
        for (; (int)uVar24 < (int)*(uint *)(lVar14 + 0x18); uVar24 = uVar24 + 1) {
          if (*(uint *)(lVar14 + 0x18) <= uVar24) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          uVar21 = *(undefined8 *)(lVar14 + 0x20 + (longlong)(int)uVar24 * 8);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar11 = System_Number__ParseInt32(uVar21,7);
          if (lVar15 == 0) goto LAB_1803daad9;
          if (*(uint *)(lVar15 + 0x18) <= uVar24) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          *(undefined4 *)(lVar15 + 0x20 + (longlong)(int)uVar24 * 4) = uVar11;
        }
        iVar23 = 0;
        uVar24 = (pSVar6->fields)._size;
        lVar14 = 0x20;
        for (uVar27 = 0; (int)uVar27 < (int)uVar24; uVar27 = uVar27 + 1) {
          if (uVar24 <= uVar27) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
          uVar25 = 0;
          if (lVar15 == 0) goto LAB_1803daad9;
          while ((int)uVar25 < (int)*(uint *)(lVar15 + 0x18)) {
            if (lVar7 == 0) goto LAB_1803daad9;
            if (*(uint *)(lVar15 + 0x18) <= uVar25) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            if (*(int *)(lVar7 + 0x2c) == *(int *)(lVar15 + 0x20 + (longlong)(int)uVar25 * 4)) {
              iVar1 = *(int *)(lVar7 + 0x28);
              if (99 < iVar1) {
                iVar23 = iVar23 + 0xf;
                goto LAB_1803da799;
              }
              if (iVar1 < 0x50) {
                if (iVar1 < 0x3c) goto LAB_1803da799;
                iVar23 = iVar23 + 5;
                uVar25 = uVar25 + 1;
              }
              else {
                iVar23 = iVar23 + 10;
                uVar25 = uVar25 + 1;
              }
            }
            else {
LAB_1803da799:
              uVar25 = uVar25 + 1;
            }
          }
          lVar14 = lVar14 + 8;
        }
        iVar28 = iVar28 + iVar23;
      }
    }
  }
  pDVar8 = (__this->fields).curConf;
  if (pDVar8 == (DialogConf_o *)0x0) goto LAB_1803daad9;
  if ((pDVar8->fields).isPhoneChat != false) goto LAB_1803daa8c;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pBVar9 = (pFVar3->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
  goto LAB_1803daad9;
  pPVar16 = BuffSystem__isHoldDebuff(pBVar9,0xc,(MethodInfo *)0x0);
  if (pPVar16 != (PlayerDeBuffInfo_o *)0x0) {
    iVar23 = (pPVar16->fields).parameter + iVar28;
    iVar28 = 0;
    if (-1 < iVar23) {
      iVar28 = iVar23;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_1803daad9;
    if ((STR_____26dbbc0 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR_____26dbbc0,(((pSVar18->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar18->m_Items[0] = STR_____26dbbc0;
    if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_1803daad9;
    pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    pSVar20 = (System_String_o *)System_String__Concat(pSVar20,pSVar19);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pBVar9 = (pFVar3->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
  goto LAB_1803daad9;
  pPVar16 = BuffSystem__isHoldDebuff(pBVar9,0xd,(MethodInfo *)0x0);
  if (pPVar16 == (PlayerDeBuffInfo_o *)0x0) goto LAB_1803daa8c;
  iVar23 = (pPVar16->fields).parameter + iVar28;
  iVar28 = 0;
  if (-1 < iVar23) {
    iVar28 = iVar23;
  }
  pSVar19 = string_TypeInfo->static_fields->Empty;
  if (pSVar20 != pSVar19) {
    if (((pSVar20 != (System_String_o *)0x0) && (pSVar19 != (System_String_o *)0x0)) &&
       (iVar23 = (pSVar20->fields).m_stringLength, iVar23 == (pSVar19->fields).m_stringLength)) {
      puVar22 = &(pSVar20->fields).m_firstChar;
      puVar26 = &(pSVar19->fields).m_firstChar;
      for (; 0xb < iVar23; iVar23 = iVar23 + -0xc) {
        if (((*(longlong *)puVar22 != *(longlong *)puVar26) ||
            (*(longlong *)(puVar22 + 4) != *(longlong *)(puVar26 + 4))) ||
           (*(longlong *)(puVar22 + 8) != *(longlong *)(puVar26 + 8))) {
          bVar10 = false;
          goto LAB_1803da9d8;
        }
        puVar22 = puVar22 + 0xc;
        puVar26 = puVar26 + 0xc;
      }
      if (0 < iVar23) {
        lVar14 = (longlong)puVar26 - (longlong)puVar22;
        do {
          if (*(int *)puVar22 != *(int *)((longlong)puVar22 + lVar14)) break;
          puVar22 = puVar22 + 2;
          iVar23 = iVar23 + -2;
        } while (0 < iVar23);
      }
      bVar10 = iVar23 < 1;
LAB_1803da9d8:
      if (bVar10) goto LAB_1803da9f1;
    }
    pSVar20 = (System_String_o *)System_String__Concat(pSVar20,STR___2705410);
  }
LAB_1803da9f1:
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar18 != (System_Object_array *)0x0) {
    if ((STR_____26db738 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR_____26db738,(((pSVar18->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar18->m_Items[0] = STR_____26db738;
    if (pLVar17 != (LanguageTools_o *)0x0) {
      pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      pSVar20 = (System_String_o *)System_String__Concat(pSVar20,pSVar19,0);
LAB_1803daa8c:
      if (100 < iVar28) {
        iVar28 = 100;
      }
      *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = 0;
      (__return_storage_ptr__->fields).Item1 = iVar28;
      (__return_storage_ptr__->fields).Item2 = pSVar20;
      return __return_storage_ptr__;
    }
  }
LAB_1803daad9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$SetPlayerSelectFunction @ 1803dab60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__SetPlayerSelectFunction
               (DialogPanel_o *__this,DialogConf_o *conf,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_DialogModel__o *pSVar1;
  UnityEngine_UI_Button_o *pUVar2;
  DialogConf_o *pDVar3;
  UnityEngine_Transform_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  bool bVar13;
  int32_t iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  void *pvVar19;
  undefined8 uVar20;
  Newtonsoft_Json_Serialization_JsonObjectContract_o *pNVar21;
  System_Func_string__string__o *pSVar22;
  longlong lVar23;
  System_Runtime_Serialization_StreamingContext_o *pSVar24;
  ET_ETAsyncTaskMethodBuilder_o __this_00;
  Il2CppObject *pIVar25;
  longlong *plVar26;
  System_String_o *pSVar27;
  UnityEngine_Color_o *pUVar28;
  ET_ETTask_o *pEVar29;
  longlong lVar30;
  LanguageTools_o *pLVar31;
  System_Object_array *pSVar32;
  undefined8 uVar33;
  FrameWork_GameManager_o *pFVar34;
  FrameWork_PlayerManager_o *pFVar35;
  ET_ETAsyncTaskMethodBuilder_o EVar36;
  MethodInfo *pMVar37;
  PlayerDataSystem_o *pPVar38;
  FrameWork_DataManager_o *__this_01;
  WorkStartConfig_o *__this_02;
  System_String_o *pSVar39;
  FrameWork_AudioManager_o *pFVar40;
  BuffSystem_o *pBVar41;
  FrameWork_RankLabelModel_o *__this_03;
  undefined8 uVar42;
  MethodInfo *pMVar43;
  Timed_o *__this_04;
  GarbageGitPanel_o *__this_05;
  PlayerConf_o *pPVar44;
  MethodInfo *pMVar45;
  undefined8 uVar46;
  FrameWork_TaskManager_o *pFVar47;
  longlong lVar48;
  Il2CppObject *pIVar49;
  System_ValueTuple_int__string__o *pSVar50;
  MethodInfo *pMVar51;
  System_Runtime_Serialization_SerializationEntry_o *__this_06;
  float fVar52;
  undefined1 local_178 [64];
  UnityEngine_Color_o local_138;
  UnityEngine_Color_o local_128;
  UnityEngine_Color_o local_118;
  UnityEngine_Color_o local_108;
  UnityEngine_Color_o local_f8;
  UnityEngine_Color_o local_e8;
  UnityEngine_Color_o local_d8;
  UnityEngine_Color_o local_c8;
  UnityEngine_Color_o local_b8;
  UnityEngine_Color_o local_a8;
  UnityEngine_Color_o local_98;
  UnityEngine_Color_o local_88;
  UnityEngine_Color_o local_78;
  System_ValueTuple_int__string__o local_68;
  UnityEngine_Color_o local_58 [2];
  
  if (DAT_1826c2fa1 == '\0') {
    FUN_18011c880(0x3376);
    DAT_1826c2fa1 = '\x01';
  }
  if (conf == (DialogConf_o *)0x0) {
LAB_1803defae:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (conf->fields).DialogModels;
  if (pSVar1 == (System_Collections_Generic_List_DialogModel__o *)0x0) goto LAB_1803defae;
  pvVar19 = (void *)System_Collections_Generic_List<AnimatorClipInfo>__get_Item
                              (pSVar1,index,
                               Method_System_Collections_Generic_List<DialogModel>_get_Item__);
  local_178._40_8_ = pvVar19;
  if ((pvVar19 == (void *)0x0) || (*(longlong *)((longlong)pvVar19 + 0x60) == 0))
  goto LAB_1803defae;
  if (*(int *)(*(longlong *)((longlong)pvVar19 + 0x60) + 0x18) < 1) {
    uVar20 = FUN_18000e750(__this);
    FUN_1800021e0(uVar20);
    uVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(uVar20,0);
    FUN_1800021e0(uVar20);
    UnityEngine_GameObject__SetActive(uVar20,1,0);
    pNVar21 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)FUN_18000e750(__this);
    FUN_1800021e0(pNVar21);
    pSVar22 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                        (pNVar21,(MethodInfo *)0x0);
    FUN_1800021e0(pSVar22);
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pSVar22);
    pNVar21 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)FUN_18000e750(__this);
    FUN_1800021e0(pNVar21);
    pSVar22 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                        (pNVar21,(MethodInfo *)0x0);
    uVar20 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    FUN_1800021e0(pSVar22);
    UnityEngine_Events_UnityEvent__AddListener(pSVar22,uVar20,0);
    return;
  }
  pUVar2 = (__this->fields).nextStepBtn;
  if ((pUVar2 == (UnityEngine_UI_Button_o *)0x0) ||
     (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar2,0),
     lVar23 == 0)) goto LAB_1803defae;
  UnityEngine_GameObject__SetActive(lVar23,0,0);
  iVar16 = 0;
  local_178._16_4_ = 0;
  local_178._20_4_ = 0;
  FUN_1800021e0(pvVar19);
  pSVar24 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000bcc0(pvVar19);
  FUN_1800021e0(pSVar24);
  iVar14 = System_Runtime_Serialization_StreamingContext__get_State
                     (pSVar24,Method_System_Collections_Generic_List<DialogPlayerSelect>_get_Count__
                     );
  if (iVar14 < 1) {
    return;
  }
LAB_1803dad80:
  __this_00.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)FUN_18011e230(DialogPanel_<>c__DisplayClass63_0_TypeInfo)
  ;
  if (__this_00.fields.tcs == (ET_ETTask_o *)0x0) goto LAB_1803defae;
  *(DialogPanel_o **)((longlong)__this_00.fields.tcs + 0x20) = __this;
  if (4 < (int)local_178._16_4_) {
    pDVar3 = (__this->fields).curConf;
    if (pDVar3 == (DialogConf_o *)0x0) goto LAB_1803defae;
    uVar20 = UnityEngine_Object__get_name(pDVar3,0);
    pIVar25 = (Il2CppObject *)System_String__Concat(STR__________26dca48,uVar20,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(pIVar25,(MethodInfo *)0x0);
  }
  uVar18 = local_178._16_4_;
  if (*(longlong *)((longlong)pvVar19 + 0x60) == 0) goto LAB_1803defae;
  uVar20 = System_Collections_Generic_List<AnimatorClipInfo>__get_Item
                     (*(longlong *)((longlong)pvVar19 + 0x60),iVar16,
                      Method_System_Collections_Generic_List<DialogPlayerSelect>_get_Item__);
  *(undefined8 *)((longlong)__this_00.fields.tcs + 0x10) = uVar20;
  pUVar4 = (__this->fields).Options;
  if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
      (lVar23 = UnityEngine_Transform__GetChild(pUVar4,uVar18,0), lVar23 == 0)) ||
     (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar23,0),
     lVar23 == 0)) goto LAB_1803defae;
  uVar20 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar23,Method_UnityEngine_GameObject_GetComponent<Button>__);
  *(undefined8 *)((longlong)__this_00.fields.tcs + 0x18) = uVar20;
  plVar26 = (longlong *)UnityEngine_GameObject__GetComponent<Renderer>(lVar23);
  if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
  pSVar27 = *(System_String_o **)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x28);
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
  uVar20 = System_String__Concat(STR___270aa70,pSVar27,STR___270a6b0,0);
  if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
  if ((*(longlong *)((longlong)__this_00.fields.tcs + 0x18) == 0) ||
     (plVar26 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (*(longlong *)((longlong)__this_00.fields.tcs + 0x18),
                           Method_UnityEngine_Component_GetComponent<Text>__),
     plVar26 == (longlong *)0x0)) goto LAB_1803defae;
  (**(code **)(*plVar26 + 0x2c0))(plVar26,1,*(undefined8 *)(*plVar26 + 0x2c8));
  plVar26 = (longlong *)UnityEngine_GameObject__GetComponent<Renderer>(lVar23);
  pUVar28 = UnityEngine_Color__get_white
                      ((UnityEngine_Color_o *)(local_178 + 0x30),(MethodInfo *)0x0);
  if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
  pMVar51 = (MethodInfo *)local_178;
  local_178._0_8_ = *(undefined8 *)&pUVar28->fields;
  local_178._8_8_ = *(undefined8 *)&(pUVar28->fields).b;
  (**(code **)(*plVar26 + 0x2a0))(plVar26);
  lVar30 = *(longlong *)((longlong)__this_00.fields.tcs + 0x10);
  if (lVar30 == 0) goto LAB_1803defae;
  iVar16 = *(int *)(lVar30 + 0x10);
  if (iVar16 == 1) {
    uVar20 = *(undefined8 *)(lVar30 + 0x18);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar16 = System_Number__ParseInt32(uVar20,7);
    if (((__this->fields).RelationshipsID != 0) && (iVar16 != 0)) {
      pSVar50 = DialogPanel__GetDialogQinmidu(&local_68,__this,(MethodInfo *)0x0);
      iVar17 = (pSVar50->fields).Item1;
      plVar26 = (longlong *)FUN_18010dcc0(string___TypeInfo);
      if (plVar26 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) && (lVar30 = FUN_18011e180(STR___270aa70), lVar30 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)plVar26[3] == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar26[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
          pSVar27 = *(System_String_o **)
                     (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[5] = (longlong)pSVar27;
          if ((STR____26dc058 != 0) &&
             (lVar30 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0))
          {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[6] = STR____26dc058;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar32 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar32 != (System_Object_array *)0x0) {
            if ((STR______26dc818 != (Il2CppObject *)0x0) &&
               (lVar30 = FUN_18011e180(STR______26dc818,(((pSVar32->obj).klass)->_1).element_class),
               lVar30 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar32->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar32->m_Items[0] = STR______26dc818;
            if (pLVar31 != (LanguageTools_o *)0x0) {
              pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
              if ((pSVar27 != (System_String_o *)0x0) &&
                 (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 4) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[7] = (longlong)pSVar27;
              if ((STR___26dba48 != 0) &&
                 (lVar30 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar26 + 0x40)),
                 lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 5) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[8] = STR___26dba48;
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
                lVar30 = *(longlong *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x18);
                if ((lVar30 != 0) &&
                   (lVar48 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar26 + 0x40)), lVar48 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if (*(uint *)(plVar26 + 3) < 6) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                plVar26[9] = lVar30;
                if ((STR___27058c8 != 0) &&
                   (lVar30 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar26 + 0x40)),
                   lVar30 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if (*(uint *)(plVar26 + 3) < 7) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                plVar26[10] = STR___27058c8;
                uVar20 = System_String__Concat(plVar26,0);
                if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
                if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) != '\0')
                {
                  plVar26 = (longlong *)
                            UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                  if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
                }
                if (iVar16 <= iVar17) goto LAB_1803decfe;
                if ((*(longlong *)((longlong)__this_00.fields.tcs + 0x18) != 0) &&
                   (plVar26 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (*(longlong *)((longlong)__this_00.fields.tcs + 0x18),
                                         Method_UnityEngine_Component_GetComponent<Text>__),
                   plVar26 != (longlong *)0x0)) {
                  (**(code **)(*plVar26 + 0x2c0))(plVar26,0,*(undefined8 *)(*plVar26 + 0x2c8));
                  if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
                  if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) == '\0'
                     ) {
                    plVar26 = (longlong *)
                              UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                    if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                    (**(code **)(*plVar26 + 0x5e0))
                              (plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
                  }
                  plVar26 = (longlong *)UnityEngine_GameObject__GetComponent<Renderer>(lVar23);
                  pUVar28 = UnityEngine_Color__get_grey(local_58,(MethodInfo *)0x0);
                  if (plVar26 != (longlong *)0x0) {
                    local_178._0_8_ = *(undefined8 *)&pUVar28->fields;
                    local_178._8_8_ = *(undefined8 *)&(pUVar28->fields).b;
                    (**(code **)(*plVar26 + 0x2a0))(plVar26,local_178);
                    if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
                      cVar12 = *(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x20
                                        );
                      goto joined_r0x0001803decf2;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1803defae;
    }
  }
  else {
    if (iVar16 == 8) {
      plVar26 = (longlong *)FUN_18010dcc0(string___TypeInfo);
      if (plVar26 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) && (lVar30 = FUN_18011e180(STR___270aa70), lVar30 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)plVar26[3] == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar26[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
          pSVar27 = *(System_String_o **)
                     (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[5] = (longlong)pSVar27;
          if ((STR____26dc058 != 0) &&
             (lVar30 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0))
          {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[6] = STR____26dc058;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar32 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar32 != (System_Object_array *)0x0) {
            if ((STR______26dc1d0 != (Il2CppObject *)0x0) &&
               (lVar30 = FUN_18011e180(STR______26dc1d0,(((pSVar32->obj).klass)->_1).element_class),
               lVar30 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar32->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar32->m_Items[0] = STR______26dc1d0;
            if (pLVar31 != (LanguageTools_o *)0x0) {
              pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
              if ((pSVar27 != (System_String_o *)0x0) &&
                 (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 4) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[7] = (longlong)pSVar27;
              if ((STR___27058c8 != 0) &&
                 (lVar30 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar26 + 0x40)),
                 lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 5) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[8] = STR___27058c8;
              uVar20 = System_String__Concat(plVar26,0);
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
              if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) != '\0') {
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
              }
              pFVar34 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar34 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar35 = (pFVar34->fields).m_PlayerManager,
                  pFVar35 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar44 = (pFVar35->fields).PlayerConf, pPVar44 == (PlayerConf_o *)0x0))
              goto LAB_1803defae;
              if ((pPVar44->fields)._sexValue == 2) goto LAB_1803decfe;
              if ((*(longlong *)((longlong)__this_00.fields.tcs + 0x18) == 0) ||
                 (plVar26 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (*(longlong *)((longlong)__this_00.fields.tcs + 0x18),
                                       Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar26 == (longlong *)0x0)) goto LAB_1803defae;
              (**(code **)(*plVar26 + 0x2c0))(plVar26,0,*(undefined8 *)(*plVar26 + 0x2c8));
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
              if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) == '\0') {
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
              }
              plVar26 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if (plVar26 != (longlong *)0x0) {
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
                plVar26 = (longlong *)UnityEngine_GameObject__GetComponent<Renderer>(lVar23);
                pUVar28 = UnityEngine_Color__get_grey(&local_78,(MethodInfo *)0x0);
                if (plVar26 != (longlong *)0x0) {
                  local_178._0_8_ = *(undefined8 *)&pUVar28->fields;
                  local_178._8_8_ = *(undefined8 *)&(pUVar28->fields).b;
                  (**(code **)(*plVar26 + 0x2a0))(plVar26,local_178);
                  if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
                    cVar12 = *(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x20);
                    goto joined_r0x0001803decf2;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1803defae;
    }
    if (iVar16 == 7) {
      plVar26 = (longlong *)FUN_18010dcc0(string___TypeInfo);
      if (plVar26 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) && (lVar30 = FUN_18011e180(STR___270aa70), lVar30 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)plVar26[3] == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar26[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
          pSVar27 = *(System_String_o **)
                     (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[5] = (longlong)pSVar27;
          if ((STR____26dc058 != 0) &&
             (lVar30 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0))
          {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[6] = STR____26dc058;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar32 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar32 != (System_Object_array *)0x0) {
            if ((STR______26daf68 != (Il2CppObject *)0x0) &&
               (lVar30 = FUN_18011e180(STR______26daf68,(((pSVar32->obj).klass)->_1).element_class),
               lVar30 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar32->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar32->m_Items[0] = STR______26daf68;
            if (pLVar31 != (LanguageTools_o *)0x0) {
              pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
              if ((pSVar27 != (System_String_o *)0x0) &&
                 (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 4) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[7] = (longlong)pSVar27;
              if ((STR___27058c8 != 0) &&
                 (lVar30 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar26 + 0x40)),
                 lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 5) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[8] = STR___27058c8;
              uVar20 = System_String__Concat(plVar26,0);
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
              if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) != '\0') {
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
              }
              pFVar34 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar34 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar35 = (pFVar34->fields).m_PlayerManager,
                  pFVar35 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar44 = (pFVar35->fields).PlayerConf, pPVar44 == (PlayerConf_o *)0x0))
              goto LAB_1803defae;
              if ((pPVar44->fields)._sexValue == 1) goto LAB_1803decfe;
              if ((*(longlong *)((longlong)__this_00.fields.tcs + 0x18) == 0) ||
                 (plVar26 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (*(longlong *)((longlong)__this_00.fields.tcs + 0x18),
                                       Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar26 == (longlong *)0x0)) goto LAB_1803defae;
              (**(code **)(*plVar26 + 0x2c0))(plVar26,0,*(undefined8 *)(*plVar26 + 0x2c8));
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) == 0) goto LAB_1803defae;
              if (*(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x21) == '\0') {
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar26 == (longlong *)0x0) goto LAB_1803defae;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
              }
              plVar26 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if (plVar26 != (longlong *)0x0) {
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar20,*(undefined8 *)(*plVar26 + 0x5e8));
                plVar26 = (longlong *)UnityEngine_GameObject__GetComponent<Renderer>(lVar23);
                pUVar28 = UnityEngine_Color__get_grey(&local_88,(MethodInfo *)0x0);
                if (plVar26 != (longlong *)0x0) {
                  local_178._0_8_ = *(undefined8 *)&pUVar28->fields;
                  local_178._8_8_ = *(undefined8 *)&(pUVar28->fields).b;
                  (**(code **)(*plVar26 + 0x2a0))(plVar26,local_178);
                  if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
                    cVar12 = *(char *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x20);
                    goto joined_r0x0001803decf2;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1803defae;
    }
    if (iVar16 == 2) {
      plVar26 = (longlong *)FUN_18010dcc0(string___TypeInfo);
      if (plVar26 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) && (lVar30 = FUN_18011e180(STR___270aa70), lVar30 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)plVar26[3] == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar26[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
          pSVar27 = *(System_String_o **)
                     (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar30 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[5] = (longlong)pSVar27;
          if ((STR____26dc058 != 0) &&
             (lVar30 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar26 + 0x40)), lVar30 == 0))
          {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar26 + 3) < 3) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar26[6] = STR____26dc058;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar32 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar32 != (System_Object_array *)0x0) {
            if ((STR_______id_26dcb58 != (Il2CppObject *)0x0) &&
               (lVar30 = FUN_18011e180(STR_______id_26dcb58,
                                       (((pSVar32->obj).klass)->_1).element_class), lVar30 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar32->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar32->m_Items[0] = STR_______id_26dcb58;
            if (pLVar31 != (LanguageTools_o *)0x0) {
              pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
              if ((pSVar27 != (System_String_o *)0x0) &&
                 (lVar30 = FUN_18011e180(pSVar27), lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 4) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[7] = (longlong)pSVar27;
              if ((STR___26dba48 != 0) && (lVar30 = FUN_18011e180(), lVar30 == 0)) {
                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (*(uint *)(plVar26 + 3) < 5) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              plVar26[8] = STR___26dba48;
              if (*(longlong *)((longlong)__this_00.fields.tcs + 0x10) != 0) {
                lVar30 = *(longlong *)(*(longlong *)((longlong)__this_00.fields.tcs + 0x10) + 0x18);
                if ((lVar30 != 0) && (lVar48 = FUN_18011e180(lVar30), lVar48 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if (*(uint *)(plVar26 + 3) < 6) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                plVar26[9] = lVar30;
                if ((STR___27058c8 != 0) && (lVar30 = FUN_18011e180(), lVar30 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if (*(uint *)(plVar26 + 3) < 7) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                plVar26[10] = STR___27058c8;
                pMVar51 = (MethodInfo *)0x0;
                uVar20 = System_String__Concat(plVar26);
                FUN_1800021e0(__this_00.fields.tcs);
                pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
                FUN_1800021e0(pEVar29);
                cVar12 = FUN_18000e740(pEVar29);
                if (cVar12 != '\0') {
                  FUN_1800021e0(lVar23);
                  uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
                  FUN_1800021e0(uVar33);
                  FUN_180002d20(0x4b,uVar33,uVar20);
                }
                uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
                FUN_1800021e0(pFVar34);
                pMVar51 = (MethodInfo *)0x0;
                pFVar47 = FrameWork_GameManager__GetTaskManager(pFVar34,(MethodInfo *)0x0);
                FUN_1800021e0(pFVar47);
                pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)pFVar47,
                                     pMVar51);
                FUN_1800021e0(__this_00.fields.tcs);
                pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
                FUN_1800021e0(pEVar29);
                pIVar49 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,
                                     pMVar51);
                FUN_1800021e0(pIVar25);
                cVar12 = FUN_180002670(pIVar25,pIVar49,
                                       Method_System_Collections_Generic_List<string>_Contains__);
                if (cVar12 == '\0') {
                  uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                  pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
                  FUN_1800021e0(pFVar34);
                  pMVar51 = (MethodInfo *)0x0;
                  pFVar47 = FrameWork_GameManager__GetTaskManager(pFVar34,(MethodInfo *)0x0);
                  FUN_1800021e0(pFVar47);
                  uVar33 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar47);
                  FUN_1800021e0(__this_00.fields.tcs);
                  pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
                  FUN_1800021e0(pEVar29);
                  pMVar51 = (MethodInfo *)
                            System_Runtime_Serialization_SerializationEntry__get_Value
                                      ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,
                                       pMVar51);
                  FUN_1800021e0(uVar33);
                  cVar12 = FUN_180002670(uVar33,pMVar51,
                                         Method_System_Collections_Generic_List<string>_Contains__);
                  if (cVar12 == '\0') {
                    FUN_1800021e0(__this_00.fields.tcs);
                    pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                                        ((System_Runtime_Serialization_SerializationEntry_o *)
                                         __this_00.fields.tcs,pMVar51);
                    FUN_1800021e0(pIVar25);
                    pMVar51 = (MethodInfo *)
                              FUN_180002530(pIVar25,
                                            Method_UnityEngine_Component_GetComponent<Text>__);
                    FUN_1800021e0(pMVar51);
                    FUN_180003a70(0x19);
                    FUN_1800021e0(__this_00.fields.tcs);
                    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
                    FUN_1800021e0(pEVar29);
                    cVar12 = FUN_18000e740(pEVar29);
                    if (cVar12 == '\0') {
                      FUN_1800021e0(lVar23);
                      uVar33 = FUN_180003250(lVar23,
                                             Method_UnityEngine_GameObject_GetComponent<Text>__);
                      FUN_1800021e0(uVar33);
                      FUN_180002d20(0x4b,uVar33,uVar20);
                    }
                    FUN_1800021e0(lVar23);
                    uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__
                                          );
                    FUN_1800021e0(uVar33);
                    FUN_180002d20(0x4b,uVar33,uVar20);
                    FUN_1800021e0(lVar23);
                    pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
                    pUVar28 = &local_98;
                    goto LAB_1803de1ae;
                  }
                }
                goto LAB_1803decfe;
              }
            }
          }
        }
      }
      goto LAB_1803defae;
    }
    FUN_1800021e0(__this_00.fields.tcs);
    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
    FUN_1800021e0(pEVar29);
    iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
    if (iVar14 == 3) {
      uVar20 = FUN_18015bbf0(string___TypeInfo,7);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20);
      pMVar51 = (MethodInfo *)0x0;
      FUN_180002480(uVar20,0,STR___270aa70);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pSVar27);
      FUN_180002480(uVar20,1,pSVar27);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,STR____26dc058);
      FUN_180002480(uVar20,2,STR____26dc058);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar32);
      FUN_180002260(pSVar32,STR______26db6d0);
      FUN_180002480(pSVar32,0);
      FUN_1800021e0(pLVar31);
      pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pSVar27);
      FUN_180002480(uVar20,3,pSVar27);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,STR___26dba48);
      pMVar51 = (MethodInfo *)0x4;
      FUN_180002480(uVar20,4,STR___26dba48);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pIVar25);
      FUN_180002480(uVar20,5,pIVar25);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,STR___27058c8);
      FUN_180002480(uVar20,6,STR___27058c8);
      pMVar51 = (MethodInfo *)0x0;
      uVar20 = System_String__Concat(uVar20);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      cVar12 = FUN_18000e740(pEVar29);
      if (cVar12 != '\0') {
        FUN_1800021e0(lVar23);
        pMVar51 = (MethodInfo *)
                  FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(pMVar51);
        FUN_180002d20(0x4b,pMVar51,uVar20);
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
      pMVar51 = (MethodInfo *)FUN_18015bbf0(char___TypeInfo,1);
      FUN_1800021e0(pMVar51);
      FUN_1800024f0(pMVar51,0,0x7c);
      FUN_1800021e0(pIVar25);
      lVar30 = System_String__Split(pIVar25,pMVar51,0);
      iVar16 = 0;
      FUN_1800021e0(lVar30);
      if (0 < *(int *)(lVar30 + 0x18)) {
        do {
          FUN_1800021e0(lVar30);
          uVar33 = FUN_180002450(lVar30);
          uVar46 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar46);
          FUN_1800021e0(pFVar34);
          pMVar51 = (MethodInfo *)0x0;
          pFVar47 = FrameWork_GameManager__GetTaskManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar47);
          pSVar27 = System_Runtime_Serialization_SerializationEntry__get_Name
                              ((System_Runtime_Serialization_SerializationEntry_o *)pFVar47,pMVar51)
          ;
          FUN_1800021e0(pSVar27);
          cVar12 = FUN_180002670(pSVar27,uVar33,
                                 Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar12 != '\0') goto LAB_1803decfe;
          pMVar51 = (MethodInfo *)0x1;
          iVar16 = FUN_180002d40(iVar16);
          FUN_1800021e0(lVar30);
        } while (iVar16 < *(int *)(lVar30 + 0x18));
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs
                           ,pMVar51);
      FUN_1800021e0(pIVar25);
      pMVar51 = (MethodInfo *)
                FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
      FUN_1800021e0(pMVar51);
      FUN_180003a70(0x19);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      cVar12 = FUN_18000e740(pEVar29);
      if (cVar12 == '\0') {
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
      }
      FUN_1800021e0(lVar23);
      pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
      pUVar28 = &local_a8;
      goto LAB_1803dbaf1;
    }
    FUN_1800021e0(__this_00.fields.tcs);
    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
    FUN_1800021e0(pEVar29);
    iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
    if (iVar14 != 4) {
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 5) {
        uVar20 = FUN_18015bbf0(string___TypeInfo,7);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        FUN_180002480(uVar20,0,STR___270aa70);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,1,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR____26dc058);
        FUN_180002480(uVar20,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR______debuffid_26dc2a0);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,3,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___26dba48);
        pMVar51 = (MethodInfo *)0x4;
        FUN_180002480(uVar20,4,STR___26dba48);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pIVar25);
        FUN_180002480(uVar20,5,pIVar25);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___27058c8);
        FUN_180002480(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        uVar20 = System_String__Concat(uVar20);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          pMVar51 = (MethodInfo *)
                    FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(pMVar51);
          FUN_180002d20(0x4b);
        }
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        uVar15 = System_Int32__Parse(pIVar25);
        pMVar51 = (MethodInfo *)(ulonglong)uVar15;
        if ((uVar15 == 6) || (uVar15 == 7)) {
          uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
          FUN_1800021e0(pFVar34);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          __this_03 = (FrameWork_RankLabelModel_o *)FUN_180002410(pFVar35);
          FUN_1800021e0(__this_03);
          pMVar37 = (MethodInfo *)0x0;
          bVar13 = FrameWork_RankLabelModel__get_food(__this_03,(MethodInfo *)0x0);
          if (!bVar13) goto LAB_1803dcfe2;
        }
        else {
          if ((uVar15 == 8) || (uVar15 == 9)) {
            uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
            FUN_1800021e0(pFVar34);
            pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar35);
            pBVar41 = (BuffSystem_o *)FUN_180002410(pFVar35);
            FUN_1800021e0(pBVar41);
            pMVar37 = (MethodInfo *)0x0;
            bVar13 = BuffSystem__get_isCureInjured(pBVar41,(MethodInfo *)0x0);
            if (bVar13) goto LAB_1803dd03e;
          }
          else if (uVar15 == 0x2a) {
            uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
            FUN_1800021e0(pFVar34);
            pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar35);
            pBVar41 = (BuffSystem_o *)FUN_180002410(pFVar35);
            FUN_1800021e0(pBVar41);
            pMVar37 = (MethodInfo *)0x0;
            bVar13 = BuffSystem__get_isCureLiji(pBVar41,(MethodInfo *)0x0);
            if (bVar13) goto LAB_1803dd03e;
          }
LAB_1803dcfe2:
          uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
          FUN_1800021e0(pFVar34);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pBVar41 = (BuffSystem_o *)FUN_180002410(pFVar35);
          FUN_1800021e0(pBVar41);
          bVar13 = BuffSystem__CheckisHoldDebuff(pBVar41,uVar15,(MethodInfo *)0x0);
          pMVar37 = pMVar51;
          if (bVar13) goto LAB_1803decfe;
        }
LAB_1803dd03e:
        FUN_1800021e0(__this_00.fields.tcs);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_00.fields.tcs,pMVar37);
        FUN_1800021e0(pIVar25);
        uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180003a70(0x19,uVar33);
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
        FUN_1800021e0(lVar23);
        pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
        pUVar28 = &local_c8;
LAB_1803de1ae:
        pUVar28 = UnityEngine_Color__get_grey(pUVar28,(MethodInfo *)0x0);
        pMVar37 = *(MethodInfo **)&pUVar28->fields;
        pvVar19 = *(void **)&(pUVar28->fields).b;
        FUN_1800021e0(pMVar51);
        local_178._0_8_ = pMVar37;
        local_178._8_8_ = pvVar19;
        FUN_180002cf0(0x17);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar29);
        goto joined_r0x0001803decf2;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 9) {
        uVar20 = FUN_18015bbf0(string___TypeInfo,5);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        FUN_180002480(uVar20,0,STR___270aa70);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,1,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR____26dc058);
        FUN_180002480(uVar20,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR________26dc5e8);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,3,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___27058c8);
        FUN_180002480(uVar20,4,STR___27058c8);
        pMVar51 = (MethodInfo *)0x0;
        uVar20 = System_String__Concat(uVar20);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pMVar51 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar36.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
        FUN_1800021e0(pEVar29);
        lVar30 = FUN_180003b80(pEVar29);
        if (lVar30 != 0) {
          uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
          FUN_1800021e0(pFVar34);
          pMVar51 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar36.fields.tcs);
          pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
          FUN_1800021e0(pEVar29);
          uVar33 = FUN_180003b80(pEVar29);
          FUN_1800021e0(uVar33);
          iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)uVar33,pMVar51);
          FUN_1800021e0(__this_00.fields.tcs);
          pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
          FUN_1800021e0(pEVar29);
          pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51)
          ;
          pMVar51 = (MethodInfo *)0x0;
          iVar16 = System_Int32__Parse(pIVar25);
          if (iVar14 == iVar16) goto LAB_1803decfe;
        }
        FUN_1800021e0(__this_00.fields.tcs);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_00.fields.tcs,pMVar51);
        FUN_1800021e0(pIVar25);
        uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180003a70(0x19,uVar33);
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
        FUN_1800021e0(lVar23);
        pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
        pUVar28 = &local_d8;
        goto LAB_1803de1ae;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 10) {
        uVar20 = FUN_18015bbf0(string___TypeInfo,7);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        FUN_180002480(uVar20,0,STR___270aa70);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,1,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR____26dc058);
        FUN_180002480(uVar20,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR______26dbfe8);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,3,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___26dba48);
        pMVar51 = (MethodInfo *)0x4;
        FUN_180002480(uVar20,4,STR___26dba48);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pIVar25);
        FUN_180002480(uVar20,5,pIVar25);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___27058c8);
        FUN_180002480(uVar20,6,STR___27058c8);
        pMVar51 = (MethodInfo *)0x0;
        uVar20 = System_String__Concat(uVar20);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pMVar51 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar36.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
        FUN_1800021e0(pEVar29);
        lVar30 = FUN_180003b80(pEVar29);
        if (lVar30 != 0) {
          uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
          FUN_1800021e0(pFVar34);
          pMVar51 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar36.fields.tcs);
          pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
          FUN_1800021e0(pEVar29);
          uVar33 = FUN_180003b80(pEVar29);
          FUN_1800021e0(uVar33);
          iVar16 = Steamworks_servernetadr_t__GetIP(uVar33);
          FUN_1800021e0(__this_00.fields.tcs);
          pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
          FUN_1800021e0(pEVar29);
          pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51)
          ;
          pMVar51 = (MethodInfo *)0x0;
          iVar17 = System_Int32__Parse(pIVar25);
          if (iVar17 <= iVar16) goto LAB_1803decfe;
        }
        FUN_1800021e0(__this_00.fields.tcs);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_00.fields.tcs,pMVar51);
        FUN_1800021e0(pIVar25);
        uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180003a70(0x19,uVar33);
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
        FUN_1800021e0(lVar23);
        pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
        pUVar28 = &local_e8;
        goto LAB_1803de1ae;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 0xd) {
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pMVar51 = (MethodInfo *)Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        uVar20 = System_String__Concat(STR___270aa70,pMVar51,STR___270a6b0,0);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pMVar51 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar36.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
        FUN_1800021e0(pEVar29);
        lVar30 = FUN_180003b80(pEVar29);
        if (lVar30 != 0) {
          uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
          FUN_1800021e0(pFVar34);
          pMVar51 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar36.fields.tcs);
          pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
          FUN_1800021e0(pEVar29);
          uVar33 = FUN_180003b80(pEVar29);
          FUN_1800021e0(uVar33);
          iVar16 = Steamworks_servernetadr_t__GetIP(uVar33);
          if (0x1d < iVar16) {
            uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
            FUN_1800021e0(pFVar34);
            pMVar51 = (MethodInfo *)0x0;
            pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar35);
            EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
            FUN_1800021e0(EVar36.fields.tcs);
            pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
            FUN_1800021e0(pEVar29);
            uVar33 = FUN_180003b80(pEVar29);
            FUN_1800021e0(uVar33);
            cVar12 = System_Xml_Schema_XsdDateTime__get_ZoneMinute(uVar33);
            if (cVar12 == '\0') goto LAB_1803decfe;
          }
        }
        FUN_1800021e0(__this_00.fields.tcs);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_00.fields.tcs,pMVar51);
        FUN_1800021e0(pIVar25);
        uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180003a70(0x19,uVar33);
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
        FUN_1800021e0(lVar23);
        pMVar37 = (MethodInfo *)FUN_180003250(lVar23);
        pUVar28 = UnityEngine_Color__get_grey(&local_f8,(MethodInfo *)0x0);
        pMVar51 = *(MethodInfo **)&pUVar28->fields;
        pvVar19 = *(void **)&(pUVar28->fields).b;
        FUN_1800021e0(pMVar37);
        local_178._0_8_ = pMVar51;
        local_178._8_8_ = pvVar19;
        FUN_180002cf0(0x17);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar37);
        FUN_1800021e0(pEVar29);
        cVar12 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar29);
        goto joined_r0x0001803decf2;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 0xc) {
        uVar20 = FUN_18015bbf0(string___TypeInfo,7);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        FUN_180002480(uVar20,0,STR___270aa70);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,1,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR____26dc058);
        FUN_180002480(uVar20,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR____26db100);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,3,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___26dba48);
        pMVar51 = (MethodInfo *)0x4;
        FUN_180002480(uVar20,4,STR___26dba48);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pIVar25);
        FUN_180002480(uVar20,5,pIVar25);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___27058c8);
        FUN_180002480(uVar20,6,STR___27058c8);
        pMVar51 = (MethodInfo *)0x0;
        uVar20 = System_String__Concat(uVar20);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pFVar40 = (FrameWork_AudioManager_o *)
                  UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
        FUN_1800021e0(pFVar40);
        pMVar51 = (MethodInfo *)0x0;
        fVar52 = FrameWork_AudioManager__get_musicVolum(pFVar40,(MethodInfo *)0x0);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        pMVar51 = (MethodInfo *)0x0;
        iVar16 = System_Int32__Parse(pIVar25);
        if (fVar52 < (float)iVar16) {
          FUN_1800021e0(__this_00.fields.tcs);
          pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_00.fields.tcs,pMVar51);
          FUN_1800021e0(pIVar25);
          uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180003a70(0x19,uVar33);
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
          FUN_1800021e0(lVar23);
          pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
          pUVar28 = &local_108;
          goto LAB_1803de1ae;
        }
        goto LAB_1803decfe;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 == 0xe) {
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pMVar51 = (MethodInfo *)Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        uVar20 = System_String__Concat(STR___270aa70,pMVar51,STR___270a6b0,0);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pMVar51 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar36.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
        FUN_1800021e0(pEVar29);
        iVar16 = FUN_18000e700(pEVar29);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        pMVar51 = (MethodInfo *)0x0;
        iVar17 = System_Int32__Parse(pIVar25);
        if (iVar16 < iVar17) {
          FUN_1800021e0(__this_00.fields.tcs);
          pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_00.fields.tcs,pMVar51);
          FUN_1800021e0(pIVar25);
          uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180003a70(0x19,uVar33);
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
          FUN_1800021e0(lVar23);
          pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
          pUVar28 = &local_118;
          goto LAB_1803de1ae;
        }
        goto LAB_1803decfe;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
      if (iVar14 != 0xb) {
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar29,pMVar51);
        if (iVar14 != 6) goto LAB_1803decfe;
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
        uVar20 = FUN_18015bbf0(char___TypeInfo);
        FUN_1800021e0(uVar20);
        FUN_1800024f0(uVar20);
        FUN_1800021e0(pIVar25);
        lVar30 = System_String__Split(pIVar25);
        FUN_1800021e0(lVar30);
        if (*(int *)(lVar30 + 0x18) != 2) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            il2cpp_runtime_class_init();
          }
          Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
          goto LAB_1803def5e;
        }
        uVar20 = FUN_18015bbf0(string___TypeInfo,7);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20);
        pMVar51 = (MethodInfo *)0x0;
        FUN_180002480(uVar20,0,STR___270aa70);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,1,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR____26dc058);
        FUN_180002480(uVar20,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR______26dc8e8);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,3,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___26dba48);
        FUN_180002480(uVar20,4,STR___26dba48);
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR______26dcc18);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,pSVar27);
        FUN_180002480(uVar20,5,pSVar27);
        FUN_1800021e0(uVar20);
        FUN_180002260(uVar20,STR___27058c8);
        FUN_180002480(uVar20,6,STR___27058c8);
        pMVar51 = (MethodInfo *)0x0;
        uVar20 = System_String__Concat(uVar20);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
        }
        FUN_1800021e0(lVar30);
        uVar33 = FUN_180002450(lVar30,0);
        uVar15 = System_Int32__Parse(uVar33,0);
        pMVar37 = (MethodInfo *)(ulonglong)uVar15;
        FUN_1800021e0(lVar30);
        uVar33 = FUN_180002450(lVar30);
        iVar16 = System_Int32__Parse(uVar33);
        uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
        FUN_1800021e0(pFVar34);
        pMVar51 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar36.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar36.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
        FUN_1800021e0(pEVar29);
        uVar33 = FUN_18000e6f0(pEVar29);
        FUN_1800021e0(uVar33);
        cVar12 = FUN_18000ab20(uVar33,pMVar37,
                               Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__)
        ;
        if (cVar12 == '\0') {
LAB_1803db561:
          FUN_1800021e0(uVar33);
          cVar12 = FUN_18000ab20(uVar33,pMVar37,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                );
          pMVar51 = pMVar37;
          if (cVar12 != '\0') goto LAB_1803decfe;
        }
        else {
          FUN_1800021e0(uVar33);
          pMVar51 = (MethodInfo *)(ulonglong)uVar15;
          iVar17 = FUN_18000aba0(uVar33,pMVar51,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          if (iVar16 <= iVar17) goto LAB_1803db561;
        }
        FUN_1800021e0(__this_00.fields.tcs);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_00.fields.tcs,pMVar51);
        FUN_1800021e0(pIVar25);
        uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180003a70(0x19,uVar33);
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
        FUN_1800021e0(lVar23);
        pMVar37 = (MethodInfo *)FUN_180003250(lVar23);
        pUVar28 = UnityEngine_Color__get_grey(&local_138,(MethodInfo *)0x0);
        pMVar51 = *(MethodInfo **)&pUVar28->fields;
        pvVar19 = *(void **)&(pUVar28->fields).b;
        FUN_1800021e0(pMVar37);
        local_178._0_8_ = pMVar51;
        local_178._8_8_ = pvVar19;
        FUN_180002cf0(0x17);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar37);
        FUN_1800021e0(pEVar29);
        cVar12 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar29);
        goto joined_r0x0001803decf2;
      }
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
      uVar20 = FUN_18015bbf0(char___TypeInfo);
      FUN_1800021e0(uVar20);
      FUN_1800024f0(uVar20);
      FUN_1800021e0(pIVar25);
      lVar30 = System_String__Split(pIVar25);
      FUN_1800021e0(lVar30);
      if (*(int *)(lVar30 + 0x18) == 2) {
        FUN_1800021e0(lVar30);
        uVar20 = FUN_180002450(lVar30,0);
        uVar15 = System_Int32__Parse(uVar20,0);
        pMVar51 = (MethodInfo *)(ulonglong)uVar15;
        FUN_1800021e0(lVar30);
        uVar20 = FUN_180002450(lVar30);
        iVar16 = System_Int32__Parse(uVar20);
        if (iVar16 == 0) {
          uVar20 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar20);
          FUN_1800021e0(pFVar34);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
          FUN_1800021e0(pPVar38);
          bVar13 = PlayerDataSystem__isHoldId(pPVar38,uVar15,(MethodInfo *)0x0);
          iVar14 = 0x14;
          if (!bVar13) {
            iVar14 = -1;
          }
          iVar16 = 1;
        }
        else {
          uVar20 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar20);
          FUN_1800021e0(pFVar34);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
          FUN_1800021e0(pPVar38);
          iVar14 = PlayerDataSystem__GetSmallGameProficiency(pPVar38,uVar15,(MethodInfo *)0x0);
        }
        uVar20 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar20);
        FUN_1800021e0(pFVar34);
        __this_01 = FrameWork_GameManager__GetDataManager(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(__this_01);
        __this_02 = FrameWork_DataManager__GetWorkStartConfig(__this_01,uVar15,(MethodInfo *)0x0);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        local_178._0_8_ = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pMVar51 = (MethodInfo *)0x1;
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(__this_02);
        pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)__this_02,pMVar51)
        ;
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,pIVar25);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        local_178._24_4_ = iVar16;
        uVar20 = il2cpp_value_box(int_TypeInfo,local_178 + 0x18);
        pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar32);
        FUN_180002260(pSVar32,STR___26db078);
        FUN_180002480(pSVar32,0);
        FUN_1800021e0(pLVar31);
        pSVar39 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
        uVar20 = System_String__Format(STR___0__1__2___26db9e0,pSVar27,uVar20,pSVar39,0);
        pMVar51 = (MethodInfo *)local_178._0_8_;
        uVar20 = System_String__Concat(STR___270aa70,local_178._0_8_,STR___270a6b0,uVar20,0);
        FUN_1800021e0(__this_00.fields.tcs);
        pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
        FUN_1800021e0(pEVar29);
        cVar12 = FUN_18000e740(pEVar29);
        if (cVar12 != '\0') {
          FUN_1800021e0(lVar23);
          pMVar51 = (MethodInfo *)
                    FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(pMVar51);
          FUN_180002d20(0x4b,pMVar51,uVar20);
        }
        if (iVar14 < iVar16) {
          FUN_1800021e0(__this_00.fields.tcs);
          pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_00.fields.tcs,pMVar51);
          FUN_1800021e0(pIVar25);
          uVar33 = FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180003a70(0x19,uVar33);
          FUN_1800021e0(lVar23);
          uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar33);
          FUN_180002d20(0x4b,uVar33,uVar20);
          FUN_1800021e0(lVar23);
          pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
          pUVar28 = &local_128;
          goto LAB_1803dbaf1;
        }
        goto LAB_1803decfe;
      }
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
      goto LAB_1803def5e;
    }
    uVar20 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar34 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar20);
    FUN_1800021e0(pFVar34);
    pMVar51 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar34,(MethodInfo *)0x0);
    bVar13 = false;
    uVar20 = il2cpp_class_get_static_field_data(string_TypeInfo);
    uVar42 = il2cpp_assembly_get_image(uVar20);
    FUN_1800021e0(__this_00.fields.tcs);
    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
    FUN_1800021e0(pEVar29);
    pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar29,pMVar51);
    pMVar51 = (MethodInfo *)0x0;
    iVar16 = System_Int32__Parse(pIVar25);
    uVar20 = il2cpp_class_get_static_field_data(string_TypeInfo);
    pMVar43 = (MethodInfo *)il2cpp_assembly_get_image(uVar20);
    FUN_1800021e0(__this_00.fields.tcs);
    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
    FUN_1800021e0(pEVar29);
    uVar18 = Steamworks_servernetadr_t__GetIP(pEVar29);
    uVar11 = STR_____2713bf0;
    uVar10 = STR_______2710080;
    pMVar45 = STR__270fd88;
    uVar9 = STR____27064b0;
    uVar8 = STR____2706408;
    uVar7 = STR____27063f0;
    uVar6 = STR______2704708;
    uVar5 = STR____2704640;
    uVar46 = STR____2703ce0;
    pMVar37 = STR___26dc930;
    uVar33 = STR______26dc288;
    uVar20 = STR____26db100;
    pMVar51 = STR___26db078;
    switch(uVar18) {
    case 0:
      FUN_1800021e0(pFVar35);
      pFVar40 = (FrameWork_AudioManager_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(pFVar40);
      fVar52 = FrameWork_AudioManager__get_musicVolum(pFVar40,(MethodInfo *)0x0);
      uVar46 = uVar20;
      break;
    case 1:
      FUN_1800021e0(pFVar35);
      __this_04 = (Timed_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(__this_04);
      fVar52 = Timed__<OnStart>b__11_0(__this_04,(MethodInfo *)0x0);
      pMVar45 = pMVar37;
      uVar46 = uVar11;
      break;
    default:
      pMVar37 = pMVar43;
      uVar46 = uVar42;
      goto LAB_1803dd3cd;
    case 3:
      FUN_1800021e0(pFVar35);
      iVar17 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar35,(MethodInfo *)0x0);
      uVar46 = uVar7;
      goto LAB_1803dd250;
    case 4:
      FUN_1800021e0(pFVar35);
      iVar17 = FrameWork_PlayerManager__get_physiqueLevel(pFVar35,(MethodInfo *)0x0);
      uVar46 = uVar9;
      goto LAB_1803dd250;
    case 5:
      FUN_1800021e0(pFVar35);
      iVar17 = FrameWork_PlayerManager__get_mentalityLevel(pFVar35,(MethodInfo *)0x0);
      uVar46 = uVar8;
      goto LAB_1803dd250;
    case 6:
      FUN_1800021e0(pFVar35);
      iVar17 = FrameWork_PlayerManager__get_agilityLevel(pFVar35,(MethodInfo *)0x0);
      uVar46 = uVar5;
LAB_1803dd250:
      pMVar37 = pMVar51;
      if (iVar16 <= iVar17) {
        bVar13 = true;
      }
      goto LAB_1803dd3cd;
    case 0xb:
      FUN_1800021e0(pFVar35);
      pPVar44 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(pPVar44);
      fVar52 = PlayerConf__get_Food(pPVar44,(MethodInfo *)0x0);
      pMVar45 = pMVar37;
      uVar46 = uVar10;
      break;
    case 0xc:
      FUN_1800021e0(pFVar35);
      __this_05 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(__this_05);
      fVar52 = GarbageGitPanel__get_totalPrice(__this_05,(MethodInfo *)0x0);
      pMVar45 = pMVar37;
      uVar46 = uVar6;
      break;
    case 0xd:
      FUN_1800021e0(pFVar35);
      pPVar44 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(pPVar44);
      fVar52 = PlayerConf__get_Clean(pPVar44,(MethodInfo *)0x0);
      pMVar45 = pMVar37;
      uVar46 = uVar33;
      break;
    case 0xe:
      FUN_1800021e0(pFVar35);
      pPVar44 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(pPVar44);
      fVar52 = PlayerConf__get_Healthy(pPVar44,(MethodInfo *)0x0);
      bVar13 = (float)iVar16 <= fVar52;
      goto LAB_1803dd3cd;
    }
    pMVar37 = pMVar45;
    if ((float)iVar16 <= fVar52) {
      bVar13 = true;
    }
LAB_1803dd3cd:
    uVar20 = il2cpp_class_get_static_field_data(string_TypeInfo);
    il2cpp_assembly_get_image(uVar20);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar32);
    FUN_180002260(pSVar32,uVar46);
    FUN_180002480(pSVar32,0);
    FUN_1800021e0(pLVar31);
    pMVar45 = (MethodInfo *)LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
    pMVar51 = STR___26db078;
    local_178._0_8_ = pMVar45;
    cVar12 = System_String__op_Equality(pMVar37,STR___26db078,0);
    if (cVar12 == '\0') {
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      pMVar51 = (MethodInfo *)Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
      local_178._28_4_ = iVar16;
      uVar20 = il2cpp_value_box(int_TypeInfo,local_178 + 0x1c);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar32);
      FUN_180002260(pSVar32,pMVar37);
      FUN_180002480(pSVar32,0);
      FUN_1800021e0(pLVar31);
      pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
      uVar20 = System_String__Format(STR___0__1__2___26db9e0,local_178._0_8_,uVar20,pSVar27,0);
      uVar20 = System_String__Concat(STR___270aa70,pMVar51,STR___270a6b0,uVar20,0);
    }
    else {
      uVar20 = FUN_18015bbf0(string___TypeInfo,5);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20);
      pMVar51 = (MethodInfo *)0x0;
      FUN_180002480(uVar20,0,STR___270aa70);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      pSVar27 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar29);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      pSVar27 = Tools__SBCToDBC(pSVar27,(MethodInfo *)0x0);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pSVar27);
      FUN_180002480(uVar20,1,pSVar27);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,STR___270a6b0);
      FUN_180002480(uVar20,2,STR___270a6b0);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pMVar45);
      FUN_180002480(uVar20,3,pMVar45);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar31 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar32 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
      FUN_1800021e0(pSVar32);
      FUN_180002260(pSVar32,STR__0___26dacf8);
      FUN_180002480(pSVar32,0,STR__0___26dacf8);
      local_178._32_4_ = iVar16;
      uVar33 = il2cpp_value_box(int_TypeInfo,local_178 + 0x20);
      FUN_1800021e0(pSVar32);
      FUN_180002260(pSVar32,uVar33);
      FUN_180002480(pSVar32,1);
      FUN_1800021e0(pLVar31);
      pSVar27 = LanguageTools__GetLanguage(pLVar31,pSVar32,(MethodInfo *)0x0);
      FUN_1800021e0(uVar20);
      FUN_180002260(uVar20,pSVar27);
      FUN_180002480(uVar20,4,pSVar27);
      pMVar51 = (MethodInfo *)0x0;
      uVar20 = System_String__Concat(uVar20);
    }
    FUN_1800021e0(__this_00.fields.tcs);
    pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
    FUN_1800021e0(pEVar29);
    cVar12 = FUN_18000e740(pEVar29);
    if (cVar12 != '\0') {
      FUN_1800021e0(lVar23);
      pMVar51 = (MethodInfo *)
                FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
      FUN_1800021e0(pMVar51);
      FUN_180002d20(0x4b,pMVar51,uVar20);
    }
    if (!bVar13) {
      FUN_1800021e0(__this_00.fields.tcs);
      pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs
                           ,pMVar51);
      FUN_1800021e0(pIVar25);
      pMVar51 = (MethodInfo *)
                FUN_180002530(pIVar25,Method_UnityEngine_Component_GetComponent<Text>__);
      FUN_1800021e0(pMVar51);
      FUN_180003a70(0x19);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      cVar12 = FUN_18000e740(pEVar29);
      if (cVar12 == '\0') {
        FUN_1800021e0(lVar23);
        uVar33 = FUN_180003250(lVar23,Method_UnityEngine_GameObject_GetComponent<Text>__);
        FUN_1800021e0(uVar33);
        FUN_180002d20(0x4b,uVar33,uVar20);
      }
      FUN_1800021e0(lVar23);
      pMVar51 = (MethodInfo *)FUN_180003250(lVar23);
      pUVar28 = &local_b8;
LAB_1803dbaf1:
      pUVar28 = UnityEngine_Color__get_grey(pUVar28,(MethodInfo *)0x0);
      pMVar37 = *(MethodInfo **)&pUVar28->fields;
      pvVar19 = *(void **)&(pUVar28->fields).b;
      FUN_1800021e0(pMVar51);
      local_178._0_8_ = pMVar37;
      local_178._8_8_ = pvVar19;
      FUN_180002cf0(0x17);
      FUN_1800021e0(__this_00.fields.tcs);
      pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_00,pMVar51);
      FUN_1800021e0(pEVar29);
      cVar12 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar29);
joined_r0x0001803decf2:
      if (cVar12 != '\0') goto LAB_1803decfe;
      goto LAB_1803def5e;
    }
  }
LAB_1803decfe:
  FUN_1800021e0(lVar23);
  UnityEngine_GameObject__SetActive(lVar23,1,0);
  local_178._16_4_ = FUN_180002d40(local_178._16_4_,1);
  FUN_1800021e0(lVar23);
  pMVar51 = (MethodInfo *)
            FUN_18000e8b0(lVar23,Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
  FUN_1800021e0(pMVar51);
  FUN_1800022b0(0x14);
  FUN_1800021e0(__this_00.fields.tcs);
  pNVar21 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)
            System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs,
                       pMVar51);
  FUN_1800021e0(pNVar21);
  pSVar22 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                      (pNVar21,(MethodInfo *)0x0);
  FUN_1800021e0(pSVar22);
  pMVar51 = (MethodInfo *)0x0;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pSVar22);
  FUN_1800021e0(__this_00.fields.tcs);
  pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs,
                       pMVar51);
  FUN_1800021e0(pIVar25);
  uVar20 = FUN_18000e890(pIVar25);
  FUN_1800021e0(uVar20);
  pMVar51 = (MethodInfo *)0x0;
  UnityEngine_UI_SpriteState__set_selectedSprite(uVar20);
  FUN_1800021e0(__this_00.fields.tcs);
  pIVar25 = System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs,
                       pMVar51);
  FUN_1800021e0(pIVar25);
  pMVar51 = Method_UnityEngine_Component_GetComponent<IPointerHandler>__;
  __this_06 = (System_Runtime_Serialization_SerializationEntry_o *)FUN_18000e890(pIVar25);
  FUN_1800021e0(__this_06);
  pSVar27 = System_Runtime_Serialization_SerializationEntry__get_Name(__this_06,pMVar51);
  if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  EVar36.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)
       il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
  pEVar29 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar36,pMVar51);
  if (pEVar29 == (ET_ETTask_o *)0x0) {
    if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar20 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
    il2cpp_assembly_get_image(uVar20);
    pEVar29 = (ET_ETTask_o *)thunk_FUN_18011e230(System_Action_TypeInfo);
    FrameWork_TimerCallback___ctor();
    uVar20 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
    Steamworks_SteamLeaderboard_t___ctor(uVar20,pEVar29);
  }
  uVar20 = System_Delegate__Combine(pSVar27,pEVar29,0);
  FUN_1800021e0(__this_06);
  pMVar51 = (MethodInfo *)FUN_180002170(uVar20,System_Action_TypeInfo);
  UnityEngine_UI_SpriteState__set_selectedSprite(__this_06);
  FUN_1800021e0(__this_00.fields.tcs);
  pNVar21 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)
            System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)__this_00.fields.tcs,
                       pMVar51);
  FUN_1800021e0(pNVar21);
  pSVar22 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                      (pNVar21,(MethodInfo *)0x0);
  uVar20 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  FrameWork_TimerCallback___ctor();
  FUN_1800021e0(pSVar22);
  UnityEngine_Events_UnityEvent__AddListener(pSVar22,uVar20);
LAB_1803def5e:
  iVar16 = FUN_180002d40(local_178._20_4_,1);
  pvVar19 = (void *)local_178._40_8_;
  local_178._20_4_ = iVar16;
  FUN_1800021e0(local_178._40_8_);
  pSVar24 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000bcc0(pvVar19);
  FUN_1800021e0(pSVar24);
  iVar14 = System_Runtime_Serialization_StreamingContext__get_State
                     (pSVar24,Method_System_Collections_Generic_List<DialogPlayerSelect>_get_Count__
                     );
  if (iVar14 <= iVar16) {
    return;
  }
  goto LAB_1803dad80;
}


// ==== DialogPanel$$StartDialog @ 1803df370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__StartDialog
               (DialogPanel_o *__this,DialogConf_o *_conf,int32_t index,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  System_Collections_Generic_List_DialogModel__o *pSVar4;
  DialogModel_o *pDVar5;
  UnityEngine_Sprite_o *pUVar6;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_Sprite_o *pUVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_AudioManager_o *pFVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_AudioClip_o *pUVar12;
  DialogShowTexture_o *pDVar13;
  System_Collections_Generic_List_DialogEventModel__o *pSVar14;
  UnityEngine_Transform_o *pUVar15;
  bool bVar16;
  undefined8 *puVar17;
  char cVar18;
  int32_t iVar19;
  uint uVar20;
  code *pcVar21;
  UnityEngine_GameObject_o *obj;
  Timed_o *__this_00;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  System_String_o *pSVar26;
  undefined8 uVar27;
  AlphaTools_o *__this_01;
  System_String_o *pSVar28;
  System_String_o *pSVar29;
  System_String_o *pSVar30;
  UnityEngine_UI_Text_o *pUVar31;
  System_String_o *pSVar32;
  System_Collections_Generic_List_DialogEventModel__o *pSVar33;
  longlong *plVar34;
  longlong lVar35;
  Il2CppObject *message;
  uint16_t *puVar36;
  uint16_t *puVar37;
  ulonglong uVar38;
  int iVar39;
  int iVar40;
  float fVar41;
  bool local_e8;
  longlong *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  UnityEngine_UI_Text_o *local_c0;
  System_String_o *local_b8;
  System_String_o *local_b0;
  DialogModel_o *local_a8;
  undefined8 local_98;
  longlong *plStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  DialogShowTexture_o *pDStack_70;
  System_String_o *local_68;
  longlong lStack_60;
  System_String_o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  iVar40 = 0;
  if (DAT_1826c2f80 == '\0') {
    local_e0 = (longlong *)0x0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f80 = '\x01';
  }
  if (_conf == (DialogConf_o *)0x0) goto LAB_1803e0796;
  (__this->fields).isAllowQuit = (_conf->fields).isAllowQuit;
  pUVar3 = (__this->fields).quitBtn;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1803e0796;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar21 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cda70 = pcVar21;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
  Extension__SetVisable(obj,(__this->fields).isAllowQuit,(MethodInfo *)0x0);
  iVar19 = 0;
  if ((_conf->fields).dialogUIType == 0) {
    iVar19 = (_conf->fields).RelationshipsID;
  }
  (__this->fields).RelationshipsID = iVar19;
  pSVar4 = (_conf->fields).DialogModels;
  if (pSVar4 == (System_Collections_Generic_List_DialogModel__o *)0x0) goto LAB_1803e0796;
  uVar20 = (pSVar4->fields)._size;
  if ((int)uVar20 <= index) {
    plVar34 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
    if (plVar34 != (longlong *)0x0) {
      if ((STR________conf___26dba80 != 0) &&
         (lVar24 = FUN_18011e180(STR________conf___26dba80,*(undefined8 *)(*plVar34 + 0x40)),
         lVar24 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)plVar34[3] == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar34[4] = STR________conf___26dba80;
      lVar24 = UnityEngine_Object__get_name(_conf,0);
      if ((lVar24 != 0) &&
         (lVar35 = FUN_18011e180(lVar24,*(undefined8 *)(*plVar34 + 0x40)), lVar35 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if (*(uint *)(plVar34 + 3) < 2) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar34[5] = lVar24;
      if ((STR___index____26dbb48 != 0) &&
         (lVar24 = FUN_18011e180(STR___index____26dbb48,*(undefined8 *)(*plVar34 + 0x40)),
         lVar24 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if (*(uint *)(plVar34 + 3) < 3) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar34[6] = STR___index____26dbb48;
      lVar24 = FUN_18011de60(int_TypeInfo);
      if ((lVar24 != 0) && (lVar35 = FUN_18011e180(lVar24), lVar35 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if (*(uint *)(plVar34 + 3) < 4) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar34[7] = lVar24;
      message = (Il2CppObject *)System_String__Concat(plVar34);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1803e0796;
  }
  if (uVar20 <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pDVar5 = ((pSVar4->fields)._items)->m_Items[index];
  local_a8 = pDVar5;
  if (pDVar5 == (DialogModel_o *)0x0) goto LAB_1803e0796;
  pUVar6 = (pDVar5->fields).NPCHead;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar18 = UnityEngine_Object__op_Inequality(pUVar6,0);
  if (cVar18 != '\0') {
    pUVar6 = (pDVar5->fields).NPCHead;
    pUVar7 = (__this->fields).head;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803e0796;
    pUVar8 = (pUVar7->fields).m_Sprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar18 = UnityEngine_Object__op_Inequality(pUVar6,pUVar8);
    if (cVar18 != '\0') {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar9 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar10 = (pFVar9->fields).m_AudioManager, pFVar10 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_1803e0796;
      FrameWork_AudioManager__PlaySound(pFVar10,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).head;
      if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
         (__this_00 = (Timed_o *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (pUVar7,Method_UnityEngine_Component_GetComponent<Timed>__),
         __this_00 == (Timed_o *)0x0)) goto LAB_1803e0796;
      Timed__OnStart(__this_00,DAT_182365e44,false,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).head;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803e0796;
      UnityEngine_UI_Image__set_sprite(pUVar7,(pDVar5->fields).NPCHead);
    }
  }
  pSVar25 = (pDVar5->fields).NPCname;
  if ((pSVar25 != (System_String_o *)0x0) && ((pSVar25->fields).m_stringLength != 0)) {
    pUVar11 = (__this->fields).name;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar25 = (pDVar5->fields).NPCname;
    if (pSVar23 == (System_Object_array *)0x0) goto LAB_1803e0796;
    if ((pSVar25 != (System_String_o *)0x0) &&
       (lVar24 = FUN_18011e180(pSVar25,(((pSVar23->obj).klass)->_1).element_class), lVar24 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if ((int)pSVar23->max_length == 0) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    pSVar23->m_Items[0] = (Il2CppObject *)pSVar25;
    if ((pLVar22 == (LanguageTools_o *)0x0) ||
       (pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1803e0796;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,pSVar25);
  }
  pSVar25 = STR__270fd88;
  local_b0 = (pDVar5->fields).NPCContent;
  local_e8 = false;
  pUVar12 = (pDVar5->fields).contentClip;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar18 = UnityEngine_Object__op_Inequality(pUVar12,0);
  if (cVar18 == '\0') {
LAB_1803df83e:
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar9 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar10 = (pFVar9->fields).m_AudioManager, pFVar10 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1803e0796;
    FrameWork_AudioManager__StopSoundContent(pFVar10,(MethodInfo *)0x0);
  }
  else {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) goto LAB_1803e0796;
    if ((pFVar9->fields).isOpenVoice == false) goto LAB_1803df83e;
    pFVar10 = (pFVar9->fields).m_AudioManager;
    if (pFVar10 == (FrameWork_AudioManager_o *)0x0) goto LAB_1803e0796;
    FrameWork_AudioManager__PlaySoundContent
              (pFVar10,(pDVar5->fields).contentClip,(pDVar5->fields).isLoopSound,(MethodInfo *)0x0);
    if ((pDVar5->fields).isShowAudioAuthor != false) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) goto LAB_1803e0796;
      if ((pFVar9->fields).CurLanguage == 1) {
        pUVar11 = (__this->fields).CVNameText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar23 == (System_Object_array *)0x0) goto LAB_1803e0796;
        if ((STR____26dc750 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR____26dc750,(((pSVar23->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar23->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar23->m_Items[0] = STR____26dc750;
        if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_1803e0796;
        pSVar26 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        uVar27 = System_String__Concat(pSVar26,STR___26dba48,(pDVar5->fields).AudioAuthor,0);
        if (((pUVar11 == (UnityEngine_UI_Text_o *)0x0) ||
            ((*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar27),
            (__this->fields).CVNameText == (UnityEngine_UI_Text_o *)0x0)) ||
           (__this_01 = (AlphaTools_o *)UnityEngine_Component__GetComponent<Renderer>(),
           __this_01 == (AlphaTools_o *)0x0)) goto LAB_1803e0796;
        AlphaTools__OnEnable(__this_01,(MethodInfo *)0x0);
      }
    }
  }
  iVar39 = (pDVar5->fields).contentType;
  if (iVar39 == 3) {
    (__this->fields).DialogEventModels = (System_Collections_Generic_List_DialogEventModel__o *)0x0;
    pSVar14 = (pDVar5->fields).DialogEventModels;
    if (pSVar14 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
      if (0 < (pSVar14->fields)._size) {
        pSVar33 = (System_Collections_Generic_List_DialogEventModel__o *)
                  FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
        System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                  (pSVar33,pSVar14,Method_System_Collections_Generic_List<DialogEventModel>__ctor__)
        ;
        (__this->fields).DialogEventModels = pSVar33;
      }
      iVar40 = 0;
      while (pUVar15 = (__this->fields).Options, pUVar15 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar21 == (code *)0x0) {
            uVar27 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar27,0);
          }
          DAT_1826ca918 = pcVar21;
        }
        iVar39 = (*DAT_1826ca918)(pUVar15);
        pSVar25 = STR__en_26db9a0;
        if (iVar39 <= iVar40) {
          pSVar26 = (pDVar5->fields).TextureName;
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 != (FrameWork_GameManager_o *)0x0) {
            if (((pFVar9->fields).CurLanguage == 2) &&
               ((pDVar5->fields).isContainEngSprite != false)) {
              if (DAT_1826c7a10 == '\0') {
                local_e0 = (longlong *)0x0;
                uStack_d8 = 0;
                uStack_d0 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                              &local_e0);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7a10 = '\x01';
              }
              if ((pSVar26 == (System_String_o *)0x0) ||
                 (iVar40 = (pSVar26->fields).m_stringLength, iVar40 == 0)) {
                if ((pSVar25 == (System_String_o *)0x0) || ((pSVar25->fields).m_stringLength == 0))
                {
                  pSVar26 = string_TypeInfo->static_fields->Empty;
                }
                else {
                  pSVar26 = pSVar25;
                }
              }
              else if (pSVar25 != (System_String_o *)0x0) {
                iVar39 = (pSVar25->fields).m_stringLength;
                if (iVar39 != 0) {
                  pSVar28 = (System_String_o *)FUN_180125890(iVar39 + iVar40);
                  System_String__FillStringChecked(pSVar28,0,pSVar26,0);
                  System_String__FillStringChecked(pSVar28,iVar40,pSVar25,0);
                  pSVar26 = pSVar28;
                }
              }
            }
            pDVar13 = (__this->fields).dialogShowTexture;
            pSVar25 = (pDVar5->fields).NPCContent;
            lStack_60 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar17 = Method_DialogPanel_<StartDialog>b__66_0__;
            *(undefined8 *)(lStack_60 + 0x10) = *Method_DialogPanel_<StartDialog>b__66_0__;
            *(undefined8 **)(lStack_60 + 0x28) = puVar17;
            *(DialogPanel_o **)(lStack_60 + 0x20) = __this;
            bVar1 = (pDVar5->fields).isDiBan;
            if (pDVar13 != (DialogShowTexture_o *)0x0) {
              if (DAT_1826d5968 == '\0') {
                local_e0 = (longlong *)0x0;
                uStack_d8 = 0;
                uStack_d0 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c28 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c2c + DAT_1826bf490),
                              &local_e0);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5968 = '\x01';
              }
              local_98 = 0;
              plStack_90 = (longlong *)0x0;
              local_88 = 0;
              uStack_80 = 0;
              local_78 = 0;
              local_48 = 0;
              uStack_50 = (ulonglong)bVar1;
              pDStack_70 = pDVar13;
              local_68 = pSVar25;
              local_58 = pSVar26;
              lVar24 = System_Threading_Thread__get_CurrentThread(0);
              if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (((*(longlong *)(lVar24 + 0x40) != 0) &&
                  (plVar34 = *(longlong **)(*(longlong *)(lVar24 + 0x40) + 0x18),
                  plVar34 != (longlong *)0x0)) ||
                 (plVar34 = (longlong *)
                            System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar34 != (longlong *)0x0)) {
                (**(code **)(*plVar34 + 400))(plVar34,*(undefined8 *)(*plVar34 + 0x198));
              }
              uStack_d8 = 0;
              uStack_d0 = 0;
              uStack_c8 = 0;
              local_88 = 0;
              uStack_80 = 0;
              local_78 = 0;
              local_98 = CONCAT44(local_98._4_4_,0xffffffff);
              local_e0 = plVar34;
              plStack_90 = plVar34;
              FUN_180c1e5e0(&local_e0,&local_98,
                            Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogShowTexture_<ShowPanel>d__8>__
                           );
              return;
            }
          }
          break;
        }
        pUVar15 = (__this->fields).Options;
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar21 == (code *)0x0) {
            uVar27 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar27,0);
          }
          DAT_1826cac48 = pcVar21;
        }
        lVar24 = (*DAT_1826cac48)(pUVar15);
        if (lVar24 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar21 == (code *)0x0) {
            uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar27,0);
          }
          DAT_1826cda70 = pcVar21;
        }
        lVar24 = (*DAT_1826cda70)(lVar24);
        if (lVar24 == 0) break;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar21 == (code *)0x0) {
            uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar27,0);
          }
          DAT_1826ccce0 = pcVar21;
        }
        (*DAT_1826ccce0)(lVar24);
        iVar40 = iVar40 + 1;
      }
    }
    goto LAB_1803e0796;
  }
  if (iVar39 == 0) {
    (__this->fields).playername = string_TypeInfo->static_fields->Empty;
    pSVar25 = STR____color___i__26dadd8;
    pSVar26 = STR__i__color__919191ff___26dca38;
  }
  else if (iVar39 == 4) {
    (__this->fields).playername = string_TypeInfo->static_fields->Empty;
    pSVar25 = STR____color__26dafa0;
    pSVar26 = STR__color__248ACCff___26db810;
  }
  else if (iVar39 == 2) {
    local_e8 = true;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar23 == (System_Object_array *)0x0) goto LAB_1803e0796;
    if ((STR___26dbef8 != (Il2CppObject *)0x0) &&
       (lVar24 = FUN_18011e180(STR___26dbef8,(((pSVar23->obj).klass)->_1).element_class),
       lVar24 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if ((int)pSVar23->max_length == 0) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    pSVar23->m_Items[0] = STR___26dbef8;
    if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_1803e0796;
    pUVar31 = (UnityEngine_UI_Text_o *)LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0)
    ;
    pSVar25 = STR__270fd88;
    pUVar11 = (__this->fields).playerNameText;
    local_c0 = pUVar31;
    pSVar26 = (System_String_o *)System_String__Concat(pUVar31,STR____26dc568);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar41 = Tools__GetTextContentLenght(pUVar11,pSVar26,(MethodInfo *)0x0);
    uVar20 = (int)(fVar41 / _DAT_182366618) + 1;
    if (0 < (int)uVar20) {
      uVar38 = (ulonglong)uVar20;
      do {
        pSVar26 = STR___26dc6b8;
        if (DAT_1826c7a10 == '\0') {
          local_e0 = (longlong *)0x0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_e0);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((pSVar25 == (System_String_o *)0x0) ||
           (iVar39 = (pSVar25->fields).m_stringLength, iVar39 == 0)) {
          if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
            pSVar25 = string_TypeInfo->static_fields->Empty;
          }
          else {
            pSVar25 = pSVar26;
          }
        }
        else if (pSVar26 != (System_String_o *)0x0) {
          iVar2 = (pSVar26->fields).m_stringLength;
          if (iVar2 != 0) {
            pSVar28 = (System_String_o *)FUN_180125890(iVar2 + iVar39);
            System_String__FillStringChecked(pSVar28,0,pSVar25,0);
            System_String__FillStringChecked(pSVar28,iVar39,pSVar26);
            pSVar25 = pSVar28;
          }
        }
        uVar38 = uVar38 - 1;
      } while (uVar38 != 0);
      pUVar31 = local_c0;
    }
    pSVar26 = STR__color_white__26dc548;
    if (DAT_1826c7a10 == '\0') {
      local_e0 = (longlong *)0x0;
      uStack_d8 = 0;
      uStack_d0 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_e0)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar25 == (System_String_o *)0x0) ||
       (iVar39 = (pSVar25->fields).m_stringLength, iVar39 == 0)) {
      if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
        pSVar26 = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((pSVar26 == (System_String_o *)0x0) ||
            (iVar2 = (pSVar26->fields).m_stringLength, iVar2 == 0)) {
      pSVar26 = pSVar25;
    }
    else {
      pSVar28 = (System_String_o *)FUN_180125890(iVar39 + iVar2);
      System_String__FillStringChecked(pSVar28,0,pSVar25,0);
      System_String__FillStringChecked(pSVar28,iVar39,pSVar26,0);
      pSVar26 = pSVar28;
    }
    pSVar32 = (System_String_o *)
              System_String__Concat
                        (STR__color_white__b__26dafc8,pUVar31,STR_____b___color__26dbe18,0);
    (__this->fields).playername = pSVar32;
    pSVar28 = (__this->fields).lastplayername;
    pSVar25 = STR___color__26dafe0;
    if (pSVar32 == pSVar28) {
LAB_1803dffb4:
      pSVar26 = STR__color_white__26dc548;
    }
    else if ((pSVar32 != (System_String_o *)0x0) && (pSVar28 != (System_String_o *)0x0)) {
      iVar39 = (pSVar32->fields).m_stringLength;
      if (iVar39 == (pSVar28->fields).m_stringLength) {
        puVar37 = &(pSVar32->fields).m_firstChar;
        puVar36 = &(pSVar28->fields).m_firstChar;
        for (; 0xb < iVar39; iVar39 = iVar39 + -0xc) {
          if (((*(longlong *)puVar37 != *(longlong *)puVar36) ||
              (*(longlong *)(puVar37 + 4) != *(longlong *)(puVar36 + 4))) ||
             (*(longlong *)(puVar37 + 8) != *(longlong *)(puVar36 + 8))) {
            bVar16 = false;
            goto LAB_1803dffb0;
          }
          puVar37 = puVar37 + 0xc;
          puVar36 = puVar36 + 0xc;
        }
        if (0 < iVar39) {
          lVar24 = (longlong)puVar36 - (longlong)puVar37;
          do {
            if (*(int *)puVar37 != *(int *)(lVar24 + (longlong)puVar37)) break;
            puVar37 = puVar37 + 2;
            iVar39 = iVar39 + -2;
          } while (0 < iVar39);
        }
        bVar16 = iVar39 < 1;
LAB_1803dffb0:
        if (bVar16) goto LAB_1803dffb4;
      }
    }
  }
  else {
    pSVar26 = pSVar25;
    if (iVar39 == 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar25 = (pDVar5->fields).NPCname;
      if (pSVar23 == (System_Object_array *)0x0) goto LAB_1803e0796;
      if ((pSVar25 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar25,(((pSVar23->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar23->m_Items[0] = (Il2CppObject *)pSVar25;
      if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_1803e0796;
      pSVar28 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
      local_b8 = pSVar28;
      pSVar29 = (System_String_o *)
                System_String__Concat
                          (STR__color__ffef9cff__b__26dbf70,pSVar28,STR_____b___color__26dbe18,0);
      (__this->fields).playername = pSVar29;
      pSVar30 = STR__270fd88;
      pSVar32 = STR____26dc568;
      pSVar26 = STR__color__ffef9cff__26dba68;
      pSVar25 = (__this->fields).lastplayername;
      if (pSVar29 == pSVar25) {
LAB_1803dfc47:
        pSVar25 = STR___color__26dafe0;
      }
      else {
        if (((pSVar29 != (System_String_o *)0x0) && (pSVar25 != (System_String_o *)0x0)) &&
           (iVar39 = (pSVar29->fields).m_stringLength, iVar39 == (pSVar25->fields).m_stringLength))
        {
          puVar37 = &(pSVar29->fields).m_firstChar;
          puVar36 = &(pSVar25->fields).m_firstChar;
          for (; 0xb < iVar39; iVar39 = iVar39 + -0xc) {
            if (((*(longlong *)puVar37 != *(longlong *)puVar36) ||
                (*(longlong *)((longlong)pSVar29 + (8 - (longlong)pSVar25) + (longlong)puVar36) !=
                 *(longlong *)(puVar36 + 4))) ||
               (*(longlong *)((longlong)pSVar29 + (0x10 - (longlong)pSVar25) + (longlong)puVar36) !=
                *(longlong *)(puVar36 + 8))) {
              bVar16 = false;
              goto LAB_1803df9fe;
            }
            puVar37 = puVar37 + 0xc;
            puVar36 = puVar36 + 0xc;
          }
          if (0 < iVar39) {
            lVar24 = (longlong)puVar36 - (longlong)puVar37;
            do {
              if (*(int *)puVar37 != *(int *)(lVar24 + (longlong)puVar37)) break;
              puVar37 = puVar37 + 2;
              iVar39 = iVar39 + -2;
            } while (0 < iVar39);
          }
          bVar16 = iVar39 < 1;
LAB_1803df9fe:
          if (bVar16) goto LAB_1803dfc47;
        }
        pSVar25 = (pDVar5->fields).NPCname;
        if (pSVar25 == (System_String_o *)0x0) goto LAB_1803e0796;
        if (0 < (pSVar25->fields).m_stringLength) {
          local_c0 = (__this->fields).playerNameText;
          if (DAT_1826c7a10 == '\0') {
            local_e0 = (longlong *)0x0;
            uStack_d8 = 0;
            uStack_d0 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a10 = '\x01';
          }
          if ((pSVar28 == (System_String_o *)0x0) ||
             (iVar39 = (pSVar28->fields).m_stringLength, iVar39 == 0)) {
            if ((pSVar32 == (System_String_o *)0x0) || ((pSVar32->fields).m_stringLength == 0)) {
              pSVar28 = string_TypeInfo->static_fields->Empty;
            }
            else {
              pSVar28 = pSVar32;
            }
          }
          else if (pSVar32 != (System_String_o *)0x0) {
            iVar2 = (pSVar32->fields).m_stringLength;
            if (iVar2 != 0) {
              pSVar28 = (System_String_o *)FUN_180125890(iVar2 + iVar39);
              System_String__FillStringChecked(pSVar28,0,local_b8,0);
              System_String__FillStringChecked(pSVar28,iVar39,pSVar32,0);
            }
          }
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar41 = Tools__GetTextContentLenght(local_c0,pSVar28,(MethodInfo *)0x0);
          if (0 < (int)(fVar41 / _DAT_182366618)) {
            uVar38 = (ulonglong)(uint)(int)(fVar41 / _DAT_182366618);
            do {
              pSVar30 = (System_String_o *)System_String__Concat(pSVar30,STR___26dc6b8,0);
              uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
          }
        }
        if (DAT_1826c7a10 == '\0') {
          local_e0 = (longlong *)0x0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_e0);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        pSVar25 = STR___color__26dafe0;
        if ((pSVar30 == (System_String_o *)0x0) ||
           (iVar39 = (pSVar30->fields).m_stringLength, iVar39 == 0)) {
          if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
            pSVar26 = string_TypeInfo->static_fields->Empty;
          }
          else {
          }
        }
        else if ((pSVar26 == (System_String_o *)0x0) ||
                (iVar2 = (pSVar26->fields).m_stringLength, iVar2 == 0)) {
          pSVar26 = pSVar30;
        }
        else {
          pSVar28 = (System_String_o *)FUN_180125890(iVar2 + iVar39);
          System_String__FillStringChecked(pSVar28,0,pSVar30,0);
          System_String__FillStringChecked(pSVar28,iVar39,pSVar26,0);
          pSVar25 = STR___color__26dafe0;
          pSVar26 = pSVar28;
        }
      }
    }
  }
  pSVar28 = (__this->fields).playername;
  pSVar32 = (__this->fields).lastplayername;
  if (pSVar28 == pSVar32) {
LAB_1803e00b0:
    (__this->fields).playername = string_TypeInfo->static_fields->Empty;
  }
  else {
    if (((pSVar28 != (System_String_o *)0x0) && (pSVar32 != (System_String_o *)0x0)) &&
       (iVar39 = (pSVar28->fields).m_stringLength, iVar39 == (pSVar32->fields).m_stringLength)) {
      puVar37 = &(pSVar28->fields).m_firstChar;
      puVar36 = &(pSVar32->fields).m_firstChar;
      for (; 0xb < iVar39; iVar39 = iVar39 + -0xc) {
        if (((*(longlong *)puVar37 != *(longlong *)puVar36) ||
            (*(longlong *)(puVar37 + 4) != *(longlong *)(puVar36 + 4))) ||
           (*(longlong *)(puVar37 + 8) != *(longlong *)(puVar36 + 8))) {
          bVar16 = false;
          goto LAB_1803e0098;
        }
        puVar37 = puVar37 + 0xc;
        puVar36 = puVar36 + 0xc;
      }
      if (0 < iVar39) {
        lVar24 = (longlong)puVar36 - (longlong)puVar37;
        do {
          if (*(int *)puVar37 != *(int *)(lVar24 + (longlong)puVar37)) break;
          puVar37 = puVar37 + 2;
          iVar39 = iVar39 + -2;
        } while (0 < iVar39);
      }
      bVar16 = iVar39 < 1;
LAB_1803e0098:
      if (bVar16) goto LAB_1803e00b0;
    }
    (__this->fields).lastplayername = (__this->fields).playername;
  }
  pDVar13 = (__this->fields).dialogShowTexture;
  if (pDVar13 != (DialogShowTexture_o *)0x0) {
    if ((pDVar13->fields).isShow != false) {
      DialogShowTexture__HidePanel(pDVar13,(MethodInfo *)0x0);
    }
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar28 = Tools__SBCToDBC(local_b0,(MethodInfo *)0x0);
    if (pSVar28 != (System_String_o *)0x0) {
      pSVar28 = (System_String_o *)System_String__TrimHelper(pSVar28,2);
      pDVar5 = local_a8;
      DialogPanel__AddTextContent
                (__this,pSVar28,local_e8,pSVar26,pSVar25,(local_a8->fields).contentType,
                 (MethodInfo *)0x0);
      (__this->fields).DialogEventModels =
           (System_Collections_Generic_List_DialogEventModel__o *)0x0;
      pSVar14 = (pDVar5->fields).DialogEventModels;
      if (pSVar14 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
        if (0 < (pSVar14->fields)._size) {
          pSVar33 = (System_Collections_Generic_List_DialogEventModel__o *)
                    FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
          System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                    (pSVar33,pSVar14,
                     Method_System_Collections_Generic_List<DialogEventModel>__ctor__);
          (__this->fields).DialogEventModels = pSVar33;
        }
        while (pUVar15 = (__this->fields).Options, pUVar15 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar21 == (code *)0x0) {
              uVar27 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar27,0);
            }
            DAT_1826ca918 = pcVar21;
          }
          iVar39 = (*DAT_1826ca918)(pUVar15);
          if (iVar39 <= iVar40) {
            DialogPanel__SetPlayerSelectFunction(__this,_conf,index,(MethodInfo *)0x0);
            return;
          }
          pUVar15 = (__this->fields).Options;
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar21 == (code *)0x0) {
              uVar27 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar27,0);
            }
            DAT_1826cac48 = pcVar21;
          }
          lVar24 = (*DAT_1826cac48)(pUVar15);
          if (lVar24 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar21 == (code *)0x0) {
              uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar27,0);
            }
            DAT_1826cda70 = pcVar21;
          }
          lVar24 = (*DAT_1826cda70)(lVar24);
          if (lVar24 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar21 == (code *)0x0) {
              uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar27,0);
            }
            DAT_1826ccce0 = pcVar21;
          }
          (*DAT_1826ccce0)(lVar24);
          iVar40 = iVar40 + 1;
        }
      }
    }
  }
LAB_1803e0796:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$ParseDialogEvent @ 1803e0970

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ParseDialogEvent
               (DialogPanel_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_List_UnityAction__o *pSVar2;
  undefined4 uVar3;
  uint8_t uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int32_t iVar10;
  int32_t addnum;
  ET_ETAsyncTaskMethodBuilder_o EVar11;
  BuffSystem_o *pBVar12;
  astar_Node_o *__this_00;
  undefined8 uVar13;
  FrameWork_RankLabelModel_o *pFVar14;
  FrameWork_CoroutineManager_o *pFVar15;
  System_Action_o *pSVar16;
  FrameWork_CameraManager_o *__this_01;
  PlayerMoveController_o *__this_02;
  FoodConfig_o *method_00;
  FrameWork_MessageManager_o *pFVar17;
  PlayerConf_o *pPVar18;
  System_String_o *pSVar19;
  undefined8 *puVar20;
  System_Runtime_Serialization_StreamingContext_o *pSVar21;
  Il2CppObject *pIVar22;
  PotPosition_o *__this_03;
  ET_ETAsyncTaskMethodBuilder_o EVar23;
  FrameWork_SceneManager_o *pFVar24;
  NightEventSystem_o *pNVar25;
  UnityEngine_Events_UnityAction_o *pUVar26;
  System_Runtime_Serialization_SerializationEntry_o *pSVar27;
  npcBriefConfig_o *__this_04;
  HomeSystem_o *pHVar28;
  System_Object_array *pSVar29;
  FrameWork_AudioManager_o *pFVar30;
  PhoneConf_o *pPVar31;
  FrameWork_TimerCallback_o *pFVar32;
  longlong lVar33;
  NPCConf_o *npcConf;
  DialogConf_o *pDVar34;
  FrameWork_PlayerManager_o *pFVar35;
  PlayerDataSystem_o *pPVar36;
  LanguageTools_o *pLVar37;
  ItemToolConfig_o *pIVar38;
  GameMainPanel_o *__this_05;
  ItemGarbageConfig_o *item;
  FrameWork_knapsackManager_o *pFVar39;
  FrameWork_DataManager_o *pFVar40;
  GameAchievement_o *pGVar41;
  undefined8 uVar42;
  SteamTool_o *pSVar43;
  FrameWork_UIManager_o *pFVar44;
  System_Object_array *pSVar45;
  ET_ETTask_o *pEVar46;
  System_String_o *pSVar47;
  FrameWork_GameManager_o *pFVar48;
  FrameWork_TaskManager_o *pFVar49;
  Il2CppObject *pIVar50;
  undefined8 uVar51;
  FrameWork_GameTimeManager_o *pFVar52;
  WaitType_Wait_Car_o __this_06;
  float *pfVar53;
  MethodInfo *pMVar54;
  MethodInfo *pMVar55;
  MethodInfo *pMVar56;
  float fVar57;
  undefined4 uVar58;
  float fVar59;
  undefined8 local_res10;
  uint local_res20;
  undefined1 local_128 [16];
  float local_118;
  int local_114;
  undefined4 local_110;
  MethodInfo local_10c;
  undefined8 local_b8 [4];
  FrameWork_UIManager__LoadPanel_d__16_Fields local_98;
  
  pfVar53 = &local_118;
  EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETAsyncTaskMethodBuilder_Fields)model;
  if (DAT_1826c2f66 == '\0') {
    FUN_18011c880(0x3374);
    DAT_1826c2f66 = '\x01';
  }
  pMVar56 = (MethodInfo *)0x0;
  local_10c.methodPointer._4_4_ = 0;
  local_10c._44_8_ = 0;
  local_10c.field6_0x30._4_4_ = 0;
  local_10c._60_8_ = 0;
  local_10c.flags = 0;
  local_10c.iflags = 0;
  local_10c.name._4_4_ = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c.methodPointer._0_4_ = 0;
  local_res20 = 0;
  local_98.__1__state = 0;
  local_98._4_4_ = 0;
  local_98.__t__builder.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
  local_98.__4__this = (FrameWork_UIManager_o *)0x0;
  local_10c._28_8_ = local_128;
  local_10c.return_type._4_4_ = 0xffffffff;
  EVar11.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)FUN_18011e230(DialogPanel_<>c__DisplayClass68_0_TypeInfo)
  ;
  if (EVar11.fields.tcs == (ET_ETTask_o *)0x0) goto LAB_1803e6c6a;
  *(DialogEventModel_o **)((longlong)EVar11.fields.tcs + 0x10) = model;
  *(DialogPanel_o **)((longlong)EVar11.fields.tcs + 0x18) = __this;
  if (model == (DialogEventModel_o *)0x0) goto LAB_1803e6c6a;
  switch((model->fields).DialogEvent) {
  case 0:
    uVar58 = FUN_18000e780(__this);
    iVar10 = FUN_180002d40(uVar58,1);
    goto LAB_1803e1662;
  case 1:
    cVar6 = FUN_18000e7f0(__this);
    if (cVar6 == '\0') {
      lVar33 = FUN_18000c120(__this);
      if (lVar33 == 0) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar30);
        FrameWork_AudioManager__StopSoundContent(pFVar30,(MethodInfo *)0x0);
        iVar9 = FUN_18000e7c0(__this);
        if (iVar9 == 3) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar24);
          FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
          uVar51 = FUN_18000e7b0(__this);
          FUN_1800021e0(uVar51);
          pFVar32 = (FrameWork_TimerCallback_o *)
                    FUN_18000e8c0(uVar51,0,
                                  Method_System_Collections_Generic_List<UnityAction>_get_Item__);
          FUN_1800021e0(pFVar32);
          FrameWork_TimerCallback__Invoke(pFVar32,(MethodInfo *)0x0);
        }
        else {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar24);
          FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
          pFVar52 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar52);
          FrameWork_GameTimeManager__ExitPanelCheckTime(pFVar52,true,(MethodInfo *)0x0);
        }
      }
      else {
        pFVar32 = (FrameWork_TimerCallback_o *)FUN_18000c120(__this);
        FUN_1800021e0(pFVar32);
        FrameWork_TimerCallback__Invoke(pFVar32,(MethodInfo *)0x0);
        FUN_18000e7a0(__this,0);
      }
    }
    break;
  case 2:
    uVar51 = il2cpp_class_get_static_field_data(__this);
    FUN_1800021e0(uVar51);
    uVar51 = FUN_18000e8f0(uVar51,
                           Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Peek__);
    uVar8 = FUN_18000e780(__this);
    pMVar56 = (MethodInfo *)(ulonglong)uVar8;
    FUN_1800021e0(uVar51);
    Newtonsoft_Json_Utilities_StringBuffer__set_Position(uVar51);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_Navigation__get_selectOnRight(pEVar46);
    FUN_1800021e0(uVar51);
    iVar9 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar51);
    if (iVar9 != 0) {
      uVar51 = FUN_18000e7e0(__this);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pMVar56 = (MethodInfo *)0x0;
      cVar6 = UnityEngine_Object__op_Inequality(uVar51);
      if (cVar6 != '\0') {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        pMVar56 = (MethodInfo *)0x3;
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(EVar11.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar51 = UnityEngine_UI_Navigation__get_selectOnRight(pEVar46);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
LAB_1803e4986:
        FUN_180002480(pSVar45,0,uVar51);
        uVar51 = FUN_18000e7d0(__this);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,1,uVar51);
        uVar51 = FUN_18000e7e0(__this);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,2);
        FUN_1800021e0(pFVar44);
        iVar10 = 5;
        goto LAB_1803e24f0;
      }
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_Navigation__get_selectOnRight(pEVar46);
    goto LAB_1803e4a0b;
  case 3:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
    if (iVar9 != 8) {
      FUN_1800021e0(EVar11.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
      FUN_1800021e0(pEVar46);
      iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
      if (iVar9 != 9) goto LAB_1803e1280;
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
    if (iVar9 != 9) {
LAB_1803e1212:
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar15 = FrameWork_GameManager__GetCoroutineManager(pFVar48,(MethodInfo *)0x0);
      pSVar16 = (System_Action_o *)thunk_FUN_18011e230(System_Action_TypeInfo);
      EVar23.fields.tcs = EVar11.fields.tcs;
      FrameWork_TimerCallback___ctor();
      FUN_1800021e0(pFVar15);
      FrameWork_CoroutineManager__CallDelay(pFVar15,DAT_182365d78,pSVar16,(MethodInfo *)0x0);
LAB_1803e1280:
      FUN_1800021e0(EVar11.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
      FUN_1800021e0(pEVar46);
      iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
      if (iVar9 == 10) {
        uVar51 = FUN_18015bbf0(char___TypeInfo,1);
        FUN_1800021e0(uVar51);
        FUN_1800024f0(uVar51,0,0x23);
        FUN_1800021e0(pSVar47);
        uVar51 = System_String__Split(pSVar47,uVar51,0);
        uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
        FUN_1800021e0(pFVar48);
        pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
        pMVar56 = (MethodInfo *)0x3;
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(EVar11.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar58 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
        local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,uVar58);
        uVar42 = il2cpp_value_box(PlayerAttribute_TypeInfo,&local_res10);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar42);
        FUN_180002480(pSVar45,0,uVar42);
        FUN_1800021e0(uVar51);
        uVar42 = FUN_180002450(uVar51,1);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar42);
        FUN_180002480(pSVar45,1,uVar42);
        FUN_1800021e0(uVar51);
        uVar51 = FUN_180002450(uVar51,0);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,2,uVar51);
        FUN_1800021e0(pFVar17);
      }
      else {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
        pMVar56 = (MethodInfo *)0x3;
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(EVar11.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar58 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
        local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,uVar58);
        uVar51 = il2cpp_value_box(PlayerAttribute_TypeInfo,&local_res10);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,0,uVar51);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,pSVar47);
        FUN_180002480(pSVar45,1,pSVar47);
        local_118 = (float)FUN_18000e810(__this);
        uVar51 = il2cpp_value_box(int_TypeInfo,pfVar53);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,2,uVar51);
        FUN_1800021e0(pFVar17);
      }
      pMVar56 = (MethodInfo *)0xbb9;
      FrameWork_MessageManager__DispatchMessage(pFVar17,0xbb9,pSVar45,(MethodInfo *)0x0);
      FUN_1800021e0(EVar11.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
      FUN_1800021e0(pEVar46);
      iVar10 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
      DialogPanel__ModifyPlayerConf(__this,iVar10,pSVar47,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
    if ((iVar9 != 9) || (iVar9 = FUN_18000e810(__this), iVar9 != 0)) {
      iVar9 = FUN_18000e810(__this);
      if (iVar9 == 31000) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar23.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
        FUN_1800021e0(pEVar46);
        pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar46,pMVar56);
        FUN_1800021e0(pIVar50);
        cVar6 = FUN_18000ab20(pIVar50,31000,
                              Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__);
        if (cVar6 == '\0') {
          FUN_1800021e0(pIVar50);
          FUN_18000ab60(pIVar50);
        }
        else {
          FUN_1800021e0(pIVar50);
          iVar9 = FUN_18000aba0(pIVar50,31000,
                                Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          if (0 < iVar9) {
            return;
          }
          FUN_1800021e0(pIVar50);
          iVar9 = FUN_18000aba0(pIVar50,31000,
                                Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          local_114 = iVar9;
          FUN_1800021e0(pIVar50);
          FUN_180002d40(iVar9,1);
LAB_1803e10dd:
          FUN_18000aa30(pIVar50);
        }
      }
      else {
        iVar9 = FUN_18000e810(__this);
        if (iVar9 == 0x7788) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pMVar56 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar23.fields.tcs);
          pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
          FUN_1800021e0(pEVar46);
          pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar46,pMVar56)
          ;
          FUN_1800021e0(pIVar50);
          cVar6 = FUN_18000ab20(pIVar50,0x7788,
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                               );
          if (cVar6 != '\0') {
            FUN_1800021e0(pIVar50);
            iVar9 = FUN_18000aba0(pIVar50,0x7788,
                                  Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__)
            ;
            if (0 < iVar9) {
              return;
            }
            FUN_1800021e0(pIVar50);
            iVar9 = FUN_18000aba0(pIVar50,0x7788,
                                  Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__)
            ;
            local_114 = iVar9;
            FUN_1800021e0(pIVar50);
            FUN_180002d40(iVar9,1);
            goto LAB_1803e10dd;
          }
          FUN_1800021e0(pIVar50);
          FUN_18000ab60(pIVar50);
        }
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      iVar10 = FUN_18000e810(__this);
      FUN_1800021e0(pPVar36);
      iVar10 = PlayerDataSystem__GetNPCPersionShip(pPVar36,iVar10,(MethodInfo *)0x0);
      uVar51 = FUN_18015bbf0(char___TypeInfo,1);
      FUN_1800021e0(uVar51);
      FUN_1800024f0(uVar51,0,0x23);
      FUN_1800021e0(pSVar47);
      lVar33 = System_String__Split(pSVar47,uVar51,0);
      FUN_1800021e0(lVar33);
      if (*(int *)(lVar33 + 0x18) == 2) {
        FUN_1800021e0(lVar33);
        uVar51 = FUN_180002450(lVar33,1);
        iVar9 = System_Int32__Parse(uVar51,0);
        if (iVar9 <= iVar10) {
          return;
        }
        FUN_1800021e0(lVar33);
        pSVar47 = (System_String_o *)FUN_180002450(lVar33,0);
        local_110 = System_Int32__Parse(pSVar47,0);
        iVar7 = FUN_180002d40(local_110);
        if (iVar9 < iVar7) {
          local_110 = FUN_180002d60(iVar9);
          pSVar47 = (System_String_o *)FUN_181269160(&local_110);
        }
      }
      goto LAB_1803e1212;
    }
    uVar51 = FUN_18000e760(__this);
    FUN_1800021e0(uVar51);
    uVar51 = UnityEngine_Object__get_name(uVar51,0);
    pIVar50 = (Il2CppObject *)
              System_String__Concat(STR__________id________________________26daaf0,uVar51,0);
    if (((Log_TypeInfo->_2).bitflags2 & 2) != 0) {
      uVar1 = (Log_TypeInfo->_2).cctor_finished;
      goto LAB_1803e0e8f;
    }
    goto LAB_1803e0e96;
  case 4:
    uVar58 = FUN_18000e780(__this);
    uVar58 = FUN_180002d60(uVar58,1);
    FUN_18000e790(__this,uVar58);
    iVar9 = FUN_18000e780(__this);
    if (iVar9 < 0) {
      pSVar21 = (System_Runtime_Serialization_StreamingContext_o *)
                il2cpp_class_get_static_field_data(__this);
      FUN_1800021e0(pSVar21);
      iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                         (pSVar21,
                          Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_get_Count__
                         );
      if (iVar10 < 2) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR__________________26dcc10,(MethodInfo *)0x0);
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(__this);
      FUN_1800021e0(uVar51);
      FUN_18000e8e0(uVar51,Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Pop__);
      uVar51 = il2cpp_class_get_static_field_data(__this);
      FUN_1800021e0(uVar51);
      pMVar56 = Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Peek__;
      EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_18000e8f0(uVar51);
      FUN_1800021e0(EVar23.fields.tcs);
      pMVar56 = (MethodInfo *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_18000e770(__this);
      FUN_1800021e0(EVar23.fields.tcs);
      iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                         ((System_Runtime_Serialization_StreamingContext_o *)EVar23.fields.tcs,
                          pMVar56);
      goto LAB_1803e1662;
    }
    goto LAB_1803e166c;
  case 5:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    FrameWork_TaskManager__AddTaskToList(pFVar49,pSVar47,(MethodInfo *)0x0);
    break;
  case 6:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    FrameWork_TaskManager__AddCompleteTaskToList(pFVar49,pSVar47,1,false,(MethodInfo *)0x0);
    break;
  case 7:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    iVar10 = System_Int32__Parse(uVar51,0);
    goto LAB_1803e1662;
  case 8:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
    pMVar56 = (MethodInfo *)0x1;
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar58 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(pEVar46);
    local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,uVar58);
    uVar51 = il2cpp_value_box(DebuffEnum_TypeInfo,&local_res10);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,0,uVar51);
    FUN_1800021e0(pFVar17);
    FrameWork_MessageManager__DispatchMessage(pFVar17,0xbbb,pSVar45,(MethodInfo *)0x0);
    break;
  case 9:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    iVar9 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(pEVar46);
    if ((iVar9 == 0) || (iVar9 == 1)) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pBVar12 = (BuffSystem_o *)FUN_180002410(pFVar35);
      FUN_1800021e0(pBVar12);
      BuffSystem__set_isCureSick(pBVar12,true,(MethodInfo *)0x0);
    }
    else if ((iVar9 == 2) || (iVar9 == 3)) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pBVar12 = (BuffSystem_o *)FUN_180002410(pFVar35);
      FUN_1800021e0(pBVar12);
      BuffSystem__set_isCureInjured(pBVar12,true,(MethodInfo *)0x0);
    }
    else if (iVar9 == 4) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pBVar12 = (BuffSystem_o *)FUN_180002410(pFVar35);
      FUN_1800021e0(pBVar12);
      BuffSystem__set_isCureLiji(pBVar12,true,(MethodInfo *)0x0);
    }
    break;
  case 10:
    __this_00 = (astar_Node_o *)thunk_FUN_18011e230(DialogPanel_<>c__DisplayClass68_1_TypeInfo);
    local_res10 = (BasicLableConfig_o *)__this_00;
    astar_Node___ctor(__this_00,(MethodInfo *)0x0);
    FUN_1800021e0(__this_00);
    UnityEngine_UI_SpriteState__set_pressedSprite(__this_00);
    FUN_1800021e0(__this_00);
    EVar23.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         System_Runtime_Serialization_SerializationEntry__get_Value
                   ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,
                    (MethodInfo *)EVar11.fields.tcs);
    FUN_1800021e0(EVar23.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,(MethodInfo *)EVar11.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar8 = Newtonsoft_Json_Utilities_StringReference__get_Length(pEVar46);
    pMVar56 = (MethodInfo *)(ulonglong)uVar8;
    FUN_1800021e0(__this_00);
    __this_06.fields._Error_k__BackingField = SUB84(__this_00,0);
    WaitType_Wait_Car__set_Error(__this_06,uVar8,method);
    FUN_1800021e0(__this_00);
    iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
    if (iVar10 == 0x87) {
      FUN_1800021e0(__this_00);
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           System_Runtime_Serialization_SerializationEntry__get_Value
                     ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,pMVar56);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
      pMVar56 = (MethodInfo *)0x0;
      cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar51);
      if (cVar6 == '\0') {
        FUN_1800021e0(__this_00);
        EVar23.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             System_Runtime_Serialization_SerializationEntry__get_Value
                       ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,pMVar56);
        FUN_1800021e0(EVar23.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
        iVar9 = System_Int32__Parse(uVar51);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pFVar30 = (FrameWork_AudioManager_o *)
                  UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
        FUN_1800021e0(pFVar30);
        pMVar56 = (MethodInfo *)0x0;
        fVar57 = FrameWork_AudioManager__get_musicVolum(pFVar30,(MethodInfo *)0x0);
        if (fVar57 < (float)iVar9) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar44);
          uVar51 = FUN_18000a930(pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          uVar42 = FUN_18015bbf0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar45);
          FUN_180002260(pSVar45,STR________2706ae8);
          FUN_180002480(pSVar45,0);
          FUN_1800021e0(pLVar37);
          pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar45,(MethodInfo *)0x0);
          local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,iVar9);
          uVar13 = il2cpp_value_box(int_TypeInfo,&local_res10);
          uVar13 = System_String__Concat(pSVar47,uVar13,0);
          FUN_1800021e0(uVar42);
          FUN_180002260(uVar42,uVar13);
          FUN_180002480(uVar42,0,uVar13);
          local_118 = 2.8026e-45;
          goto LAB_1803e1c72;
        }
      }
    }
    pMVar56 = (MethodInfo *)CONCAT71((int7)((ulonglong)pMVar56 >> 8),1);
    FUN_18000e800(__this);
    FUN_1800021e0(__this_00);
    iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
    if (iVar10 == 100) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(__this_00);
      iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      uVar51 = FUN_18000c120(__this);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,0);
      FUN_1800021e0(pFVar44);
      bVar5 = false;
    }
    else {
      FUN_1800021e0(__this_00);
      iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
      if (iVar10 == 0x90) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
        FUN_1800021e0(pPVar36);
        pMVar56 = (MethodInfo *)0x15;
        bVar5 = PlayerDataSystem__isHoldId(pPVar36,0x15,(MethodInfo *)0x0);
        if (!bVar5) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
          FUN_1800021e0(pFVar44);
          FrameWork_UIManager__ShowPanel(pFVar44,7,false,pSVar45,(MethodInfo *)0x0);
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar29);
          FUN_180002260(pSVar29,STR___________26dac08);
          goto LAB_1803e5847;
        }
      }
      FUN_1800021e0(__this_00);
      iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
      if (iVar10 == 0xb4) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
        FUN_1800021e0(uVar51);
        iVar9 = FUN_180003b70(uVar51);
        if (0x12 < iVar9) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
          FUN_1800021e0(pFVar44);
          FrameWork_UIManager__ShowPanel(pFVar44,7,false,pSVar45,(MethodInfo *)0x0);
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar29);
          FUN_180002260(pSVar29,STR______19_______26dc968);
          goto LAB_1803e5847;
        }
      }
      FUN_1800021e0(__this_00);
      iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
      if (iVar10 == 0x8f) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pFVar14 = (FrameWork_RankLabelModel_o *)FUN_18000bcc0(pFVar35);
        FUN_1800021e0(pFVar14);
        uVar4 = FrameWork_RankLabelModel__get_needPhoneLevel(pFVar14,(MethodInfo *)0x0);
        if (uVar4 != 0) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pFVar14 = (FrameWork_RankLabelModel_o *)FUN_18000bcc0(pFVar35);
          FUN_1800021e0(pFVar14);
          uVar4 = FrameWork_RankLabelModel__get_needComputer(pFVar14,(MethodInfo *)0x0);
          if (uVar4 != 0) {
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar48);
            pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar44);
            FrameWork_UIManager__ExitPanel(pFVar44,3,(MethodInfo *)0x0);
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar48);
            pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
            pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            FUN_1800021e0(pSVar29);
            FUN_180002260(pSVar29,STR___________26dac00);
            FUN_180002480(pSVar29,0);
            FUN_1800021e0(pLVar37);
            pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar29,(MethodInfo *)0x0);
            FUN_1800021e0(pSVar45);
            FUN_180002260(pSVar45);
            pMVar56 = (MethodInfo *)0x0;
            FUN_180002480(pSVar45,0,pSVar47);
            if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)
                      il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
            pSVar47 = (System_String_o *)
                      System_Runtime_Serialization_SerializationEntry__get_Value(pSVar27,pMVar56);
            if (pSVar47 == (System_String_o *)0x0) {
              if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                il2cpp_runtime_class_init();
              }
              uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
              il2cpp_assembly_get_image(uVar51);
              pSVar47 = (System_String_o *)
                        thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              FrameWork_TimerCallback___ctor();
              uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
              UnityEngine_UI_SpriteState__set_pressedSprite(uVar51,pSVar47);
            }
            FUN_1800021e0(pSVar45);
            FUN_180002260(pSVar45,pSVar47);
            uVar51 = 1;
            goto LAB_1803e5882;
          }
        }
      }
      lVar33 = FUN_18000c120(__this);
      if (lVar33 != 0) {
        pFVar32 = (FrameWork_TimerCallback_o *)FUN_18000c120(__this);
        FUN_1800021e0(pFVar32);
        FrameWork_TimerCallback__Invoke(pFVar32,(MethodInfo *)0x0);
        FUN_18000e7a0(__this);
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar30);
      FrameWork_AudioManager__StopSoundContent(pFVar30,(MethodInfo *)0x0);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar24);
      FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar30);
      pMVar56 = STR_UI_Click_27109f0;
      FrameWork_AudioManager__PlaySound
                (pFVar30,(System_String_o *)STR_UI_Click_27109f0,(MethodInfo *)0x0);
      iVar9 = FUN_18000e7c0(__this);
      if (iVar9 == 2) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar15 = FrameWork_GameManager__GetCoroutineManager(pFVar48,(MethodInfo *)0x0);
        pSVar16 = (System_Action_o *)thunk_FUN_18011e230(System_Action_TypeInfo);
        FrameWork_TimerCallback___ctor();
        FUN_1800021e0(pFVar15);
        FrameWork_CoroutineManager__CallDelay(pFVar15,DAT_182365e3c,pSVar16,(MethodInfo *)0x0);
        return;
      }
      FUN_1800021e0(__this_00);
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           System_Runtime_Serialization_SerializationEntry__get_Value
                     ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,pMVar56);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
      cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar51);
      if (cVar6 != '\0') {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(__this_00);
        iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
        pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
        FUN_1800021e0(pFVar44);
        goto LAB_1803e24f0;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(__this_00);
      iVar10 = WaitType_Wait_Car__get_Error(__this_06,pMVar56);
      pMVar56 = (MethodInfo *)0x1;
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
      FUN_1800021e0(local_res10);
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           System_Runtime_Serialization_SerializationEntry__get_Value
                     ((System_Runtime_Serialization_SerializationEntry_o *)local_res10,pMVar56);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,0);
      FUN_1800021e0(pFVar44);
      bVar5 = false;
    }
    goto LAB_1803e24f3;
  case 0xb:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
    pMVar56 = (MethodInfo *)0x3;
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    local_118 = (float)System_Int32__Parse(uVar51,0);
    uVar51 = il2cpp_value_box(int_TypeInfo,pfVar53);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,0,uVar51);
    local_res10 = (BasicLableConfig_o *)CONCAT71(local_res10._1_7_,1);
    uVar51 = il2cpp_value_box(bool_TypeInfo,&local_res10);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,1,uVar51);
    local_10c._12_8_ = (ulonglong)(uint)local_10c.name << 0x20;
    uVar51 = il2cpp_value_box(float_TypeInfo,(undefined1 *)((longlong)&local_10c.invoker_method + 4)
                             );
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,2,uVar51);
    FUN_1800021e0(pFVar17);
    FrameWork_MessageManager__DispatchMessage(pFVar17,0xbba,pSVar45,(MethodInfo *)0x0);
    break;
  case 0xc:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                       ((System_Runtime_Serialization_StreamingContext_o *)pEVar46,
                        (MethodInfo *)EVar23.fields.tcs);
    switch(iVar10) {
    case 0:
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR______TriggerEventType_Action1_isErro_26dbc40,(MethodInfo *)0x0);
      break;
    case 1:
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar29);
      FUN_180002260(pSVar29,STR__________________________26dbe78);
      FUN_180002480(pSVar29,0);
      FUN_1800021e0(pLVar37);
      pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar29,(MethodInfo *)0x0);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,pSVar47);
      FUN_180002480(pSVar45,0,pSVar47);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,STR_jjt_02_26dc1f0);
      FUN_180002480(pSVar45,1,STR_jjt_02_26dc1f0);
      local_res10 = (BasicLableConfig_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      uVar51 = il2cpp_value_box(bool_TypeInfo,&local_res10);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,2);
      FUN_1800021e0(pFVar44);
      bVar5 = false;
      iVar10 = 0x44;
      goto LAB_1803e24f3;
    case 3:
    case 4:
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pMVar56 = (MethodInfo *)0x1;
      pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
      FUN_1800021e0(EVar11.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
      FUN_1800021e0(pSVar29);
      FUN_180002260(pSVar29,uVar51);
      FUN_180002480(pSVar29,0);
      FUN_1800021e0(pLVar37);
      pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar29,(MethodInfo *)0x0);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,pSVar47);
      FUN_180002480(pSVar45,0,pSVar47);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,STR_jjt_05_26dadb8);
      FUN_180002480(pSVar45,1,STR_jjt_05_26dadb8);
      local_res10 = (BasicLableConfig_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      uVar51 = il2cpp_value_box(bool_TypeInfo,&local_res10);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,2);
      FUN_1800021e0(pFVar44);
      bVar5 = false;
      iVar10 = 0x44;
      goto LAB_1803e24f3;
    case 5:
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      __this_01 = FrameWork_GameManager__GetCameraManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(__this_01);
      FrameWork_CameraManager__GuideDaMaOver(__this_01,(MethodInfo *)0x0);
      break;
    case 6:
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      FUN_18000a5d0(pEVar46);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      __this_02 = (PlayerMoveController_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Name
                            ((System_Runtime_Serialization_SerializationEntry_o *)pFVar35,pMVar56);
      FUN_1800021e0(__this_02);
      PlayerMoveController__CheckMainPlayerRainState(__this_02,(MethodInfo *)0x0);
    }
    break;
  case 0xe:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar30);
    FrameWork_AudioManager__StopSoundContent(pFVar30,(MethodInfo *)0x0);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar24);
    FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar44);
    FrameWork_UIManager__ExitPanel(pFVar44,3,(MethodInfo *)0x0);
    break;
  case 0x10:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
    pMVar56 = (MethodInfo *)0x1;
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,0,uVar51);
    FUN_1800021e0(pFVar17);
    FrameWork_MessageManager__DispatchMessage(pFVar17,0x1394,pSVar45,(MethodInfo *)0x0);
    break;
  case 0x11:
    EVar23.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         thunk_FUN_18011e230(DialogPanel_<>c__DisplayClass68_2_TypeInfo);
    astar_Node___ctor((astar_Node_o *)EVar23.fields.tcs,(MethodInfo *)0x0);
    FUN_1800021e0(EVar23.fields.tcs);
    UnityEngine_UI_SpriteState__set_selectedSprite(EVar23.fields.tcs);
    FUN_1800021e0(EVar23.fields.tcs);
    pMVar56 = (MethodInfo *)0x0;
    Steamworks_SteamLeaderboard_t___ctor(EVar23.fields.tcs);
    FUN_1800021e0(EVar23.fields.tcs);
    EVar11.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         System_Runtime_Serialization_SerializationEntry__get_Name
                   ((System_Runtime_Serialization_SerializationEntry_o *)EVar23.fields.tcs,pMVar56);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51);
    FUN_1800021e0(lVar33);
    uVar51 = FUN_180002450(lVar33);
    iVar10 = System_Int32__Parse(uVar51);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar40);
    method_00 = FrameWork_DataManager__GetFoodConfig(pFVar40,iVar10,(MethodInfo *)0x0);
    FUN_1800021e0(EVar23.fields.tcs);
    Steamworks_SteamLeaderboard_t___ctor(EVar23.fields.tcs);
    FUN_1800021e0(EVar23.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,(MethodInfo *)method_00);
    FUN_1800021e0(pEVar46);
    iVar9 = Steamworks_SteamIPAddress_t__GetIPType(pEVar46);
    FUN_1800021e0(lVar33);
    if (1 < *(int *)(lVar33 + 0x18)) {
      FUN_1800021e0(lVar33);
      uVar51 = FUN_180002450(lVar33);
      method_00 = (FoodConfig_o *)0x0;
      iVar9 = System_Int32__Parse(uVar51);
    }
    FUN_1800021e0(EVar23.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,(MethodInfo *)method_00);
    if (pEVar46 == (ET_ETTask_o *)0x0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      method_00 = (FoodConfig_o *)0x0;
      Log__Error(STR___id_____________id____26dab48,(MethodInfo *)0x0);
    }
    else if (0 < iVar9) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pFVar30 = (FrameWork_AudioManager_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(pFVar30);
      fVar57 = FrameWork_AudioManager__get_musicVolum(pFVar30,(MethodInfo *)0x0);
      if (fVar57 < (float)iVar9) {
        FUN_18000e800(__this);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar44);
        uVar51 = FUN_18000a930(pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar42 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,STR________2706ae8);
        FUN_180002480(pSVar45,0);
        FUN_1800021e0(pLVar37);
        pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar45,(MethodInfo *)0x0);
        FUN_1800021e0(uVar42);
        FUN_180002260(uVar42,pSVar47);
        FUN_180002480(uVar42,0,pSVar47);
        local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,2);
        uVar13 = il2cpp_value_box(int_TypeInfo,&local_res10);
        FUN_1800021e0(uVar42);
        FUN_180002260(uVar42,uVar13);
        FUN_180002480(uVar42,1,uVar13);
        FUN_1800021e0(uVar51);
        FUN_180002d20(10);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar44);
        FrameWork_UIManager__ExitPanel(pFVar44,3,(MethodInfo *)0x0);
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar17 = FrameWork_GameManager__GetMessageManager(pFVar48,(MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
      local_res10 = (BasicLableConfig_o *)((ulonglong)local_res10._4_4_ << 0x20);
      uVar51 = il2cpp_value_box(PlayerAttribute_TypeInfo,&local_res10);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,0,uVar51);
      local_114 = -iVar9;
      uVar51 = FUN_181269160(&local_114,0);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,1,uVar51);
      FUN_1800021e0(pFVar17);
      method_00 = (FoodConfig_o *)0xbb9;
      FrameWork_MessageManager__DispatchMessage(pFVar17,0xbb9,pSVar45,(MethodInfo *)0x0);
    }
    iVar9 = 1;
    FUN_1800021e0(EVar23.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,(MethodInfo *)method_00);
    if (pEVar46 != (ET_ETTask_o *)0x0) {
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,(MethodInfo *)method_00);
      FUN_1800021e0(pEVar46);
      iVar9 = System_Xml_XmlTextReaderImpl_ParsingState__get_LineNo(pEVar46);
    }
    FUN_18000e800(__this,1);
    thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    FUN_1800021e0(EVar23.fields.tcs);
    UnityEngine_UI_SpriteState__set_pressedSprite(EVar23.fields.tcs);
    if (iVar9 != 5) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      pMVar56 = (MethodInfo *)0x2;
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45);
      pMVar56 = (MethodInfo *)0x0;
      FUN_180002480(pSVar45,0,pEVar46);
      FUN_1800021e0(EVar23.fields.tcs);
      pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)EVar23.fields.tcs,
                           pMVar56);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,pIVar50);
      FUN_180002480(pSVar45,1);
      FUN_1800021e0(pFVar44);
      iVar10 = 0x2b;
      goto LAB_1803e24f0;
    }
    FUN_1800022b0(6,__this);
    uVar51 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,0,uVar51);
    FUN_1800021e0(pFVar44);
    bVar5 = true;
    iVar10 = 0xb6;
    goto LAB_1803e24f3;
  case 0x12:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    Log__Error(STR____________26dac40,(MethodInfo *)0x0);
    break;
  case 0x13:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
    local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,6);
    uVar51 = il2cpp_value_box(PhonePanel_PhoneType_TypeInfo,&local_res10);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45);
    pMVar56 = (MethodInfo *)0x0;
    FUN_180002480(pSVar45,0,uVar51);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,uVar51);
    FUN_180002480(pSVar45,1);
    FUN_1800021e0(pFVar44);
    iVar10 = 10;
    goto LAB_1803e24f0;
  case 0x14:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    FrameWork_TaskManager__AddSignalToList(pFVar49,pSVar47,false,(MethodInfo *)0x0);
    break;
  case 0x15:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    FrameWork_TaskManager__RemoveSignalToList(pFVar49,pSVar47,(MethodInfo *)0x0);
    break;
  case 0x16:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar51);
    if (cVar6 == '\0') {
      uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar42 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar42);
      uVar42 = FUN_180003b80(uVar42);
      System_Int32__Parse(uVar51,0);
      FUN_1800021e0(uVar42);
      cVar6 = FUN_180002540(uVar42);
      if (cVar6 == '\0') {
        uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
        FUN_1800021e0(pFVar48);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pPVar18 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
        iVar10 = System_Int32__Parse(uVar51,0);
        FUN_1800021e0(pPVar18);
        PlayerConf__AddUnLabelList(pPVar18,iVar10,(MethodInfo *)0x0);
        uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
        FUN_1800021e0(pFVar48);
        pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
        iVar10 = System_Int32__Parse(uVar51,0);
        FUN_1800021e0(pFVar40);
        local_res10 = FrameWork_DataManager__GetBasicLabelConfig(pFVar40,iVar10,(MethodInfo *)0x0);
        pSVar47 = STR___color__26dafe0;
        if (local_res10 != (BasicLableConfig_o *)0x0) {
          local_10c._12_8_ = STR__color__1cba42ff__26db118;
          uVar51 = FUN_18015bbf0(string___TypeInfo,5);
          FUN_1800021e0(uVar51);
          FUN_180002260(uVar51,STR___270aa70);
          FUN_180002480(uVar51,0,STR___270aa70);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar45);
          FUN_180002260(pSVar45,STR______26daad8);
          FUN_180002480(pSVar45,0);
          FUN_1800021e0(pLVar37);
          pSVar19 = LanguageTools__GetLanguage(pLVar37,pSVar45,(MethodInfo *)0x0);
          FUN_1800021e0(uVar51);
          FUN_180002260(uVar51,pSVar19);
          FUN_180002480(uVar51,1,pSVar19);
          FUN_1800021e0(uVar51);
          FUN_180002260(uVar51,STR___26dba48);
          FUN_180002480(uVar51,2,STR___26dba48);
          pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pMVar56 = (MethodInfo *)0x1;
          pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
          FUN_1800021e0(local_res10);
          pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)local_res10,
                               pMVar56);
          FUN_1800021e0(pSVar45);
          FUN_180002260(pSVar45,pIVar50);
          FUN_180002480(pSVar45,0);
          FUN_1800021e0(pLVar37);
          pSVar19 = LanguageTools__GetLanguage(pLVar37,pSVar45,(MethodInfo *)0x0);
          FUN_1800021e0(uVar51);
          FUN_180002260(uVar51,pSVar19);
          FUN_180002480(uVar51,3,pSVar19);
          FUN_1800021e0(uVar51);
          FUN_180002260(uVar51,STR___270a6b0);
          FUN_180002480(uVar51,4);
          pSVar19 = (System_String_o *)System_String__Concat(uVar51,0);
          uVar51 = il2cpp_class_get_static_field_data(string_TypeInfo);
          il2cpp_assembly_get_image(uVar51);
          cVar6 = System_String__op_Inequality(pSVar19);
          if (cVar6 != '\0') {
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar48);
            pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar30);
            FrameWork_AudioManager__PlaySound(pFVar30,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
            uVar51 = il2cpp_class_get_static_field_data(string_TypeInfo);
            uVar51 = il2cpp_assembly_get_image(uVar51);
            FUN_18000e820(__this,uVar51);
            DialogPanel__AddTextContent
                      (__this,pSVar19,false,(System_String_o *)local_10c._12_8_,pSVar47,2,
                       (MethodInfo *)0x0);
          }
        }
      }
    }
    break;
  case 0x17:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42,0,0x23);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51,uVar42,0);
    FUN_1800021e0(lVar33);
    if (*(int *)(lVar33 + 0x18) != 2) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR__________26dc6f0,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(lVar33);
    uVar51 = FUN_180002450(lVar33,0);
    FUN_1800021e0(lVar33);
    uVar42 = FUN_180002450(lVar33);
    uVar58 = System_Int32__Parse(uVar42);
    uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    uVar42 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pFVar49);
    FUN_1800021e0(uVar42);
    cVar6 = FUN_1800025f0(uVar42,uVar51,
                          Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__);
    if (cVar6 != '\0') {
      return;
    }
    uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    uVar42 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pFVar49);
    goto LAB_1803e3b72;
  case 0x18:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    iVar10 = System_Int32__Parse(uVar51);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    FUN_1800021e0(pPVar36);
    PlayerDataSystem__AddPhoneNPCID(pPVar36,iVar10,(MethodInfo *)0x0);
    break;
  case 0x19:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42,0,0x23);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51,uVar42,0);
    FUN_1800021e0(lVar33);
    if (*(int *)(lVar33 + 0x18) == 2) {
      FUN_1800021e0(lVar33);
      uVar51 = FUN_180002450(lVar33,0);
      iVar9 = System_Int32__Parse(uVar51,0);
      local_10c.invoker_method._4_4_ = iVar9;
      FUN_1800021e0(lVar33);
      pSVar47 = (System_String_o *)FUN_180002450(lVar33);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      fVar57 = Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
      local_118 = fVar57;
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar54 = (MethodInfo *)0x0;
      pFVar39 = FrameWork_GameManager__GetKnapsackManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar39);
      pSVar47 = System_Runtime_Serialization_SerializationEntry__get_Name
                          ((System_Runtime_Serialization_SerializationEntry_o *)pFVar39,pMVar54);
      bVar5 = false;
      local_res10 = (BasicLableConfig_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      FUN_1800021e0(pSVar47);
      pMVar54 = Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_GetEnumerator__;
      puVar20 = (undefined8 *)FUN_18000e850(local_b8,pSVar47);
      local_98._0_8_ = *puVar20;
      local_98.__t__builder.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           ((ET_ETAsyncTaskMethodBuilder_Fields *)(puVar20 + 1))->tcs;
      local_98.__4__this = (FrameWork_UIManager_o *)puVar20[2];
      do {
        cVar6 = FUN_18000e880(&local_98,
                              Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_MoveNext__
                             );
        if (cVar6 == '\0') {
          FUN_1800020b0((undefined1 *)((longlong)&local_10c.klass + 4),0x1ccc);
          FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                    ((FrameWork_UIManager__LoadPanel_d__16_o *)&local_98,
                     Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                     ,pMVar54);
          goto LAB_1803e3ee9;
        }
        pMVar55 = 
        Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
        ;
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task
                            ((ET_ETAsyncTaskMethodBuilder_o)&local_98,
                             Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
                            );
        FUN_1800021e0(pEVar46);
        pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar46,pMVar55);
        FUN_1800021e0(pIVar50);
        iVar10 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar50,pMVar55);
      } while (iVar10 != iVar9);
      bVar5 = true;
      local_res10 = (BasicLableConfig_o *)CONCAT71(local_res10._1_7_,1);
      if (fVar57 == 0.0) {
        FUN_1800021e0(pEVar46);
        fVar59 = PotPosition__get_CueBallToObjectDistance((PotPosition_o *)pEVar46,pMVar55);
      }
      else {
        fVar59 = fVar57;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar55 = (MethodInfo *)0x0;
      pFVar39 = FrameWork_GameManager__GetKnapsackManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar46);
      pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar46,pMVar55);
      FUN_1800021e0(pIVar50);
      iVar10 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar50,pMVar55);
      FUN_1800021e0(pFVar39);
      FrameWork_knapsackManager__RemoveGarbage(pFVar39,iVar10,fVar59,(MethodInfo *)0x0);
      FUN_1800020b0((undefined1 *)((longlong)&local_10c.klass + 4),0x1ccc);
      FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                ((FrameWork_UIManager__LoadPanel_d__16_o *)&local_98,
                 Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                 ,pMVar54);
LAB_1803e3ee9:
      cVar6 = FUN_1800020f0((undefined1 *)((longlong)&local_10c.klass + 4));
      if ((cVar6 == '\0') &&
         (iVar7 = FUN_1800020e0((undefined1 *)((longlong)&local_10c.klass + 4)), iVar7 == 0x1ccc)) {
        FUN_1800020d0((undefined1 *)((longlong)&local_10c.klass + 4));
      }
      if (!bVar5) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar54 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar23.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar54);
        FUN_1800021e0(pEVar46);
        pSVar21 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000a5c0(pEVar46);
        uVar8 = 0;
        FUN_1800021e0(pSVar21);
        iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                           (pSVar21,Method_System_Collections_Generic_List<ToolSaveData>_get_Count__
                           );
        if (0 < iVar10) {
          do {
            FUN_1800021e0(pSVar21);
            pMVar54 = (MethodInfo *)(ulonglong)uVar8;
            uVar51 = FUN_180002a10(pSVar21,pMVar54,
                                   Method_System_Collections_Generic_List<ToolSaveData>_get_Item__);
            FUN_1800021e0(uVar51);
            iVar10 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)uVar51,pMVar54)
            ;
            if (iVar10 == iVar9) {
              uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
              FUN_1800021e0(pFVar48);
              pMVar56 = (MethodInfo *)0x0;
              pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar35);
              EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
              FUN_1800021e0(EVar23.fields.tcs);
              pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
              FUN_1800021e0(pEVar46);
              uVar51 = FUN_18000a5c0(pEVar46);
              FUN_1800021e0(uVar51);
              FUN_18000aa70(uVar51,uVar8,
                            Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
              return;
            }
            uVar8 = FUN_180002d40(uVar8,1);
            FUN_1800021e0(pSVar21);
            iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                               (pSVar21,
                                Method_System_Collections_Generic_List<ToolSaveData>_get_Count__);
          } while ((int)uVar8 < iVar10);
        }
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar54 = (MethodInfo *)0x0;
        pFVar39 = FrameWork_GameManager__GetKnapsackManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar39);
        pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pFVar39,pMVar54);
        FUN_1800021e0(pIVar50);
        iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                           ((System_Runtime_Serialization_StreamingContext_o *)pIVar50,
                            Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                           );
        if (0 < iVar10) {
          do {
            FUN_1800021e0(pIVar50);
            pMVar54 = pMVar56;
            pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)
                      FUN_180002a10(pIVar50,pMVar56,
                                    Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                   );
            FUN_1800021e0(pSVar27);
            pIVar22 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar27,pMVar54);
            FUN_1800021e0(pIVar22);
            iVar10 = WaitType_Wait_Car__get_Error
                               ((WaitType_Wait_Car_Fields)(int32_t)pIVar22,pMVar54);
            if (iVar10 == iVar9) {
              if (fVar57 == 0.0) {
                FUN_1800021e0(pIVar50);
                pMVar54 = pMVar56;
                __this_03 = (PotPosition_o *)
                            FUN_180002a10(pIVar50,pMVar56,
                                          Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                         );
                FUN_1800021e0(__this_03);
                fVar57 = PotPosition__get_CueBallToObjectDistance(__this_03,pMVar54);
              }
              uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
              FUN_1800021e0(pFVar48);
              pFVar39 = FrameWork_GameManager__GetKnapsackManager(pFVar48,(MethodInfo *)0x0);
              FUN_1800021e0(pIVar50);
              pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)
                        FUN_180002a10(pIVar50,pMVar56,
                                      Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                     );
              FUN_1800021e0(pSVar27);
              pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar27,pMVar56);
              FUN_1800021e0(pIVar50);
              iVar10 = WaitType_Wait_Car__get_Error
                                 ((WaitType_Wait_Car_Fields)(int32_t)pIVar50,pMVar56);
              FUN_1800021e0(pFVar39);
              FrameWork_knapsackManager__RemoveItem(pFVar39,iVar10,fVar57,(MethodInfo *)0x0);
              return;
            }
            uVar8 = FUN_180002d40(pMVar56,1);
            pMVar56 = (MethodInfo *)(ulonglong)uVar8;
            FUN_1800021e0(pIVar50);
            iVar10 = System_Runtime_Serialization_StreamingContext__get_State
                               ((System_Runtime_Serialization_StreamingContext_o *)pIVar50,
                                Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                               );
          } while ((int)uVar8 < iVar10);
        }
      }
    }
    break;
  case 0x1b:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51);
    FUN_1800021e0(lVar33);
    if (*(int *)(lVar33 + 0x18) < 3) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR________________________26dab98,(MethodInfo *)0x0);
    }
    else {
      FUN_1800021e0(lVar33);
      pSVar47 = (System_String_o *)FUN_180002450(lVar33);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
      FUN_1800021e0(lVar33);
      pSVar47 = (System_String_o *)FUN_180002450(lVar33);
      Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
      FUN_1800021e0(lVar33);
      pSVar47 = (System_String_o *)FUN_180002450(lVar33);
      Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
      FUN_181c16330((undefined1 *)((longlong)&local_10c.parameters + 4));
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = FUN_180002a00(pEVar46);
      FUN_1800021e0(uVar51);
      UnityEngine_Collider__set_enabled(uVar51);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar42 = UnityEngine_GameObject__get_transform(pEVar46,0);
      uVar58 = local_10c.field6_0x30._4_4_;
      uVar51 = local_10c._44_8_;
      FUN_1800021e0(uVar42);
      uVar3 = local_10c.field6_0x30._4_4_;
      local_b8[0] = uVar51;
      local_10c.field6_0x30._4_2_ = (undefined2)uVar58;
      local_10c.field6_0x30._6_2_ = SUB42(uVar58,2);
      local_b8[1]._0_2_ = local_10c.field6_0x30._4_2_;
      local_b8[1]._2_2_ = local_10c.field6_0x30._6_2_;
      local_10c.field6_0x30._4_4_ = uVar3;
      UnityEngine_Transform__set_position(uVar42);
      FUN_1800021e0(lVar33);
      if (5 < *(int *)(lVar33 + 0x18)) {
        FUN_1800021e0(lVar33);
        pSVar47 = (System_String_o *)FUN_180002450(lVar33);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
        FUN_1800021e0(lVar33);
        pSVar47 = (System_String_o *)FUN_180002450(lVar33);
        Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
        FUN_1800021e0(lVar33);
        pSVar47 = (System_String_o *)FUN_180002450(lVar33);
        Tools__GetFloatByString(pSVar47,(MethodInfo *)0x0);
        FUN_181c16330((longlong)&local_10c.field7_0x38.genericMethod + 4);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        EVar23.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(EVar23.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar42 = UnityEngine_GameObject__get_transform(pEVar46,0);
        uVar58 = local_10c._68_4_;
        uVar51 = local_10c._60_8_;
        FUN_1800021e0(uVar42);
        uVar3 = local_10c._68_4_;
        local_b8[0] = uVar51;
        local_10c.flags = (uint16_t)uVar58;
        local_10c.iflags = SUB42(uVar58,2);
        local_b8[1]._0_2_ = local_10c.flags;
        local_b8[1]._2_2_ = local_10c.iflags;
        local_10c._68_4_ = uVar3;
        UnityEngine_Transform__set_localEulerAngles(uVar42);
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      EVar23.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(EVar23.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
      FUN_1800021e0(pEVar46);
      uVar51 = FUN_180002a00(pEVar46,
                             Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      FUN_1800021e0(uVar51);
      UnityEngine_Collider__set_enabled(uVar51);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      iVar10 = FrameWork_PlayerManager__get_curMapType(pFVar35,(MethodInfo *)0x0);
      if (iVar10 == 9) {
        FUN_1800021e0(pFVar35);
        FrameWork_PlayerManager__set_curMapType(pFVar35,1,(MethodInfo *)0x0);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        EVar23.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             FrameWork_GameManager__GetCameraManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(EVar23.fields.tcs);
        pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar23,pMVar56);
        FUN_1800021e0(pEVar46);
        uVar51 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pEVar46,0)
        ;
        FUN_1800021e0(uVar51);
        UnityEngine_GameObject__SetActive(uVar51,1,0);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar24);
        uVar51 = FUN_180003b90(pFVar24);
        FUN_1800021e0(uVar51);
        UnityEngine_GameObject__SetActive(uVar51,1,0);
        FUN_1800021e0(pFVar35);
        pHVar28 = (HomeSystem_o *)FUN_180002420(pFVar35);
        FUN_1800021e0(pHVar28);
        HomeSystem__ReleaseJiaJuHandler(pHVar28,(MethodInfo *)0x0);
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar24 = FrameWork_GameManager__GetSceneManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar24);
      FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
    }
    break;
  case 0x1c:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    lVar33 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pEVar46);
    FUN_1800021e0(lVar33);
    if (*(longlong *)(lVar33 + 0x18) == 0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      EVar23.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      Log__Error(STR________________26dba88,(MethodInfo *)0x0);
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    lVar33 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pEVar46);
    FUN_1800021e0(lVar33);
    pMVar56 = (MethodInfo *)(ulonglong)*(uint *)(lVar33 + 0x18);
    UnityEngine_Random__RandomRangeInt(0);
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pEVar46);
    FUN_1800021e0(uVar51);
    uVar51 = FUN_180002450(uVar51);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    cVar6 = UnityEngine_Object__op_Equality(uVar51);
    if (cVar6 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR____________null______26dbe10,(MethodInfo *)0x0);
    }
    uVar42 = il2cpp_class_get_static_field_data(__this);
    FUN_1800021e0(uVar42);
    uVar42 = FUN_18000e8f0(uVar42,
                           Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Peek__);
    FUN_18000e780(__this);
    FUN_1800021e0(uVar42);
    Newtonsoft_Json_Utilities_StringBuffer__set_Position(uVar42);
    FUN_1800021e0(uVar51);
    iVar9 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar51);
    if (iVar9 != 0) {
      uVar42 = FUN_18000e7e0(__this);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      cVar6 = UnityEngine_Object__op_Inequality(uVar42);
      if (cVar6 != '\0') {
        uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        goto LAB_1803e4986;
      }
    }
LAB_1803e4a0b:
    FUN_18000e770(__this,uVar51);
    FUN_18000e790(__this,0);
    uVar51 = il2cpp_class_get_static_field_data(__this);
    pDVar34 = (DialogConf_o *)FUN_18000e760(__this);
    pMVar56 = (MethodInfo *)thunk_FUN_18011e230(DialogPanel_DialogInfo_TypeInfo);
    DialogPanel_DialogInfo___ctor((DialogPanel_DialogInfo_o *)pMVar56,pDVar34,0,(MethodInfo *)0x0);
    FUN_1800021e0(uVar51);
    FUN_18000e8a0(uVar51,pMVar56,
                  Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Push__);
    pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)FUN_18000e760(__this);
    FUN_1800021e0(pSVar27);
    pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar27,pMVar56);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar51 = 0;
    cVar6 = UnityEngine_Object__op_Inequality(pIVar50,0,0);
    if (cVar6 == '\0') {
      uVar51 = FUN_180002420(__this);
      FUN_1800021e0(uVar51);
      UnityEngine_Behaviour__set_enabled(uVar51,0,0);
    }
    else {
      uVar42 = FUN_180002420(__this);
      FUN_1800021e0(uVar42);
      pMVar56 = (MethodInfo *)CONCAT71((int7)((ulonglong)uVar51 >> 8),1);
      UnityEngine_Behaviour__set_enabled(uVar42,pMVar56,0);
      uVar51 = FUN_180002420(__this);
      pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)FUN_18000e760(__this);
      FUN_1800021e0(pSVar27);
      pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar27,pMVar56);
      FUN_1800021e0(uVar51);
      UnityEngine_UI_Image__set_sprite(uVar51,pIVar50,0);
    }
    goto LAB_1803e166c;
  case 0x1d:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42,0,0x23);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51,uVar42,0);
    FUN_1800021e0(lVar33);
    iVar9 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar33 + 0x18),0);
    FUN_1800021e0(lVar33);
    uVar51 = FUN_180002450(lVar33,(longlong)iVar9);
    iVar10 = System_Int32__Parse(uVar51,0);
LAB_1803e1662:
    FUN_18000e790(__this,iVar10);
LAB_1803e166c:
    pDVar34 = (DialogConf_o *)FUN_18000e760(__this);
    iVar10 = FUN_18000e780(__this);
    DialogPanel__StartDialog(__this,pDVar34,iVar10,(MethodInfo *)0x0);
    break;
  case 0x1e:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(uVar51);
    iVar9 = FUN_18000e720(uVar51);
    if (iVar9 < 0x15180) {
      uVar51 = FUN_18000e7d0();
      FUN_1800021e0(uVar51);
      iVar9 = FUN_18000a600(uVar51);
      if (iVar9 == 0x1771) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
        FUN_1800021e0(pFVar44);
        FrameWork_UIManager__ShowPanel(pFVar44,0x18,false,pSVar45,(MethodInfo *)0x0);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pMVar56 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pNVar25 = (NightEventSystem_o *)il2cpp_class_get_element_class(pFVar35);
        if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar27 = (System_Runtime_Serialization_SerializationEntry_o *)
                  il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
        pUVar26 = (UnityEngine_Events_UnityAction_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Name(pSVar27,pMVar56);
        if (pUVar26 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
          il2cpp_assembly_get_image(uVar51);
          pUVar26 = (UnityEngine_Events_UnityAction_o *)
                    thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          FrameWork_TimerCallback___ctor();
          uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
          UnityEngine_UI_SpriteState__set_selectedSprite(uVar51,pUVar26);
        }
        FUN_1800021e0(pNVar25);
        NightEventSystem__ProcessAddAnimPrefab(pNVar25,0xfa3,pUVar26,true,true,(MethodInfo *)0x0);
      }
      else {
        uVar51 = FUN_18000e7d0(__this);
        FUN_1800021e0(uVar51);
        iVar9 = FUN_18000a600(uVar51);
        if (iVar9 == 0x1772) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
          FUN_1800021e0(pFVar44);
          FrameWork_UIManager__ShowPanel(pFVar44,0x18,false,pSVar45,(MethodInfo *)0x0);
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pNVar25 = (NightEventSystem_o *)il2cpp_class_get_element_class(pFVar35);
          if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
          pUVar26 = (UnityEngine_Events_UnityAction_o *)
                    UnityEngine_UI_SpriteState__get_disabledSprite(uVar51);
          if (pUVar26 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
            il2cpp_assembly_get_image(uVar51);
            pUVar26 = (UnityEngine_Events_UnityAction_o *)
                      thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            FrameWork_TimerCallback___ctor();
            uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
            UnityEngine_UI_SpriteState__set_disabledSprite(uVar51,pUVar26);
          }
          FUN_1800021e0(pNVar25);
          NightEventSystem__ProcessAddAnimPrefab(pNVar25,0xfa4,pUVar26,true,true,(MethodInfo *)0x0);
        }
        else {
          uVar51 = FUN_18000e7d0(__this);
          FUN_1800021e0(uVar51);
          iVar9 = FUN_18000a600(uVar51);
          if (iVar9 == 0x1773) {
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar48);
            pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
            pSVar45 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
            FUN_1800021e0(pFVar44);
            FrameWork_UIManager__ShowPanel(pFVar44,0x18,false,pSVar45,(MethodInfo *)0x0);
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar48);
            pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar35);
            pNVar25 = (NightEventSystem_o *)il2cpp_class_get_element_class(pFVar35);
            if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
            pUVar26 = (UnityEngine_Events_UnityAction_o *)
                      UnityEngine_UI_Navigation__get_selectOnRight(uVar51);
            if (pUVar26 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                il2cpp_runtime_class_init();
              }
              uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
              il2cpp_assembly_get_image(uVar51);
              pUVar26 = (UnityEngine_Events_UnityAction_o *)
                        thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              FrameWork_TimerCallback___ctor();
              uVar51 = il2cpp_class_get_static_field_data(DialogPanel_<>c_TypeInfo);
              UnityEngine_UI_Navigation__set_selectOnRight(uVar51,pUVar26);
            }
            FUN_1800021e0(pNVar25);
            NightEventSystem__ProcessAddAnimPrefab
                      (pNVar25,0xfa6,pUVar26,true,true,(MethodInfo *)0x0);
          }
          else {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            Log__Error(STR_NPCID________26dc878,(MethodInfo *)0x0);
            uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
            pFVar52 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar51);
            FUN_1800021e0(pFVar52);
            FrameWork_GameTimeManager__ExitPanelCheckTime(pFVar52,true,(MethodInfo *)0x0);
          }
        }
      }
    }
    else {
      FUN_18000e800(__this,1);
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
      pFVar52 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar52);
      FrameWork_GameTimeManager__ExitPanelCheckTime(pFVar52,true,(MethodInfo *)0x0);
    }
    break;
  case 0x1f:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    pMVar56 = &local_10c;
    cVar6 = System_Int32__TryParse(uVar51);
    if (cVar6 != '\0') {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      iVar10 = (int32_t)local_10c.methodPointer;
      FUN_1800021e0(pPVar36);
      bVar5 = PlayerDataSystem__AddFriend(pPVar36,iVar10,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
      iVar10 = (int32_t)local_10c.methodPointer;
      FUN_1800021e0(pFVar40);
      __this_04 = FrameWork_DataManager__GetNpcInfo(pFVar40,iVar10,(MethodInfo *)0x0);
      if (__this_04 == (npcBriefConfig_o *)0x0) {
        return;
      }
      FUN_1800021e0(__this_04);
      iVar9 = FUN_18000a5e0(__this_04);
      if (iVar9 == 1) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        pMVar56 = (MethodInfo *)0x1;
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(__this_04);
        pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)__this_04,pMVar56)
        ;
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,pIVar50);
        FUN_180002480(pSVar45,0,pIVar50);
        FUN_1800021e0(pFVar44);
        FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xd9,true,pSVar45,(MethodInfo *)0x0);
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      local_res10 = (BasicLableConfig_o *)((ulonglong)local_res10._4_4_ << 0x20);
      uVar51 = il2cpp_value_box(int_TypeInfo,&local_res10);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,0,uVar51);
      local_10c.invoker_method._4_4_ = 7;
      uVar51 = il2cpp_value_box(int_TypeInfo,(undefined1 *)((longlong)&local_10c.invoker_method + 4)
                               );
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      pMVar56 = (MethodInfo *)0x1;
      FUN_180002480(pSVar45,1,uVar51);
      FUN_1800021e0(__this_04);
      pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)__this_04,pMVar56);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,pIVar50);
      FUN_180002480(pSVar45,2,pIVar50);
      FUN_1800021e0(pFVar44);
      FrameWork_UIManager__ShowCatchTopUI(pFVar44,0x68,true,pSVar45,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar42 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = STR_NPCID________26dbbf8;
    goto LAB_1803e51e7;
  case 0x20:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42,0,0x23);
    FUN_1800021e0(uVar51);
    lVar33 = System_String__Split(uVar51,uVar42,0);
    FUN_1800021e0(lVar33);
    if (*(int *)(lVar33 + 0x18) != 2) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR____________26daa78,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(lVar33);
    uVar51 = FUN_180002450(lVar33,0);
    FUN_1800021e0(lVar33);
    uVar42 = FUN_180002450(lVar33);
    uVar58 = System_Int32__Parse(uVar42);
    uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    uVar42 = il2cpp_class_get_element_class(pFVar49);
    FUN_1800021e0(uVar42);
    cVar6 = FUN_1800025f0(uVar42,uVar51,
                          Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__);
    if (cVar6 != '\0') {
      return;
    }
    uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
    FUN_1800021e0(pFVar48);
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    uVar42 = il2cpp_class_get_element_class(pFVar49);
LAB_1803e3b72:
    FUN_1800021e0(uVar42);
    FUN_180002630(uVar42,uVar51,uVar58,
                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__);
    break;
  case 0x21:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    cVar6 = System_Int32__TryParse(uVar51);
    if (cVar6 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR___________________26daae8,(MethodInfo *)0x0);
    }
    else {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pHVar28 = (HomeSystem_o *)FUN_180002420(pFVar35);
      iVar10 = local_10c.name._4_4_;
      FUN_1800021e0(pHVar28);
      HomeSystem__PlayFriendAction(pHVar28,iVar10,(MethodInfo *)0x0);
    }
    break;
  case 0x22:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pHVar28 = (HomeSystem_o *)FUN_180002420(pFVar35);
    FUN_1800021e0(pHVar28);
    bVar5 = HomeSystem__CheckHomeElectIsShow(pHVar28,(MethodInfo *)0x0);
    if (bVar5) {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pHVar28 = (HomeSystem_o *)FUN_180002420(pFVar35);
      FUN_1800021e0(pHVar28);
      HomeSystem__PlayRoomBathe(pHVar28,(MethodInfo *)0x0);
      return;
    }
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar44);
    FrameWork_UIManager__ExitPanel(pFVar44,5,(MethodInfo *)0x0);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar29 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar29);
    FUN_180002260(pSVar29,STR______________26dad20);
LAB_1803e5847:
    FUN_180002480(pSVar29,0);
    FUN_1800021e0(pLVar37);
    pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar29,(MethodInfo *)0x0);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,pSVar47);
    uVar51 = 0;
LAB_1803e5882:
    FUN_180002480(pSVar45,uVar51,pSVar47);
    FUN_1800021e0(pFVar44);
    bVar5 = true;
    iVar10 = 0xc;
    goto LAB_1803e24f3;
  case 0x23:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    FUN_1800021e0(pPVar36);
    PlayerDataSystem__DisnectFriend(pPVar36,(MethodInfo *)0x0);
    break;
  case 0x24:
    pSVar47 = (model->fields).Args;
    if ((pSVar47 == (System_String_o *)0x0) || ((pSVar47->fields).m_stringLength == 0)) {
      pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar48 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar30 = (pFVar48->fields).m_AudioManager, pFVar30 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_1803e6c6a;
      FrameWork_AudioManager__CloseMusic(pFVar30,(MethodInfo *)0x0);
    }
    else {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pMVar56 = (MethodInfo *)0x0;
      pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(EVar11.fields.tcs);
      pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
      FUN_1800021e0(pEVar46);
      pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
      FUN_1800021e0(pFVar30);
      FrameWork_AudioManager__PlayMusic(pFVar30,pSVar47,(MethodInfo *)0x0);
    }
    break;
  case 0x25:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar30 = FrameWork_GameManager__GetAudioManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar30);
    FrameWork_AudioManager__StopSoundContent(pFVar30,(MethodInfo *)0x0);
    DialogPanel__ProcessOneStory(__this,(MethodInfo *)0x0);
    break;
  case 0x26:
    pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar48 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar35 = (pFVar48->fields).m_PlayerManager, pFVar35 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar18 = (pFVar35->fields).PlayerConf, pPVar18 == (PlayerConf_o *)0x0))
    goto LAB_1803e6c6a;
    iVar9 = (pPVar18->fields).hour;
    pPVar36 = (pFVar35->fields).GetPlayerDataSystem;
    iVar10 = PlayerConf__get_Days(pPVar18,(MethodInfo *)0x0);
    if (pPVar36 == (PlayerDataSystem_o *)0x0) goto LAB_1803e6c6a;
    pPVar31 = PlayerDataSystem__CheckCallPhoneConf
                        (pPVar36,iVar10,0x13 < iVar9,true,(MethodInfo *)0x0);
    if (pPVar31 == (PhoneConf_o *)0x0) {
      if ((__this->fields).isShowTriggerUI != false) {
        return;
      }
      pFVar32 = (FrameWork_TimerCallback_o *)(__this->fields).exitAction;
      if (pFVar32 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(pFVar32,(MethodInfo *)0x0);
        (__this->fields).exitAction = (UnityEngine_Events_UnityAction_o *)0x0;
        return;
      }
      pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar48 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar30 = (pFVar48->fields).m_AudioManager, pFVar30 == (FrameWork_AudioManager_o *)0x0))
         || ((pFVar30->fields).npccontentSource == (UnityEngine_AudioSource_o *)0x0))
      goto LAB_1803e6c6a;
      UnityEngine_AudioSource__Stop();
      pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((__this->fields).uimodel == 3) {
        if ((pFVar48 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar24 = (pFVar48->fields).m_SceneManager, pFVar24 != (FrameWork_SceneManager_o *)0x0))
        {
          FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).actionslist;
          if ((pSVar2 != (System_Collections_Generic_List_UnityAction__o *)0x0) &&
             (pFVar32 = (FrameWork_TimerCallback_o *)
                        System_Collections_Generic_List<AnimatorClipInfo>__get_Item
                                  (pSVar2,0,
                                   Method_System_Collections_Generic_List<UnityAction>_get_Item__),
             pFVar32 != (FrameWork_TimerCallback_o *)0x0)) {
            FrameWork_TimerCallback__Invoke(pFVar32,(MethodInfo *)0x0);
            return;
          }
        }
        goto LAB_1803e6c6a;
      }
      if (pFVar48 == (FrameWork_GameManager_o *)0x0) goto LAB_1803e6c6a;
      pFVar24 = (pFVar48->fields).m_SceneManager;
      goto LAB_1803e5d31;
    }
    (__this->fields).isMainLineTriggerChatOver = true;
    pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar48 == (FrameWork_GameManager_o *)0x0) goto LAB_1803e6c6a;
    pFVar44 = (pFVar48->fields).m_UIManager;
    pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar45 == (System_Object_array *)0x0) goto LAB_1803e6c6a;
    lVar33 = FUN_18011e180(pPVar31,(((pSVar45->obj).klass)->_1).element_class);
    if (lVar33 == 0) {
      uVar51 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar51,0);
    }
    if ((int)pSVar45->max_length == 0) {
      uVar51 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar51,0);
    }
    pSVar45->m_Items[0] = (Il2CppObject *)pPVar31;
    if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_1803e6c6a;
    iVar10 = 0x5e;
LAB_1803e24f0:
    bVar5 = false;
    goto LAB_1803e24f3;
  case 0x27:
    if (model == (DialogEventModel_o *)0x0) goto LAB_1803e6c6a;
    pSVar47 = (model->fields).Args;
    uVar51 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar6 = System_Number__TryParseInt32
                      (pSVar47,7,uVar51,(undefined1 *)((longlong)&local_10c.methodPointer + 4),0);
    if ((cVar6 != '\0') && (local_10c.methodPointer._4_4_ != 0)) {
      pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar48 == (FrameWork_GameManager_o *)0x0) {
LAB_1803e6cb8:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar48->fields).m_MessageManager;
      pSVar45 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,local_10c.methodPointer._4_4_);
      pIVar50 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar45 == (System_Object_array *)0x0) goto LAB_1803e6cb8;
      if ((pIVar50 != (Il2CppObject *)0x0) &&
         (lVar33 = FUN_18011e180(pIVar50,(((pSVar45->obj).klass)->_1).element_class), lVar33 == 0))
      {
        uVar51 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar51,0);
      }
      if ((int)pSVar45->max_length == 0) {
        uVar51 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar51,0);
      }
      pSVar45->m_Items[0] = pIVar50;
      if (pFVar17 == (FrameWork_MessageManager_o *)0x0) goto LAB_1803e6cb8;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar17,0xbbd,pSVar45,(MethodInfo *)0x0);
    }
    pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar48 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar30 = (pFVar48->fields).m_AudioManager, pFVar30 == (FrameWork_AudioManager_o *)0x0)) ||
       ((pFVar30->fields).npccontentSource == (UnityEngine_AudioSource_o *)0x0)) goto LAB_1803e6c6a;
    UnityEngine_AudioSource__Stop();
    pFVar48 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar48 == (FrameWork_GameManager_o *)0x0) goto LAB_1803e6c6a;
    pFVar24 = (pFVar48->fields).m_SceneManager;
LAB_1803e5d31:
    if (pFVar24 != (FrameWork_SceneManager_o *)0x0) {
      FrameWork_SceneManager__CheckStallTrigger(pFVar24,(MethodInfo *)0x0);
      pFVar52 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
      if (pFVar52 != (FrameWork_GameTimeManager_o *)0x0) {
        FrameWork_GameTimeManager__ExitPanelCheckTime(pFVar52,true,(MethodInfo *)0x0);
        return;
      }
    }
LAB_1803e6c6a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 0x28:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42,0,0x23);
    FUN_1800021e0(uVar51);
    uVar51 = System_String__Split(uVar51,uVar42,0);
    FUN_1800021e0(uVar51);
    uVar42 = FUN_180002450(uVar51,0);
    iVar10 = System_Int32__Parse(uVar42,0);
    FUN_1800021e0(uVar51);
    uVar51 = FUN_180002450(uVar51);
    uVar4 = System_Int32__Parse(uVar51);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    FUN_1800021e0(pPVar36);
    PlayerDataSystem__SetNpcStroyProgress(pPVar36,iVar10,uVar4,(MethodInfo *)0x0);
    break;
  case 0x29:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    FrameWork_PlayerManager__ProcessNight(pFVar35,0,(MethodInfo *)0x0);
    break;
  case 0x2a:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    iVar10 = System_Int32__Parse(uVar51);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    FUN_1800021e0(pPVar36);
    PlayerDataSystem__RemovePhoneNPCID(pPVar36,iVar10,(MethodInfo *)0x0);
    break;
  case 0x2b:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    npcConf = (NPCConf_o *)il2cpp_class_get_element_class(pEVar46);
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pDVar34 = DialogHelp__GetDialogConf(npcConf,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    cVar6 = UnityEngine_Object__op_Equality(pDVar34,0,0);
    if (cVar6 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR________________________26dbbd8,(MethodInfo *)0x0);
      return;
    }
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
    pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar45);
    FUN_180002260(pSVar45,pDVar34);
    FUN_180002480(pSVar45,0);
    FUN_1800021e0(pFVar44);
    bVar5 = false;
    iVar10 = 0xc3;
LAB_1803e24f3:
    FrameWork_UIManager__ShowPanel(pFVar44,iVar10,bVar5,pSVar45,(MethodInfo *)0x0);
    break;
  case 0x2c:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar42 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar42);
    FUN_1800024f0(uVar42);
    FUN_1800021e0(uVar51);
    uVar51 = System_String__Split(uVar51,uVar42);
    FUN_1800021e0(uVar51);
    uVar42 = FUN_180002450(uVar51,0);
    iVar9 = System_Int32__Parse(uVar42,0);
    if (iVar9 == 1) {
      FUN_1800021e0(uVar51);
      uVar42 = FUN_180002450(uVar51);
      fVar57 = (float)System_Single__Parse(uVar42);
      uVar42 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar42);
      FUN_1800021e0(pFVar48);
      pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(uVar51);
      uVar51 = FUN_180002450(uVar51,1);
      iVar10 = System_Int32__Parse(uVar51,0);
      FUN_1800021e0(pFVar40);
      item = FrameWork_DataManager__GetItemGarbageConfig(pFVar40,iVar10,(MethodInfo *)0x0);
      if (item == (ItemGarbageConfig_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR___id_________26db868,(MethodInfo *)0x0);
        return;
      }
      FUN_1800021e0(item);
      uVar58 = TMPro_FloatTween__GetDuration(item);
      FUN_180002d90(fVar57);
      FUN_180002d90(uVar58);
      fVar59 = (float)FUN_180002d90();
      fVar59 = (float)(int)fVar59 / DAT_182366888;
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar39 = FrameWork_GameManager__GetKnapsackManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar39);
      bVar5 = FrameWork_knapsackManager__AddGarbage(pFVar39,item,fVar57,fVar59,(MethodInfo *)0x0);
      if (bVar5) {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar44);
        pMVar56 = (MethodInfo *)0x7;
        __this_05 = (GameMainPanel_o *)FUN_180003d80(pFVar44);
        FUN_1800021e0(item);
        iVar10 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)item,pMVar56);
        local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,iVar10);
        uVar42 = il2cpp_value_box(int_TypeInfo,&local_res10);
        uVar51 = STR_item__26f53d8;
        goto LAB_1803e66f4;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar44);
      uVar51 = FUN_18000a930(pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      uVar42 = FUN_18015bbf0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,STR____________26dcb30);
    }
    else {
      FUN_1800021e0(uVar51);
      uVar42 = FUN_180002450(uVar51,0);
      iVar9 = System_Int32__Parse(uVar42,0);
      if (iVar9 == 2) {
        FUN_1800021e0(uVar51);
        uVar42 = FUN_180002450(uVar51,1);
        iVar10 = System_Int32__Parse(uVar42,0);
        FUN_1800021e0(uVar51);
        uVar51 = FUN_180002450(uVar51);
        addnum = System_Int32__Parse(uVar51);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar40);
        pIVar38 = FrameWork_DataManager__GetToolConfig(pFVar40,iVar10,(MethodInfo *)0x0);
        if (pIVar38 == (ItemToolConfig_o *)0x0) {
LAB_1803e63c2:
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
          FUN_1800021e0(pPVar36);
          bVar5 = PlayerDataSystem__AddTool(pPVar36,iVar10,addnum,(MethodInfo *)0x0);
        }
        else {
          FUN_1800021e0(pIVar38);
          iVar9 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar38);
          if (iVar9 != 0x28) {
            FUN_1800021e0(pIVar38);
            iVar9 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar38);
            if (iVar9 != 0x32) goto LAB_1803e63c2;
          }
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
          FUN_1800021e0(pPVar36);
          bVar5 = PlayerDataSystem__AddFood(pPVar36,iVar10,addnum,(MethodInfo *)0x0);
        }
        if (bVar5 != false) {
          uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
          FUN_1800021e0(pFVar48);
          pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar44);
          __this_05 = (GameMainPanel_o *)FUN_180003d80(pFVar44,7);
          local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,iVar10);
          uVar42 = il2cpp_value_box(int_TypeInfo,&local_res10);
          uVar51 = STR_tool__26dc698;
LAB_1803e66f4:
          pSVar47 = (System_String_o *)System_String__Concat(uVar51,uVar42);
          FUN_1800021e0(__this_05);
          GameMainPanel__ShowPickUpToBag(__this_05,pSVar47,(MethodInfo *)0x0);
          return;
        }
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar44);
        uVar51 = FUN_18000a930(pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar42 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,STR______________26dbde0);
      }
      else {
        FUN_1800021e0(uVar51);
        uVar42 = FUN_180002450(uVar51,0);
        iVar9 = System_Int32__Parse(uVar42,0);
        if (iVar9 != 3) {
          return;
        }
        FUN_1800021e0(uVar51);
        uVar42 = FUN_180002450(uVar51,1);
        iVar10 = System_Int32__Parse(uVar42,0);
        FUN_1800021e0(uVar51);
        uVar51 = FUN_180002450(uVar51);
        System_Int32__Parse(uVar51);
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        pPVar36 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
        FUN_1800021e0(pPVar36);
        iVar10 = PlayerDataSystem__AddCloth(pPVar36,iVar10,true,100,(MethodInfo *)0x0);
        if (iVar10 != -1) {
          return;
        }
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar44);
        uVar51 = FUN_18000a930(pFVar44,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar42 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar37 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,STR______________26dae08);
      }
    }
    FUN_180002480(pSVar45,0);
    FUN_1800021e0(pLVar37);
    pSVar47 = LanguageTools__GetLanguage(pLVar37,pSVar45,(MethodInfo *)0x0);
    FUN_1800021e0(uVar42);
    FUN_180002260(uVar42,pSVar47);
    FUN_180002480(uVar42,0,pSVar47);
    local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,2);
    pfVar53 = (float *)&local_res10;
LAB_1803e1c72:
    uVar13 = il2cpp_value_box(int_TypeInfo,pfVar53);
    FUN_1800021e0(uVar42);
    FUN_180002260(uVar42,uVar13);
    FUN_180002480(uVar42,1,uVar13);
    FUN_1800021e0(uVar51);
    FUN_180002d20(10,uVar51,uVar42);
    break;
  case 0x2d:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    uVar51 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    cVar6 = System_Int32__TryParse(uVar51);
    if (cVar6 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR___steam_______26dcb48,(MethodInfo *)0x0);
      return;
    }
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pFVar40 = FrameWork_GameManager__GetDataManager(pFVar48,(MethodInfo *)0x0);
    uVar8 = local_res20;
    FUN_1800021e0(pFVar40);
    pMVar56 = (MethodInfo *)(ulonglong)uVar8;
    pGVar41 = FrameWork_DataManager__GetAchievementInfo(pFVar40,uVar8,(MethodInfo *)0x0);
    if (pGVar41 != (GameAchievement_o *)0x0) {
      FUN_1800021e0(pGVar41);
      pSVar47 = (System_String_o *)il2cpp_class_get_declaring_type(pGVar41);
      cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(pSVar47);
      if (cVar6 != '\0') {
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      uVar51 = il2cpp_assembly_get_image(uVar51);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      cVar6 = UnityEngine_Object__op_Equality(uVar51);
      if (cVar6 != '\0') {
        uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
        FUN_1800021e0(pFVar48);
        pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
        pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,local_res20);
        uVar51 = il2cpp_value_box(int_TypeInfo,&local_res10);
        FUN_1800021e0(pSVar45);
        FUN_180002260(pSVar45,uVar51);
        FUN_180002480(pSVar45,0,uVar51);
        FUN_1800021e0(pFVar44);
        FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xc4,true,pSVar45,(MethodInfo *)0x0);
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      pSVar43 = (SteamTool_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pSVar43);
      bVar5 = SteamTool__GetAchievement(pSVar43,pSVar47,(MethodInfo *)0x0);
      if (bVar5) {
        return;
      }
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar44 = FrameWork_GameManager__GetUIManager(pFVar48,(MethodInfo *)0x0);
      pSVar45 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      local_res10 = (BasicLableConfig_o *)CONCAT44(local_res10._4_4_,local_res20);
      uVar51 = il2cpp_value_box(int_TypeInfo,&local_res10);
      FUN_1800021e0(pSVar45);
      FUN_180002260(pSVar45,uVar51);
      FUN_180002480(pSVar45,0,uVar51);
      FUN_1800021e0(pFVar44);
      FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xc4,true,pSVar45,(MethodInfo *)0x0);
      uVar51 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      pSVar43 = (SteamTool_o *)il2cpp_assembly_get_image(uVar51);
      uVar8 = local_res20;
      if (pSVar43 == (SteamTool_o *)0x0) {
        return;
      }
      FUN_1800021e0(pSVar43);
      SteamTool__SetAchievement(pSVar43,uVar8,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,pMVar56);
    FUN_1800021e0(pEVar46);
    uVar42 = UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = STR___steam________achid___26dbd28;
LAB_1803e51e7:
    pIVar50 = (Il2CppObject *)System_String__Concat(uVar51,uVar42,0);
    if (((Log_TypeInfo->_2).bitflags2 & 2) != 0) {
      uVar1 = (Log_TypeInfo->_2).cctor_finished;
LAB_1803e0e8f:
      if (uVar1 == 0) {
        il2cpp_runtime_class_init();
      }
    }
LAB_1803e0e96:
    Log__Error(pIVar50,(MethodInfo *)0x0);
    break;
  case 0x2e:
    FUN_1800021e0(EVar11.fields.tcs);
    pEVar46 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar11,(MethodInfo *)EVar23.fields.tcs);
    FUN_1800021e0(pEVar46);
    pSVar47 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar46);
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar48);
    pMVar56 = (MethodInfo *)0x0;
    pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar49);
    pIVar50 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pFVar49,pMVar56);
    FUN_1800021e0(pIVar50);
    cVar6 = FUN_180002670(pIVar50);
    if (cVar6 != '\0') {
      uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar48 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar51);
      FUN_1800021e0(pFVar48);
      pFVar49 = FrameWork_GameManager__GetTaskManager(pFVar48,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar49);
      FrameWork_TaskManager__RemoveHoldTaskList(pFVar49,pSVar47,(MethodInfo *)0x0);
    }
    break;
  case 0x2f:
    uVar51 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
    pFVar52 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar51);
    FUN_1800021e0(pFVar52);
    FrameWork_GameTimeManager__FriendToLiuSu(pFVar52,(MethodInfo *)0x0);
  }
  return;
}


// ==== DialogPanel$$ModifyPlayerConf @ 1803e6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ModifyPlayerConf
               (DialogPanel_o *__this,int32_t attribute,System_String_o *args,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *__this_00;
  bool bVar5;
  System_String_o *tail;
  int32_t npcid;
  float fVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  npcBriefConfig_o *pnVar10;
  longlong *plVar11;
  longlong lVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  uint16_t *puVar15;
  int iVar16;
  Il2CppObject *pIVar17;
  uint16_t *puVar18;
  longlong lVar19;
  System_String_o *_head;
  float fVar20;
  float local_res10 [2];
  
  if (DAT_1826c2f1f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1f = '\x01';
  }
  tail = STR___color__26dafe0;
  pSVar7 = string_TypeInfo->static_fields->Empty;
  _head = pSVar7;
  switch(attribute) {
  case 0:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR____26db100 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR____26db100,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR____26db100;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 1:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar4->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_1803e93ad;
    fVar20 = (float)(int)((float)(int)fVar6 + (pPVar3->fields)._stamina);
    if ((pPVar3->fields)._maxstamina <= fVar20) {
      plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
      if (plVar11 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) &&
           (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)plVar11[3] == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        plVar11[4] = STR___270aa70;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
             (lVar19 = FUN_18011e180(STR_____2713bf0,(((pSVar14->obj).klass)->_1).element_class),
             lVar19 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar14->m_Items[0] = STR_____2713bf0;
          if (pLVar13 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (*(uint *)(plVar11 + 3) < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            plVar11[5] = (longlong)pSVar7;
            if ((STR____26dbc98 != 0) &&
               (lVar19 = FUN_18011e180(STR____26dbc98,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0
               )) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (*(uint *)(plVar11 + 3) < 3) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            plVar11[6] = STR____26dbc98;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar4->fields).m_PlayerManager,
                pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
              local_res10[0] = fVar20 - (pPVar3->fields)._maxstamina;
              lVar19 = FUN_18011de60(float_TypeInfo,local_res10);
              if ((lVar19 != 0) &&
                 (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if (*(uint *)(plVar11 + 3) < 4) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              plVar11[7] = lVar19;
              if ((STR___270a6b0 != 0) &&
                 (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)),
                 lVar19 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if (*(uint *)(plVar11 + 3) < 5) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              plVar11[8] = STR___270a6b0;
              pSVar7 = (System_String_o *)System_String__Concat(plVar11,0);
              goto switchD_1803e6e5d_caseD_b;
            }
          }
        }
      }
      goto LAB_1803e93ad;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR_____2713bf0,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR_____2713bf0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 2:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    pIVar17 = STR____2705998;
    pSVar7 = STR__color__bd262eff__26dbcd8;
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      _head = pSVar7;
      if ((int)pSVar14->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
LAB_1803e7698:
      pSVar14->m_Items[0] = pIVar17;
      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
      pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      pSVar7 = (System_String_o *)System_String__Format(STR__0__1__2706b50,pSVar7,uVar8,0);
      goto switchD_1803e6e5d_caseD_b;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    goto LAB_1803e7750;
  case 3:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dad38 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dad38,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dad38;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 4:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dc810 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dc810,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dc810;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 5:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26db708 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26db708,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26db708;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 6:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dc268 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dc268,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dc268;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 7:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26db718 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26db718,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26db718;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 8:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR____2706188 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR____2706188,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR____2706188;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 9:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR____2703ec0,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR____2703ec0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 10:
    lVar19 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar19 == 0) goto LAB_1803e93ad;
    if (*(int *)(lVar19 + 0x18) == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    *(undefined2 *)(lVar19 + 0x20) = 0x23;
    if ((args == (System_String_o *)0x0) ||
       (lVar19 = System_String__SplitInternal(args,lVar19,0x7fffffff,0,0), lVar19 == 0))
    goto LAB_1803e93ad;
    if (*(int *)(lVar19 + 0x18) == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar8 = *(undefined8 *)(lVar19 + 0x20);
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    npcid = System_Number__ParseInt32(uVar8,7,uVar9);
    if (*(uint *)(lVar19 + 0x18) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar8 = *(undefined8 *)(lVar19 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(uVar8,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar4->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1803e93ad;
    pnVar10 = FrameWork_DataManager__GetNpcInfo(__this_00,npcid,(MethodInfo *)0x0);
    if (pnVar10 != (npcBriefConfig_o *)0x0) {
      plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
      if (plVar11 != (longlong *)0x0) {
        if ((STR___270aa70 != 0) &&
           (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)plVar11[3] == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        plVar11[4] = STR___270aa70;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar7 = (pnVar10->fields).npcName;
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar19 = FUN_18011e180(pSVar7,(((pSVar14->obj).klass)->_1).element_class), lVar19 == 0
             )) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar14->m_Items[0] = (Il2CppObject *)pSVar7;
          if (pLVar13 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (*(uint *)(plVar11 + 3) < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            plVar11[5] = (longlong)pSVar7;
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar14 != (System_Object_array *)0x0) {
              if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
                 (lVar19 = FUN_18011e180(STR____2703ec0,(((pSVar14->obj).klass)->_1).element_class),
                 lVar19 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)pSVar14->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pSVar14->m_Items[0] = STR____2703ec0;
              if (pLVar13 != (LanguageTools_o *)0x0) {
                pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                if ((pSVar7 != (System_String_o *)0x0) &&
                   (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if (*(uint *)(plVar11 + 3) < 3) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                plVar11[6] = (longlong)pSVar7;
                if ((STR___26dba48 != 0) &&
                   (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)),
                   lVar19 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if (*(uint *)(plVar11 + 3) < 4) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                plVar11[7] = STR___26dba48;
                if ((int)fVar6 < 0) {
                  uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
                }
                else {
                  local_res10[0] = fVar6;
                  uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
                  lVar19 = System_String__Concat(STR___2710a28,uVar8);
                }
                if ((lVar19 != 0) &&
                   (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if (*(uint *)(plVar11 + 3) < 5) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                plVar11[8] = lVar19;
                if ((STR___270a6b0 != 0) &&
                   (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)),
                   lVar19 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if (*(uint *)(plVar11 + 3) < 6) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                plVar11[9] = STR___270a6b0;
                pSVar7 = (System_String_o *)System_String__Concat(plVar11,0);
                goto switchD_1803e6e5d_caseD_b;
              }
            }
          }
        }
        goto LAB_1803e9db3;
      }
      goto LAB_1803e93ad;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) {
LAB_1803e9db3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e9db3;
    if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR____2703ec0,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR____2703ec0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e9db3;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  default:
    goto switchD_1803e6e5d_caseD_b;
  case 0x10:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dbc38 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dbc38,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dbc38;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 0x11:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dc5b0 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dc5b0,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dc5b0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 0x12:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    _head = STR__color__1cba42ff__26db118;
    if ((int)fVar6 < 0) {
      _head = STR__color__bd262eff__26dbcd8;
    }
    plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar11 == (longlong *)0x0) goto LAB_1803e93ad;
    if ((STR___270aa70 != 0) &&
       (lVar19 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)plVar11[3] == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[4] = STR___270aa70;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((STR______26dbb80 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26dbb80,(((pSVar14->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar14->m_Items[0] = STR______26dbb80;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1803e93ad;
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[5] = (longlong)pSVar7;
    if ((STR___26dba48 != 0) &&
       (lVar19 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[6] = STR___26dba48;
    if ((int)fVar6 < 0) {
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar19 = System_Number__FormatInt32(fVar6,0,uVar8,0);
    }
    else {
      local_res10[0] = fVar6;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar19 = System_String__Concat(STR___2710a28,uVar8);
    }
    if ((lVar19 != 0) &&
       (lVar12 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 4) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    plVar11[7] = lVar19;
    if ((STR___270a6b0 != 0) &&
       (lVar19 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar11 + 0x40)), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (*(uint *)(plVar11 + 3) < 5) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    break;
  case 0x13:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseInt32(args,7);
    pSVar7 = STR__color__bd262eff__26dbcd8;
    _head = STR__color__1cba42ff__26db118;
    pIVar17 = STR_____26db0d0;
    if ((int)fVar6 < 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      _head = pSVar7;
      if ((int)pSVar14->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      goto LAB_1803e7698;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1803e93ad;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
LAB_1803e7750:
    pSVar14->m_Items[0] = pIVar17;
    if (pLVar13 == (LanguageTools_o *)0x0) {
LAB_1803e93ad:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    lVar19 = STR___270aa70;
    local_res10[0] = fVar6;
    uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
    uVar8 = System_String__Concat(STR___2710a28,uVar8,0);
    pSVar7 = (System_String_o *)System_String__Concat(lVar19,pSVar7,uVar8,STR___270a6b0,0);
    goto switchD_1803e6e5d_caseD_b;
  }
  plVar11[8] = STR___270a6b0;
  pSVar7 = (System_String_o *)System_String__Concat(plVar11,0);
switchD_1803e6e5d_caseD_b:
  pSVar1 = string_TypeInfo->static_fields->Empty;
  if (pSVar7 != pSVar1) {
    if (((pSVar7 != (System_String_o *)0x0) && (pSVar1 != (System_String_o *)0x0)) &&
       (iVar16 = (pSVar7->fields).m_stringLength, iVar16 == (pSVar1->fields).m_stringLength)) {
      puVar15 = &(pSVar7->fields).m_firstChar;
      puVar18 = &(pSVar1->fields).m_firstChar;
      for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
        if (((*(longlong *)puVar15 != *(longlong *)puVar18) ||
            (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar18 + 4))) ||
           (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar18 + 8))) {
          bVar5 = false;
          goto LAB_1803e7128;
        }
        puVar15 = puVar15 + 0xc;
        puVar18 = puVar18 + 0xc;
      }
      if (0 < iVar16) {
        lVar19 = (longlong)puVar18 - (longlong)puVar15;
        do {
          if (*(int *)puVar15 != *(int *)(lVar19 + (longlong)puVar15)) break;
          puVar15 = puVar15 + 2;
          iVar16 = iVar16 + -2;
        } while (0 < iVar16);
      }
      bVar5 = iVar16 < 1;
LAB_1803e7128:
      if (bVar5) {
        return;
      }
    }
    (__this->fields).playername = pSVar1;
    DialogPanel__AddTextContent(__this,pSVar7,false,_head,tail,2,(MethodInfo *)0x0);
  }
  return;
}


// ==== DialogPanel$$ProcessOneStory @ 1803ea040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__ProcessOneStory(DialogPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (DAT_1826c2fac == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fac = '\x01';
  }
  local_44 = 0;
  local_20 = 0;
  uStack_18 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803ea0f7;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803ea0f7:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1e4f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogPanel_<ProcessOneStory>d__70>__
               );
  return;
}


// ==== DialogPanel$$.ctor @ 1803ea160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel___ctor(DialogPanel_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar2;
  DialogPanel_DialogInfo_array *pDVar3;
  System_Collections_Generic_List_UnityAction__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 *puVar6;
  System_Text_StringBuilder_o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa7 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_Stack<DialogPanel_DialogInfo>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar6 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>__ctor__ + 0x18) +
             0xc0);
  pDVar3 = (DialogPanel_DialogInfo_array *)(*(code *)*puVar6)(puVar6);
  (pSVar2->fields)._array = pDVar3;
  (__this->fields).dialogInfoqueue = pSVar2;
  (__this->fields).height = -17.0;
  (__this->fields).spacing = 20.0;
  pSVar4 = (System_Collections_Generic_List_UnityAction__o *)
           FUN_18011e230(System_Collections_Generic_List<UnityAction>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<UnityAction>__ctor__);
  (__this->fields).actionslist = pSVar4;
  (__this->fields).isAllowQuit = true;
  pSVar5 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar5);
  (__this->fields).completetTaskList = pSVar5;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar6;
  (__this->fields).toforwardAnagle.fields.x = (float)(int)uVar1;
  (__this->fields).toforwardAnagle.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).toforwardAnagle.fields.z = *(float *)(puVar6 + 1);
  pSVar7 = (System_Text_StringBuilder_o *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(pSVar7,0x10);
  (__this->fields).builder = pSVar7;
  (__this->fields).playername = string_TypeInfo->static_fields->Empty;
  (__this->fields).lastplayername = string_TypeInfo->static_fields->Empty;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DialogPanel$$<OnInit>b__40_0 @ 1803ea320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__<OnInit>b__40_0(DialogPanel_o *__this,float f,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  UnityEngine_UI_Scrollbar_o *pUVar2;
  
  pUVar1 = (__this->fields).rect;
  if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_VerticalScrollbar, pUVar2 == (UnityEngine_UI_Scrollbar_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,f,(char)method);
  }
  UnityEngine_UI_Scrollbar__Set(pUVar2,f,1,0);
  return;
}


// ==== DialogPanel$$<OnInit>b__40_1 @ 1803ea350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__<OnInit>b__40_1(DialogPanel_o *__this,UnityEngine_Vector2_o a,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  UnityEngine_UI_Scrollbar_o *pUVar3;
  undefined4 uVar4;
  
  pUVar1 = (__this->fields).slider;
  pUVar2 = (__this->fields).rect;
  if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_VerticalScrollbar, pUVar3 != (UnityEngine_UI_Scrollbar_o *)0x0)) {
    uVar4 = UnityEngine_UI_Scrollbar__get_value(pUVar3,0);
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ea393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._47_set_value.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$<ShowPanel>b__53_1 @ 1803ea3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__<ShowPanel>b__53_1(DialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).frientshipTips;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803ea3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== DialogPanel$$<ShowPanel>b__53_0 @ 1803ea400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__<ShowPanel>b__53_0(DialogPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  Timed_o *__this_01;
  
  if (DAT_1826c2f1c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19bd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).head;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      __this_01 = (Timed_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Timed>__);
      if (__this_01 != (Timed_o *)0x0) {
        Timed__OnStart(__this_01,DAT_182365e44,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel$$<StartDialog>b__66_0 @ 1803ea4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel__<StartDialog>b__66_0(DialogPanel_o *__this,MethodInfo *method)

{
  DialogPanel__ClickNextFun(__this,(MethodInfo *)0x0);
  return;
}


// ==== DialogPanel.DialogInfo$$.ctor @ 1809be4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_DialogInfo___ctor
               (DialogPanel_DialogInfo_o *__this,DialogConf_o *p1,int32_t p2,MethodInfo *method)

{
  (__this->fields).conf = p1;
  (__this->fields).curindex = p2;
  return;
}


// ==== DialogPanel.<>c$$.cctor @ 180dce940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c___cctor(MethodInfo *method)

{
  DialogPanel___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7220 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7220 = '\x01';
  }
  pDVar1 = (DialogPanel___c_o *)FUN_18011e230(DialogPanel_<>c_TypeInfo);
  DialogPanel_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DialogPanel.<>c$$<OnInit>b__40_2 @ 180dce9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<OnInit>b__40_2(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c723a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50de4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c723a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,3,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c$$<SetPlayerSelectFunction>b__63_1 @ 180dcea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<SetPlayerSelectFunction>b__63_1(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c7215 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5106c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7215 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== DialogPanel.<>c$$<ParseDialogEvent>b__68_3 @ 180dceb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<ParseDialogEvent>b__68_3(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c7236 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7236 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x8f,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c$$<ParseDialogEvent>b__68_0 @ 180dcebf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<ParseDialogEvent>b__68_0(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c7229 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7229 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x21,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c$$<ParseDialogEvent>b__68_1 @ 180dcecb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<ParseDialogEvent>b__68_1(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c7234 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7234 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x21,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c$$<ParseDialogEvent>b__68_2 @ 180dced70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<ParseDialogEvent>b__68_2(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c7207 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7207 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x21,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c$$<ProcessOneStory>b__70_2 @ 180dcee30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__<ProcessOneStory>b__70_2(DialogPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [4];
  
  if (DAT_1826c721a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c721a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    pSVar2 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_MessageManager;
        pSVar2 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = DAT_18236609c;
        pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
        if (pSVar2 != (System_Object_array *)0x0) {
          if (pIVar3 != (Il2CppObject *)0x0) {
            lVar4 = FUN_18011e180(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
          }
          if ((int)pSVar2->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pSVar2->m_Items[0] = pIVar3;
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_01,0x138f,pSVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass63_0$$<SetPlayerSelectFunction>b__0 @ 180dcefb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass63_0__<SetPlayerSelectFunction>b__0
               (DialogPanel___c__DisplayClass63_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  System_Collections_Generic_List_DialogEventModel__o *pSVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  DialogPanel_o *pDVar8;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  UnityEngine_UI_Text_o *text;
  System_String_o *pSVar11;
  UnityEngine_AudioSource_o *pUVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int32_t foodid;
  undefined8 uVar16;
  TransitionPanel_o *pTVar17;
  longlong *plVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  longlong lVar23;
  FoodConfig_o *pFVar24;
  System_String_o *pSVar25;
  System_String_o *pSVar26;
  code *pcVar27;
  undefined8 uVar28;
  DialogPlayerSelect_o *pDVar29;
  FrameWork_UIManager_o *pFVar30;
  uint16_t *puVar31;
  uint16_t *puVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  float fVar36;
  int local_res18 [2];
  System_String_o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c722f == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c722f = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(pFVar4,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar34 = 0;
    pDVar29 = (__this->fields).m;
    if (pDVar29 != (DialogPlayerSelect_o *)0x0) {
      lVar35 = 0x20;
      while (pSVar5 = (pDVar29->fields).DialogEventModels,
            pSVar5 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
        if ((pSVar5->fields)._size <= (int)uVar34) {
          pUVar9 = (__this->fields).itemBtn;
          if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar10 = (pUVar9->fields).m_OnClick,
             pUVar10 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 != (System_Object_array *)0x0) {
              if ((STR___26dbef8 != (Il2CppObject *)0x0) &&
                 (lVar35 = FUN_18011e180(STR___26dbef8,(((pSVar20->obj).klass)->_1).element_class),
                 lVar35 == 0)) {
                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              if ((int)pSVar20->max_length == 0) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              pSVar20->m_Items[0] = STR___26dbef8;
              if (pLVar19 != (LanguageTools_o *)0x0) {
                local_res20 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                pSVar21 = STR__270fd88;
                pDVar8 = (__this->fields).__4__this;
                if (pDVar8 != (DialogPanel_o *)0x0) {
                  text = (pDVar8->fields).playerNameText;
                  pSVar25 = (System_String_o *)System_String__Concat(local_res20,STR____26dc568);
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar36 = Tools__GetTextContentLenght(text,pSVar25,(MethodInfo *)0x0);
                  iVar15 = (int)(fVar36 / _DAT_182366618) + 1;
                  iVar33 = 0;
                  pSVar25 = pSVar21;
                  local_res18[0] = iVar15;
                  if (0 < iVar15) goto LAB_180dcf780;
                  goto LAB_180dcf945;
                }
              }
            }
          }
          break;
        }
        if ((pDVar29 == (DialogPlayerSelect_o *)0x0) ||
           (pSVar5 = (pDVar29->fields).DialogEventModels,
           pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
        if ((uint)(pSVar5->fields)._size <= uVar34) goto LAB_180dcfde5;
        lVar22 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar35 + -0x20);
        if (lVar22 == 0) break;
        if (*(int *)(lVar22 + 0x10) == 3) {
          if (*(int *)(lVar22 + 0x20) == 0) {
            uVar28 = *(undefined8 *)(lVar22 + 0x28);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar15 = System_Number__ParseInt32(uVar28,7,uVar16);
            if (iVar15 < 0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar3->fields).m_PlayerManager,
                  pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) break;
              fVar36 = (pPVar7->fields)._money;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar15 = UnityEngine_Mathf__Abs(iVar15,0);
              if (fVar36 < (float)iVar15) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar30 = (pFVar3->fields).m_UIManager, pFVar30 != (FrameWork_UIManager_o *)0x0)
                   ) {
                  pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar30,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar20 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar35 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar20->obj).klass)->_1).element_class),
                       lVar35 == 0)) {
                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar28,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar28,0);
                    }
                    pSVar20->m_Items[0] = STR________2706ae8;
                    if ((pLVar19 != (LanguageTools_o *)0x0) &&
                       (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                       plVar18 != (longlong *)0x0)) {
                      if ((pSVar21 != (System_String_o *)0x0) &&
                         (lVar35 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar18 + 0x40)),
                         lVar35 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((int)plVar18[3] == 0) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      plVar18[4] = (longlong)pSVar21;
                      local_res18[0] = 2;
                      lVar35 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar35 != 0) &&
                         (lVar22 = FUN_18011e180(lVar35,*(undefined8 *)(*plVar18 + 0x40)),
                         lVar22 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if (*(uint *)(plVar18 + 3) < 2) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      plVar18[5] = lVar35;
                      if (pTVar17 != (TransitionPanel_o *)0x0) {
                        (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)(pTVar17,plVar18);
                        pDVar8 = (__this->fields).__4__this;
                        if (pDVar8 != (DialogPanel_o *)0x0) {
                          if ((pDVar8->fields).uimodel == 1) {
                            return;
                          }
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                            pFVar30 = (pFVar3->fields).m_UIManager;
LAB_180dcf32f:
                            if (pFVar30 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ExitPanel(pFVar30,3,(MethodInfo *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
          }
        }
        else if (*(int *)(lVar22 + 0x10) == 0x11) {
          lVar22 = *(longlong *)(lVar22 + 0x28);
          lVar23 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar23 == 0) break;
          if (*(int *)(lVar23 + 0x18) == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          *(undefined2 *)(lVar23 + 0x20) = 0x23;
          if ((lVar22 == 0) ||
             (lVar22 = System_String__SplitInternal(lVar22,lVar23,0x7fffffff,0,0), lVar22 == 0))
          break;
          if (0 < *(int *)(lVar22 + 0x18)) {
            if (*(int *)(lVar22 + 0x18) == 0) {
              uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar28,0);
            }
            uVar28 = *(undefined8 *)(lVar22 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            foodid = System_Number__ParseInt32(uVar28,7);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (__this_00 = (pFVar3->fields).m_DataManager,
                __this_00 == (FrameWork_DataManager_o *)0x0)) ||
               (pFVar24 = FrameWork_DataManager__GetFoodConfig(__this_00,foodid,(MethodInfo *)0x0),
               pFVar24 == (FoodConfig_o *)0x0)) break;
            iVar15 = (pFVar24->fields).price;
            if (*(int *)(lVar22 + 0x18) == 2) {
              uVar28 = *(undefined8 *)(lVar22 + 0x28);
              uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar15 = System_Number__ParseInt32(uVar28,7,uVar16);
            }
            if (0 < iVar15) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar3->fields).m_PlayerManager,
                  pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) break;
              pfVar1 = &(pPVar7->fields)._money;
              if (*pfVar1 <= (float)iVar15 && (float)iVar15 != *pfVar1) {
                pFVar30 = (pFVar3->fields).m_UIManager;
                if (pFVar30 != (FrameWork_UIManager_o *)0x0) {
                  pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar30,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar20 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar35 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar20->obj).klass)->_1).element_class),
                       lVar35 == 0)) {
                      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar28,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar28,0);
                    }
                    pSVar20->m_Items[0] = STR________2706ae8;
                    if ((pLVar19 != (LanguageTools_o *)0x0) &&
                       (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                       plVar18 != (longlong *)0x0)) {
                      if ((pSVar21 != (System_String_o *)0x0) &&
                         (lVar35 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar18 + 0x40)),
                         lVar35 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((int)plVar18[3] == 0) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      plVar18[4] = (longlong)pSVar21;
                      local_res18[0] = 2;
                      lVar35 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar35 != 0) &&
                         (lVar22 = FUN_18011e180(lVar35,*(undefined8 *)(*plVar18 + 0x40)),
                         lVar22 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if (*(uint *)(plVar18 + 3) < 2) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      plVar18[5] = lVar35;
                      if (pTVar17 != (TransitionPanel_o *)0x0) {
                        (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)(pTVar17,plVar18);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                          pFVar30 = (pFVar3->fields).m_UIManager;
                          goto LAB_180dcf32f;
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
          }
        }
        uVar34 = uVar34 + 1;
        lVar35 = lVar35 + 8;
        pDVar29 = (__this->fields).m;
        if (pDVar29 == (DialogPlayerSelect_o *)0x0) break;
      }
    }
  }
  goto LAB_180dcfddf;
LAB_180dcf780:
  do {
    pSVar21 = STR___26dc6b8;
    if (DAT_1826c7a10 == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
      iVar15 = local_res18[0];
    }
    if (pSVar25 == (System_String_o *)0x0) {
LAB_180dcf915:
      if ((pSVar21 == (System_String_o *)0x0) || ((pSVar21->fields).m_stringLength == 0)) {
        pSVar26 = string_TypeInfo->static_fields->Empty;
        goto LAB_180dcf936;
      }
    }
    else {
      iVar2 = (pSVar25->fields).m_stringLength;
      if (iVar2 == 0) goto LAB_180dcf915;
      pSVar26 = pSVar25;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (iVar15 = (pSVar21->fields).m_stringLength, iVar15 != 0)) {
        pSVar26 = (System_String_o *)FUN_180125890(iVar15 + iVar2);
        if (DAT_1826c7aad == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar14 = DAT_1826c7aad;
        iVar15 = (pSVar25->fields).m_stringLength;
        if (pSVar26 == (System_String_o *)0x0) goto LAB_180dcfddf;
        if ((pSVar26->fields).m_stringLength < iVar15) {
          uVar28 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar28,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar26->fields).m_firstChar,&(pSVar25->fields).m_firstChar,iVar15 * 2,0);
        if (cVar14 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        iVar15 = (pSVar21->fields).m_stringLength;
        if ((pSVar26->fields).m_stringLength - iVar2 < iVar15) {
          uVar28 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar28,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar26->fields).m_firstChar + iVar2,&(pSVar21->fields).m_firstChar,iVar15 * 2,
                   0);
      }
LAB_180dcf936:
      pSVar21 = pSVar26;
      iVar15 = local_res18[0];
    }
    iVar33 = iVar33 + 1;
    pSVar25 = pSVar21;
  } while (iVar33 < iVar15);
LAB_180dcf945:
  pSVar25 = STR__color_white__26dc548;
  if (DAT_1826c7a10 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar21 == (System_String_o *)0x0) {
LAB_180dcfad7:
    if ((pSVar25 == (System_String_o *)0x0) || ((pSVar25->fields).m_stringLength == 0)) {
      pSVar25 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar15 = (pSVar21->fields).m_stringLength;
    if (iVar15 == 0) goto LAB_180dcfad7;
    if ((pSVar25 == (System_String_o *)0x0) ||
       (iVar33 = (pSVar25->fields).m_stringLength, iVar33 == 0)) {
      pSVar25 = pSVar21;
    }
    else {
      pSVar26 = (System_String_o *)FUN_180125890(iVar33 + iVar15);
      if (DAT_1826c7aad == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar14 = DAT_1826c7aad;
      iVar33 = (pSVar21->fields).m_stringLength;
      if (pSVar26 == (System_String_o *)0x0) goto LAB_180dcfddf;
      if ((pSVar26->fields).m_stringLength < iVar33) {
        uVar28 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar28,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar26->fields).m_firstChar,&(pSVar21->fields).m_firstChar,iVar33 * 2,0);
      if (cVar14 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      iVar33 = (pSVar25->fields).m_stringLength;
      if ((pSVar26->fields).m_stringLength - iVar15 < iVar33) {
        uVar28 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar28,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar26->fields).m_firstChar + iVar15,&(pSVar25->fields).m_firstChar,iVar33 * 2,0
                );
      pSVar25 = pSVar26;
    }
  }
  pSVar21 = STR___color__26dafe0;
  pDVar8 = (__this->fields).__4__this;
  pSVar26 = (System_String_o *)
            System_String__Concat
                      (STR__color_white__b__26dafc8,local_res20,STR_____b___color__26dbe18,0);
  if (pDVar8 == (DialogPanel_o *)0x0) goto LAB_180dcfddf;
  (pDVar8->fields).playername = pSVar26;
  pDVar8 = (__this->fields).__4__this;
  if (pDVar8 == (DialogPanel_o *)0x0) goto LAB_180dcfddf;
  pSVar26 = (pDVar8->fields).playername;
  pSVar11 = (pDVar8->fields).lastplayername;
  if (pSVar26 == pSVar11) {
LAB_180dcfbdc:
    (pDVar8->fields).playername = string_TypeInfo->static_fields->Empty;
    pSVar25 = STR__color_white__26dc548;
  }
  else {
    if (((pSVar26 != (System_String_o *)0x0) && (pSVar11 != (System_String_o *)0x0)) &&
       (iVar15 = (pSVar26->fields).m_stringLength, iVar15 == (pSVar11->fields).m_stringLength)) {
      puVar31 = &(pSVar26->fields).m_firstChar;
      puVar32 = &(pSVar11->fields).m_firstChar;
      for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
        if (((*(longlong *)puVar31 != *(longlong *)puVar32) ||
            (*(longlong *)(puVar31 + 4) != *(longlong *)(puVar32 + 4))) ||
           (*(longlong *)(puVar31 + 8) != *(longlong *)(puVar32 + 8))) {
          bVar13 = false;
          goto LAB_180dcfbc8;
        }
        puVar31 = puVar31 + 0xc;
        puVar32 = puVar32 + 0xc;
      }
      if (0 < iVar15) {
        lVar35 = (longlong)puVar32 - (longlong)puVar31;
        do {
          if (*(int *)puVar31 != *(int *)(lVar35 + (longlong)puVar31)) break;
          puVar31 = puVar31 + 2;
          iVar15 = iVar15 + -2;
        } while (0 < iVar15);
      }
      bVar13 = iVar15 < 1;
LAB_180dcfbc8:
      if (bVar13) goto LAB_180dcfbdc;
    }
    (pDVar8->fields).lastplayername = pSVar26;
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pDVar29 = (__this->fields).m;
  if (((pDVar29 != (DialogPlayerSelect_o *)0x0) && (pLVar19 != (LanguageTools_o *)0x0)) &&
     (pSVar26 = LanguageTools__GetDialogLanguage
                          (pLVar19,(pDVar29->fields).Content,(MethodInfo *)0x0),
     pSVar26 != (System_String_o *)0x0)) {
    iVar15 = System_String__IndexOf(pSVar26,0x28,0,(pSVar26->fields).m_stringLength,0);
    if ((-1 < iVar15) &&
       (iVar33 = (pSVar26->fields).m_stringLength,
       iVar33 = System_String__LastIndexOf(pSVar26,0x29,iVar33 + -1,iVar33,0), iVar15 < iVar33)) {
      pSVar26 = (System_String_o *)System_String__Remove(pSVar26,iVar15,(iVar33 - iVar15) + 1,0);
    }
    pDVar8 = (__this->fields).__4__this;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar26 = Tools__SBCToDBC(pSVar26,(MethodInfo *)0x0);
    if (pDVar8 != (DialogPanel_o *)0x0) {
      DialogPanel__AddTextContent(pDVar8,pSVar26,true,pSVar25,pSVar21,2,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) &&
         (pUVar12 = (pFVar4->fields).npccontentSource, pUVar12 != (UnityEngine_AudioSource_o *)0x0))
      {
        if (DAT_1826d4280 == (code *)0x0) {
          pcVar27 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
          if (pcVar27 == (code *)0x0) {
            uVar28 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar28,0);
          }
          DAT_1826d4280 = pcVar27;
        }
        (*DAT_1826d4280)(pUVar12,1);
        uVar34 = 0;
        pDVar29 = (__this->fields).m;
        if (pDVar29 != (DialogPlayerSelect_o *)0x0) {
          lVar35 = 0x20;
          while (pSVar5 = (pDVar29->fields).DialogEventModels,
                pSVar5 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
            if ((pSVar5->fields)._size <= (int)uVar34) {
              return;
            }
            pDVar8 = (__this->fields).__4__this;
            if ((pDVar29 == (DialogPlayerSelect_o *)0x0) ||
               (pSVar5 = (pDVar29->fields).DialogEventModels,
               pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
            if ((uint)(pSVar5->fields)._size <= uVar34) {
LAB_180dcfde5:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (pDVar8 == (DialogPanel_o *)0x0) break;
            DialogPanel__ParseDialogEvent
                      (pDVar8,*(DialogEventModel_o **)
                               ((longlong)((pSVar5->fields)._items)->m_Items + lVar35 + -0x20),
                       (MethodInfo *)0x0);
            uVar34 = uVar34 + 1;
            lVar35 = lVar35 + 8;
            pDVar29 = (__this->fields).m;
            if (pDVar29 == (DialogPlayerSelect_o *)0x0) break;
          }
        }
      }
    }
  }
LAB_180dcfddf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass68_0$$<ParseDialogEvent>b__5 @ 180dcffa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass68_0__<ParseDialogEvent>b__5
               (DialogPanel___c__DisplayClass68_0_o *__this,MethodInfo *method)

{
  DialogPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (DialogPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  DialogPanel__UpdateNPCShip(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== DialogPanel.<>c__DisplayClass68_1$$<ParseDialogEvent>b__4 @ 180dcffc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass68_1__<ParseDialogEvent>b__4
               (DialogPanel___c__DisplayClass68_1_o *__this,MethodInfo *method)

{
  DialogPanel___c__DisplayClass68_0_o *pDVar1;
  DialogEventModel_o *pDVar2;
  System_String_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  System_Object_array *objs;
  longlong lVar5;
  undefined8 uVar6;
  FrameWork_UIManager_o *__this_00;
  int32_t panelName;
  
  if (DAT_1826c720b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c720b = '\x01';
  }
  pDVar1 = (__this->fields).CS___8__locals1;
  if ((pDVar1 != (DialogPanel___c__DisplayClass68_0_o *)0x0) &&
     (pDVar2 = (pDVar1->fields).model, pDVar2 != (DialogEventModel_o *)0x0)) {
    pSVar3 = (pDVar2->fields).Args;
    if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields).m_stringLength == 0)) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_UIManager;
        panelName = (__this->fields).pn;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_180dd0105:
          FrameWork_UIManager__ShowPanel(__this_00,panelName,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_UIManager;
        panelName = (__this->fields).pn;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pDVar1 = (__this->fields).CS___8__locals1;
        if (((pDVar1 != (DialogPanel___c__DisplayClass68_0_o *)0x0) &&
            (pDVar2 = (pDVar1->fields).model, pDVar2 != (DialogEventModel_o *)0x0)) &&
           (pSVar3 = (pDVar2->fields).Args, objs != (System_Object_array *)0x0)) {
          if ((pSVar3 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar3;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) goto LAB_180dd0105;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass68_2$$<ParseDialogEvent>b__6 @ 180dd0190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass68_2__<ParseDialogEvent>b__6
               (DialogPanel___c__DisplayClass68_2_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FoodConfig_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar9;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7204 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7204 = '\x01';
  }
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) {
    return;
  }
  if ((pFVar2->fields).emotion != 0) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd0713;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 2;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180dd0713;
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    pFVar2 = (__this->fields).fc;
    if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180dd0713;
    iVar1 = (pFVar2->fields).emotion;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180dd0713;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pSVar8 = (pPVar7->fields).activeFoodList;
    pFVar2 = (__this->fields).fc;
    if ((pFVar2 != (FoodConfig_o *)0x0) && (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)
       ) {
      cVar10 = FUN_180002540(pSVar8,(pFVar2->fields).foodid);
      if (cVar10 != '\0') {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0 &&
             (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
        pSVar8 = (pPVar7->fields).activeFoodList;
        pFVar2 = (__this->fields).fc;
        if ((pFVar2 != (FoodConfig_o *)0x0) &&
           (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar8,(pFVar2->fields).foodid);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = pIVar12;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0x139d,pSVar11,(MethodInfo *)0x0);
                pFVar2 = (__this->fields).fc;
                if (pFVar2 != (FoodConfig_o *)0x0) {
                  if ((pFVar2->fields).CityCollect < 1) {
                    return;
                  }
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_UIManager;
                    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                    pFVar2 = (__this->fields).fc;
                    if (pFVar2 != (FoodConfig_o *)0x0) {
                      local_res8[0] = (pFVar2->fields).CityCollect;
                      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = pIVar12;
                        local_res8[0] = 1;
                        pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[1] = pIVar12;
                        pFVar2 = (__this->fields).fc;
                        if (pFVar2 != (FoodConfig_o *)0x0) {
                          pSVar9 = (pFVar2->fields).name;
                          if ((pSVar9 != (System_String_o *)0x0) &&
                             (lVar13 = FUN_18011e180(pSVar9,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar13 == 0)) {
                            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          if ((uint)pSVar11->max_length < 3) {
                            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          pSVar11->m_Items[2] = (Il2CppObject *)pSVar9;
                          pFVar2 = (__this->fields).fc;
                          if (pFVar2 != (FoodConfig_o *)0x0) {
                            local_res8[0] = (pFVar2->fields).foodid;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                               element_class), lVar13 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((uint)pSVar11->max_length < 4) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar11->m_Items[3] = pIVar12;
                            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowCatchTopUI
                                        (__this_00,0x68,true,pSVar11,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                pFVar4 = (pFVar3->fields).m_MessageManager;
                                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                local_res8[0] = 0xe;
                                pIVar12 = (Il2CppObject *)
                                          FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                                if (pSVar11 != (System_Object_array *)0x0) {
                                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                                     element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((int)pSVar11->max_length == 0) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[0] = pIVar12;
                                  if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(STR_10_2733058,
                                                             (((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((uint)pSVar11->max_length < 2) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[1] = STR_10_2733058;
                                  if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                    FrameWork_MessageManager__DelayDispatchMessage
                                              (pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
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
LAB_180dd0713:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass68_2$$<ParseDialogEvent>b__7 @ 180dd0830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass68_2__<ParseDialogEvent>b__7
               (DialogPanel___c__DisplayClass68_2_o *__this,MethodInfo *method)

{
  DialogPanel___c__DisplayClass68_0_o *pDVar1;
  DialogPanel_o *pDVar2;
  FrameWork_TimerCallback_o *__this_00;
  FoodConfig_o *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FriendInfo_o *pFVar9;
  PlayerConf_o *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  char cVar12;
  int32_t iVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  float fVar19;
  undefined4 local_res8 [2];
  
  if (DAT_1826c71fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c71fc = '\x01';
  }
  pDVar1 = (__this->fields).CS___8__locals2;
  if ((pDVar1 == (DialogPanel___c__DisplayClass68_0_o *)0x0) ||
     (pDVar2 = (pDVar1->fields).__4__this, pDVar2 == (DialogPanel_o *)0x0)) goto LAB_180dd0e10;
  (*(pDVar2->klass->vtable)._7_OnRecovery.methodPtr)();
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) goto LAB_180dd0e10;
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  pFVar3 = (__this->fields).fc;
  if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
  if ((pFVar3->fields).satiety != 0) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd0e10;
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 1;
    pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180dd0e10;
    if (pIVar15 != (Il2CppObject *)0x0) {
      lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
    if ((int)pSVar14->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar14->m_Items[0] = pIVar15;
    pFVar3 = (__this->fields).fc;
    if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
    iVar13 = (pFVar3->fields).satiety;
    uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar13,0,uVar17);
    if (pIVar15 != (Il2CppObject *)0x0) {
      lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar14->m_Items[1] = pIVar15;
    if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_180dd0e10;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar14,(MethodInfo *)0x0);
  }
  pFVar3 = (__this->fields).fc;
  if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
  iVar18 = (pFVar3->fields).gratification;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (iVar18 < 1) {
    if (iVar18 < 0) {
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
      goto LAB_180dd0e10;
      iVar13 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar3->fields).foodid,(MethodInfo *)0x0);
      pFVar3 = (__this->fields).fc;
      if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
      iVar18 = (pFVar3->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar19 = (float)iVar13 * DAT_182365c88 + DAT_182365f50;
LAB_180dd0b9b:
      fVar19 = fVar19 * (float)iVar18;
      goto LAB_180dd0ba2;
    }
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
    goto LAB_180dd0e10;
    iVar13 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar3->fields).foodid,(MethodInfo *)0x0);
    iVar18 = (int)((float)-iVar13 * DAT_182365c88);
  }
  else {
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
    goto LAB_180dd0e10;
    iVar13 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar3->fields).foodid,(MethodInfo *)0x0);
    if (iVar13 < 0x65) {
      pFVar3 = (__this->fields).fc;
      if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
      iVar18 = (pFVar3->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar19 = DAT_182365f50 - (float)iVar13 * DAT_182365c88;
      goto LAB_180dd0b9b;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar19 = (float)(iVar13 * -2) * DAT_182365c88;
LAB_180dd0ba2:
    iVar18 = UnityEngine_Mathf__CeilToInt(fVar19,0);
  }
  if (iVar18 < -10) {
    iVar18 = -10;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
    pFVar9 = (pPVar8->fields).curFriend;
    if ((pFVar9 != (FriendInfo_o *)0x0) && ((pFVar9->fields).npcid == 0x7594)) {
      pFVar3 = (__this->fields).fc;
      if (pFVar3 == (FoodConfig_o *)0x0) goto LAB_180dd0e10;
      if ((pFVar3->fields).foodid == 0xc3b6) {
        iVar18 = iVar18 + 5;
      }
    }
    pPVar10 = (pFVar6->fields).PlayerConf;
    if ((pPVar10 != (PlayerConf_o *)0x0) &&
       (pSVar11 = (pPVar10->fields).unlabellist,
       pSVar11 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar12 = FUN_180002540(pSVar11,0x3fa);
      if (cVar12 != '\0') {
        iVar18 = iVar18 + 5;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar10 = (pFVar6->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0)) &&
         (pSVar11 = (pPVar10->fields).unlabellist,
         pSVar11 != (System_Collections_Generic_List_int__o *)0x0)) {
        cVar12 = FUN_180002540(pSVar11,0x7d6);
        if (cVar12 != '\0') {
          iVar18 = (int)((float)iVar18 * DAT_182365e84);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
        {
          pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
          pFVar3 = (__this->fields).fc;
          if ((pFVar3 != (FoodConfig_o *)0x0) && (pPVar7 != (PlayerDataSystem_o *)0x0)) {
            PlayerDataSystem__ChangeFoodTired(pPVar7,(pFVar3->fields).foodid,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              pFVar5 = (pFVar4->fields).m_MessageManager;
              pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res8[0] = 0xb;
              pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
              if (pSVar14 != (System_Object_array *)0x0) {
                if (pIVar15 != (Il2CppObject *)0x0) {
                  lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class);
                  if (lVar16 == 0) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar14->m_Items[0] = pIVar15;
                uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar18,0,uVar17);
                if (pIVar15 != (Il2CppObject *)0x0) {
                  lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class);
                  if (lVar16 == 0) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                }
                if ((uint)pSVar14->max_length < 2) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar14->m_Items[1] = pIVar15;
                if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar5,0xbb9,pSVar14,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180dd0e10:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass70_0$$<ProcessOneStory>b__0 @ 180dd0e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass70_0__<ProcessOneStory>b__0
               (DialogPanel___c__DisplayClass70_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  FrameWork_CoroutineManager_o *__this_03;
  intptr_t *piVar4;
  code *pcVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  System_Action_o *pCallback;
  undefined8 uVar9;
  undefined1 local_res18 [8];
  
  if (DAT_1826c7222 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7222 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar3);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_CameraManager, __this_00 != (FrameWork_CameraManager_o *)0x0)
       ) {
      FrameWork_CameraManager__GuideOver(__this_00,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        (pFVar1->fields).isCheckDistance = true;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_UIManager;
          pSVar6 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0x18,false,pSVar6,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar1->fields).m_MessageManager;
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 0;
              pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar6 != (System_Object_array *)0x0) {
                if (pIVar7 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pSVar6->m_Items[0] = pIVar7;
                if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_02,0x138a,pSVar6,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    __this_03 = (pFVar1->fields).m_CoroutineManager;
                    pCallback = (__this->fields).__9__1;
                    if (pCallback == (System_Action_o *)0x0) {
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar4 = Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__1__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__1__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar4;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).__9__1 = pCallback;
                    }
                    if (__this_03 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (__this_03,DAT_182365f7c,pCallback,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<>c__DisplayClass70_0$$<ProcessOneStory>b__1 @ 180dd1150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass70_0__<ProcessOneStory>b__1
               (DialogPanel___c__DisplayClass70_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_CoroutineManager_o *pFVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  longlong lVar6;
  code *pcVar7;
  System_Action_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c7212 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7212 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_BusStart_27031d0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).busobj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar6 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(lVar6,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar1->fields).m_CoroutineManager;
          if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar8 = DialogPanel_<>c_TypeInfo->static_fields->__9__70_2;
          if (pSVar8 == (System_Action_o *)0x0) {
            if ((((DialogPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DialogPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar4 = (Il2CppObject *)DialogPanel_<>c_TypeInfo->static_fields->__9;
            pSVar8 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_DialogPanel_<>c_<ProcessOneStory>b__70_2__;
            (pSVar8->fields).super.super.method_ptr =
                 *Method_DialogPanel_<>c_<ProcessOneStory>b__70_2__;
            (pSVar8->fields).super.super.method = (intptr_t)piVar5;
            (pSVar8->fields).super.super.m_target = pIVar4;
            DialogPanel_<>c_TypeInfo->static_fields->__9__70_2 = pSVar8;
          }
          if (pFVar3 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay(pFVar3,DAT_18236609c,pSVar8,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar3 = (pFVar1->fields).m_CoroutineManager;
              pSVar8 = (__this->fields).__9__3;
              if (pSVar8 == (System_Action_o *)0x0) {
                pSVar8 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar5 = Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__3__;
                (pSVar8->fields).super.super.method_ptr =
                     *Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__3__;
                (pSVar8->fields).super.super.method = (intptr_t)piVar5;
                (pSVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                (__this->fields).__9__3 = pSVar8;
              }
              if (pFVar3 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay(pFVar3,DAT_1823665e0,pSVar8,(MethodInfo *)0x0)
                ;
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


// ==== DialogPanel.<>c__DisplayClass70_0$$<ProcessOneStory>b__3 @ 180dd13b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<>c__DisplayClass70_0__<ProcessOneStory>b__3
               (DialogPanel___c__DisplayClass70_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7205 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7205 = '\x01';
  }
  pUVar1 = (__this->fields).busobj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).busobj;
  if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdea0 = pcVar4;
  }
  (*DAT_1826cdea0)(lVar3,0);
  return;
}


// ==== DialogPanel.<DoText>d__61$$MoveNext @ 180dd14c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogPanel_<DoText>d__61__MoveNext(DialogPanel__DoText_d__61_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DialogPanel_o *__this_00;
  System_Text_StringBuilder_o *pSVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_RectTransform_o *pUVar8;
  System_String_o *pSVar9;
  bool bVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  int32_t iVar16;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar16 = 0;
  if (DAT_1826c7239 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f734 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7239 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (DialogPanel_o *)0x0) ||
       (pSVar6 = (__this_00->fields).builder, pSVar6 == (System_Text_StringBuilder_o *)0x0))
    goto LAB_180dd18e7;
    System_Text_StringBuilder__set_Length(pSVar6,0,0);
    (__this_00->fields).isPrinting = true;
    (__this_00->fields).lastsizedeltaheight = 0.0;
    (__this_00->fields).totalreducenum = 0.0;
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((__this_00 == (DialogPanel_o *)0x0) ||
       (pSVar6 = (__this_00->fields).builder, pSVar6 == (System_Text_StringBuilder_o *)0x0))
    goto LAB_180dd18e7;
    if ((pSVar6->fields).m_ChunkOffset + (pSVar6->fields).m_ChunkLength == 0) {
      System_Text_StringBuilder__Append(pSVar6,(__this->fields)._head,0);
      pSVar6 = (__this_00->fields).builder;
      if (pSVar6 == (System_Text_StringBuilder_o *)0x0) goto LAB_180dd18e7;
      System_Text_StringBuilder__Append(pSVar6,(__this->fields).tail,0);
    }
    pSVar6 = (__this_00->fields).builder;
    if ((pSVar6 == (System_Text_StringBuilder_o *)0x0) ||
       (pSVar9 = (__this->fields).tail, pSVar9 == (System_String_o *)0x0)) goto LAB_180dd18e7;
    iVar3 = (pSVar6->fields).m_ChunkOffset;
    iVar4 = (pSVar9->fields).m_stringLength;
    iVar5 = (pSVar6->fields).m_ChunkLength;
    pSVar9 = (__this->fields).txt;
    if (pSVar9 == (System_String_o *)0x0) goto LAB_180dd18e7;
    uVar11 = System_String__get_Chars(pSVar9,(__this->fields)._i_5__2,0);
    local_res8 = CONCAT62(local_res8._2_6_,uVar11);
    System_Text_StringBuilder__Insert(pSVar6,(iVar3 - iVar4) + iVar5,&local_res8,1,0);
    pUVar7 = (__this_00->fields).currentTxt;
    pSVar6 = (__this_00->fields).builder;
    if ((pSVar6 == (System_Text_StringBuilder_o *)0x0) ||
       (uVar12 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                           (pSVar6,(pSVar6->klass->vtable)._3_ToString.method),
       pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180dd18e7;
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
              (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
    pUVar7 = (__this_00->fields).currentTxt;
    if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
       (plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar7,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar13 == (longlong *)0x0)) goto LAB_180dd18e7;
    (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
    pUVar7 = (__this_00->fields).currentTxt;
    if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
       (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar14 == 0)) goto LAB_180dd18e7;
    uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar14,0);
    local_res8._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
    bVar10 = local_res8._4_4_ != (__this_00->fields).lastsizedeltaheight;
    local_res8 = uVar12;
    if (bVar10) {
      pUVar7 = (__this_00->fields).currentTxt;
      if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
         (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                             (pUVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__),
         lVar14 == 0)) goto LAB_180dd18e7;
      uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar14,0);
      local_res8._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
      local_res8._4_4_ = local_res8._4_4_ - (__this_00->fields).lastsizedeltaheight;
      (__this_00->fields).height = (__this_00->fields).height - local_res8._4_4_;
      (__this_00->fields).totalreducenum = local_res8._4_4_ + (__this_00->fields).totalreducenum;
      local_res8 = uVar12;
    }
    pUVar7 = (__this_00->fields).currentTxt;
    if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
       (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar14 == 0)) goto LAB_180dd18e7;
    uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar14,0);
    local_res8._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
    (__this_00->fields).lastsizedeltaheight = local_res8._4_4_;
    pUVar8 = (__this_00->fields).content;
    local_res8 = uVar12;
    if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180dd18e7;
    lVar14 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar8,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar8 = (__this_00->fields).content;
    if ((pUVar8 == (UnityEngine_RectTransform_o *)0x0) ||
       (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar8,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar15 == 0)) goto LAB_180dd18e7;
    local_res8 = UnityEngine_RectTransform__get_sizeDelta(lVar15,0);
    fVar2 = (__this_00->fields).height;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = CONCAT44((float)((uint)fVar2 & DAT_1823676f0) + DAT_182366598,(int)local_res8);
    if (lVar14 == 0) goto LAB_180dd18e7;
    UnityEngine_RectTransform__set_sizeDelta(lVar14,local_res8,0);
    DialogPanel__ContentSizeRect(__this_00,(MethodInfo *)0x0);
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    iVar16 = (__this->fields)._i_5__2;
  }
  pSVar9 = (__this->fields).txt;
  if (pSVar9 != (System_String_o *)0x0) {
    if (iVar16 < (pSVar9->fields).m_stringLength) {
      (__this->fields).__2__current = (Il2CppObject *)(__this_00->fields).WaitSeconds;
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this_00->fields).isPrinting = false;
    (__this_00->fields).height = (__this_00->fields).height - (__this_00->fields).spacing;
    return false;
  }
LAB_180dd18e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel.<DoText>d__61$$System.Collections.IEnumerator.Reset @ 180dd18f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<DoText>d__61__System_Collections_IEnumerator_Reset
               (DialogPanel__DoText_d__61_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c7200 == '\0') {
    FUN_18011c880(0x9ee7);
    DAT_1826c7200 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_DialogPanel_<DoText>d__61_System_Collections_IEnumerator_Reset__);
}


// ==== DialogPanel.<YeildStartDialog>d__54$$MoveNext @ 180dd2d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogPanel_<YeildStartDialog>d__54__MoveNext
               (DialogPanel__YeildStartDialog_d__54_o *__this,MethodInfo *method)

{
  int iVar1;
  DialogPanel_o *__this_00;
  Il2CppObject *pIVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c720a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c720a = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar2 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar2[1].klass = 0x3f800000;
    (__this->fields).__2__current = pIVar2;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (DialogPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    DialogPanel__StartDialog
              (__this_00,(__this_00->fields).curConf,(__this_00->fields).curIndex,(MethodInfo *)0x0)
    ;
    DialogPanel__SetPlayerSelectFunction
              (__this_00,(__this_00->fields).curConf,(__this_00->fields).curIndex,(MethodInfo *)0x0)
    ;
  }
  return false;
}


// ==== DialogPanel.<YeildStartDialog>d__54$$System.Collections.IEnumerator.Reset @ 180dd2e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_<YeildStartDialog>d__54__System_Collections_IEnumerator_Reset
               (DialogPanel__YeildStartDialog_d__54_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c7238 == '\0') {
    FUN_18011c880(0xa754);
    DAT_1826c7238 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_DialogPanel_<YeildStartDialog>d__54_System_Collections_IEnumerator_Reset__);
}


