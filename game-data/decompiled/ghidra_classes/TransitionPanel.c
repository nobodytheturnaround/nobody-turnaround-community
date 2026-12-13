// ==== TransitionPanel$$OnWillShowPanel @ 180423e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel__OnWillShowPanel(TransitionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).BlackObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).WhiteObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).DictumObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar1,0);
        pUVar2 = (__this->fields).Label;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          lVar4 = (*DAT_1826cda70)(pUVar2);
          if (lVar4 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
            (*DAT_1826ccce0)(lVar4,0);
            pUVar2 = (__this->fields).stateTxt;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar3;
              }
              lVar4 = (*DAT_1826cda70)(pUVar2);
              if (lVar4 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar3;
                }
                    /* WARNING: Could not recover jumptable at 0x00018042402b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826ccce0)(lVar4,0);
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


// ==== TransitionPanel$$CloseTopUI @ 1804240e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel__CloseTopUI(TransitionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  DG_Tweening_TweenCallback_o *pDVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c3109 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d234 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3109 = '\x01';
  }
  pUVar1 = (__this->fields).BlackObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
LAB_1804242a2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
  lVar5 = DG_Tweening_DOTweenModuleUI__DOFade(uVar4,0,DAT_182365e44,0);
  if ((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) {
    if (lVar5 == 0) goto LAB_1804242a2;
  }
  else {
    *(undefined4 *)(lVar5 + 0xb4) = 1;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  if ((*(char *)(lVar5 + 0xe8) != '\0') && (*(char *)(lVar5 + 0x100) == '\0')) {
    *(undefined1 *)(lVar5 + 0x9c) = 1;
  }
  uVar4 = *(undefined8 *)(lVar5 + 0x80);
  if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar6 = TransitionPanel_<>c_TypeInfo->static_fields->__9__9_0;
  if (pDVar6 == (DG_Tweening_TweenCallback_o *)0x0) {
    if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)TransitionPanel_<>c_TypeInfo->static_fields->__9;
    pDVar6 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    piVar3 = Method_TransitionPanel_<>c_<CloseTopUI>b__9_0__;
    (pDVar6->fields).super.super.method_ptr = *Method_TransitionPanel_<>c_<CloseTopUI>b__9_0__;
    (pDVar6->fields).super.super.method = (intptr_t)piVar3;
    (pDVar6->fields).super.super.m_target = pIVar2;
    TransitionPanel_<>c_TypeInfo->static_fields->__9__9_0 = pDVar6;
  }
  plVar7 = (longlong *)System_Delegate__Combine(uVar4,pDVar6,0);
  if (plVar7 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar7 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar8 = plVar7;
    }
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar7);
    }
  }
  *(longlong **)(lVar5 + 0x80) = plVar8;
  return;
}


// ==== TransitionPanel$$ClosePanel @ 1804242b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel__ClosePanel(TransitionPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  if (((__this->fields).type == 1) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    (__this->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  return;
}


// ==== TransitionPanel$$ShowPanel @ 1804242e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel__ShowPanel
               (TransitionPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  FrameWork_TimerCallback_o *__this_00;
  UnityEngine_Events_UnityAction_o *pUVar3;
  System_String_o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  FrameWork_EvaluationNode_o *__this_01;
  UnityEngine_GameObject_o *pUVar9;
  bool bVar10;
  intptr_t *piVar11;
  code *pcVar12;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  RankLableConfig_o *pRVar13;
  System_String_o *pSVar14;
  System_Action_o *pSVar15;
  int64_t iVar16;
  longlong *plVar17;
  undefined8 uVar18;
  UnityEngine_Events_UnityAction_o *pUVar19;
  uint16_t *puVar20;
  int iVar21;
  System_String_o *pSVar22;
  FrameWork_CoroutineManager_o *pFVar23;
  uint16_t *puVar24;
  longlong lVar25;
  char cVar26;
  float pDelaySeconds;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c305a == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d23c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_180424cd3;
  if ((int)objs->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pIVar2 = objs->m_Items[0];
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_180424cd3;
  if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar2);
  }
  (__this->fields).type = *(int32_t *)&pIVar2[1].klass;
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  uVar1 = (uint)objs->max_length;
  if (1 < (int)uVar1) {
    if (uVar1 < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pUVar3 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
    pUVar19 = (UnityEngine_Events_UnityAction_o *)0x0;
    if ((pUVar3 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       (pUVar3->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
      pUVar19 = pUVar3;
    }
    (__this->fields).confirmAction = pUVar19;
  }
  pSVar14 = string_TypeInfo->static_fields->Empty;
  uVar1 = (uint)objs->max_length;
  pSVar22 = pSVar14;
  if (2 < (int)uVar1) {
    if (uVar1 < 3) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar4 = (System_String_o *)objs->m_Items[2];
    pSVar22 = (System_String_o *)0x0;
    if ((pSVar4 != (System_String_o *)0x0) && (pSVar4->klass == string_TypeInfo)) {
      pSVar22 = pSVar4;
    }
  }
  cVar26 = '\x01';
  if (3 < (int)uVar1) {
    if (uVar1 < 4) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar2 = objs->m_Items[3];
    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_180424cd3;
    if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar2);
    }
    cVar26 = *(char *)&pIVar2[1].klass;
  }
  if (pSVar22 != pSVar14) {
    if (((pSVar22 != (System_String_o *)0x0) && (pSVar14 != (System_String_o *)0x0)) &&
       (iVar21 = (pSVar22->fields).m_stringLength, iVar21 == (pSVar14->fields).m_stringLength)) {
      puVar20 = &(pSVar22->fields).m_firstChar;
      puVar24 = &(pSVar14->fields).m_firstChar;
      for (; 0xb < iVar21; iVar21 = iVar21 + -0xc) {
        if (((*(longlong *)puVar20 != *(longlong *)puVar24) ||
            (*(longlong *)(puVar20 + 4) != *(longlong *)(puVar24 + 4))) ||
           (*(longlong *)(puVar20 + 8) != *(longlong *)(puVar24 + 8))) {
          bVar10 = false;
          goto LAB_1804244f8;
        }
        puVar20 = puVar20 + 0xc;
        puVar24 = puVar24 + 0xc;
      }
      if (0 < iVar21) {
        lVar25 = (longlong)puVar24 - (longlong)puVar20;
        do {
          if (*(int *)puVar20 != *(int *)(lVar25 + (longlong)puVar20)) break;
          puVar20 = puVar20 + 2;
          iVar21 = iVar21 + -2;
        } while (0 < iVar21);
      }
      bVar10 = iVar21 < 1;
LAB_1804244f8:
      if (bVar10) goto LAB_180424710;
    }
    pUVar5 = (__this->fields).Label;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180424cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar25 = (*DAT_1826cda70)(pUVar5);
    if (lVar25 == 0) goto LAB_180424cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar25,1);
    pUVar5 = (__this->fields).Label;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180424cd3;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar22);
    pUVar5 = (__this->fields).stateTxt;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180424cd3;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar25 = (*DAT_1826cda70)(pUVar5);
    if (lVar25 == 0) goto LAB_180424cd3;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar25,1);
    pUVar5 = (__this->fields).stateTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar8 = (pFVar7->fields).GetRankLabelSystem,
            pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) ||
        ((__this_01 = (pFVar8->fields)._CurEvaluationNode,
         __this_01 == (FrameWork_EvaluationNode_o *)0x0 ||
         (pRVar13 = FrameWork_EvaluationNode__get_config(__this_01,(MethodInfo *)0x0),
         pRVar13 == (RankLableConfig_o *)0x0)))) ||
       (pSVar14 = (pRVar13->fields).RLDescription, pars == (System_Object_array *)0x0))
    goto LAB_180424cd3;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar25 = FUN_18011e180(pSVar14,(((pars->obj).klass)->_1).element_class), lVar25 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pars->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar14;
    if ((__this_02 == (LanguageTools_o *)0x0) ||
       (pSVar14 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180424cd3;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar14);
  }
LAB_180424710:
  iVar16 = (__this->fields).coroutineId;
  if (iVar16 != 0) {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar23 = (pFVar6->fields).m_CoroutineManager,
       pFVar23 == (FrameWork_CoroutineManager_o *)0x0)) goto LAB_180424cd3;
    FrameWork_CoroutineManager__StopCoroutine(pFVar23,iVar16,(MethodInfo *)0x0);
    (__this->fields).coroutineId = 0;
  }
  iVar21 = (__this->fields).type;
  if (iVar21 == 0) {
    pUVar9 = (__this->fields).WhiteObj;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,0,0);
      pUVar9 = (__this->fields).WhiteObj;
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar9,1,0);
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
          pFVar23 = (pFVar6->fields).m_CoroutineManager;
          pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar11 = Method_TransitionPanel_<ShowPanel>b__13_2__;
          (pSVar15->fields).super.super.method_ptr = *Method_TransitionPanel_<ShowPanel>b__13_2__;
          (pSVar15->fields).super.super.method = (intptr_t)piVar11;
          (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay(pFVar23,DAT_182365f50,pSVar15,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
              pFVar23 = (pFVar6->fields).m_CoroutineManager;
              if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar15 = TransitionPanel_<>c_TypeInfo->static_fields->__9__13_3;
              if (pSVar15 == (System_Action_o *)0x0) {
                if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar2 = (Il2CppObject *)TransitionPanel_<>c_TypeInfo->static_fields->__9;
                pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar11 = Method_TransitionPanel_<>c_<ShowPanel>b__13_3__;
                (pSVar15->fields).super.super.method_ptr =
                     *Method_TransitionPanel_<>c_<ShowPanel>b__13_3__;
                (pSVar15->fields).super.super.method = (intptr_t)piVar11;
                (pSVar15->fields).super.super.m_target = pIVar2;
                TransitionPanel_<>c_TypeInfo->static_fields->__9__13_3 = pSVar15;
              }
              if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
                pDelaySeconds = DAT_18236614c;
                goto LAB_1804248ab;
              }
            }
          }
        }
      }
    }
  }
  else if (iVar21 == 1) {
    pUVar9 = (__this->fields).BlackObj;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,0,0);
      pUVar9 = (__this->fields).BlackObj;
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar9,1,0);
        pUVar9 = (__this->fields).BlackObj;
        if (cVar26 == '\0') {
          if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar25 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__),
             lVar25 != 0)) {
            UnityEngine_Behaviour__set_enabled(lVar25,0,0);
            pUVar9 = (__this->fields).BlackObj;
            if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
               (plVar17 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar9,Method_UnityEngine_GameObject_GetComponent<Image>__),
               plVar17 != (longlong *)0x0)) {
              local_38 = 0;
              uStack_30 = 0;
              (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_38,*(undefined8 *)(*plVar17 + 0x2a8));
              pUVar9 = (__this->fields).BlackObj;
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar9,Method_UnityEngine_GameObject_GetComponent<Image>__);
                lVar25 = DG_Tweening_DOTweenModuleUI__DOFade(uVar18,DAT_182365f50,DAT_182365e44,0);
                if (lVar25 == 0) {
                  return;
                }
                if (*(char *)(lVar25 + 0xe8) == '\0') {
                  if (lVar25 == 0) {
                    return;
                  }
                }
                else {
                  *(undefined4 *)(lVar25 + 0xb4) = 1;
                  *(undefined8 *)(lVar25 + 0xb8) = 0;
                }
                if (*(char *)(lVar25 + 0xe8) == '\0') {
                  return;
                }
                if (*(char *)(lVar25 + 0x100) == '\0') {
                  *(undefined1 *)(lVar25 + 0x9c) = 1;
                  return;
                }
                return;
              }
            }
          }
        }
        else if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
                (lVar25 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__),
                lVar25 != 0)) {
          UnityEngine_Behaviour__set_enabled(lVar25,1,0);
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            pFVar23 = (pFVar6->fields).m_CoroutineManager;
            if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar15 = TransitionPanel_<>c_TypeInfo->static_fields->__9__13_0;
            if (pSVar15 == (System_Action_o *)0x0) {
              if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar2 = (Il2CppObject *)TransitionPanel_<>c_TypeInfo->static_fields->__9;
              pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar11 = Method_TransitionPanel_<>c_<ShowPanel>b__13_0__;
              (pSVar15->fields).super.super.method_ptr =
                   *Method_TransitionPanel_<>c_<ShowPanel>b__13_0__;
              (pSVar15->fields).super.super.method = (intptr_t)piVar11;
              (pSVar15->fields).super.super.m_target = pIVar2;
              TransitionPanel_<>c_TypeInfo->static_fields->__9__13_0 = pSVar15;
            }
            if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
              iVar16 = FrameWork_CoroutineManager__CallDelay
                                 (pFVar23,DAT_18236614c,pSVar15,(MethodInfo *)0x0);
              (__this->fields).coroutineId = iVar16;
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                pFVar23 = (pFVar6->fields).m_CoroutineManager;
                pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar11 = Method_TransitionPanel_<ShowPanel>b__13_1__;
                (pSVar15->fields).super.super.method_ptr =
                     *Method_TransitionPanel_<ShowPanel>b__13_1__;
                (pSVar15->fields).super.super.method = (intptr_t)piVar11;
                (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (pFVar23,DAT_182365f50,pSVar15,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar21 != 2) {
      return;
    }
    pUVar9 = (__this->fields).DictumObj;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,1,0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
        pFVar23 = (pFVar6->fields).m_CoroutineManager;
        pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar11 = Method_TransitionPanel_<ShowPanel>b__13_4__;
        (pSVar15->fields).super.super.method_ptr = *Method_TransitionPanel_<ShowPanel>b__13_4__;
        (pSVar15->fields).super.super.method = (intptr_t)piVar11;
        (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(pFVar23,DAT_182366220,pSVar15,(MethodInfo *)0x0);
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            pFVar23 = (pFVar6->fields).m_CoroutineManager;
            if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar15 = TransitionPanel_<>c_TypeInfo->static_fields->__9__13_5;
            if (pSVar15 == (System_Action_o *)0x0) {
              if ((((TransitionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TransitionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar2 = (Il2CppObject *)TransitionPanel_<>c_TypeInfo->static_fields->__9;
              pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar11 = Method_TransitionPanel_<>c_<ShowPanel>b__13_5__;
              (pSVar15->fields).super.super.method_ptr =
                   *Method_TransitionPanel_<>c_<ShowPanel>b__13_5__;
              (pSVar15->fields).super.super.method = (intptr_t)piVar11;
              (pSVar15->fields).super.super.m_target = pIVar2;
              TransitionPanel_<>c_TypeInfo->static_fields->__9__13_5 = pSVar15;
            }
            if (pFVar23 != (FrameWork_CoroutineManager_o *)0x0) {
              pDelaySeconds = DAT_1823663b4;
LAB_1804248ab:
              iVar16 = FrameWork_CoroutineManager__CallDelay
                                 (pFVar23,pDelaySeconds,pSVar15,(MethodInfo *)0x0);
              (__this->fields).coroutineId = iVar16;
              return;
            }
          }
        }
      }
    }
  }
LAB_180424cd3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TransitionPanel$$<ShowPanel>b__13_4 @ 180424da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel__<ShowPanel>b__13_4(TransitionPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    (__this->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  return;
}


// ==== TransitionPanel.<>c$$.cctor @ 180424dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel_<>c___cctor(MethodInfo *method)

{
  TransitionPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5345c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c8 = '\x01';
  }
  pTVar1 = (TransitionPanel___c_o *)FUN_18011e230(TransitionPanel_<>c_TypeInfo);
  TransitionPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TransitionPanel.<>c$$<CloseTopUI>b__9_0 @ 180424e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel_<>c__<CloseTopUI>b__9_0(TransitionPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3103 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3103 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x11,(MethodInfo *)0x0);
  return;
}


// ==== TransitionPanel.<>c$$<ShowPanel>b__13_0 @ 180424ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel_<>c__<ShowPanel>b__13_0(TransitionPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c30de == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5108c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30de = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x11,(MethodInfo *)0x0);
  return;
}


// ==== TransitionPanel.<>c$$<ShowPanel>b__13_3 @ 180424f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel_<>c__<ShowPanel>b__13_3(TransitionPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c30e5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51094 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x11,(MethodInfo *)0x0);
  return;
}


// ==== TransitionPanel.<>c$$<ShowPanel>b__13_5 @ 180425030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionPanel_<>c__<ShowPanel>b__13_5(TransitionPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c30f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5109c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x11,(MethodInfo *)0x0);
  return;
}


