// ==== TetrisMainUIPanel$$OnWillShowPanel @ 1804107a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__OnWillShowPanel(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_array *pUVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).bg;
  pUVar2 = (__this->fields).bgArr;
  if ((__this->fields)._isBar == false) {
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804107e6;
    if ((uint)pUVar2->max_length < 2) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    method = (MethodInfo *)pUVar2->m_Items[1];
  }
  else {
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804107e6;
    if ((int)pUVar2->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    method = (MethodInfo *)pUVar2->m_Items[0];
  }
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,method,0);
    return;
  }
LAB_1804107e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,method);
}


// ==== TetrisMainUIPanel$$ShowPanel @ 180410810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__ShowPanel
               (TetrisMainUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields)._netBarTime = 0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    (__this->fields)._isBar = true;
    if ((int)objs->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar2 = System_Number__ParseInt32(uVar3,7,uVar4);
    (__this->fields)._netBarTime = iVar2;
  }
  return;
}


// ==== TetrisMainUIPanel$$HidePanel @ 1804108a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__HidePanel(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c308c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4add0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308c = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xd7,(MethodInfo *)0x0);
  return;
}


// ==== TetrisMainUIPanel$$OnEsc @ 180410950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__OnEsc(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  MainController_o *pMVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3053 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ade0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ade4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3053 = '\x01';
  }
  pMVar1 = (__this->fields).mainController;
  if (pMVar1 != (MainController_o *)0x0) {
    if ((pMVar1->fields).gameState == 0) {
      (pMVar1->fields).gameState = 1;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR_________26dc600;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_TetrisMainUIPanel_<OnEsc>b__10_0__;
          pIVar6[1].klass = (Il2CppClass *)*Method_TetrisMainUIPanel_<OnEsc>b__10_0__;
          pIVar6[2].monitor = puVar3;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[1] = pIVar6;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_TetrisMainUIPanel_<OnEsc>b__10_1__;
          pIVar6[1].klass = (Il2CppClass *)*Method_TetrisMainUIPanel_<OnEsc>b__10_1__;
          pIVar6[2].monitor = puVar3;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[2] = pIVar6;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc1,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TetrisMainUIPanel$$ModifyTime @ 180410c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__ModifyTime(TetrisMainUIPanel_o *__this,int32_t curDiff,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  FrameWork_MessageManager_o *__this_00;
  int iVar6;
  int local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c310d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4add8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4addc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310d = '\x01';
  }
  iVar5 = (__this->fields).PerTime;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar5 = iVar5 * curDiff;
  iVar6 = 0x1e;
  if (iVar5 < 0x1e) {
    iVar6 = iVar5;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._isBar == false) {
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180410e3c;
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = iVar6;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (pParam == (System_Object_array *)0x0) goto LAB_180410e3c;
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
  }
  else {
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180410e3c;
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = iVar6;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (pParam == (System_Object_array *)0x0) goto LAB_180410e3c;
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
    local_res10[0] = 2;
    pIVar2 = (Il2CppObject *)FUN_18011de60(NightFunWork_TypeInfo,local_res10);
    if (pIVar2 != (Il2CppObject *)0x0) {
      lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pParam->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pParam->m_Items[1] = pIVar2;
  }
  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
    FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
    return;
  }
LAB_180410e3c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TetrisMainUIPanel$$UseTime @ 180410ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TetrisMainUIPanel__UseTime(TetrisMainUIPanel_o *__this,int32_t curDiff,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f8 = '\x01';
  }
  iVar3 = (__this->fields).PerTime;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar3 = iVar3 * curDiff;
  iVar2 = 0x1e;
  if (iVar3 < 0x1e) {
    iVar2 = iVar3;
  }
  if ((__this->fields)._isBar == false) {
    return true;
  }
  piVar1 = &(__this->fields)._netBarTime;
  *piVar1 = *piVar1 - iVar2;
  return (__this->fields).PerTime <= (__this->fields)._netBarTime;
}


// ==== TetrisMainUIPanel$$AddEmotion @ 180410f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__AddEmotion(TetrisMainUIPanel_o *__this,int32_t changeEmo,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  TransitionPanel_o *pTVar6;
  longlong *plVar7;
  longlong lVar8;
  int32_t local_res20 [2];
  
  if (DAT_1826c30d3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).emotionSystem, __this_00 != (EmotionSystem_o *)0x0)) {
    EmotionSystem__ChangeEmotion(__this_00,(float)changeEmo,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class), lVar3 == 0)
         ) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = STR____2705998;
      if (__this_02 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
        local_res20[0] = changeEmo;
        uVar5 = FUN_18011de60(int_TypeInfo,local_res20);
        lVar3 = System_String__Concat(pSVar4,STR___2710a28,uVar5,0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if (plVar7 != (longlong *)0x0) {
            if ((lVar3 != 0) &&
               (lVar8 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((int)plVar7[3] == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            plVar7[4] = lVar3;
            local_res20[0] = 1;
            lVar3 = FUN_18011de60(int_TypeInfo,local_res20);
            if ((lVar3 != 0) &&
               (lVar8 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (*(uint *)(plVar7 + 3) < 2) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            plVar7[5] = lVar3;
            if (pTVar6 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804111d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar6,plVar7,(pTVar6->klass->vtable)._10_ShowPanel.method);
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


// ==== TetrisMainUIPanel$$.ctor @ 180411240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel___ctor(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).PerTime = 5;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TetrisMainUIPanel$$<OnEsc>b__10_0 @ 180411260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__<OnEsc>b__10_0(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  MainController_o *pMVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  intptr_t *piVar4;
  System_Object_array *pSVar5;
  System_Action_o *act;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  int32_t local_res8 [2];
  
  if (DAT_1826c30f4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ade8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f4 = '\x01';
  }
  pMVar1 = (__this->fields).mainController;
  if (pMVar1 != (MainController_o *)0x0) {
    if ((pMVar1->fields).gameState != 2) {
      TetrisMainUIPanel__UseTime(__this,(pMVar1->fields).currDiff,(MethodInfo *)0x0);
      pMVar1 = (__this->fields).mainController;
      if (pMVar1 == (MainController_o *)0x0) goto LAB_1804114a8;
      TetrisMainUIPanel__ModifyTime(__this,(pMVar1->fields).currDiff,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields)._isBar == false) {
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar2->fields).m_UIManager;
        pSVar5 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar3,0x79,false,pSVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar2->fields).m_UIManager;
      if ((((TetrisMainUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TetrisMainUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = TetrisMainUIPanel_<>c_TypeInfo->static_fields->__9__10_2;
      if (act == (System_Action_o *)0x0) {
        if ((((TetrisMainUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TetrisMainUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar6 = (Il2CppObject *)TetrisMainUIPanel_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_TetrisMainUIPanel_<>c_<OnEsc>b__10_2__;
        (act->fields).super.super.method_ptr = *Method_TetrisMainUIPanel_<>c_<OnEsc>b__10_2__;
        (act->fields).super.super.method = (intptr_t)piVar4;
        (act->fields).super.super.m_target = pIVar6;
        TetrisMainUIPanel_<>c_TypeInfo->static_fields->__9__10_2 = act;
      }
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = (__this->fields)._netBarTime;
      pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar5->m_Items[0] = pIVar6;
        if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar3,0x79,act,pSVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804114a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TetrisMainUIPanel$$<OnEsc>b__10_1 @ 1804114c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel__<OnEsc>b__10_1(TetrisMainUIPanel_o *__this,MethodInfo *method)

{
  MainController_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pMVar1 = (__this->fields).mainController;
  if (pMVar1 == (MainController_o *)0x0) {
LAB_180411567:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pMVar1->fields).gameState == 1) {
    pUVar2 = (pMVar1->fields).pausePanel;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180411567;
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc8b0 = pcVar4;
    }
    cVar3 = (*DAT_1826cc8b0)(pUVar2);
    if (cVar3 == '\0') {
      pUVar2 = (pMVar1->fields).rulePanel;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180411567;
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc8b0 = pcVar4;
      }
      cVar3 = (*DAT_1826cc8b0)(pUVar2);
      if (cVar3 == '\0') {
        (pMVar1->fields).gameState = 0;
      }
    }
  }
  return;
}


// ==== TetrisMainUIPanel.<>c$$.cctor @ 1804115a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TetrisMainUIPanel_<>c___cctor(MethodInfo *method)

{
  TetrisMainUIPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f3 = '\x01';
  }
  pTVar1 = (TetrisMainUIPanel___c_o *)FUN_18011e230(TetrisMainUIPanel_<>c_TypeInfo);
  TetrisMainUIPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


