// ==== testscrorect$$Start @ 181786db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect__Start(testscrorect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_ScrollRect_ScrollRectEvent_o *pUVar3;
  undefined8 *puVar4;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf429 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf429 = '\x01';
  }
  pUVar6 = (UnityEngine_UI_ScrollRect_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
  (__this->fields).rect = pUVar6;
  (__this->fields).str = STR_____________________272a220;
  pUVar1 = (__this->fields).text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR_____________________272a220,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).slider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar8,0);
        pUVar6 = (__this->fields).rect;
        if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
          pUVar3 = (pUVar6->fields).m_OnValueChanged;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
          puVar4 = Method_testscrorect_<Start>b__4_0__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_testscrorect_<Start>b__4_0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar4;
          *(testscrorect_o **)(lVar8 + 0x20) = __this;
          if (pUVar3 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)0x0) {
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__ + 0x18) + 0xc0
                       );
            uVar9 = (*(code *)*puVar4)(lVar8,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(pUVar3,uVar9,0);
            pUVar2 = (__this->fields).slider;
            if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
              pUVar5 = (pUVar2->fields).m_OnValueChanged;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo);
              puVar4 = Method_testscrorect_<Start>b__4_1__;
              *(undefined8 *)(lVar8 + 0x10) = *Method_testscrorect_<Start>b__4_1__;
              *(undefined8 **)(lVar8 + 0x28) = puVar4;
              *(testscrorect_o **)(lVar8 + 0x20) = __this;
              if (pUVar5 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
                puVar4 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x18) +
                           0xc0);
                uVar9 = (*(code *)*puVar4)(lVar8,puVar4);
                UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar9,0);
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


// ==== testscrorect$$AddText @ 181786fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect__AddText(testscrorect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Slider_o *pUVar4;
  UnityEngine_UI_Scrollbar_o *pUVar5;
  char cVar6;
  System_String_o *pSVar7;
  longlong *plVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826cf452 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e294 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf452 = '\x01';
  }
  pSVar7 = (System_String_o *)
           System_String__Concat((__this->fields).str,STR_____________________272a220,0);
  (__this->fields).str = pSVar7;
  pUVar1 = (__this->fields).text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar7,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).text;
    if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
       (plVar8 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar8 != (longlong *)0x0)) {
      (**(code **)(*plVar8 + 0x270))(plVar8,*(undefined8 *)(*plVar8 + 0x278));
      pUVar2 = (__this->fields).rect;
      if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
        local_res8 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ceea8 = pcVar9;
        }
        (*DAT_1826ceea8)(pUVar3,&local_res8);
        pUVar2 = (__this->fields).rect;
        if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                               (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar10 != 0)) {
          local_res18 = 0;
          if (DAT_1826ceea8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ceea8 = pcVar9;
          }
          (*DAT_1826ceea8)(lVar10,&local_res18);
          if (local_res8._4_4_ < local_res18._4_4_) {
            return;
          }
          pUVar2 = (__this->fields).rect;
          if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
             (pUVar3 = (pUVar2->fields).m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
            local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,0);
            pUVar2 = (__this->fields).rect;
            if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
               (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar2,
                                    Method_UnityEngine_Component_GetComponent<RectTransform>__),
               lVar10 != 0)) {
              uVar11 = UnityEngine_RectTransform__get_sizeDelta(lVar10,0);
              local_res18._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
              fVar13 = local_res8._4_4_ - local_res18._4_4_;
              local_res18 = uVar11;
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_res8 = (ulonglong)(uint)fVar13 << 0x20;
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ced28 = pcVar9;
              }
              (*DAT_1826ced28)(pUVar3,&local_res8);
              pUVar4 = (__this->fields).slider;
              if (pUVar4 != (UnityEngine_UI_Slider_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                lVar10 = (*DAT_1826cda70)(pUVar4);
                if (lVar10 != 0) {
                  if (DAT_1826cc9b8 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                    if (pcVar9 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cc9b8 = pcVar9;
                  }
                  cVar6 = (*DAT_1826cc9b8)(lVar10);
                  if (cVar6 == '\0') {
                    pUVar4 = (__this->fields).slider;
                    if (pUVar4 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18178736a;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar9 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cda70 = pcVar9;
                    }
                    lVar10 = (*DAT_1826cda70)(pUVar4);
                    if (lVar10 == 0) goto LAB_18178736a;
                    UnityEngine_GameObject__SetActive(lVar10,1,0);
                  }
                  pUVar4 = (__this->fields).slider;
                  pUVar2 = (__this->fields).rect;
                  if (((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
                      (pUVar5 = (pUVar2->fields).m_VerticalScrollbar,
                      pUVar5 != (UnityEngine_UI_Scrollbar_o *)0x0)) &&
                     (uVar12 = UnityEngine_UI_Scrollbar__get_value(pUVar5,0),
                     pUVar4 != (UnityEngine_UI_Slider_o *)0x0)) {
                    (*(pUVar4->klass->vtable)._47_set_value.methodPtr)
                              (pUVar4,uVar12,(pUVar4->klass->vtable)._47_set_value.method);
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
LAB_18178736a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== testscrorect$$SetValue @ 1817873f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect__SetValue(testscrorect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  UnityEngine_UI_Scrollbar_o *pUVar2;
  
  pUVar1 = (__this->fields).rect;
  if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_VerticalScrollbar, pUVar2 == (UnityEngine_UI_Scrollbar_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Scrollbar__Set(pUVar2,DAT_182365f50,1,0);
  return;
}


// ==== testscrorect$$test @ 181787430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * testscrorect__test(testscrorect_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf469 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e2ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf469 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(testscrorect_<test>d__7_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  return pSVar1;
}


// ==== testscrorect$$<Start>b__4_0 @ 1817874b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect__<Start>b__4_0(testscrorect_o *__this,UnityEngine_Vector2_o a,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x0001817874ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._47_set_value.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== testscrorect$$<Start>b__4_1 @ 181787500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect__<Start>b__4_1(testscrorect_o *__this,float f,MethodInfo *method)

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


// ==== testscrorect.<test>d__7$$MoveNext @ 181787530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool testscrorect_<test>d__7__MoveNext(testscrorect__test_d__7_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}


// ==== testscrorect.<test>d__7$$System.Collections.IEnumerator.Reset @ 181787560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testscrorect_<test>d__7__System_Collections_IEnumerator_Reset
               (testscrorect__test_d__7_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826cf40d == '\0') {
    FUN_18011c880(0xa784);
    DAT_1826cf40d = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_testscrorect_<test>d__7_System_Collections_IEnumerator_Reset__);
}


