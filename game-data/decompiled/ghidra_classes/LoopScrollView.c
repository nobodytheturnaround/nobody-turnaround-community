// ==== ScrollView.LoopScrollView$$Init @ 180a72080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__Init
               (ScrollView_LoopScrollView_o *__this,System_Action_GameObject__int__o *callBack,
               MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180a7208d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._9_Init.methodPtr)
            (__this,callBack,0,(__this->klass->vtable)._9_Init.method);
  return;
}


// ==== ScrollView.LoopScrollView$$<Init>b__31_0 @ 180fe8890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__<Init>b__31_0
               (ScrollView_LoopScrollView_o *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180fe889a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._13_ScrollRectListener.methodPtr)
            (__this,value.fields,(__this->klass->vtable)._13_ScrollRectListener.method);
  return;
}


// ==== ScrollView.LoopScrollView$$Init @ 181d11c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__Init
               (ScrollView_LoopScrollView_o *__this,System_Action_GameObject__int__o *callBack,
               System_Action_GameObject__int__o *onClickCallBack,
               System_Action_int__bool__GameObject__o *onButtonClickCallBack,MethodInfo *method)

{
  if (onButtonClickCallBack != (System_Action_int__bool__GameObject__o *)0x0) {
    (__this->fields).m_FuncOnButtonClickCallBack = onButtonClickCallBack;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d11c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._9_Init.methodPtr)();
  return;
}


