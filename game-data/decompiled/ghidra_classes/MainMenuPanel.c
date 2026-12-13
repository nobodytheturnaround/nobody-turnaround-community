// ==== MainMenuPanel$$HidePanel @ 180842d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__HidePanel(MainMenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c4a4a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31500 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb7a0 = pcVar2;
    }
    (*DAT_1826cb7a0)(DAT_182365f50);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_01,0x13,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMenuPanel$$OnInit @ 180842e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__OnInit(MainMenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  undefined8 uVar9;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3150c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c6 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pParam->m_Items[0] = pIVar6;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1391,pParam,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).continueBtn;
        if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
          pUVar2 = (__this->fields).continueBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar3 = (pUVar2->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_MainMenuPanel_<OnInit>b__8_0__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_MainMenuPanel_<OnInit>b__8_0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(MainMenuPanel_o **)(lVar7 + 0x20) = __this;
            if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
              pUVar2 = (__this->fields).quitBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).quitBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_MainMenuPanel_<OnInit>b__8_1__;
                  *(undefined8 *)(lVar7 + 0x10) = *Method_MainMenuPanel_<OnInit>b__8_1__;
                  *(undefined8 **)(lVar7 + 0x28) = puVar4;
                  *(MainMenuPanel_o **)(lVar7 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
                    pUVar2 = (__this->fields).optionBtn;
                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pUVar2 = (__this->fields).optionBtn;
                      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        if ((((MainMenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((MainMenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pUVar8 = MainMenuPanel_<>c_TypeInfo->static_fields->__9__8_2;
                        if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
                          if ((((MainMenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((MainMenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pIVar6 = (Il2CppObject *)MainMenuPanel_<>c_TypeInfo->static_fields->__9;
                          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          piVar5 = Method_MainMenuPanel_<>c_<OnInit>b__8_2__;
                          (pUVar8->fields).super.super.method_ptr =
                               *Method_MainMenuPanel_<>c_<OnInit>b__8_2__;
                          (pUVar8->fields).super.super.method = (intptr_t)piVar5;
                          (pUVar8->fields).super.super.m_target = pIVar6;
                          MainMenuPanel_<>c_TypeInfo->static_fields->__9__8_2 = pUVar8;
                        }
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMenuPanel$$ClosePanel @ 180843180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__ClosePanel(MainMenuPanel_o *__this,MethodInfo *method)

{
  int32_t panelName;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c49e2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar3 != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pSVar3->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar3->m_Items[0] = pIVar4;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1391,pSVar3,(MethodInfo *)0x0);
        if (DAT_1826cb7a0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb7a0 = pcVar6;
        }
        (*DAT_1826cb7a0)(DAT_182365f50);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_UIManager;
          panelName = (__this->fields).curpanel;
          pSVar3 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar2,panelName,false,pSVar3,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              FrameWork_UIManager__UnloadPanel(pFVar2,0x13,(MethodInfo *)0x0);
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


// ==== MainMenuPanel$$ShowPanel @ 180843390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__ShowPanel(MainMenuPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *pFVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4a5a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31514 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a5a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__Stop(pPVar3,(MethodInfo *)0x0);
    pPVar3 = (pFVar2->fields).PlayerMove;
    if (pPVar3 != (PlayerMoveController_o *)0x0) {
      PlayerMoveController__SetPlayState(pPVar3,(pPVar3->fields).curstate,(MethodInfo *)0x0);
      if (DAT_1826cb7a0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb7a0 = pcVar6;
      }
      (*DAT_1826cb7a0)(0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar1->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound(pFVar4,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
        if (objs != (System_Object_array *)0x0) {
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pIVar5 = objs->m_Items[0];
          if (pIVar5 != (Il2CppObject *)0x0) {
            if ((pIVar5->klass->_1).element_class !=
                (FrameWork_PanelName_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(pIVar5);
            }
            (__this->fields).curpanel = *(int32_t *)&pIVar5[1].klass;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar1->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__set_EnvirSwitch(pFVar4,false,(MethodInfo *)0x0);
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


// ==== MainMenuPanel$$<OnInit>b__8_0 @ 180843570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__<OnInit>b__8_0(MainMenuPanel_o *__this,MethodInfo *method)

{
  MainMenuPanel__ClosePanel(__this,(MethodInfo *)0x0);
  return;
}


// ==== MainMenuPanel$$<OnInit>b__8_1 @ 180843580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__<OnInit>b__8_1(MainMenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  LanguageTools_o *__this_02;
  System_Object_array *pars_00;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c49e6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3151c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars_00 != (System_Object_array *)0x0) {
      if ((STR_____________270e7a8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____________270e7a8,(((pars_00->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars_00->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars_00->m_Items[0] = STR_____________270e7a8;
      if ((__this_02 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_02,pars_00,(MethodInfo *)0x0),
         pars != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)pars->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar4;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar4;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_MainMenuPanel_<OnInit>b__8_3__;
          pIVar5[1].klass = (Il2CppClass *)*Method_MainMenuPanel_<OnInit>b__8_3__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[1] = pIVar5;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMenuPanel$$<OnInit>b__8_3 @ 180843870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel__<OnInit>b__8_3(MainMenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  code *pcVar3;
  System_Object_array *objs;
  undefined8 uVar4;
  
  if (DAT_1826c4a0a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31520 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0a = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb7a0 = pcVar3;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__CloseAllTopUI(pFVar2,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_CoroutineManager,
       __this_00 != (FrameWork_CoroutineManager_o *)0x0)) {
      FrameWork_CoroutineManager__StopAllCoroutine(__this_00,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0x12,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMenuPanel.<>c$$.cctor @ 1808439d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel_<>c___cctor(MethodInfo *method)

{
  MainMenuPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4e = '\x01';
  }
  pMVar1 = (MainMenuPanel___c_o *)FUN_18011e230(MainMenuPanel_<>c_TypeInfo);
  MainMenuPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MainMenuPanel.<>c$$<OnInit>b__8_2 @ 180843a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel_<>c__<OnInit>b__8_2(MainMenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  code *pcVar4;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50eb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a02 = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb7a0 = pcVar4;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    if ((((MainMenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MainMenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    act = MainMenuPanel_<>c_TypeInfo->static_fields->__9__8_4;
    if (act == (System_Action_o *)0x0) {
      if ((((MainMenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MainMenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar2 = (Il2CppObject *)MainMenuPanel_<>c_TypeInfo->static_fields->__9;
      act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar3 = Method_MainMenuPanel_<>c_<OnInit>b__8_4__;
      (act->fields).super.super.method_ptr = *Method_MainMenuPanel_<>c_<OnInit>b__8_4__;
      (act->fields).super.super.method = (intptr_t)piVar3;
      (act->fields).super.super.m_target = pIVar2;
      MainMenuPanel_<>c_TypeInfo->static_fields->__9__8_4 = act;
    }
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x8a,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMenuPanel.<>c$$<OnInit>b__8_4 @ 180843c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel_<>c__<OnInit>b__8_4(MainMenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c49bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ebc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49bb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x13,(MethodInfo *)0x0);
  return;
}


// ==== MainMenuPanel.<>c$$<ShowPanel>b__11_0 @ 180843ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuPanel_<>c__<ShowPanel>b__11_0(MainMenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c49b9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51080 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,false,(MethodInfo *)0x0);
  return;
}


