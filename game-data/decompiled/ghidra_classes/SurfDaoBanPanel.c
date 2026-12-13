// ==== SurfDaoBanPanel$$Start @ 180479aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfDaoBanPanel__Start(SurfDaoBanPanel_o *__this,MethodInfo *method)

{
  SmallGamePointerEvent_o *pSVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  intptr_t *piVar4;
  undefined8 *puVar5;
  System_Action_PointerEventData__o *pSVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c341f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341f = '\x01';
  }
  (__this->fields).count = 0;
  SurfDaoBanPanel__ResetUI(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).OnEvent;
  pSVar6 = (System_Action_PointerEventData__o *)
           FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar4 = Method_SurfDaoBanPanel_OnEnter__;
  (pSVar6->fields).super.super.method_ptr = *Method_SurfDaoBanPanel_OnEnter__;
  (pSVar6->fields).super.super.method = (intptr_t)piVar4;
  (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar1 != (SmallGamePointerEvent_o *)0x0) {
    (pSVar1->fields).OnEnter = pSVar6;
    pUVar2 = (__this->fields).exitBtn;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar2 = (__this->fields).exitBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar3 = (pUVar2->fields).m_OnClick;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_SurfDaoBanPanel_<Start>b__4_0__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_SurfDaoBanPanel_<Start>b__4_0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar5;
        *(SurfDaoBanPanel_o **)(lVar7 + 0x20) = __this;
        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfDaoBanPanel$$ResetUI @ 180479bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfDaoBanPanel__ResetUI(SurfDaoBanPanel_o *__this,MethodInfo *method)

{
  SmallGamePointerEvent_o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Vector2_o UVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f4 = '\x01';
  }
  pSVar1 = (__this->fields).OnEvent;
  if (pSVar1 != (SmallGamePointerEvent_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pSVar1);
    if (lVar4 != 0) {
      pUVar2 = (__this->fields).targetTran;
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb658 = pcVar3;
      }
      (*DAT_1826cb658)(lVar4,pUVar2,1);
      pSVar1 = (__this->fields).OnEvent;
      if (pSVar1 != (SmallGamePointerEvent_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pSVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UVar5 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
        if (lVar4 != 0) {
          local_res8 = UVar5;
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ced28 = pcVar3;
          }
          (*DAT_1826ced28)(lVar4,&local_res8);
          pSVar1 = (__this->fields).OnEvent;
          if (pSVar1 != (SmallGamePointerEvent_o *)0x0) {
            lVar4 = UnityEngine_Component__GetComponent<Renderer>
                              (pSVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
            if (lVar4 != 0) {
              local_38 = *puVar6;
              local_30 = *(undefined4 *)(puVar6 + 1);
              UnityEngine_Transform__set_localEulerAngles(lVar4,&local_38,0);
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


// ==== SurfDaoBanPanel$$OnEnter @ 180479df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfDaoBanPanel__OnEnter
               (SurfDaoBanPanel_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Transform_array *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  SmallGamePointerEvent_o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Vector2_o UVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33fb = '\x01';
  }
  pUVar3 = (__this->fields).targetTrans;
  if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
    if ((__this->fields).count == (int)pUVar3->max_length) {
      (__this->fields).count = 0;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,STR_SurfTheInter_BubbleSwitch_2721f88,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).OnEvent;
      if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(pSVar5);
        pUVar3 = (__this->fields).targetTrans;
        if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
          uVar2 = (__this->fields).count;
          if ((uint)pUVar3->max_length <= uVar2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (lVar8 != 0) {
            pUVar6 = pUVar3->m_Items[(int)uVar2];
            if (DAT_1826cb658 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cb658 = pcVar7;
            }
            (*DAT_1826cb658)(lVar8,pUVar6,1);
            pSVar5 = (__this->fields).OnEvent;
            if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                (pSVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UVar9 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
              if (lVar8 != 0) {
                local_res8 = UVar9;
                if (DAT_1826ced28 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826ced28 = pcVar7;
                }
                (*DAT_1826ced28)(lVar8,&local_res8);
                pSVar5 = (__this->fields).OnEvent;
                if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
                  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                    (pSVar5,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                  if (lVar8 != 0) {
                    local_38 = *puVar10;
                    local_30 = *(undefined4 *)(puVar10 + 1);
                    UnityEngine_Transform__set_localEulerAngles(lVar8,&local_38,0);
                    piVar1 = &(__this->fields).count;
                    *piVar1 = *piVar1 + 1;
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


// ==== SurfDaoBanPanel$$<Start>b__4_0 @ 18047a0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfDaoBanPanel__<Start>b__4_0(SurfDaoBanPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  SurfDaoBanPanel__ResetUI(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00018047a10f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}