// ==== ScrollView.LoopScrollView$$Init @ 181d11ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__Init
               (ScrollView_LoopScrollView_o *__this,System_Action_GameObject__int__o *callBack,
               System_Action_GameObject__int__o *onClickCallBack,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_ScrollRectEvent_o *pUVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_UI_ScrollRect_o *pUVar8;
  undefined8 uVar9;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d579e == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579e = '\x01';
  }
  if ((__this->fields).m_FuncOnClickCallBack != (System_Action_GameObject__int__o *)0x0) {
    (__this->fields).m_FuncOnClickCallBack = (System_Action_GameObject__int__o *)0x0;
  }
  (__this->fields).m_FuncCallBackFunc = callBack;
  if (onClickCallBack != (System_Action_GameObject__int__o *)0x0) {
    (__this->fields).m_FuncOnClickCallBack = onClickCallBack;
  }
  if ((__this->fields).m_isInited != false) {
    return;
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
  if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x18), lVar4 == 0)) goto LAB_181d12253;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
  (__this->fields).m_Content = pUVar6;
  pUVar6 = (__this->fields).m_CellGameObject;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar6,0,0);
  if (cVar3 != '\0') {
    pUVar6 = (__this->fields).m_Content;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d12253;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar6);
    if ((lVar4 == 0) || (lVar4 = UnityEngine_Transform__GetChild(lVar4,0,0), lVar4 == 0))
    goto LAB_181d12253;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
    (__this->fields).m_CellGameObject = pUVar6;
  }
  (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this,(__this->fields).m_CellGameObject);
  pUVar6 = (__this->fields).m_CellGameObject;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar6,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    local_res8.x = 0.0;
    local_res8.y = 1.0;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      local_res8.x = 0.0;
      local_res8.y = 1.0;
      if (DAT_1826ce788 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_pivot_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.RectTransform::set_pivot_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ce788 = pcVar5;
      }
      (*DAT_1826ce788)(pUVar7,&local_res8);
      ScrollView_LoopScrollView__CheckAnchor(__this,pUVar7,(MethodInfo *)0x0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res8 = (UnityEngine_Vector2_Fields)UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ced28 = pcVar5;
      }
      (*DAT_1826ced28)(pUVar7,&local_res8);
      local_48 = 0;
      uStack_40 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ce680 = pcVar5;
      }
      (*DAT_1826ce680)(pUVar7,&local_48);
      (__this->fields).m_CellObjectHeight = uStack_40._4_4_;
      local_38 = 0;
      uStack_30 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ce680 = pcVar5;
      }
      (*DAT_1826ce680)(pUVar7,&local_38);
      (__this->fields).m_CellObjectWidth = (float)uStack_30;
      pUVar7 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      (__this->fields).rectTrans = pUVar7;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        local_48 = 0;
        uStack_40 = 0;
        if (DAT_1826ce680 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ce680 = pcVar5;
        }
        (*DAT_1826ce680)(pUVar7,&local_48);
        (__this->fields).m_PlaneHeight = uStack_40._4_4_;
        (__this->fields).m_PlaneWidth = (float)uStack_40;
        pUVar6 = (__this->fields).m_Content;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          pUVar7 = (UnityEngine_RectTransform_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar6,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
          (__this->fields).m_ContentRectTrans = pUVar7;
          if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
            local_48 = 0;
            uStack_40 = 0;
            if (DAT_1826ce680 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ce680 = pcVar5;
            }
            (*DAT_1826ce680)(pUVar7,&local_48);
            (__this->fields).m_ContentHeight = uStack_40._4_4_;
            (__this->fields).m_ContentWidth = (float)uStack_40;
            pUVar7 = (__this->fields).m_ContentRectTrans;
            local_res8.x = 0.0;
            local_res8.y = 1.0;
            if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
              local_res8.x = 0.0;
              local_res8.y = 1.0;
              if (DAT_1826ce788 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_pivot_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.RectTransform::set_pivot_Injected(UnityEngine.Vector2&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ce788 = pcVar5;
              }
              (*DAT_1826ce788)(pUVar7,&local_res8);
              ScrollView_LoopScrollView__CheckAnchor
                        (__this,(__this->fields).m_ContentRectTrans,(MethodInfo *)0x0);
              pUVar8 = (UnityEngine_UI_ScrollRect_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (__this,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
              (__this->fields).m_ScrollRect = pUVar8;
              if ((pUVar8 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
                 (pUVar1 = (pUVar8->fields).m_OnValueChanged,
                 pUVar1 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
                pUVar8 = (__this->fields).m_ScrollRect;
                if (pUVar8 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                  pUVar1 = (pUVar8->fields).m_OnValueChanged;
                  lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
                  puVar2 = Method_ScrollView_LoopScrollView_<Init>b__31_0__;
                  *(undefined8 *)(lVar4 + 0x10) = *Method_ScrollView_LoopScrollView_<Init>b__31_0__;
                  *(undefined8 **)(lVar4 + 0x28) = puVar2;
                  *(ScrollView_LoopScrollView_o **)(lVar4 + 0x20) = __this;
                  if (pUVar1 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)0x0) {
                    puVar2 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__ + 0x18
                                 ) + 0xc0);
                    uVar9 = (*(code *)*puVar2)(lVar4,puVar2);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar1,uVar9,0);
                    pUVar8 = (__this->fields).m_ScrollRect;
                    if (pUVar8 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                      pUVar1 = (pUVar8->fields).m_OnValueChanged;
                      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
                      puVar2 = Method_ScrollView_LoopScrollView_<Init>b__31_1__;
                      *(undefined8 *)(lVar4 + 0x10) =
                           *Method_ScrollView_LoopScrollView_<Init>b__31_1__;
                      *(undefined8 **)(lVar4 + 0x28) = puVar2;
                      *(ScrollView_LoopScrollView_o **)(lVar4 + 0x20) = __this;
                      if (pUVar1 != (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)0x0) {
                        puVar2 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__ +
                                     0x18) + 0xc0);
                        uVar9 = (*(code *)*puVar2)(lVar4,puVar2);
                        UnityEngine_Events_UnityEventBase__AddCall(pUVar1,uVar9,0);
                        UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
                        (__this->fields).m_isInited = true;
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
LAB_181d12253:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScrollView.LoopScrollView$$CheckAnchor @ 181d12330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__CheckAnchor
               (ScrollView_LoopScrollView_o *__this,UnityEngine_RectTransform_o *rectTrans,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float local_res8;
  float fStackX_c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d5789 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c74 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5789 = '\x01';
  }
  if (rectTrans == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields).m_Direction == 1) {
    uVar1 = UnityEngine_RectTransform__get_anchorMin(rectTrans,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar2 = DAT_182365f50;
    fVar3 = DAT_182365c3c;
    local_res8 = (float)uVar1;
    fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
    if ((local_res8 - 0.0) * (local_res8 - 0.0) +
        (fStackX_c - DAT_182365f50) * (fStackX_c - DAT_182365f50) < DAT_182365c3c) {
      uVar1 = UnityEngine_RectTransform__get_anchorMax(rectTrans,0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res8 = (float)uVar1;
      fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
      if ((local_res8 - 0.0) * (local_res8 - 0.0) + (fStackX_c - fVar2) * (fStackX_c - fVar2) <
          fVar3) {
        return;
      }
    }
    uVar1 = UnityEngine_RectTransform__get_anchorMin(rectTrans,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = (float)uVar1;
    fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
    if ((local_res8 - 0.0) * (local_res8 - 0.0) + (fStackX_c - fVar2) * (fStackX_c - fVar2) < fVar3)
    {
      uVar1 = UnityEngine_RectTransform__get_anchorMax(rectTrans,0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res8 = (float)uVar1;
      fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
      if ((local_res8 - fVar2) * (local_res8 - fVar2) + (fStackX_c - fVar2) * (fStackX_c - fVar2) <
          fVar3) {
        return;
      }
    }
    UnityEngine_RectTransform__set_anchorMin(rectTrans,(ulonglong)(uint)fVar2 << 0x20,0);
    fVar3 = fVar2;
  }
  else {
    uVar1 = UnityEngine_RectTransform__get_anchorMin(rectTrans);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar3 = DAT_182365f50;
    fVar2 = DAT_182365c3c;
    local_res8 = (float)uVar1;
    fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
    if ((local_res8 - 0.0) * (local_res8 - 0.0) +
        (fStackX_c - DAT_182365f50) * (fStackX_c - DAT_182365f50) < DAT_182365c3c) {
      uVar1 = UnityEngine_RectTransform__get_anchorMax(rectTrans,0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res8 = (float)uVar1;
      fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
      if ((local_res8 - 0.0) * (local_res8 - 0.0) + (fStackX_c - fVar3) * (fStackX_c - fVar3) <
          fVar2) {
        return;
      }
    }
    uVar1 = UnityEngine_RectTransform__get_anchorMin(rectTrans,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = (float)uVar1;
    fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
    if ((local_res8 - 0.0) * (local_res8 - 0.0) + (fStackX_c - 0.0) * (fStackX_c - 0.0) < fVar2) {
      uVar1 = UnityEngine_RectTransform__get_anchorMax(rectTrans,0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res8 = (float)uVar1;
      fStackX_c = (float)((ulonglong)uVar1 >> 0x20);
      if ((local_res8 - 0.0) * (local_res8 - 0.0) + (fStackX_c - fVar3) * (fStackX_c - fVar3) <
          fVar2) {
        return;
      }
    }
    UnityEngine_RectTransform__set_anchorMin(rectTrans,0,0);
    fVar2 = 0.0;
  }
  UnityEngine_RectTransform__set_anchorMax(rectTrans,CONCAT44(fVar3,fVar2),0);
  return;
}


// ==== ScrollView.LoopScrollView$$UpdateList @ 181d12740

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__UpdateList(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *selectObject;
  int iVar1;
  ScrollView_LoopScrollView_CellInfo_array *pSVar2;
  ScrollView_LoopScrollView_CellInfo_o *pSVar3;
  char cVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  
  if (DAT_1826d578d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d578d = '\x01';
  }
  uVar8 = 0;
  pSVar2 = (__this->fields).m_CellInfos;
  if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
LAB_181d12952:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (int)pSVar2->max_length;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).m_CellInfos;
      if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d12952;
      if ((uint)pSVar2->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar3 = pSVar2->m_Items + (int)uVar8;
      uVar7._0_4_ = (pSVar3->fields).pos.fields.x;
      uVar7._4_4_ = (pSVar3->fields).pos.fields.y;
      selectObject = pSVar2->m_Items[(int)uVar8].fields.obj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(selectObject,0);
      if (cVar4 != '\0') {
        if ((__this->fields).m_Direction == 1) {
          pSVar3 = (ScrollView_LoopScrollView_CellInfo_o *)&(pSVar3->fields).pos.fields.y;
        }
        bVar5 = ScrollView_LoopScrollView__IsOutRange
                          (__this,(pSVar3->fields).pos.fields.x,(MethodInfo *)0x0);
        if (!bVar5) {
          if ((selectObject == (UnityEngine_GameObject_o *)0x0) ||
             (lVar6 = UnityEngine_GameObject__get_transform(selectObject,0), lVar6 == 0))
          goto LAB_181d12952;
          lVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (lVar6 == 0) goto LAB_181d12952;
          UnityEngine_RectTransform__set_anchoredPosition(lVar6,uVar7,0);
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_FuncCallBackFunc,selectObject,true,(MethodInfo *)0x0)
          ;
        }
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar1);
  }
  return;
}


// ==== ScrollView.LoopScrollView$$UpdateRefreshSpecitalCell @ 181d12960

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__UpdateRefreshSpecitalCell
               (ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *selectObject;
  int iVar1;
  ScrollView_LoopScrollView_CellInfo_array *pSVar2;
  ScrollView_LoopScrollView_CellInfo_o *pSVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (DAT_1826d57cf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ccc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57cf = '\x01';
  }
  uVar7 = 0;
  pSVar2 = (__this->fields).m_CellInfos;
  if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
LAB_181d12acb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (int)pSVar2->max_length;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).m_CellInfos;
      if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d12acb;
      if ((uint)pSVar2->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar3 = pSVar2->m_Items + (int)uVar7;
      selectObject = pSVar2->m_Items[(int)uVar7].fields.obj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(selectObject,0);
      if (cVar4 != '\0') {
        if ((__this->fields).m_Direction == 1) {
          pSVar3 = (ScrollView_LoopScrollView_CellInfo_o *)&(pSVar3->fields).pos.fields.y;
        }
        bVar5 = ScrollView_LoopScrollView__IsOutRange
                          (__this,(pSVar3->fields).pos.fields.x,(MethodInfo *)0x0);
        if (!bVar5) {
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_SpeicalCellAction,selectObject,true,(MethodInfo *)0x0
                    );
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar1);
  }
  return;
}


// ==== ScrollView.LoopScrollView$$UpdateCell @ 181d12ae0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__UpdateCell
               (ScrollView_LoopScrollView_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ScrollView_LoopScrollView_CellInfo_array *pSVar2;
  System_Action_GameObject__int__o *pSVar3;
  ScrollView_LoopScrollView_CellInfo_o *pSVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  UnityEngine_GameObject_o *local_10;
  
  if (DAT_1826d5772 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5772 = '\x01';
  }
  pSVar2 = (__this->fields).m_CellInfos;
  if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
LAB_181d12cb2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar2->max_length <= (uint)index) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pSVar4 = pSVar2->m_Items + index;
  local_20._0_4_ = (pSVar4->fields).pos.fields.x;
  local_20._4_4_ = (pSVar4->fields).pos.fields.y;
  uStack_18 = *(undefined8 *)&(pSVar4->fields).pos.fields.z;
  pUVar1 = pSVar2->m_Items[index].fields.obj;
  local_10 = pUVar1;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(local_10,0);
  if (cVar5 != '\0') {
    if ((__this->fields).m_Direction == 1) {
      pSVar4 = (ScrollView_LoopScrollView_CellInfo_o *)&(pSVar4->fields).pos.fields.y;
    }
    bVar6 = ScrollView_LoopScrollView__IsOutRange
                      (__this,(pSVar4->fields).pos.fields.x,(MethodInfo *)0x0);
    if (!bVar6) {
      pSVar3 = (__this->fields).m_FuncCallBackFunc;
      if (DAT_1826d57cc == '\0') {
        local_20 = 0;
        uStack_18 = 0;
        local_10 = (UnityEngine_GameObject_o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c80 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c84 + DAT_1826bf490),
                      &local_20);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d57cc = '\x01';
      }
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d12cb2;
      uVar8 = UnityEngine_Object__get_name(pUVar1,0);
      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar7 = System_Number__ParseInt32(uVar8,7,uVar9);
      if (pSVar3 != (System_Action_GameObject__int__o *)0x0) {
        UnityEngine_Windows_Speech_DictationRecognizer_DictationErrorHandler__Invoke
                  (pSVar3,pUVar1,uVar7,Method_System_Action<GameObject,_int>_Invoke__);
      }
    }
  }
  return;
}


// ==== ScrollView.LoopScrollView$$GetPaddingValue @ 181d12cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ScrollView_LoopScrollView__GetPaddingValue
                (ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  return (__this->fields).m_topPadding + (__this->fields).m_bottonPadding;
}


// ==== ScrollView.LoopScrollView$$DeleteItem @ 181d12cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__DeleteItem
               (ScrollView_LoopScrollView_o *__this,int32_t index,MethodInfo *method)

{
  ScrollView_LoopScrollView_CellInfo_Fields *pSVar1;
  ScrollView_LoopScrollView_CellInfo_Fields *pSVar2;
  int iVar3;
  ScrollView_LoopScrollView_CellInfo_array *pSVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ScrollView_LoopScrollView_CellInfo_array *pSVar9;
  code *pcVar10;
  UnityEngine_GameObject_o *selectObject;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  UnityEngine_RectTransform_o *pUVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res20;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  UnityEngine_GameObject_o *local_98;
  
  uVar15 = 0;
  if (DAT_1826d57e1 == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = (UnityEngine_GameObject_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c7c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e1 = '\x01';
  }
  if (index < 0) {
    return;
  }
  pSVar4 = (__this->fields).m_CellInfos;
  if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
  uVar13 = (uint)pSVar4->max_length;
  if ((int)uVar13 <= index) {
    return;
  }
  if (uVar13 <= (uint)index) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this,pSVar4->m_Items[index].fields.obj);
  pSVar4 = (__this->fields).m_CellInfos;
  if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
  pSVar9 = (ScrollView_LoopScrollView_CellInfo_array *)
           FUN_18010dcc0(ScrollView_LoopScrollView_CellInfo___TypeInfo,(int)pSVar4->max_length + -1)
  ;
  uVar13 = 0;
  pSVar4 = (__this->fields).m_CellInfos;
  if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
  iVar3 = (int)pSVar4->max_length;
  if (0 < iVar3) {
    do {
      if ((int)uVar13 < index) {
        pSVar4 = (__this->fields).m_CellInfos;
        if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
        if ((uint)pSVar4->max_length <= uVar13) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (pSVar9 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
        if ((uint)pSVar9->max_length <= uVar13) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar1 = &pSVar4->m_Items[(int)uVar13].fields;
        fVar17 = (pSVar1->pos).fields.y;
        uVar12 = *(undefined8 *)&(pSVar1->pos).fields.z;
        pSVar2 = &pSVar9->m_Items[(int)uVar13].fields;
        (pSVar2->pos).fields.x = (pSVar1->pos).fields.x;
        (pSVar2->pos).fields.y = fVar17;
        *(undefined8 *)&(pSVar2->pos).fields.z = uVar12;
        pSVar9->m_Items[(int)uVar13].fields.obj = pSVar4->m_Items[(int)uVar13].fields.obj;
      }
      else if (index < (int)uVar13) {
        pSVar4 = (__this->fields).m_CellInfos;
        if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
        if ((uint)pSVar4->max_length <= uVar13) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (pSVar9 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
        if ((uint)pSVar9->max_length <= uVar13 - 1) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar1 = &pSVar4->m_Items[(int)uVar13].fields;
        fVar17 = (pSVar1->pos).fields.y;
        uVar12 = *(undefined8 *)&(pSVar1->pos).fields.z;
        pSVar2 = &pSVar9->m_Items[(longlong)(int)uVar13 + -1].fields;
        (pSVar2->pos).fields.x = (pSVar1->pos).fields.x;
        (pSVar2->pos).fields.y = fVar17;
        *(undefined8 *)&(pSVar2->pos).fields.z = uVar12;
        pSVar9->m_Items[(longlong)(int)uVar13 + -1].fields.obj =
             pSVar4->m_Items[(int)uVar13].fields.obj;
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar3);
  }
  (__this->fields).m_CellInfos = pSVar9;
  if (pSVar9 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
  iVar3 = (int)pSVar9->max_length;
  fVar17 = (__this->fields).m_Spacing;
  iVar7 = (__this->fields).m_Row;
  if ((__this->fields).m_Direction == 1) {
    fVar16 = (__this->fields).m_CellObjectHeight;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar7 = UnityEngine_Mathf__CeilToInt((float)iVar3 / (float)iVar7,0);
    fVar17 = (fVar16 + fVar17) * (float)iVar7 +
             (__this->fields).m_bottonPadding + (__this->fields).m_topPadding;
    (__this->fields).m_ContentHeight = fVar17;
    pUVar14 = (__this->fields).m_ContentRectTrans;
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    local_res20 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ceea8 = pcVar10;
    }
    (*DAT_1826ceea8)(pUVar14,&local_res20);
    (__this->fields).m_ContentWidth = (float)local_res20;
    pUVar14 = (__this->fields).rectTrans;
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    local_a8 = 0;
    uStack_a0 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ce680 = pcVar10;
    }
    (*DAT_1826ce680)(pUVar14,&local_a8);
    if (fVar17 < uStack_a0._4_4_) {
      pUVar14 = (__this->fields).rectTrans;
      if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
      local_b8 = 0;
      uStack_b0 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ce680 = pcVar10;
      }
      (*DAT_1826ce680)(pUVar14,&local_b8);
      fVar17 = uStack_b0._4_4_;
    }
    pUVar14 = (__this->fields).m_ContentRectTrans;
    local_res20 = CONCAT44(fVar17,(__this->fields).m_ContentWidth);
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      goto LAB_181d131fe;
    }
  }
  else {
    fVar16 = (__this->fields).m_CellObjectWidth;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar7 = UnityEngine_Mathf__CeilToInt((float)iVar3 / (float)iVar7,0);
    fVar17 = (fVar16 + fVar17) * (float)iVar7 +
             (__this->fields).m_bottonPadding + (__this->fields).m_topPadding;
    (__this->fields).m_ContentWidth = fVar17;
    pUVar14 = (__this->fields).m_ContentRectTrans;
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    local_res20 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ceea8 = pcVar10;
    }
    (*DAT_1826ceea8)(pUVar14,&local_res20);
    (__this->fields).m_ContentHeight = (float)local_res20;
    pUVar14 = (__this->fields).rectTrans;
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    local_b8 = 0;
    uStack_b0 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ce680 = pcVar10;
    }
    (*DAT_1826ce680)(pUVar14,&local_b8);
    if (fVar17 < (float)uStack_b0) {
      pUVar14 = (__this->fields).rectTrans;
      if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
      local_a8 = 0;
      uStack_a0 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ce680 = pcVar10;
      }
      (*DAT_1826ce680)(pUVar14,&local_a8);
      fVar17 = (float)uStack_a0;
    }
    pUVar14 = (__this->fields).m_ContentRectTrans;
    local_res20 = CONCAT44((__this->fields).m_ContentHeight,fVar17);
    if (pUVar14 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d135a1;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
LAB_181d131fe:
      DAT_1826cefc0 = pcVar10;
    }
  }
  (*DAT_1826cefc0)(pUVar14,&local_res20);
  pSVar4 = (__this->fields).m_CellInfos;
  pSVar9 = (ScrollView_LoopScrollView_CellInfo_array *)
           FUN_18010dcc0(ScrollView_LoopScrollView_CellInfo___TypeInfo,iVar3);
  (__this->fields).m_CellInfos = pSVar9;
  uVar13 = DAT_182367740;
  if (0 < iVar3) {
    if (pSVar4 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
LAB_181d135a1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)pSVar4->max_length <= uVar15) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar1 = &pSVar4->m_Items[(int)uVar15].fields;
      local_a8._0_4_ = (pSVar1->pos).fields.x;
      local_a8._4_4_ = (pSVar1->pos).fields.y;
      uStack_a0 = *(ulonglong *)&(pSVar1->pos).fields.z;
      local_98 = pSVar4->m_Items[(int)uVar15].fields.obj;
      if (index <= (int)uVar15) {
        if ((__this->fields).m_Direction == 1) {
          fVar17 = (__this->fields).m_CellObjectHeight;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar7 = UnityEngine_Mathf__FloorToInt();
          fVar16 = (__this->fields).m_Spacing;
          iVar8 = UnityEngine_Mathf__FloorToInt();
          fVar18 = (float)((int)uVar15 % (__this->fields).m_Row);
          fVar18 = fVar18 * (__this->fields).m_CellObjectWidth + fVar18 * (__this->fields).m_Spacing
          ;
          fVar17 = (float)iVar8 * fVar16 + (float)iVar7 * fVar17 + (__this->fields).m_topPadding;
        }
        else {
          fVar17 = (__this->fields).m_CellObjectWidth;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar7 = UnityEngine_Mathf__FloorToInt();
          fVar16 = (__this->fields).m_Spacing;
          iVar8 = UnityEngine_Mathf__FloorToInt();
          fVar18 = (float)iVar8 * fVar16 + (float)iVar7 * fVar17 + (__this->fields).m_topPadding;
          fVar17 = (float)((int)uVar15 % (__this->fields).m_Row);
          fVar17 = fVar17 * (__this->fields).m_CellObjectHeight +
                   fVar17 * (__this->fields).m_Spacing;
        }
        fVar17 = (float)((uint)fVar17 ^ uVar13);
        uStack_a0 = uStack_a0 & 0xffffffff00000000;
        local_a8 = CONCAT44(fVar17,fVar18);
        fVar16 = fVar18;
        if ((__this->fields).m_Direction == 1) {
          fVar16 = fVar17;
        }
        bVar5 = ScrollView_LoopScrollView__IsOutRange(__this,fVar16,(MethodInfo *)0x0);
        if (bVar5) {
          (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this);
          local_98 = (UnityEngine_GameObject_o *)0x0;
        }
        else {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          selectObject = local_98;
          cVar6 = UnityEngine_Object__op_Equality(local_98,0,0);
          if (cVar6 != '\0') {
            selectObject = (UnityEngine_GameObject_o *)
                           (*(__this->klass->vtable)._14_GetPoolsObj.methodPtr)
                                     (__this,(__this->klass->vtable)._14_GetPoolsObj.method);
            local_98 = selectObject;
          }
          if ((selectObject == (UnityEngine_GameObject_o *)0x0) ||
             (lVar11 = UnityEngine_GameObject__get_transform(selectObject,0), lVar11 == 0))
          goto LAB_181d135a1;
          lVar11 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar11,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res20 = CONCAT44(fVar17,fVar18);
          if (lVar11 == 0) goto LAB_181d135a1;
          UnityEngine_RectTransform__set_anchoredPosition(lVar11,local_res20,0);
          uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar12 = System_Number__FormatInt32(uVar15,0,uVar12);
          UnityEngine_Object__set_name(selectObject,uVar12,0);
          UnityEngine_GameObject__SetActive(selectObject,1,0);
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_FuncCallBackFunc,selectObject,false,(MethodInfo *)0x0
                    );
        }
      }
      pSVar9 = (__this->fields).m_CellInfos;
      if (pSVar9 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d135a1;
      if ((uint)pSVar9->max_length <= uVar15) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar1 = &pSVar9->m_Items[(int)uVar15].fields;
      (pSVar1->pos).fields.x = (float)(undefined4)local_a8;
      (pSVar1->pos).fields.y = (float)local_a8._4_4_;
      *(ulonglong *)&(pSVar1->pos).fields.z = uStack_a0;
      pSVar9->m_Items[(int)uVar15].fields.obj = local_98;
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < iVar3);
  }
  return;
}


