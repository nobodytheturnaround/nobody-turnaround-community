// ==== PickupPanel$$OnWillShowPanel @ 180368f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__OnWillShowPanel(PickupPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).normalObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).SliderObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180368fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel$$HidePanel @ 180368fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__HidePanel(PickupPanel_o *__this,MethodInfo *method)

{
  PickNode_o *pPVar1;
  PlayerTopUI_o *pPVar2;
  DG_Tweening_Tween_o *pDVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerMoveController_o *__this_00;
  FrameWork_MessageManager_o *pFVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Animator_o *animator;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2d9a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d28 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isCrimeSteal = false;
  pPVar1 = (__this->fields).pn;
  if (pPVar1 == (PickNode_o *)0x0) goto LAB_180369434;
  if (((pPVar1->fields)._isClick == false) && ((pPVar1->fields).isTrigger != false)) {
    pPVar2 = (__this->fields).topui;
    if (pPVar2 == (PlayerTopUI_o *)0x0) goto LAB_180369434;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pPVar2);
    if (lVar8 == 0) goto LAB_180369434;
    UnityEngine_GameObject__SetActive(lVar8,1);
  }
  if ((__this->fields).isCaring != false) {
    pPVar1 = (__this->fields).pn;
    if (pPVar1 == (PickNode_o *)0x0) goto LAB_180369434;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pPVar1);
    if (lVar8 == 0) goto LAB_180369434;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    if (lVar8 == 0) goto LAB_180369434;
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Man11_26f58c0);
    if (lVar8 == 0) goto LAB_180369434;
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar8,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar8 == 0) goto LAB_180369434;
    UnityEngine_Animator__SetBoolString(lVar8,STR_work_26f49b8);
    pPVar1 = (__this->fields).pn;
    if (pPVar1 == (PickNode_o *)0x0) goto LAB_180369434;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pPVar1);
    if (lVar8 == 0) goto LAB_180369434;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(lVar8);
    if (lVar8 == 0) goto LAB_180369434;
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Man11_26f58c0);
    if (lVar8 == 0) goto LAB_180369434;
    animator = (UnityEngine_Animator_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar8,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(animator,STR_idle_26f5270,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  }
  pDVar3 = (__this->fields).completeTween;
  if ((pDVar3 != (DG_Tweening_Tween_o *)0x0) && ((pDVar3->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar3,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar5->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__SetPlayState(__this_00,(pFVar5->fields)._curState,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      pFVar6 = (pFVar4->fields).m_MessageManager;
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0x28;
      pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (pSVar9 != (System_Object_array *)0x0) {
        if (pIVar10 != (Il2CppObject *)0x0) {
          lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
        }
        if ((int)pSVar9->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar9->m_Items[0] = pIVar10;
        if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0x1389,pSVar9,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar6 = (pFVar4->fields).m_MessageManager;
            pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pSVar9 != (System_Object_array *)0x0) {
              if (pIVar10 != (Il2CppObject *)0x0) {
                lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
              }
              if ((int)pSVar9->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar9->m_Items[0] = pIVar10;
              if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar6,0x138a,pSVar9,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180369434:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel$$ProcessCaringelderly @ 1803694e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__ProcessCaringelderly
               (PickupPanel_o *__this,ItemGarbageConfig_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (DAT_1826c2deb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2deb = '\x01';
  }
  pUVar1 = (__this->fields).titleTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____________26f5b80 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____________26f5b80,(((pars->obj).klass)->_1).element_class),
       lVar3 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR____________26f5b80;
    if ((__this_00 != (LanguageTools_o *)0x0) &&
       (pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar4,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = (__this->fields).btn1;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar3 = (*DAT_1826cda70)(pUVar2);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar3,0);
          pUVar2 = (__this->fields).btn2;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar3 = (*DAT_1826cda70)(pUVar2);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x0001803696f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar3,0);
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


// ==== PickupPanel$$ProcessCrimeSteal @ 180369780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__ProcessCrimeSteal
               (PickupPanel_o *__this,ItemGarbageConfig_o *item,float curnum,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_knapsackManager_o *pFVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  intptr_t *piVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  longlong lVar17;
  code *pcVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  UnityEngine_Events_UnityAction_o *pUVar22;
  undefined8 uVar23;
  float fVar24;
  undefined4 local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c2e03 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e03 = '\x01';
  }
  lVar11 = FUN_18011e230(PickupPanel_<>c__DisplayClass15_0_TypeInfo);
  if (lVar11 != 0) {
    *(PickupPanel_o **)(lVar11 + 0x10) = __this;
    *(ItemGarbageConfig_o **)(lVar11 + 0x18) = item;
    *(float *)(lVar11 + 0x20) = curnum;
    if (item != (ItemGarbageConfig_o *)0x0) {
      fVar24 = (float)(int)((item->fields).itemWight * DAT_1823666f8 * curnum * DAT_1823666f8) /
               DAT_182366888;
      *(float *)(lVar11 + 0x24) = fVar24;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar24 = Tools__FloatToN2(fVar24,(MethodInfo *)0x0);
      *(float *)(lVar11 + 0x24) = fVar24;
      pUVar1 = (__this->fields).titleTxt;
      plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((*(longlong *)(lVar11 + 0x18) != 0) &&
         (pIVar2 = *(Il2CppObject **)(*(longlong *)(lVar11 + 0x18) + 0x48),
         pSVar14 != (System_Object_array *)0x0)) {
        if ((pIVar2 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(pIVar2,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0))
        {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar14->m_Items[0] = pIVar2;
        if ((pLVar13 != (LanguageTools_o *)0x0) &&
           (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
           plVar12 != (longlong *)0x0)) {
          if ((pSVar16 != (System_String_o *)0x0) &&
             (lVar15 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar12 + 0x40)), lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)plVar12[3] == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar12[4] = (longlong)pSVar16;
          if ((STR___2705950 != 0) &&
             (lVar15 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar12 + 0x40)), lVar15 == 0))
          {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar12 + 3) < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar12[5] = STR___2705950;
          local_58[0] = *(undefined4 *)(lVar11 + 0x24);
          lVar15 = FUN_18011de60(float_TypeInfo,local_58);
          if ((lVar15 != 0) &&
             (lVar17 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar12 + 0x40)), lVar17 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar12 + 3) < 3) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar12[6] = lVar15;
          if ((STR_kg__26f4da8 != 0) &&
             (lVar15 = FUN_18011e180(STR_kg__26f4da8,*(undefined8 *)(*plVar12 + 0x40)), lVar15 == 0)
             ) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar12 + 3) < 4) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar12[7] = STR_kg__26f4da8;
          System_String__Concat(plVar12,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_KnapsackManager,
               pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar24 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar4,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_KnapsackManager,
                 pFVar4 != (FrameWork_knapsackManager_o *)0x0)) {
                pUVar5 = (__this->fields).btn1;
                if (fVar24 < (pFVar4->fields)._curwight + *(float *)(lVar11 + 0x24)) {
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar18 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cda70 = pcVar18;
                    }
                    lVar11 = (*DAT_1826cda70)(pUVar5);
                    if (lVar11 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar18 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826ccce0 = pcVar18;
                      }
                      (*DAT_1826ccce0)(lVar11,1);
                      pUVar5 = (__this->fields).btn1;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar18 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cdc30 = pcVar18;
                        }
                        lVar11 = (*DAT_1826cdc30)(pUVar5);
                        if ((lVar11 != 0) &&
                           (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788),
                           lVar11 != 0)) {
                          plVar12 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar11,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar14 != (System_Object_array *)0x0) {
                            if ((STR______26f4970 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(STR______26f4970,
                                                       (((pSVar14->obj).klass)->_1).element_class),
                               lVar11 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if ((int)pSVar14->max_length == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            pSVar14->m_Items[0] = STR______26f4970;
                            if ((pLVar13 != (LanguageTools_o *)0x0) &&
                               (pSVar16 = LanguageTools__GetLanguage
                                                    (pLVar13,pSVar14,(MethodInfo *)0x0),
                               plVar12 != (longlong *)0x0)) {
                              (**(code **)(*plVar12 + 0x5e0))
                                        (plVar12,pSVar16,*(undefined8 *)(*plVar12 + 0x5e8));
                              pUVar5 = (__this->fields).btn1;
                              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar18 == (code *)0x0) {
                                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826cdc30 = pcVar18;
                                }
                                lVar11 = (*DAT_1826cdc30)(pUVar5);
                                if (((lVar11 != 0) &&
                                    (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0)
                                    , lVar11 != 0)) &&
                                   (plVar12 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                   , plVar12 != (longlong *)0x0)) {
                                  local_48 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
                                  uStack_40 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
                                  (**(code **)(*plVar12 + 0x2a0))
                                            (plVar12,&local_48,*(undefined8 *)(*plVar12 + 0x2a8));
                                  pUVar5 = (__this->fields).btn1;
                                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                                         (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar9 = _UNK_182366fcc, uVar8 = _UNK_182366fc8,
                                     uVar7 = _UNK_182366fc4, lVar11 != 0)) {
                                    *(undefined4 *)(lVar11 + 0x20) = _DAT_182366fc0;
                                    *(undefined4 *)(lVar11 + 0x24) = uVar7;
                                    *(undefined4 *)(lVar11 + 0x28) = uVar8;
                                    *(undefined4 *)(lVar11 + 0x2c) = uVar9;
                                    pUVar5 = (__this->fields).btn1;
                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                                           (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar9 = _UNK_18236763c, uVar8 = _UNK_182367638,
                                       uVar7 = _UNK_182367634, lVar11 != 0)) {
                                      *(undefined4 *)(lVar11 + 0x30) = _DAT_182367630;
                                      *(undefined4 *)(lVar11 + 0x34) = uVar7;
                                      *(undefined4 *)(lVar11 + 0x38) = uVar8;
                                      *(undefined4 *)(lVar11 + 0x3c) = uVar9;
                                      pUVar5 = (__this->fields).btn1;
                                      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar6 = (pUVar5->fields).m_OnClick,
                                         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar6,0);
                                        pUVar5 = (__this->fields).btn1;
                                        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar6 = (pUVar5->fields).m_OnClick;
                                          if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0)
                                             && ((PickupPanel_<>c_TypeInfo->_2).cctor_finished == 0)
                                             ) {
                                            FUN_180125050();
                                          }
                                          pUVar22 = PickupPanel_<>c_TypeInfo->static_fields->
                                                    __9__15_0;
                                          if (pUVar22 == (UnityEngine_Events_UnityAction_o *)0x0) {
                                            if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0
                                                ) && ((PickupPanel_<>c_TypeInfo->_2).cctor_finished
                                                      == 0)) {
                                              FUN_180125050();
                                            }
                                            pIVar2 = (Il2CppObject *)
                                                     PickupPanel_<>c_TypeInfo->static_fields->__9;
                                            pUVar22 = (UnityEngine_Events_UnityAction_o *)
                                                      FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            piVar10 = 
                                            Method_PickupPanel_<>c_<ProcessCrimeSteal>b__15_0__;
                                            (pUVar22->fields).super.super.method_ptr =
                                                 *
                                                 Method_PickupPanel_<>c_<ProcessCrimeSteal>b__15_0__
                                            ;
                                            (pUVar22->fields).super.super.method = (intptr_t)piVar10
                                            ;
                                            (pUVar22->fields).super.super.m_target = pIVar2;
                                            PickupPanel_<>c_TypeInfo->static_fields->__9__15_0 =
                                                 pUVar22;
                                          }
                                          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar6,pUVar22,0);
                                            pUVar5 = (__this->fields).btn2;
                                            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar18 == (code *)0x0) {
                                                  uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                }
                                                DAT_1826cda70 = pcVar18;
                                              }
                                              lVar11 = (*DAT_1826cda70)(pUVar5);
                                              if (lVar11 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                }
                                                (*DAT_1826ccce0)(lVar11,0);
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
                else if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar18 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cda70 = pcVar18;
                  }
                  lVar15 = (*DAT_1826cda70)(pUVar5);
                  if (lVar15 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar18 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826ccce0 = pcVar18;
                    }
                    (*DAT_1826ccce0)(lVar15,1);
                    pUVar5 = (__this->fields).btn1;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar18 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cdc30 = pcVar18;
                      }
                      lVar15 = (*DAT_1826cdc30)(pUVar5);
                      if ((lVar15 != 0) &&
                         (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788), lVar15 != 0
                         )) {
                        plVar12 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar15,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar14 != (System_Object_array *)0x0) {
                          if ((STR____26f57d0 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(STR____26f57d0,
                                                     (((pSVar14->obj).klass)->_1).element_class),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          pSVar14->m_Items[0] = STR____26f57d0;
                          if ((pLVar13 != (LanguageTools_o *)0x0) &&
                             (pSVar16 = LanguageTools__GetLanguage
                                                  (pLVar13,pSVar14,(MethodInfo *)0x0),
                             plVar12 != (longlong *)0x0)) {
                            (**(code **)(*plVar12 + 0x5e0))
                                      (plVar12,pSVar16,*(undefined8 *)(*plVar12 + 0x5e8));
                            pUVar5 = (__this->fields).btn1;
                            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar18 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cdc30 = pcVar18;
                              }
                              lVar15 = (*DAT_1826cdc30)(pUVar5);
                              if ((lVar15 != 0) &&
                                 (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0),
                                 lVar15 != 0)) {
                                plVar12 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                pUVar5 = (__this->fields).btn2;
                                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar18 == (code *)0x0) {
                                      uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar23,0);
                                    }
                                    DAT_1826cdc30 = pcVar18;
                                  }
                                  lVar15 = (*DAT_1826cdc30)(pUVar5);
                                  if ((((lVar15 != 0) &&
                                       (lVar15 = UnityEngine_Transform__Find
                                                           (lVar15,STR_Text_2712788,0), lVar15 != 0)
                                       ) && (plVar19 = (longlong *)
                                                       UnityEngine_Component__GetComponent<Renderer>
                                                                 (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                            , plVar19 != (longlong *)0x0)) &&
                                     (puVar20 = (undefined8 *)
                                                (**(code **)(*plVar19 + 0x290))
                                                          (&local_48,plVar19,
                                                           *(undefined8 *)(*plVar19 + 0x298)),
                                     plVar12 != (longlong *)0x0)) {
                                    local_48 = *puVar20;
                                    uStack_40 = puVar20[1];
                                    (**(code **)(*plVar12 + 0x2a0))
                                              (plVar12,&local_48,*(undefined8 *)(*plVar12 + 0x2a8));
                                    pUVar5 = (__this->fields).btn1;
                                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                                         (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  );
                                      pUVar5 = (__this->fields).btn2;
                                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar18 == (code *)0x0) {
                                            uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar23,0);
                                          }
                                          DAT_1826cdc30 = pcVar18;
                                        }
                                        lVar17 = (*DAT_1826cdc30)(pUVar5);
                                        if (((lVar17 != 0) &&
                                            (lVar17 = UnityEngine_Transform__Find
                                                                (lVar17,STR_Text_2712788,0),
                                            lVar17 != 0)) &&
                                           ((plVar12 = (longlong *)
                                                       UnityEngine_Component__GetComponent<Renderer>
                                                                 (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                            , plVar12 != (longlong *)0x0 &&
                                            (puVar21 = (undefined4 *)
                                                       (**(code **)(*plVar12 + 0x290))
                                                                 (&local_48,plVar12,
                                                                  *(undefined8 *)(*plVar12 + 0x298))
                                            , lVar15 != 0)))) {
                                          uVar7 = puVar21[1];
                                          uVar8 = puVar21[2];
                                          uVar9 = puVar21[3];
                                          *(undefined4 *)(lVar15 + 0x20) = *puVar21;
                                          *(undefined4 *)(lVar15 + 0x24) = uVar7;
                                          *(undefined4 *)(lVar15 + 0x28) = uVar8;
                                          *(undefined4 *)(lVar15 + 0x2c) = uVar9;
                                          pUVar5 = (__this->fields).btn1;
                                          if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                             (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                                                 (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar9 = _UNK_18236763c, uVar8 = _UNK_182367638,
                                             uVar7 = _UNK_182367634, lVar15 != 0)) {
                                            *(undefined4 *)(lVar15 + 0x30) = _DAT_182367630;
                                            *(undefined4 *)(lVar15 + 0x34) = uVar7;
                                            *(undefined4 *)(lVar15 + 0x38) = uVar8;
                                            *(undefined4 *)(lVar15 + 0x3c) = uVar9;
                                            pUVar5 = (__this->fields).btn1;
                                            if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar6 = (pUVar5->fields).m_OnClick,
                                               pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar6,0);
                                              pUVar5 = (__this->fields).btn1;
                                              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar6 = (pUVar5->fields).m_OnClick;
                                                lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar20 = 
                                                Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__1__
                                                ;
                                                *(undefined8 *)(lVar15 + 0x10) =
                                                     *
                                                  Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__1__
                                                ;
                                                *(undefined8 **)(lVar15 + 0x28) = puVar20;
                                                *(longlong *)(lVar15 + 0x20) = lVar11;
                                                if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar6,lVar15,0);
                                                  pUVar5 = (__this->fields).btn2;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar11 = (*DAT_1826cda70)(pUVar5);
                                                  if (lVar11 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  (*DAT_1826ccce0)(lVar11,1);
                                                  pUVar5 = (__this->fields).btn2;
                                                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar6 = (pUVar5->fields).m_OnClick,
                                                     pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).btn2;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 &
                                                         2) != 0) &&
                                                       ((PickupPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar22 = PickupPanel_<>c_TypeInfo->
                                                              static_fields->__9__15_2;
                                                    if (pUVar22 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2
                                                           & 2) != 0) &&
                                                         ((PickupPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar2 = (Il2CppObject *)
                                                               PickupPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar22 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar10 = 
                                                  Method_PickupPanel_<>c_<ProcessCrimeSteal>b__15_2__
                                                  ;
                                                  (pUVar22->fields).super.super.method_ptr =
                                                       *
                                                  Method_PickupPanel_<>c_<ProcessCrimeSteal>b__15_2__
                                                  ;
                                                  (pUVar22->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pUVar22->fields).super.super.m_target = pIVar2;
                                                  PickupPanel_<>c_TypeInfo->static_fields->__9__15_2
                                                       = pUVar22;
                                                  }
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,pUVar22,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel$$ProcessGarbage @ 18036a660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__ProcessGarbage(PickupPanel_o *__this,ItemGarbageConfig_o *item,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  intptr_t *piVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  code *pcVar16;
  longlong *plVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  longlong lVar20;
  undefined4 *puVar21;
  UnityEngine_Events_UnityAction_o *pUVar22;
  undefined8 uVar23;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c2de6 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de6 = '\x01';
  }
  lVar11 = FUN_18011e230(PickupPanel_<>c__DisplayClass16_0_TypeInfo);
  if (lVar11 != 0) {
    *(PickupPanel_o **)(lVar11 + 0x18) = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      *(FrameWork_PlayerManager_o **)(lVar11 + 0x10) = (pFVar1->fields).m_PlayerManager;
      pUVar2 = (__this->fields).titleTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((item != (ItemGarbageConfig_o *)0x0) &&
         (pSVar15 = (item->fields).itemPickupText, pSVar13 != (System_Object_array *)0x0)) {
        if ((pSVar15 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar13->m_Items[0] = (Il2CppObject *)pSVar15;
        if ((pLVar12 != (LanguageTools_o *)0x0) &&
           (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar15);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            pUVar4 = (__this->fields).btn1;
            if ((pFVar3->fields)._isvolunteer == false) {
              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar16 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar16;
                }
                lVar11 = (*DAT_1826cda70)(pUVar4);
                if (lVar11 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar16 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826ccce0 = pcVar16;
                  }
                  (*DAT_1826ccce0)(lVar11,0);
                  pUVar4 = (__this->fields).btn2;
                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar16 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cda70 = pcVar16;
                    }
                    lVar11 = (*DAT_1826cda70)(pUVar4);
                    if (lVar11 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar16 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826ccce0 = pcVar16;
                      }
                      (*DAT_1826ccce0)(lVar11,0);
                      return;
                    }
                  }
                }
              }
            }
            else if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar16 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cda70 = pcVar16;
              }
              lVar14 = (*DAT_1826cda70)(pUVar4);
              if (lVar14 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar16 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar16 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826ccce0 = pcVar16;
                }
                (*DAT_1826ccce0)(lVar14,1);
                pUVar4 = (__this->fields).btn1;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar16 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cdc30 = pcVar16;
                  }
                  lVar14 = (*DAT_1826cdc30)(pUVar4);
                  if ((lVar14 != 0) &&
                     (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Text_2712788), lVar14 != 0)) {
                    plVar17 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar13 != (System_Object_array *)0x0) {
                      if ((STR____26f5138 != (Il2CppObject *)0x0) &&
                         (lVar14 = FUN_18011e180(STR____26f5138,
                                                 (((pSVar13->obj).klass)->_1).element_class),
                         lVar14 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar13->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar13->m_Items[0] = STR____26f5138;
                      if ((pLVar12 != (LanguageTools_o *)0x0) &&
                         (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                         plVar17 != (longlong *)0x0)) {
                        (**(code **)(*plVar17 + 0x5e0))
                                  (plVar17,pSVar15,*(undefined8 *)(*plVar17 + 0x5e8));
                        pUVar4 = (__this->fields).btn1;
                        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()"
                                                           );
                            if (pcVar16 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cdc30 = pcVar16;
                          }
                          lVar14 = (*DAT_1826cdc30)(pUVar4);
                          if ((lVar14 != 0) &&
                             (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Text_2712788,0),
                             lVar14 != 0)) {
                            plVar17 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar14,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            pUVar4 = (__this->fields).btn2;
                            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar16 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cdc30 = pcVar16;
                              }
                              lVar14 = (*DAT_1826cdc30)(pUVar4);
                              if ((((lVar14 != 0) &&
                                   (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Text_2712788,0),
                                   lVar14 != 0)) &&
                                  (plVar18 = (longlong *)
                                             UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                  , plVar18 != (longlong *)0x0)) &&
                                 (puVar19 = (undefined8 *)
                                            (**(code **)(*plVar18 + 0x290))
                                                      (&local_38,plVar18,
                                                       *(undefined8 *)(*plVar18 + 0x298)),
                                 plVar17 != (longlong *)0x0)) {
                                local_38 = *puVar19;
                                uStack_30 = puVar19[1];
                                (**(code **)(*plVar17 + 0x2a0))
                                          (plVar17,&local_38,*(undefined8 *)(*plVar17 + 0x2a8));
                                pUVar4 = (__this->fields).btn1;
                                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                                     (pUVar4,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  );
                                  pUVar4 = (__this->fields).btn2;
                                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar16 == (code *)0x0) {
                                        uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar23,0);
                                      }
                                      DAT_1826cdc30 = pcVar16;
                                    }
                                    lVar20 = (*DAT_1826cdc30)(pUVar4);
                                    if (((lVar20 != 0) &&
                                        (lVar20 = UnityEngine_Transform__Find
                                                            (lVar20,STR_Text_2712788,0), lVar20 != 0
                                        )) && ((plVar17 = (longlong *)
                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                               , plVar17 != (longlong *)0x0 &&
                                               (puVar21 = (undefined4 *)
                                                          (**(code **)(*plVar17 + 0x290))
                                                                    (&local_38,plVar17,
                                                                     *(undefined8 *)
                                                                      (*plVar17 + 0x298)),
                                               lVar14 != 0)))) {
                                      uVar7 = puVar21[1];
                                      uVar8 = puVar21[2];
                                      uVar9 = puVar21[3];
                                      *(undefined4 *)(lVar14 + 0x20) = *puVar21;
                                      *(undefined4 *)(lVar14 + 0x24) = uVar7;
                                      *(undefined4 *)(lVar14 + 0x28) = uVar8;
                                      *(undefined4 *)(lVar14 + 0x2c) = uVar9;
                                      pUVar4 = (__this->fields).btn1;
                                      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                                             (pUVar4,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar9 = _UNK_18236763c, uVar8 = _UNK_182367638,
                                         uVar7 = _UNK_182367634, lVar14 != 0)) {
                                        *(undefined4 *)(lVar14 + 0x30) = _DAT_182367630;
                                        *(undefined4 *)(lVar14 + 0x34) = uVar7;
                                        *(undefined4 *)(lVar14 + 0x38) = uVar8;
                                        *(undefined4 *)(lVar14 + 0x3c) = uVar9;
                                        pUVar4 = (__this->fields).btn1;
                                        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar5 = (pUVar4->fields).m_OnClick,
                                           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar5,0);
                                          pUVar4 = (__this->fields).btn1;
                                          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar5 = (pUVar4->fields).m_OnClick;
                                            lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar19 = 
                                            Method_PickupPanel_<>c__DisplayClass16_0_<ProcessGarbage>b__0__
                                            ;
                                            *(undefined8 *)(lVar14 + 0x10) =
                                                 *
                                                 Method_PickupPanel_<>c__DisplayClass16_0_<ProcessGarbage>b__0__
                                            ;
                                            *(undefined8 **)(lVar14 + 0x28) = puVar19;
                                            *(longlong *)(lVar14 + 0x20) = lVar11;
                                            if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar5,lVar14,0);
                                              pUVar4 = (__this->fields).btn2;
                                              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                }
                                                lVar11 = (*DAT_1826cda70)(pUVar4);
                                                if (lVar11 != 0) {
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                  }
                                                  (*DAT_1826ccce0)(lVar11,1);
                                                  pUVar4 = (__this->fields).btn2;
                                                  if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar5 = (pUVar4->fields).m_OnClick,
                                                     pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar5,0);
                                                  pUVar4 = (__this->fields).btn2;
                                                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar5 = (pUVar4->fields).m_OnClick;
                                                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 &
                                                         2) != 0) &&
                                                       ((PickupPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar22 = PickupPanel_<>c_TypeInfo->
                                                              static_fields->__9__16_1;
                                                    if (pUVar22 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2
                                                           & 2) != 0) &&
                                                         ((PickupPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar6 = (Il2CppObject *)
                                                               PickupPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar22 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar10 = 
                                                  Method_PickupPanel_<>c_<ProcessGarbage>b__16_1__;
                                                  (pUVar22->fields).super.super.method_ptr =
                                                       *
                                                  Method_PickupPanel_<>c_<ProcessGarbage>b__16_1__;
                                                  (pUVar22->fields).super.super.method =
                                                       (intptr_t)piVar10;
                                                  (pUVar22->fields).super.super.m_target = pIVar6;
                                                  PickupPanel_<>c_TypeInfo->static_fields->__9__16_1
                                                       = pUVar22;
                                                  }
                                                  if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar5,pUVar22,0);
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


// ==== PickupPanel$$ProcessCyclingAnim @ 18036afd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__ProcessCyclingAnim
               (PickupPanel_o *__this,ItemGarbageConfig_o *item,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  intptr_t *piVar7;
  Il2CppObject *pIVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  code *pcVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined4 *puVar18;
  UnityEngine_Events_UnityAction_o *pUVar19;
  undefined8 uVar20;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar21;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c2dc3 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc3 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(PickupPanel_<>c__DisplayClass17_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar8[1].monitor = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pIVar8[1].klass = (Il2CppClass *)(pFVar1->fields).m_PlayerManager;
      pUVar2 = (__this->fields).titleTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((item != (ItemGarbageConfig_o *)0x0) &&
         (pSVar12 = (item->fields).itemPickupText, pSVar10 != (System_Object_array *)0x0)) {
        if ((pSVar12 != (System_String_o *)0x0) &&
           (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
        if ((pLVar9 != (LanguageTools_o *)0x0) &&
           (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar12);
          pUVar3 = (__this->fields).btn1;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar13 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cda70 = pcVar13;
            }
            lVar11 = (*DAT_1826cda70)(pUVar3);
            if (lVar11 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar13 == (code *)0x0) {
                  uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826ccce0 = pcVar13;
              }
              (*DAT_1826ccce0)(lVar11,1);
              if (pIVar8[1].klass != (Il2CppClass *)0x0) {
                pUVar3 = (__this->fields).btn1;
                if ((char)((pIVar8[1].klass)->_2).thread_static_fields_size == '\0') {
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((lVar11 == 0) ||
                     (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))
                  goto LAB_18036baf2;
                  plVar14 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar10 == (System_Object_array *)0x0) goto LAB_18036baf2;
                  if ((STR______26f4f48 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(STR______26f4f48,
                                             (((pSVar10->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pSVar10->m_Items[0] = STR______26f4f48;
                  if ((pLVar9 == (LanguageTools_o *)0x0) ||
                     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                     plVar14 == (longlong *)0x0)) goto LAB_18036baf2;
                  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar12,*(undefined8 *)(*plVar14 + 0x5e8))
                  ;
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((lVar11 == 0) ||
                     (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0))
                  goto LAB_18036baf2;
                  plVar14 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  pUVar3 = (__this->fields).btn2;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((((lVar11 == 0) ||
                       (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0
                       )) || (plVar15 = (longlong *)
                                        UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , plVar15 == (longlong *)0x0)) ||
                     (puVar16 = (undefined8 *)
                                (**(code **)(*plVar15 + 0x290))
                                          (&local_38,plVar15,*(undefined8 *)(*plVar15 + 0x298)),
                     plVar14 == (longlong *)0x0)) goto LAB_18036baf2;
                  local_38 = *puVar16;
                  uStack_30 = puVar16[1];
                  (**(code **)(*plVar14 + 0x2a0))
                            (plVar14,&local_38,*(undefined8 *)(*plVar14 + 0x2a8));
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar3,
                                      Method_UnityEngine_Component_GetComponent<ButtonTrigger>__);
                  pUVar3 = (__this->fields).btn2;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar17 = (*DAT_1826cdc30)(pUVar3);
                  if (((lVar17 == 0) ||
                      (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788,0), lVar17 == 0)
                      ) || ((plVar14 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                            , plVar14 == (longlong *)0x0 ||
                            (puVar18 = (undefined4 *)
                                       (**(code **)(*plVar14 + 0x290))
                                                 (&local_38,plVar14,
                                                  *(undefined8 *)(*plVar14 + 0x298)), lVar11 == 0)))
                     ) goto LAB_18036baf2;
                  uVar4 = puVar18[1];
                  uVar5 = puVar18[2];
                  uVar6 = puVar18[3];
                  *(undefined4 *)(lVar11 + 0x20) = *puVar18;
                  *(undefined4 *)(lVar11 + 0x24) = uVar4;
                  *(undefined4 *)(lVar11 + 0x28) = uVar5;
                  *(undefined4 *)(lVar11 + 0x2c) = uVar6;
                  pUVar3 = (__this->fields).btn1;
                  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
                     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar3,
                                          Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                         ), uVar6 = _UNK_18236763c, uVar5 = _UNK_182367638,
                     uVar4 = _UNK_182367634, lVar11 == 0)) goto LAB_18036baf2;
                  *(undefined4 *)(lVar11 + 0x30) = _DAT_182367630;
                  *(undefined4 *)(lVar11 + 0x34) = uVar4;
                  *(undefined4 *)(lVar11 + 0x38) = uVar5;
                  *(undefined4 *)(lVar11 + 0x3c) = uVar6;
                  pUVar3 = (__this->fields).btn1;
                  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
                     (pUVar21 = (pUVar3->fields).m_OnClick,
                     pUVar21 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                  goto LAB_18036baf2;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar21,0);
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  pUVar21 = (pUVar3->fields).m_OnClick;
                  if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((PickupPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar19 = PickupPanel_<>c_TypeInfo->static_fields->__9__17_1;
                  if (pUVar19 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((PickupPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar8 = (Il2CppObject *)PickupPanel_<>c_TypeInfo->static_fields->__9;
                    pUVar19 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar7 = Method_PickupPanel_<>c_<ProcessCyclingAnim>b__17_1__;
                    (pUVar19->fields).super.super.method_ptr =
                         *Method_PickupPanel_<>c_<ProcessCyclingAnim>b__17_1__;
                    (pUVar19->fields).super.super.method = (intptr_t)piVar7;
                    (pUVar19->fields).super.super.m_target = pIVar8;
                    PickupPanel_<>c_TypeInfo->static_fields->__9__17_1 = pUVar19;
                  }
                }
                else {
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((lVar11 == 0) ||
                     (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))
                  goto LAB_18036baf2;
                  plVar14 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar10 == (System_Object_array *)0x0) goto LAB_18036baf2;
                  if ((STR____26f5138 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(STR____26f5138,
                                             (((pSVar10->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pSVar10->m_Items[0] = STR____26f5138;
                  if ((pLVar9 == (LanguageTools_o *)0x0) ||
                     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                     plVar14 == (longlong *)0x0)) goto LAB_18036baf2;
                  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar12,*(undefined8 *)(*plVar14 + 0x5e8))
                  ;
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((lVar11 == 0) ||
                     (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0))
                  goto LAB_18036baf2;
                  plVar14 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  pUVar3 = (__this->fields).btn2;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar11 = (*DAT_1826cdc30)(pUVar3);
                  if ((((lVar11 == 0) ||
                       (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0
                       )) || (plVar15 = (longlong *)
                                        UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , plVar15 == (longlong *)0x0)) ||
                     (puVar16 = (undefined8 *)
                                (**(code **)(*plVar15 + 0x290))
                                          (&local_38,plVar15,*(undefined8 *)(*plVar15 + 0x298)),
                     plVar14 == (longlong *)0x0)) goto LAB_18036baf2;
                  local_38 = *puVar16;
                  uStack_30 = puVar16[1];
                  (**(code **)(*plVar14 + 0x2a0))
                            (plVar14,&local_38,*(undefined8 *)(*plVar14 + 0x2a8));
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar3,
                                      Method_UnityEngine_Component_GetComponent<ButtonTrigger>__);
                  pUVar3 = (__this->fields).btn2;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar17 = (*DAT_1826cdc30)(pUVar3);
                  if (((lVar17 == 0) ||
                      (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788,0), lVar17 == 0)
                      ) || ((plVar14 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                            , plVar14 == (longlong *)0x0 ||
                            (puVar18 = (undefined4 *)
                                       (**(code **)(*plVar14 + 0x290))
                                                 (&local_38,plVar14,
                                                  *(undefined8 *)(*plVar14 + 0x298)), lVar11 == 0)))
                     ) goto LAB_18036baf2;
                  uVar4 = puVar18[1];
                  uVar5 = puVar18[2];
                  uVar6 = puVar18[3];
                  *(undefined4 *)(lVar11 + 0x20) = *puVar18;
                  *(undefined4 *)(lVar11 + 0x24) = uVar4;
                  *(undefined4 *)(lVar11 + 0x28) = uVar5;
                  *(undefined4 *)(lVar11 + 0x2c) = uVar6;
                  pUVar3 = (__this->fields).btn1;
                  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
                     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar3,
                                          Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                         ), uVar6 = _UNK_18236763c, uVar5 = _UNK_182367638,
                     uVar4 = _UNK_182367634, lVar11 == 0)) goto LAB_18036baf2;
                  *(undefined4 *)(lVar11 + 0x30) = _DAT_182367630;
                  *(undefined4 *)(lVar11 + 0x34) = uVar4;
                  *(undefined4 *)(lVar11 + 0x38) = uVar5;
                  *(undefined4 *)(lVar11 + 0x3c) = uVar6;
                  pUVar3 = (__this->fields).btn1;
                  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
                     (pUVar21 = (pUVar3->fields).m_OnClick,
                     pUVar21 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                  goto LAB_18036baf2;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar21,0);
                  pUVar3 = (__this->fields).btn1;
                  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18036baf2;
                  pUVar21 = (pUVar3->fields).m_OnClick;
                  pUVar19 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar7 = Method_PickupPanel_<>c__DisplayClass17_0_<ProcessCyclingAnim>b__0__;
                  (pUVar19->fields).super.super.method_ptr =
                       *Method_PickupPanel_<>c__DisplayClass17_0_<ProcessCyclingAnim>b__0__;
                  (pUVar19->fields).super.super.method = (intptr_t)piVar7;
                  (pUVar19->fields).super.super.m_target = pIVar8;
                }
                if (pUVar21 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar21,pUVar19,0);
                  pUVar3 = (__this->fields).btn2;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar11 = (*DAT_1826cda70)(pUVar3);
                    if (lVar11 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar20,0);
                        }
                        DAT_1826ccce0 = pcVar13;
                      }
                      (*DAT_1826ccce0)(lVar11,1);
                      pUVar3 = (__this->fields).btn2;
                      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar21 = (pUVar3->fields).m_OnClick,
                         pUVar21 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar21,0);
                        pUVar3 = (__this->fields).btn2;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar21 = (pUVar3->fields).m_OnClick;
                          if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((PickupPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pUVar19 = PickupPanel_<>c_TypeInfo->static_fields->__9__17_2;
                          if (pUVar19 == (UnityEngine_Events_UnityAction_o *)0x0) {
                            if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((PickupPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pIVar8 = (Il2CppObject *)PickupPanel_<>c_TypeInfo->static_fields->__9;
                            pUVar19 = (UnityEngine_Events_UnityAction_o *)
                                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            piVar7 = Method_PickupPanel_<>c_<ProcessCyclingAnim>b__17_2__;
                            (pUVar19->fields).super.super.method_ptr =
                                 *Method_PickupPanel_<>c_<ProcessCyclingAnim>b__17_2__;
                            (pUVar19->fields).super.super.method = (intptr_t)piVar7;
                            (pUVar19->fields).super.super.m_target = pIVar8;
                            PickupPanel_<>c_TypeInfo->static_fields->__9__17_2 = pUVar19;
                          }
                          if (pUVar21 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar21,pUVar19,0);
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
LAB_18036baf2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel$$ShowPanel @ 18036bc60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__ShowPanel(PickupPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  PickNode_o *pPVar3;
  PlayerTopUI_o *pPVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  UnityEngine_GameObject_o *pUVar7;
  ResTools_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  ItemGarbageConfig_o *item;
  UnityEngine_UI_Text_o *pUVar8;
  FrameWork_knapsackManager_o *pFVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  intptr_t *piVar16;
  Il2CppObject *pIVar17;
  Il2CppObject *pIVar18;
  PickNode_o *pPVar19;
  code *pcVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  System_String_o *pSVar24;
  System_Action_Sprite__o *action;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  longlong *plVar27;
  LanguageTools_o *pLVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  undefined4 *puVar31;
  UnityEngine_Events_UnityAction_o *pUVar32;
  PlayerTopUI_o *pPVar33;
  float fVar34;
  ulonglong local_res20;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c2d66 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d66 = '\x01';
  }
  pIVar17 = (Il2CppObject *)FUN_18011e230(PickupPanel_<>c__DisplayClass19_0_TypeInfo);
  if (pIVar17 != (Il2CppObject *)0x0) {
    pIVar17[1].klass = (Il2CppClass *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    (__this->fields).isCaring = false;
    (__this->fields).isCrimeSteal = false;
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pIVar26 = objs->m_Items[0];
      if (pIVar26 == (Il2CppObject *)0x0) {
        pIVar18 = (Il2CppObject *)0x0;
      }
      else {
        bVar1 = (ItemGarbageConfig_TypeInfo->_2).typeHierarchyDepth;
        if (((pIVar26->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pIVar26->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ItemGarbageConfig_TypeInfo)) {
          bVar15 = false;
        }
        else {
          bVar15 = true;
        }
        pIVar18 = (Il2CppObject *)0x0;
        if (bVar15) {
          pIVar18 = pIVar26;
        }
      }
      pIVar17[1].monitor = pIVar18;
      if ((uint)objs->max_length < 2) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pIVar26 = objs->m_Items[1];
      if (pIVar26 != (Il2CppObject *)0x0) {
        if ((pIVar26->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar26);
        }
        *(undefined4 *)&pIVar17[2].klass = *(undefined4 *)&pIVar26[1].klass;
        if ((uint)objs->max_length < 3) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pPVar3 = (PickNode_o *)objs->m_Items[2];
        if (pPVar3 == (PickNode_o *)0x0) {
          pPVar19 = (PickNode_o *)0x0;
        }
        else {
          bVar1 = (PickNode_TypeInfo->_2).typeHierarchyDepth;
          if (((pPVar3->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pPVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)PickNode_TypeInfo)) {
            bVar15 = false;
          }
          else {
            bVar15 = true;
          }
          pPVar19 = (PickNode_o *)0x0;
          if (bVar15) {
            pPVar19 = pPVar3;
          }
        }
        (__this->fields).pn = pPVar19;
        if ((uint)objs->max_length < 4) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pPVar4 = (PlayerTopUI_o *)objs->m_Items[3];
        if (pPVar4 == (PlayerTopUI_o *)0x0) {
          (__this->fields).topui = (PlayerTopUI_o *)0x0;
        }
        else {
          bVar1 = (PlayerTopUI_TypeInfo->_2).typeHierarchyDepth;
          if (((pPVar4->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pPVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)PlayerTopUI_TypeInfo)) {
            bVar15 = false;
          }
          else {
            bVar15 = true;
          }
          pPVar33 = (PlayerTopUI_o *)0x0;
          if (bVar15) {
            pPVar33 = pPVar4;
          }
          (__this->fields).topui = pPVar33;
          if (pPVar33 != (PlayerTopUI_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar20 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826cda70 = pcVar20;
            }
            lVar21 = (*DAT_1826cda70)(pPVar33);
            if (lVar21 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar20 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826ccce0 = pcVar20;
              }
              (*DAT_1826ccce0)(lVar21,0);
              (__this->fields).completeTween = (DG_Tweening_Tween_o *)0x0;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar6 = (pFVar5->fields).m_PlayerManager,
                  pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pUVar7 = (pFVar6->fields).PlayerPrefab, pUVar7 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar20 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cbf40 = pcVar20;
                }
                lVar21 = (*DAT_1826cbf40)(pUVar7);
                pPVar4 = (__this->fields).topui;
                if (pPVar4 != (PlayerTopUI_o *)0x0) {
                  fVar34 = (pPVar4->fields).worldPosition.fields.x;
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar6 = (pFVar5->fields).m_PlayerManager,
                      pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pUVar7 = (pFVar6->fields).PlayerPrefab,
                     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar20 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cbf40 = pcVar20;
                    }
                    lVar22 = (*DAT_1826cbf40)(pUVar7);
                    if (lVar22 != 0) {
                      local_68 = 0;
                      local_60 = 0;
                      if (DAT_1826cb250 == (code *)0x0) {
                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar20 == (code *)0x0) {
                          uVar23 = FUN_180116240(
                                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cb250 = pcVar20;
                      }
                      (*DAT_1826cb250)(lVar22,&local_68);
                      pPVar4 = (__this->fields).topui;
                      if ((pPVar4 != (PlayerTopUI_o *)0x0) && (lVar21 != 0)) {
                        local_58 = CONCAT44(local_68._4_4_,fVar34);
                        uStack_50 = CONCAT44(uStack_50._4_4_,(pPVar4->fields).worldPosition.fields.z
                                            );
                        UnityEngine_Transform__LookAt(lVar21,&local_58,0);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar5->fields).m_ResTools;
                          pPVar4 = (__this->fields).topui;
                          if (pPVar4 != (PlayerTopUI_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar20 == (code *)0x0) {
                                uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar23,0);
                              }
                              DAT_1826cdc30 = pcVar20;
                            }
                            lVar21 = (*DAT_1826cdc30)(pPVar4);
                            if ((((lVar21 != 0) &&
                                 (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Image_2704190,0),
                                 lVar21 != 0)) &&
                                (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar21 != 0)) &&
                               (*(longlong *)(lVar21 + 200) != 0)) {
                              uVar23 = UnityEngine_Object__get_name(*(longlong *)(lVar21 + 200),0);
                              pSVar24 = (System_String_o *)
                                        System_String__Concat(uVar23,STR_B_26f4c50,0);
                              action = (System_Action_Sprite__o *)
                                       FUN_18011e230(System_Action<Sprite>_TypeInfo);
                              piVar16 = Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__0__;
                              (action->fields).super.super.method_ptr =
                                   *Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__0__;
                              (action->fields).super.super.method = (intptr_t)piVar16;
                              (action->fields).super.super.m_target = pIVar17;
                              if (__this_00 != (ResTools_o *)0x0) {
                                ResTools__LoadSprite(__this_00,pSVar24,action,(MethodInfo *)0x0);
                                lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                                   (__this,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                pPVar4 = (__this->fields).topui;
                                if ((pPVar4 != (PlayerTopUI_o *)0x0) &&
                                   (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                                                       (pPVar4,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), lVar22 != 0)) {
                                  local_res20 = 0;
                                  if (DAT_1826cec70 == (code *)0x0) {
                                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                    if (pcVar20 == (code *)0x0) {
                                      uVar23 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar23,0);
                                    }
                                    DAT_1826cec70 = pcVar20;
                                  }
                                  (*DAT_1826cec70)(lVar22,&local_res20);
                                  if (lVar21 != 0) {
                                    local_68 = local_res20;
                                    if (DAT_1826ced28 == (code *)0x0) {
                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                      if (pcVar20 == (code *)0x0) {
                                        uVar23 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar23,0);
                                      }
                                      DAT_1826ced28 = pcVar20;
                                    }
                                    (*DAT_1826ced28)(lVar21,&local_68);
                                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                      __this_01 = (pFVar5->fields).m_MessageManager;
                                      pSVar25 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      local_res20 = local_res20 & 0xffffffffffffff00;
                                      pIVar26 = (Il2CppObject *)
                                                FUN_18011de60(bool_TypeInfo,&local_res20);
                                      if (pSVar25 != (System_Object_array *)0x0) {
                                        if ((pIVar26 != (Il2CppObject *)0x0) &&
                                           (lVar21 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->
                                                                           _1).element_class),
                                           lVar21 == 0)) {
                                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        if ((int)pSVar25->max_length == 0) {
                                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        pSVar25->m_Items[0] = pIVar26;
                                        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                                          FrameWork_MessageManager__DelayDispatchMessage
                                                    (__this_01,0x138a,pSVar25,(MethodInfo *)0x0);
                                          item = pIVar17[1].monitor;
                                          if (item != (ItemGarbageConfig_o *)0x0) {
                                            iVar2 = (item->fields).itemID;
                                            if (iVar2 == 0x7d1) {
                                              PickupPanel__ProcessCyclingAnim
                                                        (__this,item,(MethodInfo *)0x0);
                                            }
                                            else if (iVar2 == 0x7d3) {
                                              PickupPanel__ProcessGarbage
                                                        (__this,item,(MethodInfo *)0x0);
                                            }
                                            else if (iVar2 == 0x7d2) {
                                              PickupPanel__ProcessCaringelderly
                                                        (__this,item,(MethodInfo *)0x0);
                                            }
                                            else {
                                              if (iVar2 != 0x3ed) {
                                                fVar34 = (float)(int)((item->fields).itemWight *
                                                                      DAT_1823666f8 *
                                                                     *(float *)&pIVar17[2].klass *
                                                                     DAT_1823666f8) / DAT_182366888;
                                                *(float *)((longlong)&pIVar17[2].klass + 4) = fVar34
                                                ;
                                                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                fVar34 = Tools__FloatToN2(fVar34,(MethodInfo *)0x0);
                                                *(float *)((longlong)&pIVar17[2].klass + 4) = fVar34
                                                ;
                                                pUVar8 = (__this->fields).titleTxt;
                                                plVar27 = (longlong *)
                                                          FUN_18010dcc0(object___TypeInfo,4);
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar25 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if ((pIVar17[1].monitor != (void *)0x0) &&
                                                   (pIVar26 = *(Il2CppObject **)
                                                               ((longlong)pIVar17[1].monitor + 0x48)
                                                   , pSVar25 != (System_Object_array *)0x0)) {
                                                  if ((pIVar26 != (Il2CppObject *)0x0) &&
                                                     (lVar21 = FUN_18011e180(pIVar26,(((pSVar25->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar25->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar25->m_Items[0] = pIVar26;
                                                  if ((pLVar28 != (LanguageTools_o *)0x0) &&
                                                     (pSVar24 = LanguageTools__GetLanguage
                                                                          (pLVar28,pSVar25,
                                                                           (MethodInfo *)0x0),
                                                     plVar27 != (longlong *)0x0)) {
                                                    if ((pSVar24 != (System_String_o *)0x0) &&
                                                       (lVar21 = FUN_18011e180(pSVar24,*(undefined8
                                                                                         *)(*plVar27
                                                                                           + 0x40)),
                                                       lVar21 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if ((int)plVar27[3] == 0) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    plVar27[4] = (longlong)pSVar24;
                                                    if ((STR___2705950 != 0) &&
                                                       (lVar21 = FUN_18011e180(STR___2705950,
                                                                               *(undefined8 *)
                                                                                (*plVar27 + 0x40)),
                                                       lVar21 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if (*(uint *)(plVar27 + 3) < 2) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    plVar27[5] = STR___2705950;
                                                    local_res20 = CONCAT44(local_res20._4_4_,
                                                                           *(undefined4 *)
                                                                            ((longlong)
                                                                             &pIVar17[2].klass + 4))
                                                    ;
                                                    lVar21 = FUN_18011de60(float_TypeInfo,
                                                                           &local_res20);
                                                    if ((lVar21 != 0) &&
                                                       (lVar22 = FUN_18011e180(lVar21,*(undefined8 *
                                                                                       )(*plVar27 +
                                                                                        0x40)),
                                                       lVar22 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if (*(uint *)(plVar27 + 3) < 3) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    plVar27[6] = lVar21;
                                                    if ((STR_kg__26f4da8 != 0) &&
                                                       (lVar21 = FUN_18011e180(STR_kg__26f4da8,
                                                                               *(undefined8 *)
                                                                                (*plVar27 + 0x40)),
                                                       lVar21 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if (*(uint *)(plVar27 + 3) < 4) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    plVar27[7] = STR_kg__26f4da8;
                                                    System_String__Concat(plVar27,0);
                                                    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar8->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar8);
                                                      pFVar5 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((pFVar5 != (FrameWork_GameManager_o *)0x0)
                                                         && (pFVar9 = (pFVar5->fields).
                                                                      m_KnapsackManager,
                                                            pFVar9 != (FrameWork_knapsackManager_o *
                                                                      )0x0)) {
                                                        fVar34 = 
                                                  FrameWork_knapsackManager__get_CurMaxLoadBeading
                                                            (pFVar9,(MethodInfo *)0x0);
                                                  pFVar5 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar9 = (pFVar5->fields).m_KnapsackManager,
                                                     pFVar9 != (FrameWork_knapsackManager_o *)0x0))
                                                  {
                                                    pUVar10 = (__this->fields).btn1;
                                                    if (fVar34 < (pFVar9->fields)._curwight +
                                                                 *(float *)((longlong)
                                                                            &pIVar17[2].klass + 4))
                                                    {
                                                      if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0
                                                          ) && (lVar21 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar10,0), lVar21 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar21,1);
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && ((lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 != 0 &&
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788),
                                                  lVar21 != 0)))) {
                                                    plVar27 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar28 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar25 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar25 != (System_Object_array *)0x0) {
                                                    if ((STR______26f4970 != (Il2CppObject *)0x0) &&
                                                       (lVar21 = FUN_18011e180(STR______26f4970,
                                                                               (((pSVar25->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar21 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if ((int)pSVar25->max_length == 0) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    pSVar25->m_Items[0] = STR______26f4970;
                                                    if ((pLVar28 != (LanguageTools_o *)0x0) &&
                                                       (pSVar24 = LanguageTools__GetLanguage
                                                                            (pLVar28,pSVar25,
                                                                             (MethodInfo *)0x0),
                                                       plVar27 != (longlong *)0x0)) {
                                                      (**(code **)(*plVar27 + 0x5e0))
                                                                (plVar27,pSVar24,
                                                                 *(undefined8 *)(*plVar27 + 0x5e8));
                                                      pUVar10 = (__this->fields).btn1;
                                                      if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0
                                                          ) && (((lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 != 0 &&
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788,0),
                                                  lVar21 != 0)) &&
                                                  (plVar27 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar27 != (longlong *)0x0)))) {
                                                    local_58 = CONCAT44(_UNK_182366fc4,
                                                                        _DAT_182366fc0);
                                                    uStack_50 = CONCAT44(_UNK_182366fcc,
                                                                         _UNK_182366fc8);
                                                    (**(code **)(*plVar27 + 0x2a0))
                                                              (plVar27,&local_58,
                                                               *(undefined8 *)(*plVar27 + 0x2a8));
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (lVar21 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar10,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar14 = _UNK_182366fcc,
                                                  uVar13 = _UNK_182366fc8, uVar12 = _UNK_182366fc4,
                                                  lVar21 != 0)) {
                                                    *(undefined4 *)(lVar21 + 0x20) = _DAT_182366fc0;
                                                    *(undefined4 *)(lVar21 + 0x24) = uVar12;
                                                    *(undefined4 *)(lVar21 + 0x28) = uVar13;
                                                    *(undefined4 *)(lVar21 + 0x2c) = uVar14;
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (lVar21 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar10,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar14 = _UNK_18236763c,
                                                  uVar13 = _UNK_182367638, uVar12 = _UNK_182367634,
                                                  lVar21 != 0)) {
                                                    *(undefined4 *)(lVar21 + 0x30) = _DAT_182367630;
                                                    *(undefined4 *)(lVar21 + 0x34) = uVar12;
                                                    *(undefined4 *)(lVar21 + 0x38) = uVar13;
                                                    *(undefined4 *)(lVar21 + 0x3c) = uVar14;
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar10 = (__this->fields).btn1;
                                                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 &
                                                         2) != 0) &&
                                                       ((PickupPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar32 = PickupPanel_<>c_TypeInfo->
                                                              static_fields->__9__19_1;
                                                    if (pUVar32 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2
                                                           & 2) != 0) &&
                                                         ((PickupPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar17 = (Il2CppObject *)
                                                                PickupPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar32 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar16 = 
                                                  Method_PickupPanel_<>c_<ShowPanel>b__19_1__;
                                                  (pUVar32->fields).super.super.method_ptr =
                                                       *Method_PickupPanel_<>c_<ShowPanel>b__19_1__;
                                                  (pUVar32->fields).super.super.method =
                                                       (intptr_t)piVar16;
                                                  (pUVar32->fields).super.super.m_target = pIVar17;
                                                  PickupPanel_<>c_TypeInfo->static_fields->__9__19_1
                                                       = pUVar32;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar32,0);
                                                    pUVar10 = (__this->fields).btn2;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (lVar21 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar10,0), lVar21 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar21,0,0);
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
                                                  else if ((pUVar10 !=
                                                            (UnityEngine_UI_Button_o *)0x0) &&
                                                          (lVar21 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar10,0), lVar21 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar21,1);
                                                    if (pIVar17[1].monitor != (void *)0x0) {
                                                      pUVar10 = (__this->fields).btn1;
                                                      if (*(int *)((longlong)pIVar17[1].monitor +
                                                                  0x10) == 0x3ed) {
                                                        if (((pUVar10 ==
                                                              (UnityEngine_UI_Button_o *)0x0) ||
                                                            (lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 == 0)) ||
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788),
                                                  lVar21 == 0)) goto LAB_18036ce2b;
                                                  plVar27 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar28 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar25 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar25 == (System_Object_array *)0x0)
                                                  goto LAB_18036ce2b;
                                                  if ((STR____26f57d0 != (Il2CppObject *)0x0) &&
                                                     (lVar21 = FUN_18011e180(STR____26f57d0,
                                                                             (((pSVar25->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pIVar26 = STR____26f57d0;
                                                  if ((int)pSVar25->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  }
                                                  else {
                                                    if (((pUVar10 == (UnityEngine_UI_Button_o *)0x0)
                                                        || (lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 == 0)) ||
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788),
                                                  lVar21 == 0)) goto LAB_18036ce2b;
                                                  plVar27 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar28 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar25 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar25 == (System_Object_array *)0x0)
                                                  goto LAB_18036ce2b;
                                                  if ((STR____26f4648 != (Il2CppObject *)0x0) &&
                                                     (lVar21 = FUN_18011e180(STR____26f4648,
                                                                             (((pSVar25->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pIVar26 = STR____26f4648;
                                                  if ((int)pSVar25->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  }
                                                  pSVar25->m_Items[0] = pIVar26;
                                                  if ((pLVar28 != (LanguageTools_o *)0x0) &&
                                                     (pSVar24 = LanguageTools__GetLanguage
                                                                          (pLVar28,pSVar25,
                                                                           (MethodInfo *)0x0),
                                                     plVar27 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar27 + 0x5e0))
                                                              (plVar27,pSVar24,
                                                               *(undefined8 *)(*plVar27 + 0x5e8));
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && ((lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 != 0 &&
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788,0),
                                                  lVar21 != 0)))) {
                                                    plVar27 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  pUVar10 = (__this->fields).btn2;
                                                  if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     ((((lVar21 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar21 != 0 &&
                                                  (lVar21 = UnityEngine_Transform__Find
                                                                      (lVar21,STR_Text_2712788,0),
                                                  lVar21 != 0)) &&
                                                  (plVar29 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar29 != (longlong *)0x0)) &&
                                                  (puVar30 = (undefined8 *)
                                                             (**(code **)(*plVar29 + 0x290))
                                                                       (&local_58,plVar29,
                                                                        *(undefined8 *)
                                                                         (*plVar29 + 0x298)),
                                                  plVar27 != (longlong *)0x0)))) {
                                                    local_58 = *puVar30;
                                                    uStack_50 = puVar30[1];
                                                    (**(code **)(*plVar27 + 0x2a0))
                                                              (plVar27,&local_58,
                                                               *(undefined8 *)(*plVar27 + 0x2a8));
                                                    pUVar10 = (__this->fields).btn1;
                                                    if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                      lVar21 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar10,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  );
                                                  pUVar10 = (__this->fields).btn2;
                                                  if (((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                      && (lVar22 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar10,0), lVar22 != 0)) &&
                                                  ((lVar22 = UnityEngine_Transform__Find
                                                                       (lVar22,STR_Text_2712788,0),
                                                   lVar22 != 0 &&
                                                   ((plVar27 = (longlong *)
                                                                                                                              
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar22,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar27 != (longlong *)0x0 &&
                                                  (puVar31 = (undefined4 *)
                                                             (**(code **)(*plVar27 + 0x290))
                                                                       (&local_58,plVar27,
                                                                        *(undefined8 *)
                                                                         (*plVar27 + 0x298)),
                                                  lVar21 != 0)))))) {
                                                    uVar12 = puVar31[1];
                                                    uVar13 = puVar31[2];
                                                    uVar14 = puVar31[3];
                                                    *(undefined4 *)(lVar21 + 0x20) = *puVar31;
                                                    *(undefined4 *)(lVar21 + 0x24) = uVar12;
                                                    *(undefined4 *)(lVar21 + 0x28) = uVar13;
                                                    *(undefined4 *)(lVar21 + 0x2c) = uVar14;
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (lVar21 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar10,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), uVar14 = _UNK_18236763c,
                                                  uVar13 = _UNK_182367638, uVar12 = _UNK_182367634,
                                                  lVar21 != 0)) {
                                                    *(undefined4 *)(lVar21 + 0x30) = _DAT_182367630;
                                                    *(undefined4 *)(lVar21 + 0x34) = uVar12;
                                                    *(undefined4 *)(lVar21 + 0x38) = uVar13;
                                                    *(undefined4 *)(lVar21 + 0x3c) = uVar14;
                                                    pUVar10 = (__this->fields).btn1;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar10 = (__this->fields).btn1;
                                                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar21 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar30 = 
                                                  Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar21 + 0x10) =
                                                       *
                                                  Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar21 + 0x28) = puVar30;
                                                  *(Il2CppObject **)(lVar21 + 0x20) = pIVar17;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar21,0);
                                                    pUVar10 = (__this->fields).btn2;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (lVar21 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar10,0), lVar21 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar21,1,0);
                                                    pUVar10 = (__this->fields).btn2;
                                                    if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar10 = (__this->fields).btn2;
                                                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 &
                                                         2) != 0) &&
                                                       ((PickupPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar32 = PickupPanel_<>c_TypeInfo->
                                                              static_fields->__9__19_3;
                                                    if (pUVar32 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2
                                                           & 2) != 0) &&
                                                         ((PickupPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar17 = (Il2CppObject *)
                                                                PickupPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar32 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar16 = 
                                                  Method_PickupPanel_<>c_<ShowPanel>b__19_3__;
                                                  (pUVar32->fields).super.super.method_ptr =
                                                       *Method_PickupPanel_<>c_<ShowPanel>b__19_3__;
                                                  (pUVar32->fields).super.super.method =
                                                       (intptr_t)piVar16;
                                                  (pUVar32->fields).super.super.m_target = pIVar17;
                                                  PickupPanel_<>c_TypeInfo->static_fields->__9__19_3
                                                       = pUVar32;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar32,0);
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
                                                goto LAB_18036ce2b;
                                              }
                                              PickupPanel__ProcessCrimeSteal
                                                        (__this,item,*(float *)&pIVar17[2].klass,
                                                         (MethodInfo *)0x0);
                                            }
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
LAB_18036ce2b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel$$<ProcessCaringelderly>b__14_0 @ 18036cff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__<ProcessCaringelderly>b__14_0(PickupPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  UnityEngine_Animator_o *animator;
  PickNode_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  DG_Tweening_Tween_o *pDVar10;
  DG_Tweening_TweenCallback_o *pDVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar12 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2df0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df0 = '\x01';
  }
  (__this->fields).isCaring = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 == (PlayerMoveController_o *)0x0))
  goto LAB_18036d49d;
  animator = (pPVar3->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_rescue_26f5828,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18036d49d;
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar3,(MethodInfo *)0x0);
  }
  pPVar4 = (__this->fields).pn;
  if (pPVar4 == (PickNode_o *)0x0) goto LAB_18036d49d;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar8 = (*DAT_1826cda70)(pPVar4);
  if (lVar8 == 0) goto LAB_18036d49d;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(lVar8);
  if (lVar8 == 0) goto LAB_18036d49d;
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Man11_26f58c0,0);
  if (lVar8 == 0) goto LAB_18036d49d;
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Animator>__);
  uVar9 = STR_work_26f49b8;
  if (lVar8 == 0) goto LAB_18036d49d;
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d1a40 = pcVar7;
  }
  (*DAT_1826d1a40)(lVar8,uVar9,1);
  pUVar5 = (__this->fields).normalObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18036d49d;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,0);
  pUVar5 = (__this->fields).SliderObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18036d49d;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,1);
  pUVar5 = (__this->fields).SliderObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18036d49d;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_18036d49d;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_18036d49d;
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar8 == 0) goto LAB_18036d49d;
  UnityEngine_UI_Image__set_fillAmount(lVar8,0,0);
  pUVar5 = (__this->fields).SliderObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18036d49d;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_18036d49d;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_18036d49d;
  uVar9 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar10 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar9,DAT_182365f50,DAT_1823664e8,0);
  if ((pDVar10 == (DG_Tweening_Tween_o *)0x0) ||
     ((pDVar10->fields)._active_k__BackingField == false)) {
    if (pDVar10 != (DG_Tweening_Tween_o *)0x0) goto LAB_18036d3fb;
  }
  else {
    (pDVar10->fields).easeType = 1;
    (pDVar10->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_18036d3fb:
    if (((pDVar10->fields)._active_k__BackingField != false) &&
       ((pDVar10->fields).creationLocked == false)) {
      (pDVar10->fields).autoKill = true;
      (__this->fields).completeTween = pDVar10;
      goto LAB_18036d429;
    }
  }
  (__this->fields).completeTween = pDVar10;
  if (pDVar10 == (DG_Tweening_Tween_o *)0x0) {
LAB_18036d49d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_18036d429:
  pDVar11 = (pDVar10->fields).onComplete;
  lVar8 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar6 = Method_PickupPanel_<ProcessCaringelderly>b__14_2__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_PickupPanel_<ProcessCaringelderly>b__14_2__;
  *(undefined8 **)(lVar8 + 0x28) = puVar6;
  *(PickupPanel_o **)(lVar8 + 0x20) = __this;
  pDVar11 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar11,lVar8,0);
  if (pDVar11 != (DG_Tweening_TweenCallback_o *)0x0) {
    if (pDVar11->klass == DG_Tweening_TweenCallback_TypeInfo) {
      pDVar12 = pDVar11;
    }
    if (pDVar12 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pDVar11);
    }
  }
  (pDVar10->fields).onComplete = pDVar12;
  return;
}


// ==== PickupPanel$$<ProcessCaringelderly>b__14_2 @ 18036d580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel__<ProcessCaringelderly>b__14_2(PickupPanel_o *__this,MethodInfo *method)

{
  PickNode_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  FrameWork_PlayerManager_o *__this_03;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2d80 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d80 = '\x01';
  }
  (__this->fields).isCaring = false;
  __this_00 = (__this->fields).pn;
  if (__this_00 != (PickNode_o *)0x0) {
    PickNode__set_isClick(__this_00,true,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x1c,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res8[0] = 10;
        pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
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
          if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbbd,pParam,(MethodInfo *)0x0)
            ;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_03 = (pFVar1->fields).m_PlayerManager,
               __this_03 != (FrameWork_PlayerManager_o *)0x0)) {
              if ((__this_03->fields)._isvolunteer != false) {
                FrameWork_PlayerManager__set_VolunteerMoralityValue
                          (__this_03,(__this_03->fields)._volunteerMoralityValue + 1,
                           (MethodInfo *)0x0);
              }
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


// ==== PickupPanel.<>c$$.cctor @ 18036d750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c___cctor(MethodInfo *method)

{
  PickupPanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2e02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5317c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e02 = '\x01';
  }
  pPVar1 = (PickupPanel___c_o *)FUN_18011e230(PickupPanel_<>c_TypeInfo);
  PickupPanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PickupPanel.<>c$$<ProcessCaringelderly>b__14_1 @ 18036d7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessCaringelderly>b__14_1(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c2d6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x1c,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ProcessCrimeSteal>b__15_0 @ 18036d8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessCrimeSteal>b__15_0(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2d7f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x1c,(MethodInfo *)0x0);
  return;
}


// ==== PickupPanel.<>c$$<ProcessCrimeSteal>b__15_2 @ 18036d960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessCrimeSteal>b__15_2(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c2dd9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x1c,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ProcessGarbage>b__16_1 @ 18036da50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessGarbage>b__16_1(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c2da8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x1c,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ProcessCyclingAnim>b__17_1 @ 18036db40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessCyclingAnim>b__17_1(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c2d7e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (objs != (System_Object_array *)0x0) {
      if ((STR_3_2706850 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR_3_2706850,(((objs->obj).klass)->_1).element_class), lVar2 == 0))
      {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)objs->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      objs->m_Items[0] = STR_3_2706850;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x51,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ProcessCyclingAnim>b__17_2 @ 18036dc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ProcessCyclingAnim>b__17_2(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c2d99 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50fbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d99 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x1c,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ShowPanel>b__19_1 @ 18036dd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ShowPanel>b__19_1(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2dc9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x1c,(MethodInfo *)0x0);
  return;
}


// ==== PickupPanel.<>c$$<ShowPanel>b__19_7 @ 18036de00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ShowPanel>b__19_7(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2de5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 10;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c$$<ShowPanel>b__19_3 @ 18036df30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__<ShowPanel>b__19_3(PickupPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *objs;
  
  if (DAT_1826c2dbd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dbd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ExitPanel(pFVar3,0x1c,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,0x72,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass15_0$$<ProcessCrimeSteal>b__1 @ 18036e020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass15_0__<ProcessCrimeSteal>b__1
               (PickupPanel___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerMoveController_o *pPVar5;
  UnityEngine_Animator_o *animator;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_CoroutineManager_o *__this_00;
  bool bVar7;
  intptr_t *piVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  DG_Tweening_Tween_o *pDVar13;
  DG_Tweening_TweenCallback_o *pDVar14;
  DG_Tweening_TweenCallback_o *pDVar15;
  System_Action_o *pCallback;
  DG_Tweening_TweenCallback_o *pDVar16;
  float fVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pDVar16 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2d43 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d43 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if (pPVar1 == (PickupPanel_o *)0x0) goto LAB_18036e5d6;
  (pPVar1->fields).isCrimeSteal = true;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4->fields).model == (PlayerDataModel_o *)0x0)) goto LAB_18036e5d6;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar17 = (float)FUN_180254220();
  fVar17 = fVar17 * DAT_182365edc + DAT_182366598;
  bVar7 = false;
  if (DAT_1823666f8 <= fVar17) {
LAB_18036e183:
    bVar7 = true;
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar10;
    }
    iVar9 = (*DAT_1826cef00)(0,100);
    if ((float)iVar9 < fVar17) goto LAB_18036e183;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar3->fields).PlayerMove, pPVar5 == (PlayerMoveController_o *)0x0))
  goto LAB_18036e5d6;
  animator = (pPVar5->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_steal_26f5220,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18036e5d6;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar5 = (pFVar3->fields).PlayerMove, pPVar5 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar5,(MethodInfo *)0x0);
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar1->fields).normalObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036e5d6;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(pUVar6,0);
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar1->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036e5d6;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(pUVar6,1);
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar1->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036e5d6;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(pUVar6);
  if (lVar11 == 0) goto LAB_18036e5d6;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cac48 = pcVar10;
  }
  lVar11 = (*DAT_1826cac48)(lVar11,0);
  if ((lVar11 == 0) ||
     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar11,Method_UnityEngine_Component_GetComponent<Image>__), lVar11 == 0))
  goto LAB_18036e5d6;
  UnityEngine_UI_Image__set_fillAmount(lVar11,0,0);
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar1->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036e5d6;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(pUVar6);
  if (lVar11 == 0) goto LAB_18036e5d6;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cac48 = pcVar10;
  }
  lVar11 = (*DAT_1826cac48)(lVar11,0);
  if (lVar11 == 0) goto LAB_18036e5d6;
  uVar12 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar13 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar12,DAT_182365f50,DAT_1823663e8);
  if (pDVar13 != (DG_Tweening_Tween_o *)0x0) {
    if ((pDVar13->fields)._active_k__BackingField == false) {
      if (pDVar13 == (DG_Tweening_Tween_o *)0x0) goto LAB_18036e47d;
    }
    else {
      (pDVar13->fields).easeType = 1;
      (pDVar13->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    if (((pDVar13->fields)._active_k__BackingField != false) &&
       ((pDVar13->fields).creationLocked == false)) {
      (pDVar13->fields).autoKill = true;
    }
  }
LAB_18036e47d:
  (pPVar1->fields).completeTween = pDVar13;
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (PickupPanel_o *)0x0) &&
     (pDVar13 = (pPVar1->fields).completeTween, pDVar13 != (DG_Tweening_Tween_o *)0x0)) {
    pDVar15 = (pDVar13->fields).onComplete;
    pDVar14 = (__this->fields).__9__3;
    if (pDVar14 == (DG_Tweening_TweenCallback_o *)0x0) {
      pDVar14 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      piVar8 = Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__3__;
      (pDVar14->fields).super.super.method_ptr =
           *Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__3__;
      (pDVar14->fields).super.super.method = (intptr_t)piVar8;
      (pDVar14->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__3 = pDVar14;
    }
    pDVar15 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar15,pDVar14,0);
    if (pDVar15 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar15->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar16 = pDVar15;
      }
      if (pDVar16 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar15);
      }
    }
    (pDVar13->fields).onComplete = pDVar16;
    if (!bVar7) {
      return;
    }
    if (DAT_1826ce7a8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ce7a8 = pcVar10;
    }
    fVar17 = (float)(*DAT_1826ce7a8)();
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_CoroutineManager;
      pCallback = (__this->fields).__9__4;
      if (pCallback == (System_Action_o *)0x0) {
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar8 = Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__4__;
        (pCallback->fields).super.super.method_ptr =
             *Method_PickupPanel_<>c__DisplayClass15_0_<ProcessCrimeSteal>b__4__;
        (pCallback->fields).super.super.method = (intptr_t)piVar8;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        (__this->fields).__9__4 = pCallback;
      }
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,fVar17,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18036e5d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass15_0$$<ProcessCrimeSteal>b__3 @ 18036e6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass15_0__<ProcessCrimeSteal>b__3
               (PickupPanel___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  PickupPanel_o *pPVar6;
  PickNode_o *pPVar7;
  ItemGarbageConfig_o *pIVar8;
  FrameWork_UIManager_o *pFVar9;
  FrameWork_knapsackManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  TransitionPanel_o *pTVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  float local_res18 [2];
  
  if (DAT_1826c2da6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da6 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
    piVar1 = &(pPVar5->fields).evilValue;
    *piVar1 = *piVar1 + 5;
    pPVar6 = (__this->fields).__4__this;
    if ((pPVar6 != (PickupPanel_o *)0x0) &&
       (pPVar7 = (pPVar6->fields).pn, pPVar7 != (PickNode_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar11 = (*DAT_1826cda70)(pPVar7);
      if (lVar11 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(lVar11);
        if ((lVar11 != 0) &&
           (lVar11 = UnityEngine_Transform__Find(lVar11,STR_PickUp_26f5cd0), lVar11 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(lVar11);
          if (lVar11 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(lVar11,1);
            pPVar6 = (__this->fields).__4__this;
            if ((pPVar6 != (PickupPanel_o *)0x0) &&
               (pPVar7 = (pPVar6->fields).pn, pPVar7 != (PickNode_o *)0x0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pPVar7);
              if (lVar11 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar11 = (*DAT_1826cbf40)(lVar11);
                if ((lVar11 != 0) &&
                   (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Normal_26f5a60), lVar11 != 0)) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar10 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cda70 = pcVar10;
                  }
                  lVar11 = (*DAT_1826cda70)(lVar11);
                  if (lVar11 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar10;
                    }
                    (*DAT_1826ccce0)(lVar11,0);
                    pPVar6 = (__this->fields).__4__this;
                    if ((pPVar6 != (PickupPanel_o *)0x0) &&
                       (pPVar7 = (pPVar6->fields).pn, pPVar7 != (PickNode_o *)0x0)) {
                      PickNode__set_isClick(pPVar7,true,(MethodInfo *)0x0);
                      plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,7);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar14 != (System_Object_array *)0x0) {
                        if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
                           (lVar11 = FUN_18011e180(STR____26f58e8,
                                                   (((pSVar14->obj).klass)->_1).element_class),
                           lVar11 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((int)pSVar14->max_length == 0) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar14->m_Items[0] = STR____26f58e8;
                        if ((pLVar13 != (LanguageTools_o *)0x0) &&
                           (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                           plVar12 != (longlong *)0x0)) {
                          if ((pSVar15 != (System_String_o *)0x0) &&
                             (lVar11 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar12 + 0x40)),
                             lVar11 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((int)plVar12[3] == 0) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          plVar12[4] = (longlong)pSVar15;
                          if ((STR___2705e58 != 0) &&
                             (lVar11 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar12 + 0x40))
                             , lVar11 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if (*(uint *)(plVar12 + 3) < 2) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          plVar12[5] = STR___2705e58;
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pIVar8 = (__this->fields).item;
                          if ((pIVar8 != (ItemGarbageConfig_o *)0x0) &&
                             (pSVar15 = (pIVar8->fields).itemName,
                             pSVar14 != (System_Object_array *)0x0)) {
                            if ((pSVar15 != (System_String_o *)0x0) &&
                               (lVar11 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            if ((int)pSVar14->max_length == 0) {
                              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
                            if (pLVar13 != (LanguageTools_o *)0x0) {
                              pSVar15 = LanguageTools__GetLanguage
                                                  (pLVar13,pSVar14,(MethodInfo *)0x0);
                              if ((pSVar15 != (System_String_o *)0x0) &&
                                 (lVar11 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar12 + 0x40)),
                                 lVar11 == 0)) {
                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              if (*(uint *)(plVar12 + 3) < 3) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              plVar12[6] = (longlong)pSVar15;
                              if ((STR___2705e58 != 0) &&
                                 (lVar11 = FUN_18011e180(STR___2705e58,
                                                         *(undefined8 *)(*plVar12 + 0x40)),
                                 lVar11 == 0)) {
                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              if (*(uint *)(plVar12 + 3) < 4) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              plVar12[7] = STR___2705e58;
                              local_res18[0] = (__this->fields).curnum;
                              lVar11 = FUN_18011de60(float_TypeInfo,local_res18);
                              if ((lVar11 != 0) &&
                                 (lVar16 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar12 + 0x40)),
                                 lVar16 == 0)) {
                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              if (*(uint *)(plVar12 + 3) < 5) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              plVar12[8] = lVar11;
                              if ((STR___2705e58 != 0) &&
                                 (lVar11 = FUN_18011e180(STR___2705e58,
                                                         *(undefined8 *)(*plVar12 + 0x40)),
                                 lVar11 == 0)) {
                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              if (*(uint *)(plVar12 + 3) < 6) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              plVar12[9] = STR___2705e58;
                              pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              pIVar8 = (__this->fields).item;
                              if ((pIVar8 != (ItemGarbageConfig_o *)0x0) &&
                                 (pSVar15 = (pIVar8->fields).itemUnit,
                                 pSVar14 != (System_Object_array *)0x0)) {
                                if ((pSVar15 != (System_String_o *)0x0) &&
                                   (lVar11 = FUN_18011e180(pSVar15,(((pSVar14->obj).klass)->_1).
                                                                   element_class), lVar11 == 0)) {
                                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar19,0);
                                }
                                if ((int)pSVar14->max_length == 0) {
                                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar19,0);
                                }
                                pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
                                if (pLVar13 != (LanguageTools_o *)0x0) {
                                  pSVar15 = LanguageTools__GetLanguage
                                                      (pLVar13,pSVar14,(MethodInfo *)0x0);
                                  if ((pSVar15 != (System_String_o *)0x0) &&
                                     (lVar11 = FUN_18011e180(pSVar15,*(undefined8 *)
                                                                      (*plVar12 + 0x40)),
                                     lVar11 == 0)) {
                                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar19,0);
                                  }
                                  if (*(uint *)(plVar12 + 3) < 7) {
                                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar19,0);
                                  }
                                  plVar12[10] = (longlong)pSVar15;
                                  lVar11 = System_String__Concat(plVar12,0);
                                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar9 = (pFVar2->fields).m_UIManager,
                                     pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                                    pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                        (pFVar9,8,
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                    plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                                    if (plVar12 != (longlong *)0x0) {
                                      if ((lVar11 != 0) &&
                                         (lVar16 = FUN_18011e180(lVar11,*(undefined8 *)
                                                                         (*plVar12 + 0x40)),
                                         lVar16 == 0)) {
                                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar19,0);
                                      }
                                      if ((int)plVar12[3] == 0) {
                                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar19,0);
                                      }
                                      plVar12[4] = lVar11;
                                      local_res18[0] = 1.4013e-45;
                                      lVar11 = FUN_18011de60(int_TypeInfo,local_res18);
                                      if ((lVar11 != 0) &&
                                         (lVar16 = FUN_18011e180(lVar11,*(undefined8 *)
                                                                         (*plVar12 + 0x40)),
                                         lVar16 == 0)) {
                                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar19,0);
                                      }
                                      if (*(uint *)(plVar12 + 3) < 2) {
                                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar19,0);
                                      }
                                      plVar12[5] = lVar11;
                                      if (pTVar17 != (TransitionPanel_o *)0x0) {
                                        (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)
                                                  (pTVar17,plVar12);
                                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                           (__this_00 = (pFVar2->fields).m_KnapsackManager,
                                           __this_00 != (FrameWork_knapsackManager_o *)0x0)) {
                                          FrameWork_knapsackManager__AddGarbage
                                                    (__this_00,(__this->fields).item,
                                                     (__this->fields).curnum,
                                                     (__this->fields).curwight,(MethodInfo *)0x0);
                                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                             (pFVar9 = (pFVar2->fields).m_UIManager,
                                             pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                                            FrameWork_UIManager__ExitPanel
                                                      (pFVar9,0x1c,(MethodInfo *)0x0);
                                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                              __this_01 = (pFVar2->fields).m_MessageManager;
                                              pSVar14 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              local_res18[0] = 1.4013e-44;
                                              pIVar18 = (Il2CppObject *)
                                                        FUN_18011de60(int_TypeInfo,local_res18);
                                              if (pSVar14 != (System_Object_array *)0x0) {
                                                if ((pIVar18 != (Il2CppObject *)0x0) &&
                                                   (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).
                                                                                    klass)->_1).
                                                                                   element_class),
                                                   lVar11 == 0)) {
                                                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar19,0);
                                                }
                                                if ((int)pSVar14->max_length == 0) {
                                                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar19,0);
                                                }
                                                pSVar14->m_Items[0] = pIVar18;
                                                if (__this_01 != (FrameWork_MessageManager_o *)0x0)
                                                {
                                                  FrameWork_MessageManager__DelayDispatchMessage
                                                            (__this_01,0xbbd,pSVar14,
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass15_0$$<ProcessCrimeSteal>b__4 @ 18036f150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass15_0__<ProcessCrimeSteal>b__4
               (PickupPanel___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  DG_Tweening_Tween_o *pDVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c2d73 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ccc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d73 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if (pPVar1 != (PickupPanel_o *)0x0) {
    pDVar2 = (pPVar1->fields).completeTween;
    if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar2->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill(pDVar2,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x20,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass16_0$$<ProcessGarbage>b__0 @ 18036f240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass16_0__<ProcessGarbage>b__0
               (PickupPanel___c__DisplayClass16_0_o *__this,MethodInfo *method)

{
  FrameWork_PlayerManager_o *pFVar1;
  PlayerMoveController_o *pPVar2;
  UnityEngine_Animator_o *animator;
  FrameWork_GameManager_o *pFVar3;
  PickupPanel_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  intptr_t *piVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  DG_Tweening_Tween_o *pDVar10;
  DG_Tweening_TweenCallback_o *pDVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar13 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2d5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5e = '\x01';
  }
  pFVar1 = (__this->fields).p;
  if ((pFVar1 == (FrameWork_PlayerManager_o *)0x0) ||
     (pPVar2 = (pFVar1->fields).PlayerMove, pPVar2 == (PlayerMoveController_o *)0x0))
  goto LAB_18036f629;
  animator = (pPVar2->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_bicycle_26f5000,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18036f629;
  pFVar1 = (pFVar3->fields).m_PlayerManager;
  if ((pFVar1 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar2 = (pFVar1->fields).PlayerMove, pPVar2 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar2,(MethodInfo *)0x0);
  }
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).normalObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036f629;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,0);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036f629;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,1);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036f629;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_18036f629;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_18036f629;
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar8 == 0) goto LAB_18036f629;
  UnityEngine_UI_Image__set_fillAmount(lVar8,0,0);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18036f629;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_18036f629;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_18036f629;
  uVar9 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar10 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar9,DAT_182365f50,DAT_182366168,0);
  if (pDVar10 != (DG_Tweening_Tween_o *)0x0) {
    if ((pDVar10->fields)._active_k__BackingField == false) {
      if (pDVar10 == (DG_Tweening_Tween_o *)0x0) goto LAB_18036f584;
    }
    else {
      (pDVar10->fields).easeType = 1;
      (pDVar10->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    if (((pDVar10->fields)._active_k__BackingField != false) &&
       ((pDVar10->fields).creationLocked == false)) {
      (pDVar10->fields).autoKill = true;
    }
  }
LAB_18036f584:
  (pPVar4->fields).completeTween = pDVar10;
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 != (PickupPanel_o *)0x0) &&
     (pDVar10 = (pPVar4->fields).completeTween, pDVar10 != (DG_Tweening_Tween_o *)0x0)) {
    pDVar12 = (pDVar10->fields).onComplete;
    pDVar11 = (__this->fields).__9__2;
    if (pDVar11 == (DG_Tweening_TweenCallback_o *)0x0) {
      pDVar11 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      piVar6 = Method_PickupPanel_<>c__DisplayClass16_0_<ProcessGarbage>b__2__;
      (pDVar11->fields).super.super.method_ptr =
           *Method_PickupPanel_<>c__DisplayClass16_0_<ProcessGarbage>b__2__;
      (pDVar11->fields).super.super.method = (intptr_t)piVar6;
      (pDVar11->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__2 = pDVar11;
    }
    pDVar12 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar12,pDVar11,0);
    if (pDVar12 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar12->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar13 = pDVar12;
      }
      if (pDVar13 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar12);
      }
    }
    (pDVar10->fields).onComplete = pDVar13;
    return;
  }
LAB_18036f629:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass16_0$$<ProcessGarbage>b__2 @ 18036f6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass16_0__<ProcessGarbage>b__2
               (PickupPanel___c__DisplayClass16_0_o *__this,MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  PickNode_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *__this_01;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2d8d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8d = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (PickupPanel_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pPVar2);
    if (lVar6 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(lVar6);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_PickUp_26f5cd0), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pPVar1 = (__this->fields).__4__this;
          if ((pPVar1 != (PickupPanel_o *)0x0) &&
             (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pPVar2);
            if (lVar6 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(lVar6);
              if ((lVar6 != 0) &&
                 (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Normal_26f5a60), lVar6 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,0);
                  pPVar1 = (__this->fields).__4__this;
                  if ((pPVar1 != (PickupPanel_o *)0x0) &&
                     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
                    PickNode__set_isClick(pPVar2,true,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      pFVar4 = (pFVar3->fields).m_MessageManager;
                      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      local_res8[0] = 0xd;
                      pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                      if (pSVar7 != (System_Object_array *)0x0) {
                        if ((pIVar8 != (Il2CppObject *)0x0) &&
                           (lVar6 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                           lVar6 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((int)pSVar7->max_length == 0) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pSVar7->m_Items[0] = pIVar8;
                        if ((STR__2_2704590 != (Il2CppObject *)0x0) &&
                           (lVar6 = FUN_18011e180(STR__2_2704590,
                                                  (((pSVar7->obj).klass)->_1).element_class),
                           lVar6 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((uint)pSVar7->max_length < 2) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pSVar7->m_Items[1] = STR__2_2704590;
                        if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar4,0xbb9,pSVar7,(MethodInfo *)0x0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                             (__this_00 = (pFVar3->fields).m_UIManager,
                             __this_00 != (FrameWork_UIManager_o *)0x0)) {
                            FrameWork_UIManager__ExitPanel(__this_00,0x1c,(MethodInfo *)0x0);
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                               (__this_01 = (pFVar3->fields).m_PlayerManager,
                               __this_01 != (FrameWork_PlayerManager_o *)0x0)) {
                              if ((__this_01->fields)._isvolunteer != false) {
                                FrameWork_PlayerManager__set_VolunteerMoralityValue
                                          (__this_01,(__this_01->fields)._volunteerMoralityValue + 1
                                           ,(MethodInfo *)0x0);
                              }
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                pFVar4 = (pFVar3->fields).m_MessageManager;
                                pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                local_res8[0] = 5;
                                pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                                if (pSVar7 != (System_Object_array *)0x0) {
                                  if ((pIVar8 != (Il2CppObject *)0x0) &&
                                     (lVar6 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).
                                                                   element_class), lVar6 == 0)) {
                                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar9,0);
                                  }
                                  if ((int)pSVar7->max_length == 0) {
                                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar9,0);
                                  }
                                  pSVar7->m_Items[0] = pIVar8;
                                  if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                    FrameWork_MessageManager__DelayDispatchMessage
                                              (pFVar4,0xbbd,pSVar7,(MethodInfo *)0x0);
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


// ==== PickupPanel.<>c__DisplayClass17_0$$<ProcessCyclingAnim>b__0 @ 18036fc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass17_0__<ProcessCyclingAnim>b__0
               (PickupPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  FrameWork_PlayerManager_o *pFVar1;
  PlayerMoveController_o *pPVar2;
  UnityEngine_Animator_o *animator;
  FrameWork_GameManager_o *pFVar3;
  PickupPanel_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  intptr_t *piVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  DG_Tweening_Tween_o *pDVar10;
  DG_Tweening_TweenCallback_o *pDVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar13 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2dee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dee = '\x01';
  }
  pFVar1 = (__this->fields).p;
  if ((pFVar1 == (FrameWork_PlayerManager_o *)0x0) ||
     (pPVar2 = (pFVar1->fields).PlayerMove, pPVar2 == (PlayerMoveController_o *)0x0))
  goto LAB_180370069;
  animator = (pPVar2->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_bicycle_26f5000,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180370069;
  pFVar1 = (pFVar3->fields).m_PlayerManager;
  if ((pFVar1 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar2 = (pFVar1->fields).PlayerMove, pPVar2 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar2,(MethodInfo *)0x0);
  }
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).normalObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370069;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,0);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370069;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(pUVar5,1);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370069;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_180370069;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_180370069;
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar8 == 0) goto LAB_180370069;
  UnityEngine_UI_Image__set_fillAmount(lVar8,0,0);
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 == (PickupPanel_o *)0x0) ||
     (pUVar5 = (pPVar4->fields).SliderObj, pUVar5 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370069;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar5);
  if (lVar8 == 0) goto LAB_180370069;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_180370069;
  uVar9 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar10 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar9,DAT_182365f50,DAT_182366168,0);
  if (pDVar10 != (DG_Tweening_Tween_o *)0x0) {
    if ((pDVar10->fields)._active_k__BackingField == false) {
      if (pDVar10 == (DG_Tweening_Tween_o *)0x0) goto LAB_18036ffc4;
    }
    else {
      (pDVar10->fields).easeType = 1;
      (pDVar10->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    if (((pDVar10->fields)._active_k__BackingField != false) &&
       ((pDVar10->fields).creationLocked == false)) {
      (pDVar10->fields).autoKill = true;
    }
  }
LAB_18036ffc4:
  (pPVar4->fields).completeTween = pDVar10;
  pPVar4 = (__this->fields).__4__this;
  if ((pPVar4 != (PickupPanel_o *)0x0) &&
     (pDVar10 = (pPVar4->fields).completeTween, pDVar10 != (DG_Tweening_Tween_o *)0x0)) {
    pDVar12 = (pDVar10->fields).onComplete;
    pDVar11 = (__this->fields).__9__3;
    if (pDVar11 == (DG_Tweening_TweenCallback_o *)0x0) {
      pDVar11 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      piVar6 = Method_PickupPanel_<>c__DisplayClass17_0_<ProcessCyclingAnim>b__3__;
      (pDVar11->fields).super.super.method_ptr =
           *Method_PickupPanel_<>c__DisplayClass17_0_<ProcessCyclingAnim>b__3__;
      (pDVar11->fields).super.super.method = (intptr_t)piVar6;
      (pDVar11->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__3 = pDVar11;
    }
    pDVar12 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar12,pDVar11,0);
    if (pDVar12 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar12->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar13 = pDVar12;
      }
      if (pDVar13 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar12);
      }
    }
    (pDVar10->fields).onComplete = pDVar13;
    return;
  }
LAB_180370069:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass17_0$$<ProcessCyclingAnim>b__3 @ 180370100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass17_0__<ProcessCyclingAnim>b__3
               (PickupPanel___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  PickNode_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *__this_01;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2df3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df3 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (PickupPanel_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pPVar2);
    if (lVar6 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(lVar6);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_PickUp_26f5cd0), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pPVar1 = (__this->fields).__4__this;
          if ((pPVar1 != (PickupPanel_o *)0x0) &&
             (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pPVar2);
            if (lVar6 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(lVar6);
              if ((lVar6 != 0) &&
                 (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Normal_26f5a60), lVar6 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,0);
                  pPVar1 = (__this->fields).__4__this;
                  if ((pPVar1 != (PickupPanel_o *)0x0) &&
                     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
                    PickNode__set_isClick(pPVar2,true,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      pFVar4 = (pFVar3->fields).m_MessageManager;
                      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      local_res8[0] = 0xd;
                      pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                      if (pSVar7 != (System_Object_array *)0x0) {
                        if ((pIVar8 != (Il2CppObject *)0x0) &&
                           (lVar6 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                           lVar6 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((int)pSVar7->max_length == 0) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pSVar7->m_Items[0] = pIVar8;
                        if ((STR__2_2704590 != (Il2CppObject *)0x0) &&
                           (lVar6 = FUN_18011e180(STR__2_2704590,
                                                  (((pSVar7->obj).klass)->_1).element_class),
                           lVar6 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((uint)pSVar7->max_length < 2) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pSVar7->m_Items[1] = STR__2_2704590;
                        if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar4,0xbb9,pSVar7,(MethodInfo *)0x0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                             (__this_00 = (pFVar3->fields).m_UIManager,
                             __this_00 != (FrameWork_UIManager_o *)0x0)) {
                            FrameWork_UIManager__ExitPanel(__this_00,0x1c,(MethodInfo *)0x0);
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                              pFVar4 = (pFVar3->fields).m_MessageManager;
                              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              local_res8[0] = 10;
                              pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if (pSVar7 != (System_Object_array *)0x0) {
                                if ((pIVar8 != (Il2CppObject *)0x0) &&
                                   (lVar6 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).
                                                                 element_class), lVar6 == 0)) {
                                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar9,0);
                                }
                                if ((int)pSVar7->max_length == 0) {
                                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar9,0);
                                }
                                pSVar7->m_Items[0] = pIVar8;
                                if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__DelayDispatchMessage
                                            (pFVar4,0xbbd,pSVar7,(MethodInfo *)0x0);
                                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                     (__this_01 = (pFVar3->fields).m_PlayerManager,
                                     __this_01 != (FrameWork_PlayerManager_o *)0x0)) {
                                    if ((__this_01->fields)._isvolunteer != false) {
                                      FrameWork_PlayerManager__set_VolunteerMoralityValue
                                                (__this_01,
                                                 (__this_01->fields)._volunteerMoralityValue + 1,
                                                 (MethodInfo *)0x0);
                                    }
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


// ==== PickupPanel.<>c__DisplayClass19_0$$<ShowPanel>b__0 @ 1803706c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass19_0__<ShowPanel>b__0
               (PickupPanel___c__DisplayClass19_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4d = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if (pPVar1 == (PickupPanel_o *)0x0) {
LAB_180370798:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar2 = (pPVar1->fields).iconImage;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar3 == '\0') {
    pPVar1 = (__this->fields).__4__this;
    if ((pPVar1 == (PickupPanel_o *)0x0) ||
       (pUVar2 = (pPVar1->fields).iconImage, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180370798;
    UnityEngine_UI_Image__set_sprite(pUVar2,o,0);
  }
  return;
}


// ==== PickupPanel.<>c__DisplayClass19_0$$<ShowPanel>b__2 @ 1803707a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass19_0__<ShowPanel>b__2
               (PickupPanel___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *pPVar4;
  UnityEngine_Animator_o *animator;
  PickupPanel_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar7;
  intptr_t *piVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  DG_Tweening_Tween_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  DG_Tweening_TweenCallback_o *pDVar14;
  Il2CppObject *pIVar15;
  Il2CppClass *pIVar16;
  System_Action_o *act;
  System_Object_array *objs;
  DG_Tweening_TweenCallback_o *pDVar17;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar17 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2db3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51eb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db3 = '\x01';
  }
  pIVar1 = (__this->fields).item;
  if (pIVar1 == (ItemGarbageConfig_o *)0x0) goto LAB_180370c7b;
  if ((pIVar1->fields).itemID == 0x3ed) {
    pIVar15 = (Il2CppObject *)FUN_18011e230(PickupPanel_<>c__DisplayClass19_1_TypeInfo);
    pIVar16 = (Il2CppClass *)(__this->fields).__9__4;
    if (pIVar16 == (Il2CppClass *)0x0) {
      pIVar16 = (Il2CppClass *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar7 = Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__4__;
      (pIVar16->_1).name = (char *)*Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__4__;
      *(undefined8 **)&(pIVar16->_1).byval_arg.bits = puVar7;
      (pIVar16->_1).byval_arg.data = __this;
      (__this->fields).__9__4 = (UnityEngine_Events_UnityAction_o *)pIVar16;
    }
    if (pIVar15 != (Il2CppObject *)0x0) {
      pIVar15[1].klass = pIVar16;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar8 = Method_PickupPanel_<>c__DisplayClass19_1_<ShowPanel>b__5__;
        (act->fields).super.super.method_ptr =
             *Method_PickupPanel_<>c__DisplayClass19_1_<ShowPanel>b__5__;
        (act->fields).super.super.method = (intptr_t)piVar8;
        (act->fields).super.super.m_target = pIVar15;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0x20,act,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_180370c7b;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerMove, pPVar4 == (PlayerMoveController_o *)0x0))
  goto LAB_180370c7b;
  animator = (pPVar4->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_collect_26f50a8,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180370c7b;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar4 = (pFVar3->fields).PlayerMove, pPVar4 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar4,(MethodInfo *)0x0);
  }
  pPVar5 = (__this->fields).__4__this;
  if ((pPVar5 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar5->fields).normalObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370c7b;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pUVar6,0);
  pPVar5 = (__this->fields).__4__this;
  if ((pPVar5 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar5->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370c7b;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar9;
  }
  (*DAT_1826ccce0)(pUVar6,1);
  pPVar5 = (__this->fields).__4__this;
  if ((pPVar5 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar5->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370c7b;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar6);
  if (lVar10 == 0) goto LAB_180370c7b;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cac48 = pcVar9;
  }
  lVar10 = (*DAT_1826cac48)(lVar10,0);
  if ((lVar10 == 0) ||
     (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Image>__), lVar10 == 0))
  goto LAB_180370c7b;
  UnityEngine_UI_Image__set_fillAmount(lVar10,0,0);
  pPVar5 = (__this->fields).__4__this;
  if ((pPVar5 == (PickupPanel_o *)0x0) ||
     (pUVar6 = (pPVar5->fields).SliderObj, pUVar6 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180370c7b;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar6);
  if (lVar10 == 0) goto LAB_180370c7b;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cac48 = pcVar9;
  }
  lVar10 = (*DAT_1826cac48)(lVar10,0);
  if (lVar10 == 0) goto LAB_180370c7b;
  uVar11 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar12 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar11,DAT_182365f50,DAT_182366168,0);
  if (pDVar12 != (DG_Tweening_Tween_o *)0x0) {
    if ((pDVar12->fields)._active_k__BackingField == false) {
      if (pDVar12 == (DG_Tweening_Tween_o *)0x0) goto LAB_180370b1b;
    }
    else {
      (pDVar12->fields).easeType = 1;
      (pDVar12->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    if (((pDVar12->fields)._active_k__BackingField != false) &&
       ((pDVar12->fields).creationLocked == false)) {
      (pDVar12->fields).autoKill = true;
    }
  }
LAB_180370b1b:
  (pPVar5->fields).completeTween = pDVar12;
  pPVar5 = (__this->fields).__4__this;
  if ((pPVar5 != (PickupPanel_o *)0x0) &&
     (pDVar12 = (pPVar5->fields).completeTween, pDVar12 != (DG_Tweening_Tween_o *)0x0)) {
    pDVar14 = (pDVar12->fields).onComplete;
    pDVar13 = (__this->fields).__9__6;
    if (pDVar13 == (DG_Tweening_TweenCallback_o *)0x0) {
      pDVar13 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      piVar8 = Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__6__;
      (pDVar13->fields).super.super.method_ptr =
           *Method_PickupPanel_<>c__DisplayClass19_0_<ShowPanel>b__6__;
      (pDVar13->fields).super.super.method = (intptr_t)piVar8;
      (pDVar13->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__6 = pDVar13;
    }
    pDVar14 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar14,pDVar13,0);
    if (pDVar14 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar14->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar17 = pDVar14;
      }
      if (pDVar17 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar14);
      }
    }
    (pDVar12->fields).onComplete = pDVar17;
    return;
  }
LAB_180370c7b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass19_0$$<ShowPanel>b__4 @ 180370d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass19_0__<ShowPanel>b__4
               (PickupPanel___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  PickupPanel_o *pPVar1;
  PickNode_o *pPVar2;
  ItemGarbageConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  FrameWork_knapsackManager_o *__this_01;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  longlong lVar11;
  TransitionPanel_o *pTVar12;
  undefined8 uVar13;
  float local_res8 [2];
  
  if (DAT_1826c2d50 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ebc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d50 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (PickupPanel_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pPVar2);
    if (lVar6 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(lVar6);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_PickUp_26f5cd0), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pPVar1 = (__this->fields).__4__this;
          if ((pPVar1 != (PickupPanel_o *)0x0) &&
             (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pPVar2);
            if (lVar6 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(lVar6);
              if ((lVar6 != 0) &&
                 (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Normal_26f5a60), lVar6 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,0);
                  pPVar1 = (__this->fields).__4__this;
                  if ((pPVar1 != (PickupPanel_o *)0x0) &&
                     (pPVar2 = (pPVar1->fields).pn, pPVar2 != (PickNode_o *)0x0)) {
                    PickNode__set_isClick(pPVar2,true,(MethodInfo *)0x0);
                    plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,7);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar9 != (System_Object_array *)0x0) {
                      if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
                         (lVar6 = FUN_18011e180(STR____26f58e8,
                                                (((pSVar9->obj).klass)->_1).element_class),
                         lVar6 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar9->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pSVar9->m_Items[0] = STR____26f58e8;
                      if ((pLVar8 != (LanguageTools_o *)0x0) &&
                         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
                         plVar7 != (longlong *)0x0)) {
                        if ((pSVar10 != (System_String_o *)0x0) &&
                           (lVar6 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar7 + 0x40)),
                           lVar6 == 0)) {
                          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        if ((int)plVar7[3] == 0) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        plVar7[4] = (longlong)pSVar10;
                        if ((STR___2705e58 != 0) &&
                           (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar7 + 0x40)),
                           lVar6 == 0)) {
                          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        if (*(uint *)(plVar7 + 3) < 2) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        plVar7[5] = STR___2705e58;
                        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pIVar3 = (__this->fields).item;
                        if ((pIVar3 != (ItemGarbageConfig_o *)0x0) &&
                           (pSVar10 = (pIVar3->fields).itemName,
                           pSVar9 != (System_Object_array *)0x0)) {
                          if ((pSVar10 != (System_String_o *)0x0) &&
                             (lVar6 = FUN_18011e180(pSVar10,(((pSVar9->obj).klass)->_1).
                                                            element_class), lVar6 == 0)) {
                            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          if ((int)pSVar9->max_length == 0) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pSVar9->m_Items[0] = (Il2CppObject *)pSVar10;
                          if (pLVar8 != (LanguageTools_o *)0x0) {
                            pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
                            if ((pSVar10 != (System_String_o *)0x0) &&
                               (lVar6 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar7 + 0x40)),
                               lVar6 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if (*(uint *)(plVar7 + 3) < 3) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar7[6] = (longlong)pSVar10;
                            if ((STR___2705e58 != 0) &&
                               (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar7 + 0x40))
                               , lVar6 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if (*(uint *)(plVar7 + 3) < 4) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar7[7] = STR___2705e58;
                            local_res8[0] = (__this->fields).curnum;
                            lVar6 = FUN_18011de60(float_TypeInfo,local_res8);
                            if ((lVar6 != 0) &&
                               (lVar11 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)),
                               lVar11 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if (*(uint *)(plVar7 + 3) < 5) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar7[8] = lVar6;
                            if ((STR___2705e58 != 0) &&
                               (lVar6 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar7 + 0x40))
                               , lVar6 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if (*(uint *)(plVar7 + 3) < 6) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar7[9] = STR___2705e58;
                            pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pIVar3 = (__this->fields).item;
                            if ((pIVar3 != (ItemGarbageConfig_o *)0x0) &&
                               (pSVar10 = (pIVar3->fields).itemUnit,
                               pSVar9 != (System_Object_array *)0x0)) {
                              if ((pSVar10 != (System_String_o *)0x0) &&
                                 (lVar6 = FUN_18011e180(pSVar10,(((pSVar9->obj).klass)->_1).
                                                                element_class), lVar6 == 0)) {
                                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar13,0);
                              }
                              if ((int)pSVar9->max_length == 0) {
                                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar13,0);
                              }
                              pSVar9->m_Items[0] = (Il2CppObject *)pSVar10;
                              if (pLVar8 != (LanguageTools_o *)0x0) {
                                pSVar10 = LanguageTools__GetLanguage
                                                    (pLVar8,pSVar9,(MethodInfo *)0x0);
                                if ((pSVar10 != (System_String_o *)0x0) &&
                                   (lVar6 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar7 + 0x40)),
                                   lVar6 == 0)) {
                                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar13,0);
                                }
                                if (*(uint *)(plVar7 + 3) < 7) {
                                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar13,0);
                                }
                                plVar7[10] = (longlong)pSVar10;
                                lVar6 = System_String__Concat(plVar7,0);
                                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                   (__this_00 = (pFVar4->fields).m_UIManager,
                                   __this_00 != (FrameWork_UIManager_o *)0x0)) {
                                  pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                      (__this_00,8,
                                                                                                              
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                  plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                                  if (plVar7 != (longlong *)0x0) {
                                    if ((lVar6 != 0) &&
                                       (lVar11 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)
                                                              ), lVar11 == 0)) {
                                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    if ((int)plVar7[3] == 0) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    plVar7[4] = lVar6;
                                    local_res8[0] = 1.4013e-45;
                                    lVar6 = FUN_18011de60(int_TypeInfo,local_res8);
                                    if ((lVar6 != 0) &&
                                       (lVar11 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)
                                                              ), lVar11 == 0)) {
                                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    if (*(uint *)(plVar7 + 3) < 2) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    plVar7[5] = lVar6;
                                    if (pTVar12 != (TransitionPanel_o *)0x0) {
                                      (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)
                                                (pTVar12,plVar7,
                                                 (pTVar12->klass->vtable)._10_ShowPanel.method);
                                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                         (__this_01 = (pFVar4->fields).m_KnapsackManager,
                                         __this_01 != (FrameWork_knapsackManager_o *)0x0)) {
                                        FrameWork_knapsackManager__AddGarbage
                                                  (__this_01,(__this->fields).item,
                                                   (__this->fields).curnum,(__this->fields).curwight
                                                   ,(MethodInfo *)0x0);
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


// ==== PickupPanel.<>c__DisplayClass19_0$$<ShowPanel>b__6 @ 180371670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass19_0__<ShowPanel>b__6
               (PickupPanel___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  int iVar1;
  PickupPanel_o *pPVar2;
  PickNode_o *pPVar3;
  ItemGarbageConfig_o *pIVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_knapsackManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  intptr_t *piVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  TransitionPanel_o *pTVar19;
  Il2CppObject *pIVar20;
  UnityEngine_Events_UnityAction_o *action;
  GameMainPanel_o *__this_01;
  undefined8 uVar21;
  float fVar22;
  float local_res8 [2];
  
  if (DAT_1826c2d9e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9e = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if ((pPVar2 != (PickupPanel_o *)0x0) &&
     (pPVar3 = (pPVar2->fields).pn, pPVar3 != (PickNode_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pPVar3);
    if (lVar13 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cbf40 = pcVar12;
      }
      lVar13 = (*DAT_1826cbf40)(lVar13);
      if ((lVar13 != 0) &&
         (lVar13 = UnityEngine_Transform__Find(lVar13,STR_PickUp_26f5cd0), lVar13 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar12 == (code *)0x0) {
            uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar21,0);
          }
          DAT_1826cda70 = pcVar12;
        }
        lVar13 = (*DAT_1826cda70)(lVar13);
        if (lVar13 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(lVar13,1);
          pPVar2 = (__this->fields).__4__this;
          if ((pPVar2 != (PickupPanel_o *)0x0) &&
             (pPVar3 = (pPVar2->fields).pn, pPVar3 != (PickNode_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar13 = (*DAT_1826cda70)(pPVar3);
            if (lVar13 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar12 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cbf40 = pcVar12;
              }
              lVar13 = (*DAT_1826cbf40)(lVar13);
              if ((lVar13 != 0) &&
                 (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Normal_26f5a60), lVar13 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar12 == (code *)0x0) {
                    uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar21,0);
                  }
                  DAT_1826cda70 = pcVar12;
                }
                lVar13 = (*DAT_1826cda70)(lVar13);
                if (lVar13 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar21,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(lVar13,0);
                  pPVar2 = (__this->fields).__4__this;
                  if ((pPVar2 != (PickupPanel_o *)0x0) &&
                     (pPVar3 = (pPVar2->fields).pn, pPVar3 != (PickNode_o *)0x0)) {
                    PickNode__set_isClick(pPVar3,true,(MethodInfo *)0x0);
                    plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,7);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar16 != (System_Object_array *)0x0) {
                      if ((STR____26f58e8 != (Il2CppObject *)0x0) &&
                         (lVar13 = FUN_18011e180(STR____26f58e8,
                                                 (((pSVar16->obj).klass)->_1).element_class),
                         lVar13 == 0)) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if ((int)pSVar16->max_length == 0) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pSVar16->m_Items[0] = STR____26f58e8;
                      if ((pLVar15 != (LanguageTools_o *)0x0) &&
                         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                         plVar14 != (longlong *)0x0)) {
                        if ((pSVar17 != (System_String_o *)0x0) &&
                           (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40)),
                           lVar13 == 0)) {
                          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        if ((int)plVar14[3] == 0) {
                          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        plVar14[4] = (longlong)pSVar17;
                        if ((STR___2705e58 != 0) &&
                           (lVar13 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar14 + 0x40)),
                           lVar13 == 0)) {
                          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        if (*(uint *)(plVar14 + 3) < 2) {
                          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        plVar14[5] = STR___2705e58;
                        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pIVar4 = (__this->fields).item;
                        if ((pIVar4 != (ItemGarbageConfig_o *)0x0) &&
                           (pSVar17 = (pIVar4->fields).itemName,
                           pSVar16 != (System_Object_array *)0x0)) {
                          if ((pSVar17 != (System_String_o *)0x0) &&
                             (lVar13 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar21,0);
                          }
                          if ((int)pSVar16->max_length == 0) {
                            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar21,0);
                          }
                          pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                          if (pLVar15 != (LanguageTools_o *)0x0) {
                            pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                            if ((pSVar17 != (System_String_o *)0x0) &&
                               (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40)),
                               lVar13 == 0)) {
                              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            if (*(uint *)(plVar14 + 3) < 3) {
                              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            plVar14[6] = (longlong)pSVar17;
                            if ((STR___2705e58 != 0) &&
                               (lVar13 = FUN_18011e180(STR___2705e58,
                                                       *(undefined8 *)(*plVar14 + 0x40)),
                               lVar13 == 0)) {
                              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            if (*(uint *)(plVar14 + 3) < 4) {
                              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            plVar14[7] = STR___2705e58;
                            local_res8[0] = (__this->fields).curnum;
                            lVar13 = FUN_18011de60(float_TypeInfo,local_res8);
                            if ((lVar13 != 0) &&
                               (lVar18 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar14 + 0x40)),
                               lVar18 == 0)) {
                              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            if (*(uint *)(plVar14 + 3) < 5) {
                              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            plVar14[8] = lVar13;
                            if ((STR___2705e58 != 0) &&
                               (lVar13 = FUN_18011e180(STR___2705e58,
                                                       *(undefined8 *)(*plVar14 + 0x40)),
                               lVar13 == 0)) {
                              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            if (*(uint *)(plVar14 + 3) < 6) {
                              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar21,0);
                            }
                            plVar14[9] = STR___2705e58;
                            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pIVar4 = (__this->fields).item;
                            if ((pIVar4 != (ItemGarbageConfig_o *)0x0) &&
                               (pSVar17 = (pIVar4->fields).itemUnit,
                               pSVar16 != (System_Object_array *)0x0)) {
                              if ((pSVar17 != (System_String_o *)0x0) &&
                                 (lVar13 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).
                                                                 element_class), lVar13 == 0)) {
                                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar21,0);
                              }
                              if ((int)pSVar16->max_length == 0) {
                                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar21,0);
                              }
                              pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                              if (pLVar15 != (LanguageTools_o *)0x0) {
                                pSVar17 = LanguageTools__GetLanguage
                                                    (pLVar15,pSVar16,(MethodInfo *)0x0);
                                if ((pSVar17 != (System_String_o *)0x0) &&
                                   (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40))
                                   , lVar13 == 0)) {
                                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar21,0);
                                }
                                if (*(uint *)(plVar14 + 3) < 7) {
                                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar21,0);
                                }
                                plVar14[10] = (longlong)pSVar17;
                                lVar13 = System_String__Concat(plVar14,0);
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar6 = (pFVar5->fields).m_UIManager,
                                   pFVar6 != (FrameWork_UIManager_o *)0x0)) {
                                  pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                      (pFVar6,8,
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                  plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                                  if (plVar14 != (longlong *)0x0) {
                                    if ((lVar13 != 0) &&
                                       (lVar18 = FUN_18011e180(lVar13,*(undefined8 *)
                                                                       (*plVar14 + 0x40)),
                                       lVar18 == 0)) {
                                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar21,0);
                                    }
                                    if ((int)plVar14[3] == 0) {
                                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar21,0);
                                    }
                                    plVar14[4] = lVar13;
                                    local_res8[0] = 1.4013e-45;
                                    lVar13 = FUN_18011de60(int_TypeInfo,local_res8);
                                    if ((lVar13 != 0) &&
                                       (lVar18 = FUN_18011e180(lVar13,*(undefined8 *)
                                                                       (*plVar14 + 0x40)),
                                       lVar18 == 0)) {
                                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar21,0);
                                    }
                                    if (*(uint *)(plVar14 + 3) < 2) {
                                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar21,0);
                                    }
                                    plVar14[5] = lVar13;
                                    if (pTVar19 != (TransitionPanel_o *)0x0) {
                                      (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)
                                                (pTVar19,plVar14,
                                                 (pTVar19->klass->vtable)._10_ShowPanel.method);
                                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                        pFVar7 = (pFVar5->fields).m_MessageManager;
                                        pSVar16 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,2);
                                        local_res8[0] = 1.82169e-44;
                                        pIVar20 = (Il2CppObject *)
                                                  FUN_18011de60(PlayerAttribute_TypeInfo,local_res8)
                                        ;
                                        if (pSVar16 != (System_Object_array *)0x0) {
                                          if ((pIVar20 != (Il2CppObject *)0x0) &&
                                             (lVar13 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                             lVar13 == 0)) {
                                            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar21,0);
                                          }
                                          if ((int)pSVar16->max_length == 0) {
                                            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar21,0);
                                          }
                                          pSVar16->m_Items[0] = pIVar20;
                                          if ((STR__2_2704590 != (Il2CppObject *)0x0) &&
                                             (lVar13 = FUN_18011e180(STR__2_2704590,
                                                                     (((pSVar16->obj).klass)->_1).
                                                                     element_class), lVar13 == 0)) {
                                            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar21,0);
                                          }
                                          if ((uint)pSVar16->max_length < 2) {
                                            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar21,0);
                                          }
                                          pSVar16->m_Items[1] = STR__2_2704590;
                                          if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                                            FrameWork_MessageManager__DelayDispatchMessage
                                                      (pFVar7,0xbb9,pSVar16,(MethodInfo *)0x0);
                                            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                               (__this_00 = (pFVar5->fields).m_KnapsackManager,
                                               __this_00 != (FrameWork_knapsackManager_o *)0x0)) {
                                              FrameWork_knapsackManager__AddGarbage
                                                        (__this_00,(__this->fields).item,
                                                         (__this->fields).curnum,
                                                         (__this->fields).curwight,(MethodInfo *)0x0
                                                        );
                                              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                                 (pFVar6 = (pFVar5->fields).m_UIManager,
                                                 pFVar6 != (FrameWork_UIManager_o *)0x0)) {
                                                FrameWork_UIManager__ExitPanel
                                                          (pFVar6,0x1c,(MethodInfo *)0x0);
                                                pFVar5 = FrameWork_GameManager_TypeInfo->
                                                         static_fields->Instance;
                                                if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                                   (pFVar8 = (pFVar5->fields).m_PlayerManager,
                                                   pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
                                                  if ((pFVar8->fields)._isvolunteer != false) {
                                                                                                        
                                                  FrameWork_PlayerManager__set_VolunteerMoralityValue
                                                            (pFVar8,(pFVar8->fields).
                                                                    _volunteerMoralityValue + 1,
                                                             (MethodInfo *)0x0);
                                                  }
                                                  if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 & 2
                                                       ) != 0) &&
                                                     ((PickupPanel_<>c_TypeInfo->_2).cctor_finished
                                                      == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  action = PickupPanel_<>c_TypeInfo->static_fields->
                                                           __9__19_7;
                                                  if (action == (UnityEngine_Events_UnityAction_o *)
                                                                0x0) {
                                                    if ((((PickupPanel_<>c_TypeInfo->_2).bitflags2 &
                                                         2) != 0) &&
                                                       ((PickupPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pIVar20 = (Il2CppObject *)
                                                              PickupPanel_<>c_TypeInfo->
                                                              static_fields->__9;
                                                    action = (UnityEngine_Events_UnityAction_o *)
                                                             FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar11 = 
                                                  Method_PickupPanel_<>c_<ShowPanel>b__19_7__;
                                                  (action->fields).super.super.method_ptr =
                                                       *Method_PickupPanel_<>c_<ShowPanel>b__19_7__;
                                                  (action->fields).super.super.method =
                                                       (intptr_t)piVar11;
                                                  (action->fields).super.super.m_target = pIVar20;
                                                  PickupPanel_<>c_TypeInfo->static_fields->__9__19_7
                                                       = action;
                                                  }
                                                  pFVar5 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((((pFVar5 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar8 = (pFVar5->fields).m_PlayerManager
                                                          , pFVar8 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) &&
                                                      (pPVar9 = (pFVar8->fields).GetPlayerDataSystem
                                                      , pPVar9 != (PlayerDataSystem_o *)0x0)) &&
                                                     (pPVar10 = (pPVar9->fields).model,
                                                     pPVar10 != (PlayerDataModel_o *)0x0)) {
                                                    iVar1 = (pPVar10->fields).rankPickNum;
                                                    if (-1 < iVar1) {
                                                      (pPVar10->fields).rankPickNum = iVar1 + -1;
                                                    }
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar8 = (pFVar5->fields).
                                                                     m_PlayerManager,
                                                           pFVar8 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pPVar9 = (pFVar8->fields).
                                                                  GetPlayerDataSystem,
                                                        pPVar9 != (PlayerDataSystem_o *)0x0 &&
                                                        (pPVar10 = (pPVar9->fields).model,
                                                        pPVar10 != (PlayerDataModel_o *)0x0)))) {
                                                      if ((pPVar10->fields).rankPickNum < 1) {
                                                        if (DAT_1826cf1f0 == (code *)0x0) {
                                                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::get_value()");
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cf1f0 = pcVar12;
                                                  }
                                                  fVar22 = (float)(*DAT_1826cf1f0)();
                                                  if (fVar22 <= DAT_182365df8) {
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar8 = (pFVar5->fields).
                                                                     m_PlayerManager,
                                                           pFVar8 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       ((pPVar9 = (pFVar8->fields).
                                                                  GetPlayerDataSystem,
                                                        pPVar9 != (PlayerDataSystem_o *)0x0 &&
                                                        (pPVar10 = (pPVar9->fields).model,
                                                        pPVar10 != (PlayerDataModel_o *)0x0)))) {
                                                      (pPVar10->fields).rankPickNum = 2;
                                                      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2)
                                                           != 0) &&
                                                         ((DialogHelp_TypeInfo->_2).cctor_finished
                                                          == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      DialogHelp__ProcessRandomNpcConfig
                                                                (STR_randomPIckGarbage_26f4ca0,
                                                                 action,(MethodInfo *)0x0);
                                                      return;
                                                    }
                                                    goto LAB_18037220b;
                                                  }
                                                  }
                                                  pFVar5 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                    pFVar7 = (pFVar5->fields).m_MessageManager;
                                                    pSVar16 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    local_res8[0] = 1.4013e-44;
                                                    pIVar20 = (Il2CppObject *)
                                                              FUN_18011de60(int_TypeInfo,local_res8)
                                                    ;
                                                    if (pSVar16 != (System_Object_array *)0x0) {
                                                      if ((pIVar20 != (Il2CppObject *)0x0) &&
                                                         (lVar13 = FUN_18011e180(pIVar20,(((pSVar16
                                                  ->obj).klass)->_1).element_class), lVar13 == 0)) {
                                                    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar21,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar21,0);
                                                  }
                                                  pSVar16->m_Items[0] = pIVar20;
                                                  if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__DelayDispatchMessage
                                                              (pFVar7,0xbbd,pSVar16,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar5 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar6 = (pFVar5->fields).m_UIManager,
                                                          pFVar6 != (FrameWork_UIManager_o *)0x0)) {
                                                      __this_01 = (GameMainPanel_o *)
                                                                                                                                    
                                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                                            (pFVar6,7,
                                                  Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                  );
                                                  pIVar4 = (__this->fields).item;
                                                  if (pIVar4 != (ItemGarbageConfig_o *)0x0) {
                                                    local_res8[0] = (float)(pIVar4->fields).itemID;
                                                    uVar21 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    pSVar17 = (System_String_o *)
                                                              System_String__Concat
                                                                        (STR_item__26f53d8,uVar21);
                                                    if (__this_01 != (GameMainPanel_o *)0x0) {
                                                      GameMainPanel__ShowPickUpToBag
                                                                (__this_01,pSVar17,(MethodInfo *)0x0
                                                                );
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
LAB_18037220b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickupPanel.<>c__DisplayClass19_1$$<ShowPanel>b__5 @ 1803724b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupPanel_<>c__DisplayClass19_1__<ShowPanel>b__5
               (PickupPanel___c__DisplayClass19_1_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


