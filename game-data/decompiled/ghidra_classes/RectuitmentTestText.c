// ==== RectuitmentTestText$$Show @ 1805d3230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectuitmentTestText__Show(RectuitmentTestText_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_UI_Text_o *pUVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa4 = '\x01';
  }
  pUVar2 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar2;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    lVar3 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                      (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
    if (lVar3 != 0) {
      cVar1 = System_String__Contains(lVar3,STR___2705e58,0);
      if (cVar1 == '\0') {
LAB_1805d3342:
        if (DAT_1826c3a9d == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d8f8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d8fc + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3a9d = '\x01';
        }
        lVar3 = FUN_18011e230(RectuitmentTestText_<Loading>d__3_TypeInfo);
        *(undefined4 *)(lVar3 + 0x10) = 0;
        *(RectuitmentTestText_o **)(lVar3 + 0x20) = __this;
        UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar3,0);
        return;
      }
      pUVar2 = (__this->fields).text;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        lVar3 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                          (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
        if (lVar3 != 0) {
          uVar4 = System_String__Replace(lVar3,STR___2705e58,STR___26fb2f8,0);
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
          goto LAB_1805d3342;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RectuitmentTestText$$Loading @ 1805d33d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RectuitmentTestText__Loading(RectuitmentTestText_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d8f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d8fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a9d = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(RectuitmentTestText_<Loading>d__3_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== RectuitmentTestText.<Loading>d__3$$MoveNext @ 1805d3460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RectuitmentTestText_<Loading>d__3__MoveNext
               (RectuitmentTestText__Loading_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  RectuitmentTestText_o *pRVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3abb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3abb = '\x01';
  }
  pRVar2 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar10[1].klass = 0x3df5c28f;
    (__this->fields).__1__state = 1;
LAB_1805d3b74:
    (__this->fields).__2__current = pIVar10;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pRVar2 != (RectuitmentTestText_o *)0x0) &&
       (pUVar4 = (pRVar2->fields).target, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar4);
      if (lVar7 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cabe8 = pcVar8;
        }
        lVar7 = (*DAT_1826cabe8)(lVar7);
        if (lVar7 != 0) {
          uVar11 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Inequality(uVar11,0,0);
          if (cVar6 != '\0') {
            pUVar4 = (pRVar2->fields).target;
            if ((((pUVar4 == (UnityEngine_RectTransform_o *)0x0) ||
                 (lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (pUVar4,0), lVar7 == 0)) ||
                (lVar7 = UnityEngine_Transform__GetParent(lVar7,0), lVar7 == 0)) ||
               (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar7,
                                   Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
               lVar7 == 0)) goto LAB_1805d3b8c;
            UnityEngine_Behaviour__set_enabled(lVar7,0,0);
          }
          pUVar4 = (pRVar2->fields).target;
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            lVar7 = (*DAT_1826cdc30)(pUVar4);
            if (lVar7 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cabe8 = pcVar8;
              }
              lVar7 = (*DAT_1826cabe8)(lVar7);
              if (lVar7 != 0) {
                uVar11 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar7,Method_UnityEngine_Component_GetComponent<LayoutGroup>__);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar6 = UnityEngine_Object__op_Inequality(uVar11,0,0);
                if (cVar6 != '\0') {
                  pUVar4 = (pRVar2->fields).target;
                  if (((pUVar4 == (UnityEngine_RectTransform_o *)0x0) ||
                      (lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (pUVar4,0), lVar7 == 0)) ||
                     ((lVar7 = UnityEngine_Transform__GetParent(lVar7,0), lVar7 == 0 ||
                      (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar7,
                                          Method_UnityEngine_Component_GetComponent<LayoutGroup>__),
                      lVar7 == 0)))) goto LAB_1805d3b8c;
                  UnityEngine_Behaviour__set_enabled(lVar7,0,0);
                }
                pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
                *(undefined4 *)&pIVar10[1].klass = 0x3cf5c28f;
                (__this->fields).__1__state = 2;
                goto LAB_1805d3b74;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pRVar2 != (RectuitmentTestText_o *)0x0) {
      pUVar3 = (pRVar2->fields).text;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar12 = Tools__GetTextContentLenght(pUVar3,(MethodInfo *)0x0);
      bVar5 = false;
      while( true ) {
        pUVar3 = (pRVar2->fields).text;
        if ((pUVar3 == (UnityEngine_UI_Text_o *)0x0) ||
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar7 == 0)) goto LAB_1805d3b8c;
        local_res8 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ceea8 = pcVar8;
        }
        (*DAT_1826ceea8)(lVar7,&local_res8);
        if (fVar12 <= (float)local_res8) break;
        pUVar3 = (pRVar2->fields).text;
        if ((pUVar3 == (UnityEngine_UI_Text_o *)0x0) ||
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar7 == 0)) goto LAB_1805d3b8c;
        local_res8 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ceea8 = pcVar8;
        }
        (*DAT_1826ceea8)(lVar7,&local_res8);
        fVar12 = fVar12 - (float)local_res8;
        bVar5 = true;
      }
      pUVar4 = (pRVar2->fields).target;
      if (bVar5) {
        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar7 = (*DAT_1826cdc30)(pUVar4);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            lVar9 = UnityEngine_Component__GetComponent<Renderer>
                              (pRVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (lVar9 != 0) {
              local_res8 = 0;
              if (DAT_1826cec70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cec70 = pcVar8;
              }
              (*DAT_1826cec70)(lVar9,&local_res8);
              lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                (pRVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              if (lVar9 != 0) {
                local_res18 = 0;
                if (DAT_1826cec70 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cec70 = pcVar8;
                }
                (*DAT_1826cec70)(lVar9,&local_res18);
                pUVar3 = (pRVar2->fields).text;
                if ((pUVar3 != (UnityEngine_UI_Text_o *)0x0) &&
                   (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                      (pUVar3,
                                       Method_UnityEngine_Component_GetComponent<RectTransform>__),
                   lVar9 != 0)) {
                  local_res20 = 0;
                  if (DAT_1826ceea8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826ceea8 = pcVar8;
                  }
                  (*DAT_1826ceea8)(lVar9,&local_res20);
                  local_res8 = CONCAT44(local_res18._4_4_ - local_res20._4_4_,
                                        (float)local_res8 + fVar12);
                  if (lVar7 != 0) {
                    if (DAT_1826ced28 != (code *)0x0) goto LAB_1805d38fb;
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    goto LAB_1805d38f4;
                  }
                }
              }
            }
          }
        }
      }
      else if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar8;
        }
        lVar7 = (*DAT_1826cdc30)(pUVar4);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          lVar9 = UnityEngine_Component__GetComponent<Renderer>
                            (pRVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if (lVar9 != 0) {
            local_res8 = 0;
            if (DAT_1826cec70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cec70 = pcVar8;
            }
            (*DAT_1826cec70)(lVar9,&local_res8);
            lVar9 = UnityEngine_Component__GetComponent<Renderer>
                              (pRVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (lVar9 != 0) {
              local_res18 = 0;
              if (DAT_1826cec70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cec70 = pcVar8;
              }
              (*DAT_1826cec70)(lVar9,&local_res18);
              local_res8 = CONCAT44(local_res18._4_4_,(float)local_res8 + fVar12);
              if (lVar7 != 0) {
                if (DAT_1826ced28 != (code *)0x0) goto LAB_1805d38fb;
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
LAB_1805d38f4:
                DAT_1826ced28 = pcVar8;
LAB_1805d38fb:
                (*DAT_1826ced28)(lVar7,&local_res8);
                return false;
              }
            }
          }
        }
      }
    }
  }
LAB_1805d3b8c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RectuitmentTestText.<Loading>d__3$$System.Collections.IEnumerator.Reset @ 1805d3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectuitmentTestText_<Loading>d__3__System_Collections_IEnumerator_Reset
               (RectuitmentTestText__Loading_d__3_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3ac2 == '\0') {
    FUN_18011c880(0x9fd4);
    DAT_1826c3ac2 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_RectuitmentTestText_<Loading>d__3_System_Collections_IEnumerator_Reset__);
}