// ==== ScrollView.LoopScrollView$$ShowList @ 181d136b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__ShowList
               (ScrollView_LoopScrollView_o *__this,int32_t num,MethodInfo *method)

{
  ScrollView_LoopScrollView_CellInfo_Fields *pSVar1;
  ScrollView_LoopScrollView_CellInfo_array *pSVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  ScrollView_LoopScrollView_CellInfo_array *pSVar10;
  UnityEngine_GameObject_o *pUVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  UnityEngine_RectTransform_o *pUVar17;
  uint uVar18;
  int32_t *piVar19;
  float pos;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_res8;
  int32_t local_res10;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  UnityEngine_GameObject_o *local_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  UnityEngine_GameObject_o *local_b0;
  
  local_res10 = num;
  if (DAT_1826d5795 == '\0') {
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = (UnityEngine_GameObject_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5795 = '\x01';
  }
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = (UnityEngine_GameObject_o *)0x0;
  (__this->fields).m_MinIndex = -1;
  (__this->fields).m_MaxIndex = -1;
  fVar21 = (__this->fields).m_Spacing;
  iVar6 = (__this->fields).m_Row;
  if ((__this->fields).m_Direction == 1) {
    fVar20 = (__this->fields).m_CellObjectHeight;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__CeilToInt((float)num / (float)iVar6,0);
    fVar21 = (__this->fields).m_topPadding + (__this->fields).m_bottonPadding +
             (fVar20 + fVar21) * (float)iVar6;
    (__this->fields).m_ContentHeight = fVar21;
    pUVar17 = (__this->fields).m_ContentRectTrans;
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar17,0);
    (__this->fields).m_ContentWidth = (float)local_res8;
    pUVar17 = (__this->fields).rectTrans;
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    local_d8 = 0;
    uStack_d0 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ce680 = pcVar9;
    }
    (*DAT_1826ce680)(pUVar17,&local_d8);
    if (fVar21 < uStack_d0._4_4_) {
      pUVar17 = (__this->fields).rectTrans;
      if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
      local_e8 = 0;
      uStack_e0 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ce680 = pcVar9;
      }
      (*DAT_1826ce680)(pUVar17,&local_e8);
      fVar21 = uStack_e0._4_4_;
    }
    pUVar17 = (__this->fields).m_ContentRectTrans;
    local_res8 = CONCAT44(fVar21,(__this->fields).m_ContentWidth);
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cefc0 = pcVar9;
    }
    (*DAT_1826cefc0)(pUVar17,&local_res8);
    if (num != (__this->fields).m_MaxCount) {
      pUVar17 = (__this->fields).m_ContentRectTrans;
      if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
      local_res8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar17,0);
      uVar15 = local_res8 & 0xffffffff;
      goto LAB_181d13adf;
    }
  }
  else {
    fVar20 = (__this->fields).m_CellObjectWidth;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar6 = UnityEngine_Mathf__CeilToInt((float)num / (float)iVar6,0);
    fVar21 = (__this->fields).m_topPadding + (__this->fields).m_bottonPadding +
             (fVar20 + fVar21) * (float)iVar6;
    (__this->fields).m_ContentWidth = fVar21;
    pUVar17 = (__this->fields).m_ContentRectTrans;
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar17,0);
    (__this->fields).m_ContentHeight = (float)local_res8;
    pUVar17 = (__this->fields).rectTrans;
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    local_e8 = 0;
    uStack_e0 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ce680 = pcVar9;
    }
    (*DAT_1826ce680)(pUVar17,&local_e8);
    if (fVar21 < (float)uStack_e0) {
      pUVar17 = (__this->fields).rectTrans;
      if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
      local_d8 = 0;
      uStack_d0 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ce680 = pcVar9;
      }
      (*DAT_1826ce680)(pUVar17,&local_d8);
      fVar21 = (float)uStack_d0;
    }
    pUVar17 = (__this->fields).m_ContentRectTrans;
    local_res8 = CONCAT44((__this->fields).m_ContentHeight,fVar21);
    if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cefc0 = pcVar9;
    }
    (*DAT_1826cefc0)(pUVar17,&local_res8);
    if (num != (__this->fields).m_MaxCount) {
      pUVar17 = (__this->fields).m_ContentRectTrans;
      if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1418b;
      local_res8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar17,0);
      uVar15 = local_res8 & 0xffffffff00000000;
