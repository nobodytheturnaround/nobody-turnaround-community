// ==== AirPlane2dUI$$HidePanel @ 180553620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI__HidePanel(AirPlane2dUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c37e4 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e4 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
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
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xe4,(MethodInfo *)0x0);
  return;
}


// ==== AirPlane2dUI$$ShowPanel @ 180553710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI__ShowPanel(AirPlane2dUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  int32_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Sprite_o *pUVar7;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields)._netBarTime = 0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    (__this->fields)._isBar = true;
    if ((int)objs->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1805537c6;
    uVar5 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar4 = System_Number__ParseInt32(uVar5,7,uVar6);
    (__this->fields)._netBarTime = iVar4;
  }
  pUVar2 = (__this->fields).bg;
  pUVar3 = (__this->fields).bgArr;
  if ((__this->fields)._isBar == false) {
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1805537c6;
    if ((uint)pUVar3->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar7 = pUVar3->m_Items[1];
  }
  else {
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1805537c6;
    if ((int)pUVar3->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar7 = pUVar3->m_Items[0];
  }
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar2,pUVar7,0);
    return;
  }
LAB_1805537c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlane2dUI$$OnEsc @ 180553800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI__OnEsc(AirPlane2dUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  AirPlaneGameManager_o *pAVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  intptr_t *piVar5;
  System_Object_array *pSVar6;
  System_Action_o *act;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  int32_t local_res18 [4];
  
  if (DAT_1826c37dd == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12c8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37dd = '\x01';
  }
  pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar2 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar2->fields).gameState != 2) {
      if ((__this->fields)._isBar != false) {
        piVar1 = &(__this->fields)._netBarTime;
        *piVar1 = *piVar1 - (__this->fields).PerTime;
      }
      AirPlane2dUI__ModifyTime(__this,0,(MethodInfo *)0x0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields)._isBar == false) {
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar3->fields).m_UIManager;
        pSVar6 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar4,0x79,false,pSVar6,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      pFVar4 = (pFVar3->fields).m_UIManager;
      if ((((AirPlane2dUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AirPlane2dUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = AirPlane2dUI_<>c_TypeInfo->static_fields->__9__10_0;
      if (act == (System_Action_o *)0x0) {
        if ((((AirPlane2dUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((AirPlane2dUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar7 = (Il2CppObject *)AirPlane2dUI_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar5 = Method_AirPlane2dUI_<>c_<OnEsc>b__10_0__;
        (act->fields).super.super.method_ptr = *Method_AirPlane2dUI_<>c_<OnEsc>b__10_0__;
        (act->fields).super.super.method = (intptr_t)piVar5;
        (act->fields).super.super.m_target = pIVar7;
        AirPlane2dUI_<>c_TypeInfo->static_fields->__9__10_0 = act;
      }
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields)._netBarTime;
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar6->m_Items[0] = pIVar7;
        if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar4,0x79,act,pSVar6,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlane2dUI$$ModifyTime @ 180553a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI__ModifyTime(AirPlane2dUI_o *__this,int32_t curDiff,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  FrameWork_MessageManager_o *__this_00;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c384c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384c = '\x01';
  }
  iVar1 = (__this->fields).PerTime;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._isBar == false) {
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180553c3e;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = iVar1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam == (System_Object_array *)0x0) goto LAB_180553c3e;
    if (pIVar3 != (Il2CppObject *)0x0) {
      lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    if ((int)pParam->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pParam->m_Items[0] = pIVar3;
  }
  else {
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180553c3e;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = iVar1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam == (System_Object_array *)0x0) goto LAB_180553c3e;
    if (pIVar3 != (Il2CppObject *)0x0) {
      lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    if ((int)pParam->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pParam->m_Items[0] = pIVar3;
    local_res8[0] = 2;
    pIVar3 = (Il2CppObject *)FUN_18011de60(NightFunWork_TypeInfo,local_res8);
    if (pIVar3 != (Il2CppObject *)0x0) {
      lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    if ((uint)pParam->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pParam->m_Items[1] = pIVar3;
  }
  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
    FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
    return;
  }
LAB_180553c3e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlane2dUI$$UseTime @ 180553ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AirPlane2dUI__UseTime(AirPlane2dUI_o *__this,int32_t curDiff,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  
  if ((__this->fields)._isBar == false) {
    return true;
  }
  iVar2 = (__this->fields).PerTime;
  piVar1 = &(__this->fields)._netBarTime;
  *piVar1 = *piVar1 - iVar2;
  return iVar2 <= (__this->fields)._netBarTime;
}


// ==== AirPlane2dUI$$AddEmotion @ 180553cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI__AddEmotion(AirPlane2dUI_o *__this,int32_t changeEmo,MethodInfo *method)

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
  
  if (DAT_1826c3818 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3818 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000180553f20. Too many branches */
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


// ==== AirPlane2dUI$$.ctor @ 180553f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI___ctor(AirPlane2dUI_o *__this,MethodInfo *method)

{
  (__this->fields).PerTime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AirPlane2dUI.<>c$$.cctor @ 180553fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlane2dUI_<>c___cctor(MethodInfo *method)

{
  AirPlane2dUI___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3831 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3831 = '\x01';
  }
  pAVar1 = (AirPlane2dUI___c_o *)FUN_18011e230(AirPlane2dUI_<>c_TypeInfo);
  AirPlane2dUI_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


