// ==== DartsGameUIPanel$$SetTrans @ 1803ca450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetTrans(DartsGameUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826c2f40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f40 = '\x01';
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


// ==== DartsGameUIPanel$$SetAimPos @ 1803ca5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetAimPos
               (DartsGameUIPanel_o *__this,UnityEngine_Vector2_o v2,MethodInfo *method)

{
  UnityEngine_CanvasGroup_array *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_o local_res8 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f92 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1560c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f92 = '\x01';
  }
  pUVar1 = (__this->fields).groups;
  if (pUVar1 != (UnityEngine_CanvasGroup_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (pUVar1->m_Items[0] != (UnityEngine_CanvasGroup_o *)0x0) {
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1->m_Items[0],
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar2 != 0) {
        local_res8[0].fields = v2.fields;
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ced28 = pcVar3;
        }
        (*DAT_1826ced28)(lVar2,local_res8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$get_GetInitRadiu @ 1803ca6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DartsGameUIPanel__get_GetInitRadiu(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  DartsCircle_o *__this_00;
  code *pcVar1;
  UnityEngine_RectTransform_o *pUVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f09 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1565c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f09 = '\x01';
  }
  pUVar2 = (__this->fields).initRandomRadius;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cec70 = pcVar1;
    }
    (*DAT_1826cec70)(pUVar2);
    __this_00 = (__this->fields).circleCom;
    if (__this_00 != (DartsCircle_o *)0x0) {
      pUVar2 = DartsCircle__get_m_rect(__this_00,(MethodInfo *)0x0);
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        local_res18 = 0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cec70 = pcVar1;
        }
        (*DAT_1826cec70)(pUVar2,&local_res18);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res8 = CONCAT44(local_res8._4_4_ - local_res18._4_4_,
                              (float)local_res8 - (float)local_res18);
        fVar4 = (float)FUN_1814ef560(&local_res8);
        return fVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$get_UICamera @ 1803ca880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera_o * DartsGameUIPanel__get_UICamera(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  code *pcVar2;
  UnityEngine_Camera_o *pUVar3;
  undefined8 uVar4;
  
  pUVar1 = DartsGameUIPanel__get_UICanvas(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_Canvas_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3f58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d3f58 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803ca8c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar3 = (UnityEngine_Camera_o *)(*DAT_1826d3f58)(pUVar1);
  return pUVar3;
}


// ==== DartsGameUIPanel$$get_UICanvas @ 1803ca8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Canvas_o * DartsGameUIPanel__get_UICanvas(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Canvas_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f21 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f21 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cabe8 = pcVar1;
    }
    lVar2 = (*DAT_1826cabe8)(lVar2);
    if (lVar2 != 0) {
      pUVar3 = (UnityEngine_Canvas_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar2,Method_UnityEngine_Component_GetComponent<Canvas>__);
      return pUVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$SetGroupTrans @ 1803caa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetGroupTrans(DartsGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  undefined4 uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  UnityEngine_CanvasGroup_array *pUVar7;
  
  uVar2 = DAT_182365f50;
  pUVar7 = (__this->fields).groups;
  uVar6 = 0;
  if (pUVar7 != (UnityEngine_CanvasGroup_array *)0x0) {
    do {
      if ((int)pUVar7->max_length + -1 <= (int)uVar6) {
        return;
      }
      if (pUVar7 == (UnityEngine_CanvasGroup_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar1 = pUVar7->m_Items[(int)uVar6];
      if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar4);
      if (isShow) {
        pUVar7 = (__this->fields).groups;
        if (pUVar7 == (UnityEngine_CanvasGroup_array *)0x0) break;
        if ((uint)pUVar7->max_length <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pUVar7->m_Items[(int)uVar6] == (UnityEngine_CanvasGroup_o *)0x0) break;
        UnityEngine_CanvasGroup__set_alpha(pUVar7->m_Items[(int)uVar6],uVar2,0);
      }
      pUVar7 = (__this->fields).groups;
      uVar6 = uVar6 + 1;
    } while (pUVar7 != (UnityEngine_CanvasGroup_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$PlayerCircleAim @ 1803cabb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__PlayerCircleAim(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa5 = '\x01';
  }
  (__this->fields).showScore = true;
  (__this->fields).endTime = 0.0;
  (__this->fields).endLength = 0.5;
  UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_Delay_26dc8c0,DAT_182365e74,0,0);
  return;
}


// ==== DartsGameUIPanel$$ShowGuiZePanel @ 1803cac60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowGuiZePanel
               (DartsGameUIPanel_o *__this,System_String_o *title,System_String_o *words,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields).GuizeTitle;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,title,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).GuizeText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803cacaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,words,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$showScoreText @ 1803cacc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__showScoreText(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_array *pUVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  fVar1 = (__this->fields).endTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  fVar6 = fVar6 + fVar1;
  (__this->fields).endTime = fVar6;
  if ((__this->fields).endLength <= fVar6) {
    pUVar2 = (__this->fields).groups;
    if (pUVar2 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_1803cade8;
    if ((uint)pUVar2->max_length < 3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3 = pUVar2->m_Items[2];
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1803cade8;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3d58 = pcVar4;
    }
    (*DAT_1826d3d58)(pUVar3,DAT_182365f50);
    (__this->fields).showScore = false;
  }
  pUVar2 = (__this->fields).groups;
  if (pUVar2 != (UnityEngine_CanvasGroup_array *)0x0) {
    if ((uint)pUVar2->max_length < 3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3 = pUVar2->m_Items[2];
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar1 = (__this->fields).endTime;
      fVar6 = (__this->fields).endLength;
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3d58 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001803cade5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d3d58)(pUVar3,fVar1 / fVar6);
      return;
    }
  }
LAB_1803cade8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$Delay @ 1803cae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__Delay(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).______ = true;
  (__this->fields).endTime = 0.0;
  (__this->fields).endLength = 0.5;
  return;
}


// ==== DartsGameUIPanel$$ShowCircleAim @ 1803cae80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowCircleAim(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_CanvasGroup_array *pUVar7;
  uint uVar8;
  float fVar9;
  
  fVar1 = (__this->fields).endTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar9 = (float)(*DAT_1826cb4a8)();
  fVar9 = fVar9 + fVar1;
  (__this->fields).endTime = fVar9;
  if ((__this->fields).endLength <= fVar9) {
    DartsGameUIPanel__SetGroupTrans(__this,false,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).judgePanel;
    (__this->fields).______ = false;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cb06b;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 == 0) goto LAB_1803cb06b;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,0);
  }
  pUVar7 = (__this->fields).groups;
  uVar8 = 0;
  if (pUVar7 != (UnityEngine_CanvasGroup_array *)0x0) {
    do {
      if ((int)pUVar7->max_length <= (int)uVar8) {
        return;
      }
      if (pUVar7 == (UnityEngine_CanvasGroup_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar3 = pUVar7->m_Items[(int)uVar8];
      if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) break;
      fVar1 = (__this->fields).endLength;
      fVar9 = (__this->fields).endTime;
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d3d58 = pcVar4;
      }
      (*DAT_1826d3d58)(pUVar3,(fVar1 - fVar9) / fVar1);
      pUVar7 = (__this->fields).groups;
      uVar8 = uVar8 + 1;
    } while (pUVar7 != (UnityEngine_CanvasGroup_array *)0x0);
  }
LAB_1803cb06b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$Update @ 1803cb0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__Update(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_array *pUVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((__this->fields).______ != false) {
    DartsGameUIPanel__ShowCircleAim(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).showScore == false) {
    return;
  }
  fVar1 = (__this->fields).endTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  fVar6 = fVar6 + fVar1;
  (__this->fields).endTime = fVar6;
  if ((__this->fields).endLength <= fVar6) {
    pUVar2 = (__this->fields).groups;
    if (pUVar2 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_1803cb1e5;
    if ((uint)pUVar2->max_length < 3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3 = pUVar2->m_Items[2];
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1803cb1e5;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3d58 = pcVar4;
    }
    (*DAT_1826d3d58)(pUVar3,DAT_182365f50);
    (__this->fields).showScore = false;
  }
  pUVar2 = (__this->fields).groups;
  if (pUVar2 != (UnityEngine_CanvasGroup_array *)0x0) {
    if ((uint)pUVar2->max_length < 3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3 = pUVar2->m_Items[2];
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar1 = (__this->fields).endTime;
      fVar6 = (__this->fields).endLength;
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3d58 = pcVar4;
      }
      (*DAT_1826d3d58)(pUVar3,fVar1 / fVar6);
      return;
    }
  }
LAB_1803cb1e5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$Init @ 1803cb250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__Init
               (DartsGameUIPanel_o *__this,int32_t num,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  DartsCircle_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t local_res10 [2];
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
  
  if (DAT_1826c2f8b == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155fc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8b = '\x01';
  }
  (__this->fields).showScore = false;
  (__this->fields).______ = false;
  pUVar1 = (__this->fields).CountText;
  local_res10[0] = num;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar3 = STR__0__26dbc50;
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
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar3);
    __this_00 = (__this->fields).circleCom;
    if (__this_00 != (DartsCircle_o *)0x0) {
      DartsCircle__SetPosTransPos(__this_00,pos,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$SetCountdownImg @ 1803cb390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetCountdownImg(DartsGameUIPanel_o *__this,float number,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).countdownImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(lVar4);
      if (cVar2 == '\0') {
        pUVar1 = (__this->fields).countdownImg;
        if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803cb4ac;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar1);
        if (lVar4 == 0) goto LAB_1803cb4ac;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
      }
      pUVar1 = (__this->fields).countdownImg;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar1,number,0);
        return;
      }
    }
  }
LAB_1803cb4ac:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ShowSettlementPanel @ 1803cb510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowSettlementPanel
               (DartsGameUIPanel_o *__this,System_String_array *word,System_String_array *cnt,
               System_String_o *___,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_array *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  DartsGameManager_o *pDVar7;
  undefined8 *puVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  if (DAT_1826c2fa4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1564c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SDEnd_26daf70,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).SettWordText;
    if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
      if ((int)pUVar2->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pUVar3 = pUVar2->m_Items[0];
      if (word != (System_String_array *)0x0) {
        if ((int)word->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,word->m_Items[0],(pUVar3->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).SettWordText;
          if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
            if ((uint)pUVar2->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pUVar3 = pUVar2->m_Items[1];
            if ((uint)word->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                        (pUVar3,word->m_Items[1],(pUVar3->klass->vtable)._75_set_text.method);
              pUVar2 = (__this->fields).SettScoreText;
              if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
                if ((int)pUVar2->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pUVar3 = pUVar2->m_Items[0];
                if (cnt != (System_String_array *)0x0) {
                  if ((int)cnt->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,cnt->m_Items[0],(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).SettScoreText;
                    if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
                      if ((uint)pUVar2->max_length < 2) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pUVar3 = pUVar2->m_Items[1];
                      if ((uint)cnt->max_length < 2) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar3,cnt->m_Items[1],
                                   (pUVar3->klass->vtable)._75_set_text.method);
                        pUVar3 = (__this->fields).EmotionsText;
                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar3,___,(pUVar3->klass->vtable)._75_set_text.method);
                          pUVar4 = (__this->fields).settlementTrans;
                          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar9 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cda70 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cda70)(pUVar4);
                            if (lVar10 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar9 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826ccce0 = pcVar9;
                              }
                              (*DAT_1826ccce0)(lVar10,1);
                              pUVar5 = (__this->fields).settlementBtn;
                              if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar6 = (pUVar5->fields).m_OnClick,
                                 pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                                pUVar5 = (__this->fields).settlementBtn;
                                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar6 = (pUVar5->fields).m_OnClick;
                                  pDVar7 = DartsGameManager_TypeInfo->static_fields->SP;
                                  lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar8 = Method_DartsGameManager_GameOver__;
                                  *(undefined8 *)(lVar10 + 0x10) =
                                       *Method_DartsGameManager_GameOver__;
                                  *(undefined8 **)(lVar10 + 0x28) = puVar8;
                                  *(DartsGameManager_o **)(lVar10 + 0x20) = pDVar7;
                                  if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$SetStartTip @ 1803cb8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetStartTip(DartsGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f77 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1561c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f77 = '\x01';
  }
  pUVar1 = (__this->fields).StartPanel;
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
      (*DAT_1826ccce0)(lVar3,isShow);
      if (!isShow) {
        return;
      }
      pUVar1 = (__this->fields).StartPanel;
      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
         (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar3 != 0)) {
        UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$SetRoundTip @ 1803cba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__SetRoundTip
               (DartsGameUIPanel_o *__this,bool isShow,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f3c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3c = '\x01';
  }
  pUVar1 = (__this->fields).roundTipPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,isShow);
      if (!isShow) {
        return;
      }
      pUVar1 = (__this->fields).roundTipPanel;
      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar4 != 0)) {
        UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
        if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar5 = RZInsert__NumberToChinese(cnt,(MethodInfo *)0x0);
        pIVar6 = (Il2CppObject *)System_String__Concat(STR___26dc3f0,pSVar5,STR___26dac50,0);
        pUVar2 = (__this->fields).roundTipText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)pars->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pars->m_Items[0] = pIVar6;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ShowBust @ 1803cbcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowBust
               (DartsGameUIPanel_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar3;
  longlong lVar4;
  code *pcVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  UnityEngine_Vector2_o local_res20;
  
  if (DAT_1826c2f5d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1562c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_taozhongno_26dad80,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).BustPanel;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar4 != 0) {
        local_res20.fields = pos.fields;
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ced28 = pcVar5;
        }
        (*DAT_1826ced28)(lVar4,&local_res20);
        pUVar2 = (__this->fields).BustPanel;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar4 != 0) {
            UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
            pUVar2 = (__this->fields).BustPanel;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar4 = (*DAT_1826cda70)(pUVar2);
              if (lVar4 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar4,1);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar1->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar3 = Method_DartsGameUIPanel_<ShowBust>b__57_0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_DartsGameUIPanel_<ShowBust>b__57_0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar3;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_01,DAT_182365f50,pCallback,(MethodInfo *)0x0);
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


// ==== DartsGameUIPanel$$ShowJudge @ 1803cbf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowJudge
               (DartsGameUIPanel_o *__this,int32_t cnt,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  UnityEngine_Sprite_array *pUVar7;
  UnityEngine_Vector2_o local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c2f35 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1563c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f35 = '\x01';
  }
  if (cnt == 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1803cc186;
    FrameWork_AudioManager__PlaySound(__this_00,STR_DartsPerfect_26db880,(MethodInfo *)0x0);
  }
  pUVar2 = (__this->fields).judgePanel;
  if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
     (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__),
     lVar4 != 0)) {
    local_38.fields = pos.fields;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ced28 = pcVar5;
    }
    (*DAT_1826ced28)(lVar4,&local_38);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pUVar3 = (__this->fields).judgeImg;
      if ((pFVar1->fields).CurLanguage == 1) {
        pUVar7 = (__this->fields).judgeSprites;
        if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cc186;
        if ((uint)pUVar7->max_length <= (uint)cnt) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      else {
        pUVar7 = (__this->fields).judgeEnSprites;
        if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cc186;
        if ((uint)pUVar7->max_length <= (uint)cnt) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar3,pUVar7->m_Items[cnt],0);
        pUVar2 = (__this->fields).judgePanel;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar4 = (*DAT_1826cda70)(pUVar2);
          if (lVar4 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
                    /* WARNING: Could not recover jumptable at 0x0001803cc15c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar4,1);
            return;
          }
        }
      }
    }
  }
LAB_1803cc186:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ReRoundUI @ 1803cc1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ReRoundUI
               (DartsGameUIPanel_o *__this,int32_t darts,int32_t round,MethodInfo *method)

{
  DartsGameUIPanel__InitDartsPanel(__this,darts,(MethodInfo *)0x0);
  DartsGameUIPanel__ShowRoundUI(__this,round,(MethodInfo *)0x0);
  return;
}


// ==== DartsGameUIPanel$$InitDartsPanel @ 1803cc200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__InitDartsPanel(DartsGameUIPanel_o *__this,int32_t darts,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_UI_Image_array *pUVar7;
  UnityEngine_UI_Image_o *pUVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c2f24 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f24 = '\x01';
  }
  pUVar1 = (__this->fields).DartsPanel;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_1803cc451:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar3 = (*DAT_1826ca918)(pUVar1);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    pUVar1 = (__this->fields).DartsPanel;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cc451;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1);
    if (lVar5 == 0) goto LAB_1803cc451;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    uVar6 = (*DAT_1826cda70)(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar6);
  }
  pUVar7 = (UnityEngine_UI_Image_array *)FUN_18010dcc0(UnityEngine_UI_Image___TypeInfo,darts);
  (__this->fields).dartsImg = pUVar7;
  if (0 < darts) {
    do {
      pUVar2 = (__this->fields).feibiaoUIObj;
      pUVar1 = (__this->fields).DartsPanel;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar5 = UnityEngine_Object__Instantiate<object>
                        (pUVar2,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar5 == 0) goto LAB_1803cc451;
      pUVar8 = (UnityEngine_UI_Image_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_GameObject_GetComponent<Image>__);
      pUVar7 = (__this->fields).dartsImg;
      if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1803cc451;
      if ((pUVar8 != (UnityEngine_UI_Image_o *)0x0) &&
         (lVar5 = FUN_18011e180(pUVar8,(((pUVar7->obj).klass)->_1).element_class), lVar5 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)pUVar7->max_length <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar7->m_Items[(int)uVar9] = pUVar8;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < darts);
  }
  return;
}


// ==== DartsGameUIPanel$$ShowDart @ 1803cc4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowDart(DartsGameUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  undefined8 uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_o *pUVar4;
  uint uVar5;
  UnityEngine_UI_Image_array *pUVar6;
  
  uVar5 = 0;
  pUVar6 = (__this->fields).dartsImg;
  if (pUVar6 != (UnityEngine_UI_Image_array *)0x0) {
    do {
      if ((int)pUVar6->max_length <= (int)uVar5) {
        return;
      }
      if (pUVar6 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((int)uVar5 < cnt) {
        if ((uint)pUVar6->max_length <= uVar5) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        pUVar3 = pUVar6->m_Items[(int)uVar5];
        pUVar1 = (__this->fields).darts;
        if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
        if ((uint)pUVar1->max_length < 2) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar4 = pUVar1->m_Items[1];
      }
      else {
        if ((uint)pUVar6->max_length <= uVar5) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        pUVar3 = pUVar6->m_Items[(int)uVar5];
        pUVar1 = (__this->fields).darts;
        if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
        if ((int)pUVar1->max_length == 0) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar4 = pUVar1->m_Items[0];
      }
      UnityEngine_UI_Image__set_sprite(pUVar3,pUVar4,0);
      pUVar6 = (__this->fields).dartsImg;
      uVar5 = uVar5 + 1;
    } while (pUVar6 != (UnityEngine_UI_Image_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ConverScreenPos @ 1803cc5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsGameUIPanel__ConverScreenPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsGameUIPanel_o *__this,
          UnityEngine_Vector3_o *curPos,UnityEngine_Vector3_o *pos,UnityEngine_Camera_o *_camera,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar1;
  }
  lVar2 = (*DAT_1826cdb48)();
  if (lVar2 != 0) {
    local_38._0_4_ = (pos->fields).x;
    local_38._4_4_ = (pos->fields).y;
    local_30 = (pos->fields).z;
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdd90 = pcVar1;
    }
    (*DAT_1826cdd90)(lVar2,&local_38,2,&local_48);
    uVar3._0_4_ = (curPos->fields).x;
    uVar3._4_4_ = (curPos->fields).y;
    local_30 = local_40;
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdb48 = pcVar1;
    }
    lVar2 = (*DAT_1826cdb48)();
    if (lVar2 != 0) {
      local_48 = 0;
      local_40 = 0.0;
      local_20 = local_30;
      local_28 = uVar3;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ce1c0 = pcVar1;
      }
      (*DAT_1826ce1c0)(lVar2,&local_28,2,&local_48);
      (__return_storage_ptr__->fields).x = (float)local_48;
      (__return_storage_ptr__->fields).z = local_40;
      (__return_storage_ptr__->fields).y = local_48._4_4_;
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$GetScreenPoint @ 1803cc7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsGameUIPanel__GetScreenPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsGameUIPanel_o *__this,
          UnityEngine_Vector3_o *targetPos,MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f37 = '\x01';
  }
  pUVar1 = DartsGameUIPanel__get_UICanvas(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_Canvas_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3f58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3f58 = pcVar2;
  }
  uVar3 = (*DAT_1826d3f58)(pUVar1);
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28._0_4_ = (targetPos->fields).x;
  local_28._4_4_ = (targetPos->fields).y;
  local_20 = CONCAT44(local_20._4_4_,(targetPos->fields).z);
  uVar3 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar3,&local_28,0);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  (__return_storage_ptr__->fields).x = (float)(int)uVar3;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


// ==== DartsGameUIPanel$$WorldToUIPos @ 1803cc930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
DartsGameUIPanel__WorldToUIPos
          (DartsGameUIPanel_o *__this,UnityEngine_Camera_o *m_camera,UnityEngine_Vector3_o *v3,
          MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  undefined8 uVar2;
  UnityEngine_Canvas_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f23 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f23 = '\x01';
  }
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28._0_4_ = (v3->fields).x;
  local_28._4_4_ = (v3->fields).y;
  local_20 = CONCAT44(local_20._4_4_,(v3->fields).z);
  uVar2 = UnityEngine_RectTransformUtility__WorldToScreenPoint(m_camera,&local_28,0);
  pUVar3 = DartsGameUIPanel__get_UICanvas(__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
    if (DAT_1826d3f58 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
      if (pcVar4 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826d3f58 = pcVar4;
    }
    lVar5 = (*DAT_1826d3f58)(pUVar3);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar5 != 0) {
      local_20 = local_20 & 0xffffffff00000000;
      local_38 = 0;
      local_30 = 0;
      local_28 = uVar2;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar2 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826ce1c0 = pcVar4;
      }
      (*DAT_1826ce1c0)(lVar5,&local_28,2,&local_38);
      pUVar3 = DartsGameUIPanel__get_UICanvas(__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar2,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if (lVar5 != 0) {
          local_28 = local_38;
          local_20 = local_20 & 0xffffffff00000000;
          local_38 = 0;
          local_30 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar2 = FUN_180116240(
                                   "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar2,0);
            }
            DAT_1826ca928 = pcVar4;
          }
          (*DAT_1826ca928)(lVar5,&local_28,&local_38);
          UVar1.y = local_38._4_4_ + DAT_1823665fc;
          UVar1.x = (float)local_38;
          return (UnityEngine_Vector2_o)UVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ShowCount @ 1803ccbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowCount
               (DartsGameUIPanel_o *__this,int32_t count,int32_t addCount,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  Il2CppClass *pIVar8;
  longlong lVar9;
  code *pcVar10;
  longlong *plVar11;
  System_Action_o *pCallback;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c2f7f == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15634 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7f = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(DartsGameUIPanel_<>c__DisplayClass65_0_TypeInfo);
  pUVar1 = (__this->fields).CountText;
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar7 = System_Number__FormatInt32(count,0,uVar7,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar7,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar8, pIVar8 != (Il2CppClass *)0x0))
    {
      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pIVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      if (lVar9 != 0) {
        local_res8.fields = pos.fields;
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ced28 = pcVar10;
        }
        (*DAT_1826ced28)(lVar9,&local_res8);
        pIVar8 = pIVar6[1].klass;
        if (pIVar8 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar9 = (*DAT_1826cbf40)(pIVar8);
          if (lVar9 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar10 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cac48 = pcVar10;
            }
            lVar9 = (*DAT_1826cac48)(lVar9,0);
            if (lVar9 != 0) {
              plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
              uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar7 = System_Number__FormatInt32(addCount,0,uVar7,0);
              if (plVar11 != (longlong *)0x0) {
                (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar7,*(undefined8 *)(*plVar11 + 0x5e8));
                pIVar8 = pIVar6[1].klass;
                if (pIVar8 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar10 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cbf40 = pcVar10;
                  }
                  lVar9 = (*DAT_1826cbf40)(pIVar8);
                  if (lVar9 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar10 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cac48 = pcVar10;
                    }
                    lVar9 = (*DAT_1826cac48)(lVar9,0);
                    if (lVar9 != 0) {
                      plVar11 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                      if ((plVar11 != (longlong *)0x0) && (lVar9 = plVar11[0x19], lVar9 != 0)) {
                        if (*(int *)(lVar9 + 0x18) != 0x2d) {
                          *(undefined4 *)(lVar9 + 0x18) = 0x2d;
                          (**(code **)(*plVar11 + 0x2f0))(plVar11,*(undefined8 *)(*plVar11 + 0x2f8))
                          ;
                          (**(code **)(*plVar11 + 0x2e0))(plVar11,*(undefined8 *)(*plVar11 + 0x2e8))
                          ;
                        }
                        pIVar8 = pIVar6[1].klass;
                        if (pIVar8 != (Il2CppClass *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar10 == (code *)0x0) {
                              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826cbf40 = pcVar10;
                          }
                          lVar9 = (*DAT_1826cbf40)(pIVar8);
                          if (lVar9 != 0) {
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar10 == (code *)0x0) {
                                uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cac48 = pcVar10;
                            }
                            lVar9 = (*DAT_1826cac48)(lVar9,0);
                            if (lVar9 != 0) {
                              plVar11 = (longlong *)
                                        UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                              ;
                              if (plVar11 != (longlong *)0x0) {
                                local_48._0_4_ = (__this->fields).scoreColor.fields.r;
                                local_48._4_4_ = (__this->fields).scoreColor.fields.g;
                                uStack_40._0_4_ = (__this->fields).scoreColor.fields.b;
                                uStack_40._4_4_ = (__this->fields).scoreColor.fields.a;
                                (**(code **)(*plVar11 + 0x2a0))
                                          (plVar11,&local_48,*(undefined8 *)(*plVar11 + 0x2a8));
                                if (pIVar6[1].klass != (Il2CppClass *)0x0) {
                                  lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pIVar6[1].klass,
                                                                                                          
                                                  Method_UnityEngine_GameObject_GetComponent<Animator>__
                                                  );
                                  if (lVar9 != 0) {
                                    if (DAT_1826cdea0 == (code *)0x0) {
                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                      if (pcVar10 == (code *)0x0) {
                                        uVar7 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar7,0);
                                      }
                                      DAT_1826cdea0 = pcVar10;
                                    }
                                    (*DAT_1826cdea0)(lVar9,1);
                                    UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
                                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                                      __this_00 = (pFVar4->fields).m_CoroutineManager;
                                      pCallback = (System_Action_o *)
                                                  FUN_18011e230(System_Action_TypeInfo);
                                      piVar5 = 
                                      Method_DartsGameUIPanel_<>c__DisplayClass65_0_<ShowCount>b__0__
                                      ;
                                      (pCallback->fields).super.super.method_ptr =
                                           *
                                           Method_DartsGameUIPanel_<>c__DisplayClass65_0_<ShowCount>b__0__
                                      ;
                                      (pCallback->fields).super.super.method = (intptr_t)piVar5;
                                      (pCallback->fields).super.super.m_target = pIVar6;
                                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                                        FrameWork_CoroutineManager__CallDelay
                                                  (__this_00,DAT_182365fc8,pCallback,
                                                   (MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$ShowRoundUI @ 1803cd170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__ShowRoundUI(DartsGameUIPanel_o *__this,int32_t round,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c2f3b == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15644 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3b = '\x01';
  }
  uVar3 = FUN_18011de60(int_TypeInfo);
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = RZInsert__NumberToChinese(round,(MethodInfo *)0x0);
  uVar2 = STR_round___0______1__26dbd98;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,uVar3,pSVar4);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar2,&local_28,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar3);
  pSVar4 = RZInsert__NumberToChinese(round,(MethodInfo *)0x0);
  pIVar5 = (Il2CppObject *)System_String__Concat(STR___26dc3f0,pSVar4,STR___26dac50,0);
  pUVar1 = (__this->fields).RoundText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (pIVar5 != (Il2CppObject *)0x0) {
      lVar6 = FUN_18011e180(pIVar5,(((pars->obj).klass)->_1).element_class);
      if (lVar6 == 0) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pars->m_Items[0] = pIVar5;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803cd360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,pSVar4,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel$$<ShowBust>b__57_0 @ 1803cd390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel__<ShowBust>b__57_0(DartsGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).BustPanel;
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
                    /* WARNING: Could not recover jumptable at 0x0001803cd401. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameUIPanel.<>c__DisplayClass65_0$$<ShowCount>b__0 @ 1803cd440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameUIPanel_<>c__DisplayClass65_0__<ShowCount>b__0
               (DartsGameUIPanel___c__DisplayClass65_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f39 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f39 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