LAB_181d13adf:
      UnityEngine_RectTransform__set_anchoredPosition(pUVar17,uVar15);
    }
  }
  piVar19 = &(__this->fields).m_MaxCount;
  uVar15 = local_res8 >> 0x20;
  local_res8 = local_res8 & 0xffffffff00000000;
  uVar16 = 0;
  if ((__this->fields).m_IsInited != false) {
    uVar14 = num;
    if (0 < num - *piVar19) {
      uVar14 = *piVar19;
    }
    uVar16 = 0;
    if ((__this->fields).m_IsClearList == false) {
      uVar16 = uVar14;
    }
    local_res8 = CONCAT44((int)uVar15,uVar16);
    pSVar2 = (__this->fields).m_CellInfos;
    if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
LAB_181d1418b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar6 = (int)pSVar2->max_length;
    if ((int)uVar16 < iVar6) {
      do {
        pSVar2 = (__this->fields).m_CellInfos;
        if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
        if ((uint)pSVar2->max_length <= uVar16) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pUVar11 = pSVar2->m_Items[(int)uVar16].fields.obj;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(pUVar11);
        if (cVar4 != '\0') {
          pSVar2 = (__this->fields).m_CellInfos;
          if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
          if ((uint)pSVar2->max_length <= uVar16) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this);
          pSVar2 = (__this->fields).m_CellInfos;
          if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
          if ((uint)pSVar2->max_length <= uVar16) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar2->m_Items[(int)uVar16].fields.obj = (UnityEngine_GameObject_o *)0x0;
        }
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < iVar6);
      uVar16 = (uint)(float)local_res8;
    }
  }
  pSVar2 = (__this->fields).m_CellInfos;
  pSVar10 = (ScrollView_LoopScrollView_CellInfo_array *)
            FUN_18010dcc0(ScrollView_LoopScrollView_CellInfo___TypeInfo,num);
  (__this->fields).m_CellInfos = pSVar10;
  uVar14 = DAT_182367740;
  uVar18 = 0;
  if (0 < num) {
    while( true ) {
      if ((*piVar19 == -1) || ((int)uVar16 <= (int)uVar18)) {
        local_c0 = 0;
        uStack_b8 = uStack_b8 & 0xffffffff;
        if ((__this->fields).m_Direction == 1) {
          fVar21 = (__this->fields).m_CellObjectHeight;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar6 = UnityEngine_Mathf__FloorToInt();
          fVar20 = (__this->fields).m_Spacing;
          iVar8 = UnityEngine_Mathf__FloorToInt();
          fVar22 = (float)((int)uVar18 % (__this->fields).m_Row);
          fVar22 = fVar22 * (__this->fields).m_CellObjectWidth + fVar22 * (__this->fields).m_Spacing
          ;
          fVar21 = (float)iVar8 * fVar20 + (float)iVar6 * fVar21 + (__this->fields).m_topPadding;
        }
        else {
          fVar21 = (__this->fields).m_CellObjectWidth;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar6 = UnityEngine_Mathf__FloorToInt();
          fVar20 = (__this->fields).m_Spacing;
          iVar8 = UnityEngine_Mathf__FloorToInt();
          fVar22 = (float)iVar8 * fVar20 + (float)iVar6 * fVar21 + (__this->fields).m_topPadding;
          fVar21 = (float)((int)uVar18 % (__this->fields).m_Row);
          fVar21 = fVar21 * (__this->fields).m_CellObjectHeight +
                   fVar21 * (__this->fields).m_Spacing;
        }
        fVar21 = (float)((uint)fVar21 ^ uVar14);
        uStack_b8 = uStack_b8 & 0xffffffff00000000;
        local_c0 = CONCAT44(fVar21,fVar22);
        fVar20 = fVar22;
        if ((__this->fields).m_Direction == 1) {
          fVar20 = fVar21;
        }
        bVar5 = ScrollView_LoopScrollView__IsOutRange(__this,fVar20,(MethodInfo *)0x0);
        if (bVar5) {
          local_b0 = (UnityEngine_GameObject_o *)0x0;
          pSVar10 = (__this->fields).m_CellInfos;
          if (pSVar10 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
          if ((uint)pSVar10->max_length <= uVar18) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar1 = &pSVar10->m_Items[(int)uVar18].fields;
          (pSVar1->pos).fields.x = (float)(undefined4)local_c0;
          (pSVar1->pos).fields.y = (float)local_c0._4_4_;
          *(ulonglong *)&(pSVar1->pos).fields.z = uStack_b8;
          pSVar10->m_Items[(int)uVar18].fields.obj = (UnityEngine_GameObject_o *)0x0;
        }
        else {
          uVar16 = (__this->fields).m_MinIndex;
          uVar7 = uVar18;
          if (uVar16 != 0xffffffff) {
            uVar7 = uVar16;
          }
          (__this->fields).m_MinIndex = uVar7;
          (__this->fields).m_MaxIndex = uVar18;
          pUVar11 = (UnityEngine_GameObject_o *)
                    (*(__this->klass->vtable)._14_GetPoolsObj.methodPtr)
                              (__this,(__this->klass->vtable)._14_GetPoolsObj.method);
          if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar12 = UnityEngine_GameObject__get_transform(pUVar11,0), lVar12 == 0))
          goto LAB_181d1418b;
          lVar12 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_e8 = CONCAT44(fVar21,fVar22);
          if (lVar12 == 0) goto LAB_181d1418b;
          UnityEngine_RectTransform__set_anchoredPosition(lVar12,local_e8,0);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar13 = System_Number__FormatInt32(uVar18,0,uVar13);
          UnityEngine_Object__set_name(pUVar11,uVar13,0);
          pSVar10 = (__this->fields).m_CellInfos;
          local_b0 = pUVar11;
          if (pSVar10 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
          if ((uint)pSVar10->max_length <= uVar18) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar1 = &pSVar10->m_Items[(int)uVar18].fields;
          (pSVar1->pos).fields.x = (float)(undefined4)local_c0;
          (pSVar1->pos).fields.y = (float)local_c0._4_4_;
          *(ulonglong *)&(pSVar1->pos).fields.z = uStack_b8;
          pSVar10->m_Items[(int)uVar18].fields.obj = pUVar11;
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_FuncCallBackFunc,pUVar11,false,(MethodInfo *)0x0);
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_SpeicalCellAction,pUVar11,false,(MethodInfo *)0x0);
        }
      }
      else {
        if (pSVar2 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
        if ((uint)pSVar2->max_length <= uVar18) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar1 = &pSVar2->m_Items[(int)uVar18].fields;
        fVar21 = (pSVar1->pos).fields.x;
        fVar20 = (pSVar1->pos).fields.y;
        uVar13._0_4_ = (pSVar1->pos).fields.x;
        uVar13._4_4_ = (pSVar1->pos).fields.y;
        fVar22 = (pSVar1->pos).fields.z;
        uVar3 = *(undefined4 *)&pSVar1->field_0xc;
        local_c8 = pSVar2->m_Items[(int)uVar18].fields.obj;
        pos = fVar21;
        if ((__this->fields).m_Direction == 1) {
          pos = fVar20;
        }
        bVar5 = ScrollView_LoopScrollView__IsOutRange(__this,pos,(MethodInfo *)0x0);
        if (bVar5) {
          (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this);
          local_c8 = (UnityEngine_GameObject_o *)0x0;
        }
        else {
          uVar16 = (__this->fields).m_MinIndex;
          uVar7 = uVar18;
          if (uVar16 != 0xffffffff) {
            uVar7 = uVar16;
          }
          (__this->fields).m_MinIndex = uVar7;
          (__this->fields).m_MaxIndex = uVar18;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar11 = local_c8;
          cVar4 = UnityEngine_Object__op_Equality(local_c8,0,0);
          if (cVar4 != '\0') {
            pUVar11 = (UnityEngine_GameObject_o *)
                      (*(__this->klass->vtable)._14_GetPoolsObj.methodPtr)
                                (__this,(__this->klass->vtable)._14_GetPoolsObj.method);
            local_c8 = pUVar11;
          }
          if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar12 = UnityEngine_GameObject__get_transform(pUVar11,0), lVar12 == 0))
          goto LAB_181d1418b;
          lVar12 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (lVar12 == 0) goto LAB_181d1418b;
          UnityEngine_RectTransform__set_anchoredPosition(lVar12,uVar13,0);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar13 = System_Number__FormatInt32(uVar18,0,uVar13);
          UnityEngine_Object__set_name(pUVar11,uVar13,0);
          UnityEngine_GameObject__SetActive(pUVar11,1,0);
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_FuncCallBackFunc,pUVar11,false,(MethodInfo *)0x0);
          ScrollView_LoopScrollView__Func
                    (__this,(__this->fields).m_SpeicalCellAction,pUVar11,false,(MethodInfo *)0x0);
          num = local_res10;
        }
        pSVar10 = (__this->fields).m_CellInfos;
        if (pSVar10 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1418b;
        if ((uint)pSVar10->max_length <= uVar18) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar1 = &pSVar10->m_Items[(int)uVar18].fields;
        (pSVar1->pos).fields.x = fVar21;
        (pSVar1->pos).fields.y = fVar20;
        (pSVar1->pos).fields.z = fVar22;
        *(undefined4 *)&pSVar1->field_0xc = uVar3;
        pSVar10->m_Items[(int)uVar18].fields.obj = local_c8;
      }
      uVar18 = uVar18 + 1;
      if (num <= (int)uVar18) break;
      uVar16 = (uint)(float)local_res8;
    }
  }
  *piVar19 = num;
  (__this->fields).m_IsInited = true;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  return;
}


