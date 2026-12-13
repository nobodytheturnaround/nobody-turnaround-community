// ==== ZhanbuGamePanel$$set_CurZhanBuStage @ 1802ea610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__set_CurZhanBuStage(ZhanbuGamePanel_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  IPointerHandler_o *pIVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  float fVar7;
  intptr_t *piVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  System_Action_o *pSVar15;
  code *pcVar16;
  undefined8 uVar17;
  int iVar18;
  FrameWork_CoroutineManager_o *pFVar19;
  float fVar20;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c0b8d == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d40c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b8d = '\x01';
  }
  (__this->fields)._curstage = value;
  if (value == 0) {
    pUVar6 = (__this->fields).quitBtn;
    if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar16 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar16;
      }
      lVar11 = (*DAT_1826cda70)(pUVar6);
      if (lVar11 != 0) {
        UnityEngine_GameObject__SetActive(lVar11,0,0);
        pUVar3 = (__this->fields).settlementObj;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar3,0,0);
          pIVar4 = (__this->fields).startZhanbuhandler;
          if (pIVar4 != (IPointerHandler_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(pIVar4,1,0);
            pIVar4 = (__this->fields).startZhanbuhandler;
            if ((pIVar4 != (IPointerHandler_o *)0x0) &&
               (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                   (pIVar4,Method_UnityEngine_Component_GetComponent<Image>__),
               lVar11 != 0)) {
              UnityEngine_UI_Image__set_sprite(lVar11,(__this->fields).normalGuiKe,0);
              return;
            }
          }
        }
      }
    }
  }
  else if (value == 1) {
    pUVar3 = (__this->fields).settlementObj;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,0);
      pIVar4 = (__this->fields).startZhanbuhandler;
      if (pIVar4 != (IPointerHandler_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pIVar4,0);
        pUVar3 = (__this->fields).wuguiObj;
        if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
           (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar11 != 0)) {
          if (DAT_1826cde70 == (code *)0x0) {
            pcVar16 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
            if (pcVar16 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cde70 = pcVar16;
          }
          cVar9 = (*DAT_1826cde70)(lVar11);
          if (cVar9 == '\0') {
            pUVar3 = (__this->fields).wuguiObj;
            if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
               (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__),
               lVar11 == 0)) goto LAB_1802eae3c;
            UnityEngine_Behaviour__set_enabled(lVar11,1);
          }
          pIVar4 = (__this->fields).startZhanbuhandler;
          if ((pIVar4 != (IPointerHandler_o *)0x0) &&
             (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                 (pIVar4,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar11 != 0)) {
            UnityEngine_UI_Image__set_sprite(lVar11,(__this->fields).normalGuiKe);
            pIVar4 = (__this->fields).startZhanbuhandler;
            if ((pIVar4 != (IPointerHandler_o *)0x0) &&
               (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                   (pIVar4,Method_UnityEngine_Component_GetComponent<Animator>__),
               lVar11 != 0)) {
              UnityEngine_Animator__SetTriggerString(lVar11,STR_isShell_2704be0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar2 = (pFVar1->fields).m_AudioManager,
                 pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound
                          (pFVar2,(__this->fields).zhanbuClip,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  pFVar19 = (pFVar1->fields).m_CoroutineManager;
                  pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar8 = Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_0__;
                  (pSVar15->fields).super.super.method_ptr =
                       *Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_0__;
                  (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                  (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (pFVar19 != (FrameWork_CoroutineManager_o *)0x0) {
                    fVar20 = DAT_18236609c;
LAB_1802eaba5:
                    FrameWork_CoroutineManager__CallDelay(pFVar19,fVar20,pSVar15,(MethodInfo *)0x0);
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
  else {
    if (value != 2) {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar2,STR_UI_PhotoN_27065d8,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).wuguiObj;
      if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar11 != 0)) {
        UnityEngine_Behaviour__set_enabled(lVar11,0,0);
        pIVar4 = (__this->fields).startZhanbuhandler;
        if ((pIVar4 != (IPointerHandler_o *)0x0) &&
           (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                               (pIVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           lVar11 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar11,(__this->fields).normalGuiKe,0);
          pUVar3 = (__this->fields).wuguiObj;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar3,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
            pUVar3 = (__this->fields).wuguiObj;
            if (((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
                (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar3,
                                     Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
                lVar12 != 0)) &&
               (uVar13 = UnityEngine_RectTransform__get_anchoredPosition(lVar12,0), lVar11 != 0)) {
              UnityEngine_RectTransform__set_anchoredPosition(lVar11,uVar13 & 0xffffffff00000000,0);
              pUVar3 = (__this->fields).wuguiObj;
              if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar3,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_78,0);
                if (lVar11 != 0) {
                  local_88 = *puVar14;
                  local_80 = *(undefined4 *)(puVar14 + 1);
                  UnityEngine_Transform__set_localEulerAngles(lVar11,&local_88,0);
                  pUVar3 = (__this->fields).settlementObj;
                  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar3,1,0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                      pFVar19 = (pFVar1->fields).m_CoroutineManager;
                      pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar8 = Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_1__;
                      (pSVar15->fields).super.super.method_ptr =
                           *Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_1__;
                      (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                      (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
                      fVar20 = DAT_182365d18;
                      if (pFVar19 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (pFVar19,DAT_182365d18,pSVar15,(MethodInfo *)0x0);
                        pIVar4 = (__this->fields).startZhanbuhandler;
                        if (pIVar4 != (IPointerHandler_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled(pIVar4,0,0);
                          fVar7 = DAT_182365dfc;
                          iVar18 = 0;
                          pUVar5 = (__this->fields).contentParent;
                          while (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826ca918 == (code *)0x0) {
                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                              if (pcVar16 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826ca918 = pcVar16;
                            }
                            iVar10 = (*DAT_1826ca918)(pUVar5);
                            if (iVar10 <= iVar18) {
                              lVar11 = DG_Tweening_DOTweenModuleUI__DOFade
                                                 ((__this->fields).guaciParent);
                              if ((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) {
                                *(undefined4 *)(lVar11 + 0xb4) = 1;
                                *(undefined8 *)(lVar11 + 0xb8) = 0;
                              }
                              lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>(lVar11)
                              ;
                              if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) &&
                                 (*(char *)(lVar11 + 0x100) == '\0')) {
                                *(undefined1 *)(lVar11 + 0x9c) = 1;
                              }
                              pUVar5 = (__this->fields).resultParent;
                              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                                uVar17 = UnityEngine_Component__GetComponent<Renderer>
                                                   (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<CanvasGroup>__
                                                  );
                                lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar17);
                                if ((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) {
                                  *(undefined4 *)(lVar11 + 0xb4) = 1;
                                  *(undefined8 *)(lVar11 + 0xb8) = 0;
                                }
                                lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                                   (lVar11);
                                if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) &&
                                   (*(char *)(lVar11 + 0x100) == '\0')) {
                                  *(undefined1 *)(lVar11 + 0x9c) = 1;
                                }
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                  pFVar19 = (pFVar1->fields).m_CoroutineManager;
                                  pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo)
                                  ;
                                  piVar8 = Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_2__;
                                  (pSVar15->fields).super.super.method_ptr =
                                       *Method_ZhanbuGamePanel_<set_CurZhanBuStage>b__20_2__;
                                  (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                                  (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
                                  if (pFVar19 != (FrameWork_CoroutineManager_o *)0x0) {
                                    fVar20 = DAT_182365f94;
                                    goto LAB_1802eaba5;
                                  }
                                }
                              }
                              break;
                            }
                            pUVar5 = (__this->fields).contentParent;
                            if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar16 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cac48 = pcVar16;
                            }
                            lVar11 = (*DAT_1826cac48)(pUVar5,iVar18);
                            if (lVar11 == 0) break;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar16 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cda70 = pcVar16;
                            }
                            lVar11 = (*DAT_1826cda70)(lVar11);
                            if (lVar11 == 0) break;
                            uVar17 = UnityEngine_GameObject__GetComponent<Renderer>(lVar11);
                            lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar17);
                            if ((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) {
                              *(undefined4 *)(lVar11 + 0xb4) = 1;
                              *(undefined8 *)(lVar11 + 0xb8) = 0;
                            }
                            lVar11 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                               (lVar11,(float)iVar18 * fVar20 + fVar7,
                                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                                               );
                            if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) &&
                               (*(char *)(lVar11 + 0x100) == '\0')) {
                              *(undefined1 *)(lVar11 + 0x9c) = 1;
                            }
                            iVar18 = iVar18 + 1;
                            pUVar5 = (__this->fields).contentParent;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1802eae3c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$OnInit @ 1802eaea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__OnInit(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  longlong lVar7;
  System_Action_o *pSVar8;
  System_Action_o *pSVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  System_Action_o *pSVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar11 = (System_Action_o *)0x0;
  if (DAT_1826c0b98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b98 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).startZhanbuhandler;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    (pIVar1->fields).EnterAction = (System_Action_o *)0x0;
    pIVar1 = (__this->fields).startZhanbuhandler;
    if (pIVar1 != (IPointerHandler_o *)0x0) {
      pSVar9 = (pIVar1->fields).EnterAction;
      lVar7 = FUN_18011e230(System_Action_TypeInfo);
      puVar5 = Method_ZhanbuGamePanel_<OnInit>b__21_1__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_ZhanbuGamePanel_<OnInit>b__21_1__;
      *(undefined8 **)(lVar7 + 0x28) = puVar5;
      *(ZhanbuGamePanel_o **)(lVar7 + 0x20) = __this;
      pSVar8 = (System_Action_o *)System_Delegate__Combine(pSVar9,lVar7,0);
      pSVar9 = (System_Action_o *)0x0;
      if (pSVar8 != (System_Action_o *)0x0) {
        if (pSVar8->klass == System_Action_TypeInfo) {
          pSVar9 = pSVar8;
        }
        if (pSVar9 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      (pIVar1->fields).EnterAction = pSVar9;
      pIVar1 = (__this->fields).startZhanbuhandler;
      if (pIVar1 != (IPointerHandler_o *)0x0) {
        (pIVar1->fields).ExitAction = (System_Action_o *)0x0;
        pIVar1 = (__this->fields).startZhanbuhandler;
        if (pIVar1 != (IPointerHandler_o *)0x0) {
          pSVar9 = (pIVar1->fields).ExitAction;
          lVar7 = FUN_18011e230(System_Action_TypeInfo);
          puVar5 = Method_ZhanbuGamePanel_<OnInit>b__21_2__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_ZhanbuGamePanel_<OnInit>b__21_2__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(ZhanbuGamePanel_o **)(lVar7 + 0x20) = __this;
          pSVar8 = (System_Action_o *)System_Delegate__Combine(pSVar9,lVar7,0);
          pSVar9 = (System_Action_o *)0x0;
          if (pSVar8 != (System_Action_o *)0x0) {
            if (pSVar8->klass == System_Action_TypeInfo) {
              pSVar9 = pSVar8;
            }
            if (pSVar9 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          (pIVar1->fields).ExitAction = pSVar9;
          pIVar1 = (__this->fields).startZhanbuhandler;
          if (pIVar1 != (IPointerHandler_o *)0x0) {
            (pIVar1->fields).ClickAction = (System_Action_o *)0x0;
            pIVar1 = (__this->fields).startZhanbuhandler;
            if (pIVar1 != (IPointerHandler_o *)0x0) {
              pSVar9 = (pIVar1->fields).ClickAction;
              lVar7 = FUN_18011e230(System_Action_TypeInfo);
              puVar5 = Method_ZhanbuGamePanel_<OnInit>b__21_3__;
              *(undefined8 *)(lVar7 + 0x10) = *Method_ZhanbuGamePanel_<OnInit>b__21_3__;
              *(undefined8 **)(lVar7 + 0x28) = puVar5;
              *(ZhanbuGamePanel_o **)(lVar7 + 0x20) = __this;
              pSVar9 = (System_Action_o *)System_Delegate__Combine(pSVar9,lVar7,0);
              if (pSVar9 != (System_Action_o *)0x0) {
                if (pSVar9->klass == System_Action_TypeInfo) {
                  pSVar11 = pSVar9;
                }
                if (pSVar11 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(pSVar9);
                }
              }
              (pIVar1->fields).ClickAction = pSVar11;
              pUVar2 = (__this->fields).quitBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).quitBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  if ((((ZhanbuGamePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((ZhanbuGamePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar10 = ZhanbuGamePanel_<>c_TypeInfo->static_fields->__9__21_0;
                  if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((ZhanbuGamePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((ZhanbuGamePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar4 = (Il2CppObject *)ZhanbuGamePanel_<>c_TypeInfo->static_fields->__9;
                    pUVar10 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar6 = Method_ZhanbuGamePanel_<>c_<OnInit>b__21_0__;
                    (pUVar10->fields).super.super.method_ptr =
                         *Method_ZhanbuGamePanel_<>c_<OnInit>b__21_0__;
                    (pUVar10->fields).super.super.method = (intptr_t)piVar6;
                    (pUVar10->fields).super.super.m_target = pIVar4;
                    ZhanbuGamePanel_<>c_TypeInfo->static_fields->__9__21_0 = pUVar10;
                  }
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar10,0);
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


// ==== ZhanbuGamePanel$$OnWillShowPanel @ 1802eb190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__OnWillShowPanel(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_Dictionary_int__string__o *pSVar6;
  undefined8 *puVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *pSVar9;
  UnityEngine_UI_FontData_o *pUVar10;
  UnityEngine_CanvasGroup_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  Il2CppClass *pIVar13;
  Il2CppClass *pIVar14;
  void *pvVar15;
  EmotionSystem_o *__this_00;
  char cVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  code *pcVar25;
  ZhanBuConfig_o *pZVar26;
  System_String_o *pSVar27;
  longlong *plVar28;
  longlong lVar29;
  System_String_o *pSVar30;
  Il2CppObject *pIVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  UnityEngine_Sprite_o *pUVar35;
  int32_t iVar36;
  UnityEngine_UI_Text_o *pUVar37;
  int32_t iVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  int32_t local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  iVar38 = 0;
  if (DAT_1826c0aa2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aa2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      ((pPVar4->fields).GameRecordDic == (System_Collections_Generic_Dictionary_int__string__o *)0x0
      )))) goto LAB_1802ecae6;
  iVar17 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88))();
  if (iVar17 < 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_1802ecae6;
    if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR__0___1___2706d98,(((pSVar21->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    pSVar21->m_Items[0] = STR__0___1___2706d98;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar2->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1802ecae6;
    local_res18[0] = FUN_18149a4a0(&(pPVar5->fields).NowTime,2);
    pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar23 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    if ((uint)pSVar21->max_length < 2) {
      uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    pSVar21->m_Items[1] = pIVar23;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar2->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1802ecae6;
    local_res18[0] = FUN_18149a4a0(&(pPVar5->fields).NowTime,3);
    pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar23 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    if ((uint)pSVar21->max_length < 3) {
      uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar34,0);
    }
    pSVar21->m_Items[2] = pIVar23;
    if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1802ecae6;
    pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    pSVar27 = STR__270fd88;
    if (pSVar24 != (System_String_o *)0x0) {
      pSVar27 = pSVar24;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
        (pSVar6 = (pPVar4->fields).GameRecordDic,
        pSVar6 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
    goto LAB_1802ecae6;
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) + 0xc0) +
              0x90);
    (*(code *)*puVar7)(pSVar6,0xc,pSVar27,
                       CONCAT71((int7)((ulonglong)
                                       *(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                        + 0x18) >> 8),2),puVar7);
  }
  ZhanbuGamePanel__set_CurZhanBuStage(__this,0,(MethodInfo *)0x0);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar25 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar25 == (code *)0x0) {
      uVar34 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar34,0);
    }
    DAT_1826cef00 = pcVar25;
  }
  uVar18 = (*DAT_1826cef00)(1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar1->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar9 = (pFVar8->fields).ZhanBuConfigDic,
     pSVar9 == (System_Collections_Generic_Dictionary_int__ZhanBuConfig__o *)0x0))
  goto LAB_1802ecae6;
  pZVar26 = (ZhanBuConfig_o *)
            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar9,uVar18);
  (__this->fields).zhanBuConfig = pZVar26;
  pUVar37 = (__this->fields).guaming;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pZVar26 = (__this->fields).zhanBuConfig;
  if ((pZVar26 == (ZhanBuConfig_o *)0x0) ||
     (pSVar27 = (pZVar26->fields).DivinatoryName, pSVar21 == (System_Object_array *)0x0))
  goto LAB_1802ecae6;
  if ((pSVar27 != (System_String_o *)0x0) &&
     (lVar22 = FUN_18011e180(pSVar27,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
    uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar27;
  if ((pLVar20 == (LanguageTools_o *)0x0) ||
     (pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
     pUVar37 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1802ecae6;
  (*(pUVar37->klass->vtable)._75_set_text.methodPtr)(pUVar37,pSVar27);
  pUVar37 = (__this->fields).gaikuoTxt;
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pZVar26 = (__this->fields).zhanBuConfig;
  if ((pZVar26 == (ZhanBuConfig_o *)0x0) ||
     (pSVar27 = (pZVar26->fields).zonggaikuo, pSVar21 == (System_Object_array *)0x0))
  goto LAB_1802ecae6;
  if ((pSVar27 != (System_String_o *)0x0) &&
     (lVar22 = FUN_18011e180(pSVar27,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
    uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar27;
  if ((pLVar20 == (LanguageTools_o *)0x0) ||
     (pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
     pUVar37 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1802ecae6;
  (*(pUVar37->klass->vtable)._75_set_text.methodPtr)
            (pUVar37,pSVar27,(pUVar37->klass->vtable)._75_set_text.method);
  pUVar37 = (__this->fields).gaikuoTxt;
  if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
     (plVar28 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar37,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
     plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
  (**(code **)(*plVar28 + 0x270))(plVar28,*(undefined8 *)(*plVar28 + 0x278));
  pUVar37 = (__this->fields).guaci1Txt;
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pZVar26 = (__this->fields).zhanBuConfig;
  if ((pZVar26 == (ZhanBuConfig_o *)0x0) ||
     (pSVar27 = (pZVar26->fields).guacione, pSVar21 == (System_Object_array *)0x0))
  goto LAB_1802ecae6;
  if ((pSVar27 != (System_String_o *)0x0) &&
     (lVar22 = FUN_18011e180(pSVar27,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
    uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar27;
  if ((pLVar20 == (LanguageTools_o *)0x0) ||
     (pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
     pUVar37 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1802ecae6;
  (*(pUVar37->klass->vtable)._75_set_text.methodPtr)
            (pUVar37,pSVar27,(pUVar37->klass->vtable)._75_set_text.method);
  pUVar37 = (__this->fields).guaci1Txt;
  if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
     (plVar28 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar37,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
     plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
  (**(code **)(*plVar28 + 0x270))(plVar28,*(undefined8 *)(*plVar28 + 0x278));
  pUVar37 = (__this->fields).guaci2Txt;
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pZVar26 = (__this->fields).zhanBuConfig;
  if ((pZVar26 == (ZhanBuConfig_o *)0x0) ||
     (pSVar27 = (pZVar26->fields).guacitwo, pSVar21 == (System_Object_array *)0x0))
  goto LAB_1802ecae6;
  if ((pSVar27 != (System_String_o *)0x0) &&
     (lVar22 = FUN_18011e180(pSVar27,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
    uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar34,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar27;
  if ((pLVar20 == (LanguageTools_o *)0x0) ||
     (pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
     pUVar37 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1802ecae6;
  (*(pUVar37->klass->vtable)._75_set_text.methodPtr)
            (pUVar37,pSVar27,(pUVar37->klass->vtable)._75_set_text.method);
  pUVar37 = (__this->fields).guaci2Txt;
  if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
     (plVar28 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar37,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
     plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
  (**(code **)(*plVar28 + 0x270))(plVar28,*(undefined8 *)(*plVar28 + 0x278));
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1802ecae6;
  pUVar37 = (__this->fields).guaci1Txt;
  if ((pFVar1->fields).CurLanguage == 2) {
    if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar10 = (pUVar37->fields).m_FontData, pUVar10 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1802ecae6;
    if ((pUVar10->fields).m_FontSize != 0x12) {
      (pUVar10->fields).m_FontSize = 0x12;
      (*(pUVar37->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar37->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._27_SetLayoutDirty.method);
    }
    pUVar37 = (__this->fields).guaci2Txt;
    if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar10 = (pUVar37->fields).m_FontData, pUVar10 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1802ecae6;
    if ((pUVar10->fields).m_FontSize != 0x12) {
      (pUVar10->fields).m_FontSize = 0x12;
      goto LAB_1802eb9bc;
    }
  }
  else {
    if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar10 = (pUVar37->fields).m_FontData, pUVar10 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1802ecae6;
    if ((pUVar10->fields).m_FontSize != 0x1c) {
      (pUVar10->fields).m_FontSize = 0x1c;
      (*(pUVar37->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar37->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._27_SetLayoutDirty.method);
    }
    pUVar37 = (__this->fields).guaci2Txt;
    if ((pUVar37 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar10 = (pUVar37->fields).m_FontData, pUVar10 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1802ecae6;
    if ((pUVar10->fields).m_FontSize != 0x1c) {
      (pUVar10->fields).m_FontSize = 0x1c;
LAB_1802eb9bc:
      (*(pUVar37->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar37->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar37,(pUVar37->klass->vtable)._27_SetLayoutDirty.method);
    }
  }
  pUVar11 = (__this->fields).guaciParent;
  if (pUVar11 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar25 == (code *)0x0) {
        uVar34 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar34,0);
      }
      DAT_1826d3d58 = pcVar25;
    }
    (*DAT_1826d3d58)(pUVar11);
    iVar17 = 0;
    pUVar12 = (__this->fields).contentParent;
    while (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar25 == (code *)0x0) {
          uVar34 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar34,0);
        }
        DAT_1826ca918 = pcVar25;
      }
      iVar19 = (*DAT_1826ca918)(pUVar12);
      if (iVar19 <= iVar17) {
        iVar17 = 0;
        goto LAB_1802ebc24;
      }
      pUVar12 = (__this->fields).contentParent;
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar25 == (code *)0x0) {
          uVar34 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar34,0);
        }
        DAT_1826cac48 = pcVar25;
      }
      lVar22 = (*DAT_1826cac48)(pUVar12,iVar17);
      if (lVar22 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar25 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar25 == (code *)0x0) {
          uVar34 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar34,0);
        }
        DAT_1826cda70 = pcVar25;
      }
      lVar22 = (*DAT_1826cda70)(lVar22);
      iVar36 = 1;
      switch(iVar17) {
      case 0:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).sixyao;
        break;
      case 1:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).fiveyao;
        break;
      case 2:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).fouryao;
        break;
      case 3:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).threeyao;
        break;
      case 4:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).twoyao;
        break;
      case 5:
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        iVar36 = (pZVar26->fields).oneyao;
      }
      if (lVar22 == 0) break;
      lVar29 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar22,Method_UnityEngine_GameObject_GetComponent<Image>__);
      if (iVar36 == 1) {
        pUVar35 = (__this->fields).yangyaoSprite;
      }
      else {
        pUVar35 = (__this->fields).yinyaoSprite;
      }
      if (lVar29 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar29,pUVar35,0);
      plVar28 = (longlong *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar22,Method_UnityEngine_GameObject_GetComponent<Image>__);
      if (plVar28 == (longlong *)0x0) break;
      local_48 = CONCAT44(_UNK_182366ca4,_DAT_182366ca0);
      uStack_40 = CONCAT44(_UNK_182366cac,_UNK_182366ca8);
      (**(code **)(*plVar28 + 0x2a0))(plVar28);
      iVar17 = iVar17 + 1;
      pUVar12 = (__this->fields).contentParent;
    }
  }
LAB_1802ecae6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1802ebc24:
  pUVar12 = (__this->fields).resultParent;
  if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1802ecae6;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar25 == (code *)0x0) {
      uVar34 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar34,0);
    }
    DAT_1826ca918 = pcVar25;
  }
  iVar19 = (*DAT_1826ca918)(pUVar12);
  pUVar12 = (__this->fields).resultParent;
  if (iVar19 <= iVar17) {
    if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
       (lVar22 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar12,Method_UnityEngine_Component_GetComponent<CanvasGroup>__),
       lVar22 == 0)) goto LAB_1802ecae6;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar25 == (code *)0x0) {
        uVar34 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar34,0);
      }
      DAT_1826d3d58 = pcVar25;
    }
    (*DAT_1826d3d58)(lVar22);
    pZVar26 = (__this->fields).zhanBuConfig;
    if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
    iVar17 = (pZVar26->fields).exotion;
    if (iVar17 != 0) {
      pUVar12 = (__this->fields).resultParent;
      local_res18[0] = 0;
      if (iVar17 < 0) {
        pSVar24 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
        pSVar27 = STR_Text_2712788;
        if (DAT_1826c7a7d == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a7d = '\x01';
        }
        if (pSVar27 == (System_String_o *)0x0) {
          pSVar27 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar24 == (System_String_o *)0x0) {
          pSVar24 = string_TypeInfo->static_fields->Empty;
        }
        if ((pSVar27 == (System_String_o *)0x0) ||
           (pSVar27 = (System_String_o *)
                      (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
           pSVar24 == (System_String_o *)0x0)) goto LAB_1802ecae6;
        pSVar24 = (System_String_o *)
                  (*(pSVar24->klass->vtable)._3_ToString.methodPtr)
                            (pSVar24,(pSVar24->klass->vtable)._3_ToString.method);
        if (DAT_1826c7a10 == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar27 == (System_String_o *)0x0) {
LAB_1802ec179:
          if ((pSVar24 == (System_String_o *)0x0) || ((pSVar24->fields).m_stringLength == 0)) {
            pSVar24 = string_TypeInfo->static_fields->Empty;
          }
        }
        else {
          iVar17 = (pSVar27->fields).m_stringLength;
          if (iVar17 == 0) goto LAB_1802ec179;
          if ((pSVar24 == (System_String_o *)0x0) ||
             (iVar19 = (pSVar24->fields).m_stringLength, iVar19 == 0)) {
            pSVar24 = pSVar27;
          }
          else {
            pSVar30 = (System_String_o *)FUN_180125890(iVar19 + iVar17);
            if (DAT_1826c7aad == '\0') {
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar16 = DAT_1826c7aad;
            iVar19 = (pSVar27->fields).m_stringLength;
            if (pSVar30 == (System_String_o *)0x0) goto LAB_1802ecae6;
            if ((pSVar30->fields).m_stringLength < iVar19) {
              uVar34 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar34,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar34,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar30->fields).m_firstChar,&(pSVar27->fields).m_firstChar,iVar19 * 2,0);
            if (cVar16 == '\0') {
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            iVar19 = (pSVar24->fields).m_stringLength;
            if ((pSVar30->fields).m_stringLength - iVar17 < iVar19) {
              uVar34 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar34,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar34,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar30->fields).m_firstChar + iVar17,&(pSVar24->fields).m_firstChar,
                       iVar19 * 2,0);
            pSVar24 = pSVar30;
          }
        }
        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
           (lVar22 = UnityEngine_Transform__Find(pUVar12,pSVar24), lVar22 == 0)) goto LAB_1802ecae6;
        plVar28 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar23 = STR____2705998;
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1802ecae6;
        if (STR____2705998 != (Il2CppObject *)0x0) {
          pIVar13 = (((pSVar21->obj).klass)->_1).element_class;
          pIVar14 = STR____2705998->klass;
          cVar16 = FUN_180110520(pIVar13,pIVar14);
          if (cVar16 == '\0') {
            if (((pIVar14->_2).bitflags2 & 8) == 0) {
LAB_1802eccf6:
              uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar34,0);
            }
            if (((((((pIVar13->_2).flags & 0x20) == 0) &&
                  (cVar16 = *(char *)((longlong)&(pIVar13->_1).byval_arg.bits + 2), cVar16 != '\x13'
                  )) && (cVar16 != '\x1e')) ||
                ((pvVar15 = (pIVar13->_1).interopData, pvVar15 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar15 + 0x28) == 0)))) ||
               (lVar22 = FUN_180137c50(pIVar23), lVar22 == 0)) {
              pIVar31 = (Il2CppObject *)0x0;
              if (pIVar13 == DAT_1826be1d8) {
                pIVar31 = pIVar23;
              }
              if (pIVar31 == (Il2CppObject *)0x0) goto LAB_1802eccf6;
            }
          }
        }
        if ((int)pSVar21->max_length == 0) {
          uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        pSVar21->m_Items[0] = STR____2705998;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1802ecae6;
        pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        local_res18[0] = (pZVar26->fields).exotion;
        pSVar30 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
        pSVar24 = STR___2705e58;
        if (DAT_1826c7a8c == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48388 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4838c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a8c = '\x01';
        }
        if (pSVar27 == (System_String_o *)0x0) {
          pSVar27 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar24 == (System_String_o *)0x0) {
          pSVar24 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar30 == (System_String_o *)0x0) {
          pSVar30 = string_TypeInfo->static_fields->Empty;
        }
        if (((pSVar27 == (System_String_o *)0x0) ||
            (uVar34 = (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
            pSVar24 == (System_String_o *)0x0)) ||
           (uVar32 = (*(pSVar24->klass->vtable)._3_ToString.methodPtr)
                               (pSVar24,(pSVar24->klass->vtable)._3_ToString.method),
           pSVar30 == (System_String_o *)0x0)) goto LAB_1802ecae6;
        uVar33 = (*(pSVar30->klass->vtable)._3_ToString.methodPtr)
                           (pSVar30,(pSVar30->klass->vtable)._3_ToString.method);
        uVar34 = System_String__Concat(uVar34,uVar32,uVar33,0);
        if (plVar28 == (longlong *)0x0) goto LAB_1802ecae6;
        (**(code **)(*plVar28 + 0x5e0))(plVar28,uVar34,*(undefined8 *)(*plVar28 + 0x5e8));
        pUVar12 = (__this->fields).resultParent;
        local_res18[0] = 0;
        pSVar24 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
        pSVar27 = STR_Text_2712788;
        if (DAT_1826c7a7d == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a7d = '\x01';
        }
        if (pSVar27 == (System_String_o *)0x0) {
          pSVar27 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar24 == (System_String_o *)0x0) {
          pSVar24 = string_TypeInfo->static_fields->Empty;
        }
        if ((pSVar27 == (System_String_o *)0x0) ||
           (pSVar27 = (System_String_o *)
                      (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                                (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
           pSVar24 == (System_String_o *)0x0)) goto LAB_1802ecae6;
        pSVar24 = (System_String_o *)
                  (*(pSVar24->klass->vtable)._3_ToString.methodPtr)
                            (pSVar24,(pSVar24->klass->vtable)._3_ToString.method);
        if (DAT_1826c7a10 == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((pSVar27 == (System_String_o *)0x0) ||
           (iVar17 = (pSVar27->fields).m_stringLength, iVar17 == 0)) {
          if ((pSVar24 == (System_String_o *)0x0) || ((pSVar24->fields).m_stringLength == 0)) {
            pSVar24 = string_TypeInfo->static_fields->Empty;
          }
        }
        else if ((pSVar24 == (System_String_o *)0x0) ||
                (iVar19 = (pSVar24->fields).m_stringLength, iVar19 == 0)) {
          pSVar24 = pSVar27;
        }
        else {
          pSVar30 = (System_String_o *)FUN_180125890(iVar19 + iVar17);
          if (DAT_1826c7aad == '\0') {
            local_48 = 0;
            uStack_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          if (pSVar30 == (System_String_o *)0x0) goto LAB_1802ecae6;
          iVar19 = (pSVar27->fields).m_stringLength;
          if ((pSVar30->fields).m_stringLength < iVar19) {
            uVar34 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar34,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar34,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar30->fields).m_firstChar,&(pSVar27->fields).m_firstChar,iVar19 * 2,0);
          System_String__FillStringChecked(pSVar30,iVar17,pSVar24,0);
          pSVar24 = pSVar30;
        }
        if (((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
            (lVar22 = UnityEngine_Transform__Find(pUVar12,pSVar24,0), lVar22 == 0)) ||
           (plVar28 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
        uVar18 = _DAT_182367130;
        uVar39 = _UNK_182367134;
        uVar40 = _UNK_182367138;
        uVar41 = _UNK_18236713c;
      }
      else {
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34);
        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
           (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34), lVar22 == 0)) goto LAB_1802ecae6;
        plVar28 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1802ecae6;
        if ((STR____2705998 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR____2705998,(((pSVar21->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        pSVar21->m_Items[0] = STR____2705998;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1802ecae6;
        pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        local_res18[0] = (pZVar26->fields).exotion;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(pSVar27,STR___2710a28,uVar34,0);
        if (plVar28 == (longlong *)0x0) goto LAB_1802ecae6;
        (**(code **)(*plVar28 + 0x5e0))(plVar28,uVar34,*(undefined8 *)(*plVar28 + 0x5e8));
        pUVar12 = (__this->fields).resultParent;
        local_res18[0] = 0;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34,0);
        if (((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
            (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34,0), lVar22 == 0)) ||
           (plVar28 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
        uVar18 = _DAT_182367170;
        uVar39 = _UNK_182367174;
        uVar40 = _UNK_182367178;
        uVar41 = _UNK_18236717c;
      }
      local_48 = CONCAT44(uVar39,uVar18);
      uStack_40 = CONCAT44(uVar41,uVar40);
      (**(code **)(*plVar28 + 0x2a0))(plVar28,&local_48);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_1802ecae6;
      __this_00 = (pFVar2->fields).emotionSystem;
      pZVar26 = (__this->fields).zhanBuConfig;
      if ((pZVar26 == (ZhanBuConfig_o *)0x0) || (__this_00 == (EmotionSystem_o *)0x0))
      goto LAB_1802ecae6;
      EmotionSystem__ChangeEmotion(__this_00,(float)(pZVar26->fields).exotion,(MethodInfo *)0x0);
      iVar38 = 1;
    }
    pZVar26 = (__this->fields).zhanBuConfig;
    if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
    iVar17 = (pZVar26->fields).healthyChange;
    if (iVar17 != 0) {
      pUVar12 = (__this->fields).resultParent;
      local_res18[0] = iVar38;
      if (iVar17 < 0) {
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34);
        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
           (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34), lVar22 == 0)) goto LAB_1802ecae6;
        plVar28 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1802ecae6;
        if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR____2703ce0,(((pSVar21->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        pSVar21->m_Items[0] = STR____2703ce0;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1802ecae6;
        pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        local_res18[0] = (pZVar26->fields).healthyChange;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(pSVar27,uVar34,0);
        if (plVar28 == (longlong *)0x0) goto LAB_1802ecae6;
        (**(code **)(*plVar28 + 0x5e0))(plVar28,uVar34,*(undefined8 *)(*plVar28 + 0x5e8));
        pUVar12 = (__this->fields).resultParent;
        local_res18[0] = iVar38;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34,0);
        if (((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
            (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34,0), lVar22 == 0)) ||
           (plVar28 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
        uVar18 = _DAT_182367130;
        uVar39 = _UNK_182367134;
        uVar40 = _UNK_182367138;
        uVar41 = _UNK_18236713c;
      }
      else {
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34);
        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
           (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34), lVar22 == 0)) goto LAB_1802ecae6;
        plVar28 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1802ecae6;
        if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR____2703ce0,(((pSVar21->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar34 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar34 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar34,0);
        }
        pSVar21->m_Items[0] = STR____2703ce0;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1802ecae6;
        pSVar27 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        pZVar26 = (__this->fields).zhanBuConfig;
        if (pZVar26 == (ZhanBuConfig_o *)0x0) goto LAB_1802ecae6;
        local_res18[0] = (pZVar26->fields).healthyChange;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(pSVar27,STR___2710a28,uVar34,0);
        if (plVar28 == (longlong *)0x0) goto LAB_1802ecae6;
        (**(code **)(*plVar28 + 0x5e0))(plVar28,uVar34,*(undefined8 *)(*plVar28 + 0x5e8));
        pUVar12 = (__this->fields).resultParent;
        local_res18[0] = iVar38;
        uVar34 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar34 = System_String__Concat(STR_Text_2712788,uVar34,0);
        if (((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
            (lVar22 = UnityEngine_Transform__Find(pUVar12,uVar34,0), lVar22 == 0)) ||
           (plVar28 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
        uVar18 = _DAT_182367170;
        uVar39 = _UNK_182367174;
        uVar40 = _UNK_182367178;
        uVar41 = _UNK_18236717c;
      }
      local_48 = CONCAT44(uVar39,uVar18);
      uStack_40 = CONCAT44(uVar41,uVar40);
      (**(code **)(*plVar28 + 0x2a0))(plVar28,&local_48,*(undefined8 *)(*plVar28 + 0x2a8));
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1802ecae6;
      pFVar2 = (pFVar1->fields).m_PlayerManager;
      pZVar26 = (__this->fields).zhanBuConfig;
      if ((pZVar26 == (ZhanBuConfig_o *)0x0) || (pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_1802ecae6;
      FrameWork_PlayerManager__ModifyPlayerAttribute
                (pFVar2,0xe,(pZVar26->fields).healthyChange,(MethodInfo *)0x0);
    }
    return;
  }
  if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1802ecae6;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar25 == (code *)0x0) {
      uVar34 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar34,0);
    }
    DAT_1826cac48 = pcVar25;
  }
  lVar22 = (*DAT_1826cac48)(pUVar12,iVar17);
  if ((lVar22 == 0) ||
     (plVar28 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
     plVar28 == (longlong *)0x0)) goto LAB_1802ecae6;
  (**(code **)(*plVar28 + 0x5e0))(plVar28);
  iVar17 = iVar17 + 1;
  goto LAB_1802ebc24;
}


// ==== ZhanbuGamePanel$$HidePanel @ 1802ecd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__HidePanel(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (DAT_1826c0aed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aed = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0x82,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$ShowPanel @ 1802ecf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__ShowPanel
               (ZhanbuGamePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  
  if (DAT_1826c0a81 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a81 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
            (__this,(__this->klass->vtable)._6_OnFrozen.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$<set_CurZhanBuStage>b__20_0 @ 1802ed050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<set_CurZhanBuStage>b__20_0(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  ZhanbuGamePanel__set_CurZhanBuStage(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== ZhanbuGamePanel$$<set_CurZhanBuStage>b__20_1 @ 1802ed060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<set_CurZhanBuStage>b__20_1(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b40 = '\x01';
  }
  pUVar1 = (__this->fields).guaciParent;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001802ed0f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x390))(plVar2,*(undefined8 *)(*plVar2 + 0x398));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$<set_CurZhanBuStage>b__20_2 @ 1802ed100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<set_CurZhanBuStage>b__20_2(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)
            (__this,(__this->klass->vtable)._7_OnRecovery.method);
  pUVar1 = (__this->fields).quitBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001802ed181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$<OnInit>b__21_1 @ 1802ed1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<OnInit>b__21_1(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  IPointerHandler_o *pIVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0af2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0af2 = '\x01';
  }
  pUVar1 = (__this->fields).wuguiObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar3 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(lVar3,1);
      pIVar2 = (__this->fields).startZhanbuhandler;
      if (pIVar2 != (IPointerHandler_o *)0x0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pIVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
        uVar5 = STR_isMove_2705020;
        if (lVar3 != 0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d1a40 = pcVar4;
          }
          (*DAT_1826d1a40)(lVar3,uVar5,1);
          pIVar2 = (__this->fields).startZhanbuhandler;
          if (pIVar2 != (IPointerHandler_o *)0x0) {
            lVar3 = UnityEngine_Component__GetComponent<Renderer>
                              (pIVar2,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar3 != 0) {
              UnityEngine_UI_Image__set_sprite(lVar3,(__this->fields).triggerGuiKe,0);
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


// ==== ZhanbuGamePanel$$<OnInit>b__21_2 @ 1802ed350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<OnInit>b__21_2(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  IPointerHandler_o *pIVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b85 = '\x01';
  }
  pUVar1 = (__this->fields).wuguiObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar3 != 0) {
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
      pIVar2 = (__this->fields).startZhanbuhandler;
      if (pIVar2 != (IPointerHandler_o *)0x0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pIVar2,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          UnityEngine_UI_Image__set_sprite(lVar3,(__this->fields).normalGuiKe,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ZhanbuGamePanel$$<OnInit>b__21_3 @ 1802ed460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel__<OnInit>b__21_3(ZhanbuGamePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c0b13 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d3fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b13 = '\x01';
  }
  ZhanbuGamePanel__set_CurZhanBuStage(__this,1,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  return;
}


// ==== ZhanbuGamePanel.<>c$$.cctor @ 1802ed510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel_<>c___cctor(MethodInfo *method)

{
  ZhanbuGamePanel___c_o *pZVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b59 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b59 = '\x01';
  }
  pZVar1 = (ZhanbuGamePanel___c_o *)FUN_18011e230(ZhanbuGamePanel_<>c_TypeInfo);
  ZhanbuGamePanel_<>c_TypeInfo->static_fields->__9 = pZVar1;
  return;
}


// ==== ZhanbuGamePanel.<>c$$<OnInit>b__21_0 @ 1802ed590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ZhanbuGamePanel_<>c__<OnInit>b__21_0(ZhanbuGamePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  
  if (DAT_1826c0bb6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bb6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_UIManager;
    pSVar3 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar2,7,false,pSVar3,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 0x1e;
        pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (pSVar3 != (System_Object_array *)0x0) {
          if (pIVar4 != (Il2CppObject *)0x0) {
            lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((int)pSVar3->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pSVar3->m_Items[0] = pIVar4;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pSVar3,(MethodInfo *)0x0)
            ;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              FrameWork_UIManager__UnloadPanel(pFVar2,0x82,(MethodInfo *)0x0);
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