// ==== ScrollView.LoopScrollView$$UpdateSize @ 181d14280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__UpdateSize(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5771 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5771 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = 0;
  uStack_20 = 0;
  if (DAT_1826ce680 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce680 = pcVar2;
  }
  (*DAT_1826ce680)(lVar1,&local_28);
  (__this->fields).m_PlaneHeight = uStack_20._4_4_;
  (__this->fields).m_PlaneWidth = (float)uStack_20;
  return;
}


// ==== ScrollView.LoopScrollView$$ScrollRectListener @ 181d14380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__ScrollRectListener
               (ScrollView_LoopScrollView_o *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  ScrollView_LoopScrollView__UpdateCheck(__this,(MethodInfo *)0x0);
  return;
}


// ==== ScrollView.LoopScrollView$$UpdateCheck @ 181d14390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__UpdateCheck(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_CellInfo_Fields *pSVar1;
  int iVar2;
  ScrollView_LoopScrollView_CellInfo_array *pSVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_GameObject_o *selectObject;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  float pos;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  UnityEngine_GameObject_o *local_48;
  
  if (DAT_1826d57be == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = (UnityEngine_GameObject_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57be = '\x01';
  }
  pSVar3 = (__this->fields).m_CellInfos;
  if (pSVar3 != (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
    uVar11 = 0;
    iVar2 = (int)pSVar3->max_length;
    if (0 < iVar2) {
      do {
        pSVar3 = (__this->fields).m_CellInfos;
        if (pSVar3 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1466b;
        if ((uint)pSVar3->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar1 = &pSVar3->m_Items[(int)uVar11].fields;
        fVar4 = (pSVar1->pos).fields.x;
        fVar5 = (pSVar1->pos).fields.y;
        local_58._0_4_ = (pSVar1->pos).fields.x;
        local_58._4_4_ = (pSVar1->pos).fields.y;
        uStack_50 = *(undefined8 *)&(pSVar1->pos).fields.z;
        local_48 = pSVar3->m_Items[(int)uVar11].fields.obj;
        if ((__this->fields).m_Direction == 1) {
          pos = fVar5;
        }
        else {
          pos = fVar4;
        }
        bVar6 = ScrollView_LoopScrollView__IsOutRange(__this,pos,(MethodInfo *)0x0);
        if (bVar6) {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Inequality(local_48);
          if (cVar7 != '\0') {
            (*(__this->klass->vtable)._15_SetPoolsObj.methodPtr)(__this);
            pSVar3 = (__this->fields).m_CellInfos;
            if (pSVar3 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1466b;
            if ((uint)pSVar3->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar3->m_Items[(int)uVar11].fields.obj = (UnityEngine_GameObject_o *)0x0;
          }
        }
        else {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Equality(local_48);
          if (cVar7 != '\0') {
            selectObject = (UnityEngine_GameObject_o *)
                           (*(__this->klass->vtable)._14_GetPoolsObj.methodPtr)
                                     (__this,(__this->klass->vtable)._14_GetPoolsObj.method);
            if ((selectObject == (UnityEngine_GameObject_o *)0x0) ||
               (lVar8 = UnityEngine_GameObject__get_transform(selectObject,0), lVar8 == 0)) {
LAB_181d1466b:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_60 = (undefined4)uStack_50;
            local_68 = fVar4;
            local_64 = fVar5;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ca9c0 = pcVar9;
            }
            (*DAT_1826ca9c0)(lVar8,&local_68);
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar10 = System_Number__FormatInt32(uVar11,0,uVar10);
            UnityEngine_Object__set_name(selectObject,uVar10,0);
            pSVar3 = (__this->fields).m_CellInfos;
            if (pSVar3 == (ScrollView_LoopScrollView_CellInfo_array *)0x0) goto LAB_181d1466b;
            if ((uint)pSVar3->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar3->m_Items[(int)uVar11].fields.obj = selectObject;
            ScrollView_LoopScrollView__Func
                      (__this,(__this->fields).m_FuncCallBackFunc,selectObject,false,
                       (MethodInfo *)0x0);
            ScrollView_LoopScrollView__Func
                      (__this,(__this->fields).m_SpeicalCellAction,selectObject,false,
                       (MethodInfo *)0x0);
          }
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar2);
    }
  }
  return;
}


// ==== ScrollView.LoopScrollView$$IsOutRange @ 181d146b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ScrollView_LoopScrollView__IsOutRange
               (ScrollView_LoopScrollView_o *__this,float pos,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d57aa == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57aa = '\x01';
  }
  pUVar2 = (__this->fields).m_ContentRectTrans;
  if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
LAB_181d1489e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cec70 = pcVar3;
  }
  (*DAT_1826cec70)(pUVar2,&local_res8);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((__this->fields).m_Direction == 1) {
    fVar5 = local_res8._4_4_ + pos;
    pfVar1 = &(__this->fields).m_CellObjectHeight;
    if (fVar5 < *pfVar1 || fVar5 == *pfVar1) {
      pUVar2 = (__this->fields).rectTrans;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        local_48 = 0;
        uStack_40 = 0;
        if (DAT_1826ce680 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ce680 = pcVar3;
        }
        (*DAT_1826ce680)(pUVar2,&local_48);
        return fVar5 < (float)(uStack_40._4_4_ ^ DAT_182367740);
      }
      goto LAB_181d1489e;
    }
  }
  else {
    fVar5 = (float)local_res8;
    if ((float)((uint)(__this->fields).m_CellObjectWidth ^ DAT_182367740) <= (float)local_res8 + pos
       ) {
      pUVar2 = (__this->fields).rectTrans;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_181d1489e;
      local_48 = 0;
      uStack_40 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ce680 = pcVar3;
      }
      (*DAT_1826ce680)(pUVar2,&local_48);
      if (fVar5 + pos <= (float)uStack_40) {
        return false;
      }
    }
  }
  return true;
}


// ==== ScrollView.LoopScrollView$$GetPoolsObj @ 181d148e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
ScrollView_LoopScrollView__GetPoolsObj(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar4 = (UnityEngine_GameObject_o *)0x0;
  if (DAT_1826d57c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c4 = '\x01';
  }
  pSVar1 = (__this->fields).poolsObj;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    if (0 < (pSVar1->fields)._size) {
      pUVar4 = (UnityEngine_GameObject_o *)
               System_Collections_Generic_Stack<object>__Pop
                         (pSVar1,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar4,0);
    if (cVar3 != '\0') {
      pUVar4 = (__this->fields).m_CellGameObject;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar4 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    }
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar4);
      pUVar2 = (__this->fields).m_Content;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        uVar7 = (*DAT_1826cbf40)(pUVar2);
        if (lVar6 != 0) {
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb658 = pcVar5;
          }
          (*DAT_1826cb658)(lVar6,uVar7);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar6 = (*DAT_1826cbf40)(pUVar4);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
          if (lVar6 != 0) {
            local_38 = *puVar8;
            local_30 = *(undefined4 *)(puVar8 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cae70 = pcVar5;
            }
            (*DAT_1826cae70)(lVar6,&local_38);
            ScrollView_UIUtils__SetActive(pUVar4,true,(MethodInfo *)0x0);
            return pUVar4;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScrollView.LoopScrollView$$SetPoolsObj @ 181d14bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__SetPoolsObj
               (ScrollView_LoopScrollView_o *__this,UnityEngine_GameObject_o *cell,
               MethodInfo *method)

{
  char cVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ee = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(cell,0,0);
  if (cVar1 != '\0') {
    if ((__this->fields).poolsObj == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Stack<Node>__Push();
    ScrollView_UIUtils__SetActive(cell,false,(MethodInfo *)0x0);
  }
  return;
}


// ==== ScrollView.LoopScrollView$$Func @ 181d14ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__Func
               (ScrollView_LoopScrollView_o *__this,System_Action_GameObject__int__o *func,
               UnityEngine_GameObject_o *selectObject,bool isUpdate,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined7 in_register_00000089;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c84 + DAT_1826bf490),&local_28,
                  CONCAT71(in_register_00000089,isUpdate));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57cc = '\x01';
  }
  if (selectObject == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = UnityEngine_Object__get_name(selectObject,0);
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar1 = System_Number__ParseInt32(uVar2,7,uVar3);
  if (func != (System_Action_GameObject__int__o *)0x0) {
    UnityEngine_Windows_Speech_DictationRecognizer_DictationErrorHandler__Invoke
              (func,selectObject,uVar1,Method_System_Action<GameObject,_int>_Invoke__);
  }
  return;
}


// ==== ScrollView.LoopScrollView$$OnDestroy @ 181d14d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__OnDestroy(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  if ((__this->fields).m_FuncCallBackFunc != (System_Action_GameObject__int__o *)0x0) {
    (__this->fields).m_FuncCallBackFunc = (System_Action_GameObject__int__o *)0x0;
  }
  if ((__this->fields).m_FuncOnClickCallBack != (System_Action_GameObject__int__o *)0x0) {
    (__this->fields).m_FuncOnClickCallBack = (System_Action_GameObject__int__o *)0x0;
  }
  return;
}


// ==== ScrollView.LoopScrollView$$OnBeginDrag @ 181d14d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__OnBeginDrag
               (ScrollView_LoopScrollView_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  (__this->fields).isUpdateCheckVectory = false;
  return;
}


// ==== ScrollView.LoopScrollView$$OnEndDrag @ 181d14da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__OnEndDrag
               (ScrollView_LoopScrollView_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  (__this->fields).isUpdateCheckVectory = true;
  return;
}


// ==== ScrollView.LoopScrollView$$OnFrzeon @ 181d14db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__OnFrzeon(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  
  pUVar1 = (__this->fields).m_ScrollRect;
  if ((__this->fields).m_Direction == 0) {
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      (pUVar1->fields).m_Horizontal = false;
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    (pUVar1->fields).m_Vertical = false;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScrollView.LoopScrollView$$OnRecover @ 181d14df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__OnRecover(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  
  pUVar1 = (__this->fields).m_ScrollRect;
  if ((__this->fields).m_Direction == 0) {
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      (pUVar1->fields).m_Horizontal = true;
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    (pUVar1->fields).m_Vertical = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScrollView.LoopScrollView$$Update @ 181d14e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView__Update(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_GameObject_o *selectObject;
  int iVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  ScrollView_LoopScrollView_CellInfo_array *pSVar5;
  ScrollView_LoopScrollView_CellInfo_Fields *pSVar6;
  float fVar7;
  char cVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uVar11;
  
  if (DAT_1826d5798 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5798 = '\x01';
  }
  if ((__this->fields).isUpdateCheckVectory == false) {
    return;
  }
  pUVar4 = (__this->fields).m_ScrollRect;
  if (pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    fVar2 = (pUVar4->fields).m_Velocity.fields.y;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = DAT_1823667ec;
    piVar1 = &(__this->fields).m_Direction;
    if ((DAT_1823667ec <= (float)((uint)fVar2 & DAT_1823676f0)) || (*piVar1 != 1)) {
      pUVar4 = (__this->fields).m_ScrollRect;
      if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_181d150ea;
      fVar2 = (pUVar4->fields).m_Velocity.fields.x;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar7 <= (float)((uint)fVar2 & DAT_1823676f0)) {
        return;
      }
      if (*piVar1 != 0) {
        return;
      }
    }
    pUVar4 = (__this->fields).m_ScrollRect;
    if (pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      (*(pUVar4->klass->vtable)._41_StopMovement.methodPtr)
                (pUVar4,(pUVar4->klass->vtable)._41_StopMovement.method);
      (__this->fields).isUpdateCheckVectory = false;
      if (DAT_1826d57cf == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30cc8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ccc + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d57cf = '\x01';
      }
      uVar11 = 0;
      pSVar5 = (__this->fields).m_CellInfos;
      if (pSVar5 != (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
        iVar3 = (int)pSVar5->max_length;
        if (iVar3 < 1) {
          return;
        }
        while (pSVar5 = (__this->fields).m_CellInfos,
              pSVar5 != (ScrollView_LoopScrollView_CellInfo_array *)0x0) {
          if ((uint)pSVar5->max_length <= uVar11) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar6 = &pSVar5->m_Items[(int)uVar11].fields;
          selectObject = pSVar5->m_Items[(int)uVar11].fields.obj;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar8 = UnityEngine_Object__op_Inequality(selectObject,0);
          if (cVar8 != '\0') {
            if (*piVar1 == 1) {
              pSVar6 = (ScrollView_LoopScrollView_CellInfo_Fields *)&(pSVar6->pos).fields.y;
            }
            bVar9 = ScrollView_LoopScrollView__IsOutRange
                              (__this,(pSVar6->pos).fields.x,(MethodInfo *)0x0);
            if (!bVar9) {
              ScrollView_LoopScrollView__Func
                        (__this,(__this->fields).m_SpeicalCellAction,selectObject,true,
                         (MethodInfo *)0x0);
            }
          }
          uVar11 = uVar11 + 1;
          if (iVar3 <= (int)uVar11) {
            return;
          }
        }
      }
    }
  }
LAB_181d150ea:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScrollView.LoopScrollView$$.ctor @ 181d150f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollView_LoopScrollView___ctor(ScrollView_LoopScrollView_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b0 = '\x01';
  }
  (__this->fields).m_Row = 1;
  (__this->fields).m_MaxCount = -1;
  (__this->fields).m_MinIndex = -1;
  (__this->fields).m_MaxIndex = -1;
  pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
             0xc0);
  pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pUVar3;
  (__this->fields).poolsObj = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


