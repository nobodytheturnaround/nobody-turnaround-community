// ==== SetTimePanel$$OnWillShowPanel @ 181d299c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__OnWillShowPanel(SetTimePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined4 local_res8 [2];
  
  if (DAT_1826d577c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577c = '\x01';
  }
  (__this->fields).curtime = 1;
  pUVar1 = (__this->fields).time;
  local_res8[0] = 1;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____2708f28 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____2708f28,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if ((int)pars->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pars->m_Items[0] = STR____2708f28;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      uVar2 = System_String__Concat(uVar2,pSVar4,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d29b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$HidePanel @ 181d29b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__HidePanel(SetTimePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4309c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a3 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x28;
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
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x1389,pSVar3,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_MessageManager;
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
          pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x138a,pSVar3,(MethodInfo *)0x0)
              ;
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


// ==== SetTimePanel$$OnInit @ 181d29d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__OnInit(SetTimePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  longlong lVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d578a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d578a = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    (__this->fields).playermgr = (pFVar1->fields).m_PlayerManager;
    pUVar2 = (__this->fields).leftBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar5 = Method_SetTimePanel_<OnInit>b__10_0__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_SetTimePanel_<OnInit>b__10_0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar5;
      *(SetTimePanel_o **)(lVar7 + 0x20) = __this;
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
        pUVar2 = (__this->fields).rightBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_SetTimePanel_<OnInit>b__10_1__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_SetTimePanel_<OnInit>b__10_1__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(SetTimePanel_o **)(lVar7 + 0x20) = __this;
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
            pUVar2 = (__this->fields).confirmBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar3 = (pUVar2->fields).m_OnClick;
              lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_SetTimePanel_<OnInit>b__10_2__;
              *(undefined8 *)(lVar7 + 0x10) = *Method_SetTimePanel_<OnInit>b__10_2__;
              *(undefined8 **)(lVar7 + 0x28) = puVar5;
              *(SetTimePanel_o **)(lVar7 + 0x20) = __this;
              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
                pUVar2 = (__this->fields).cancelBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  if ((((SetTimePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((SetTimePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar8 = SetTimePanel_<>c_TypeInfo->static_fields->__9__10_3;
                  if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((SetTimePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((SetTimePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar4 = (Il2CppObject *)SetTimePanel_<>c_TypeInfo->static_fields->__9;
                    pUVar8 = (UnityEngine_Events_UnityAction_o *)
                             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar6 = Method_SetTimePanel_<>c_<OnInit>b__10_3__;
                    (pUVar8->fields).super.super.method_ptr =
                         *Method_SetTimePanel_<>c_<OnInit>b__10_3__;
                    (pUVar8->fields).super.super.method = (intptr_t)piVar6;
                    (pUVar8->fields).super.super.m_target = pIVar4;
                    SetTimePanel_<>c_TypeInfo->static_fields->__9__10_3 = pUVar8;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$ShowPanel @ 181d29f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__ShowPanel(SetTimePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  int32_t iVar3;
  undefined8 uVar4;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  undefined1 local_res20 [8];
  
  if (DAT_1826d57f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     ((pFVar2->fields).PlayerConf != (PlayerConf_o *)0x0)) {
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pIVar5 = objs->m_Items[0];
      pIVar7 = (Il2CppObject *)0x0;
      if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5->klass == (Il2CppClass *)string_TypeInfo)) {
        pIVar7 = pIVar5;
      }
      uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar3 = System_Number__ParseInt32(pIVar7,7,uVar4);
      (__this->fields).signal = iVar3;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res20[0] = 0;
        pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
        if (pParam != (System_Object_array *)0x0) {
          if (pIVar5 != (Il2CppObject *)0x0) {
            lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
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
          pParam->m_Items[0] = pIVar5;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x138a,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$.ctor @ 181d2a160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel___ctor(SetTimePanel_o *__this,MethodInfo *method)

{
  (__this->fields).curtime = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SetTimePanel$$<OnInit>b__10_0 @ 181d2a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__<OnInit>b__10_0(SetTimePanel_o *__this,MethodInfo *method)

{
  FrameWork_PlayerManager_o *pFVar1;
  PlayerConf_o *pPVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  int iVar10;
  int local_res8 [2];
  
  if (DAT_1826d5780 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5780 = '\x01';
  }
  iVar10 = (__this->fields).curtime + -1;
  (__this->fields).curtime = iVar10;
  if (iVar10 < 1) {
    pFVar1 = (__this->fields).playermgr;
    if ((pFVar1 == (FrameWork_PlayerManager_o *)0x0) ||
       (pPVar2 = (pFVar1->fields).PlayerConf, pPVar2 == (PlayerConf_o *)0x0)) goto LAB_181d2a424;
    iVar10 = 0x15 - (pPVar2->fields).hour;
    (__this->fields).curtime = iVar10;
  }
  pFVar1 = (__this->fields).playermgr;
  if ((pFVar1 == (FrameWork_PlayerManager_o *)0x0) ||
     (pPVar2 = (pFVar1->fields).PlayerConf, pPVar2 == (PlayerConf_o *)0x0)) goto LAB_181d2a424;
  pUVar3 = (__this->fields).time;
  if ((pPVar2->fields).hour + iVar10 < 0x15) {
    local_res8[0] = iVar10;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d2a424;
    if ((STR____2708f28 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR____2708f28,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)
       ) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar6->m_Items[0] = STR____2708f28;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d2a424;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    pSVar8 = (System_String_o *)System_String__Concat(uVar4,pSVar8,0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d2a424;
    if ((STR___0___2734480 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR___0___2734480,(((pSVar6->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar6->m_Items[0] = STR___0___2734480;
    local_res8[0] = 0x15;
    pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(pIVar9,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((uint)pSVar6->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar6->m_Items[1] = pIVar9;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d2a424;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
  }
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d2a40d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,pSVar8,(pUVar3->klass->vtable)._75_set_text.method);
    return;
  }
LAB_181d2a424:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$<OnInit>b__10_1 @ 181d2a480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__<OnInit>b__10_1(SetTimePanel_o *__this,MethodInfo *method)

{
  FrameWork_PlayerManager_o *pFVar1;
  PlayerConf_o *pPVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  int iVar10;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b9 = '\x01';
  }
  iVar10 = (__this->fields).curtime + 1;
  (__this->fields).curtime = iVar10;
  pFVar1 = (__this->fields).playermgr;
  if ((pFVar1 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar2 = (pFVar1->fields).PlayerConf, pPVar2 != (PlayerConf_o *)0x0)) {
    if (0x15 < (pPVar2->fields).hour + iVar10) {
      (__this->fields).curtime = 1;
      iVar10 = 1;
    }
    pPVar2 = (pFVar1->fields).PlayerConf;
    if (pPVar2 != (PlayerConf_o *)0x0) {
      pUVar3 = (__this->fields).time;
      if ((pPVar2->fields).hour + iVar10 == 0x15) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d2a71a;
        if ((STR___0___2734480 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR___0___2734480,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar6->m_Items[0] = STR___0___2734480;
        local_res8[0] = 0x15;
        pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar9,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((uint)pSVar6->max_length < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar6->m_Items[1] = pIVar9;
        if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d2a71a;
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
      }
      else {
        local_res8[0] = iVar10;
        uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d2a71a;
        if ((STR____2708f28 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR____2708f28,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar6->m_Items[0] = STR____2708f28;
        if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d2a71a;
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        pSVar8 = (System_String_o *)System_String__Concat(uVar4,pSVar8,0);
      }
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d2a703. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,pSVar8,(pUVar3->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
LAB_181d2a71a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$<OnInit>b__10_2 @ 181d2a770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__<OnInit>b__10_2(SetTimePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [4];
  
  if (DAT_1826d5800 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5800 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[0] = pIVar3;
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_SetTimePanel_<OnInit>b__10_4__;
      pIVar3[1].klass = (Il2CppClass *)*Method_SetTimePanel_<OnInit>b__10_4__;
      pIVar3[2].monitor = puVar2;
      pIVar3[2].klass = (Il2CppClass *)__this;
      lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel$$<OnInit>b__10_4 @ 181d2a930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel__<OnInit>b__10_4(SetTimePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  BuffSystem_o *pBVar9;
  FrameWork_UIManager_o *pFVar10;
  FrameWork_MessageManager_o *__this_00;
  char cVar11;
  PlayerDeBuffInfo_o *pPVar12;
  TransitionPanel_o *pTVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  longlong lVar19;
  Il2CppObject *pIVar20;
  undefined8 uVar21;
  uint local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d57d3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d3 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
    piVar1 = &(pPVar6->fields).accumulateTime;
    *piVar1 = *piVar1 + (__this->fields).curtime;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0 &&
        (pSVar8 = (pPVar7->fields).unlabellist,
        pSVar8 != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar11 = FUN_180002540(pSVar8,0x3fc);
      if (cVar11 != '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0
               || (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))))
        goto LAB_181d2b3e4;
        (pPVar6->fields).accumulateTime = 10;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
         && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
        iVar2 = (pPVar6->fields).accumulateTime;
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if ((int)(uint)OptionValue_TypeInfo->static_fields->removePiBeiTime <= iVar2) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
          goto LAB_181d2b3e4;
          pPVar12 = BuffSystem__isHoldDebuff(pBVar9,0x1d,(MethodInfo *)0x0);
          if (pPVar12 != (PlayerDeBuffInfo_o *)0x0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar10 = (pFVar3->fields).m_UIManager, pFVar10 == (FrameWork_UIManager_o *)0x0))
            goto LAB_181d2b3e4;
            pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar10,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d2b3e4;
            if ((STR______270e648 != (Il2CppObject *)0x0) &&
               (lVar17 = FUN_18011e180(STR______270e648,(((pSVar16->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            pSVar16->m_Items[0] = STR______270e648;
            if ((pLVar15 == (LanguageTools_o *)0x0) ||
               (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
               plVar14 == (longlong *)0x0)) goto LAB_181d2b3e4;
            if ((pSVar18 != (System_String_o *)0x0) &&
               (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar14 + 0x40)), lVar17 == 0)) {
              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            if ((int)plVar14[3] == 0) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            plVar14[4] = (longlong)pSVar18;
            local_res18[0] = 1;
            lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
            if ((lVar17 != 0) &&
               (lVar19 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar19 == 0)) {
              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            if (*(uint *)(plVar14 + 3) < 2) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            plVar14[5] = lVar17;
            if (pTVar13 == (TransitionPanel_o *)0x0) goto LAB_181d2b3e4;
            (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
          goto LAB_181d2b3e4;
          BuffSystem__RemoveNewDebuff(pBVar9,0x1d,true,(MethodInfo *)0x0);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0
               && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
          iVar2 = (pPVar6->fields).accumulateTime;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          if ((int)(uint)OptionValue_TypeInfo->static_fields->removeZhongDuPiBeiTime <= iVar2) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
            goto LAB_181d2b3e4;
            pPVar12 = BuffSystem__isHoldDebuff(pBVar9,0x1e,(MethodInfo *)0x0);
            if (pPVar12 != (PlayerDeBuffInfo_o *)0x0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar10 = (pFVar3->fields).m_UIManager, pFVar10 == (FrameWork_UIManager_o *)0x0))
              goto LAB_181d2b3e4;
              pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar10,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d2b3e4;
              if ((STR______270e648 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______270e648,(((pSVar16->obj).klass)->_1).element_class
                                        ), lVar17 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((int)pSVar16->max_length == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar16->m_Items[0] = STR______270e648;
              if ((pLVar15 == (LanguageTools_o *)0x0) ||
                 (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                 plVar14 == (longlong *)0x0)) goto LAB_181d2b3e4;
              if ((pSVar18 != (System_String_o *)0x0) &&
                 (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar14 + 0x40)), lVar17 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((int)plVar14[3] == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              plVar14[4] = (longlong)pSVar18;
              local_res18[0] = 1;
              lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar17 != 0) &&
                 (lVar19 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar19 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if (*(uint *)(plVar14 + 3) < 2) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              plVar14[5] = lVar17;
              if (pTVar13 == (TransitionPanel_o *)0x0) goto LAB_181d2b3e4;
              (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
            goto LAB_181d2b3e4;
            BuffSystem__RemoveNewDebuff(pBVar9,0x1e,true,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                     pPVar5 != (PlayerDataSystem_o *)0x0 &&
                     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
            iVar2 = (pPVar6->fields).accumulateTime;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            if ((int)(uint)OptionValue_TypeInfo->static_fields->removeJiDuPiBeiTime <= iVar2) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
              goto LAB_181d2b3e4;
              pPVar12 = BuffSystem__isHoldDebuff(pBVar9,0x23,(MethodInfo *)0x0);
              if (pPVar12 != (PlayerDeBuffInfo_o *)0x0) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar10 = (pFVar3->fields).m_UIManager, pFVar10 == (FrameWork_UIManager_o *)0x0)
                   ) goto LAB_181d2b3e4;
                pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (pFVar10,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d2b3e4;
                if ((STR______270e648 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(STR______270e648,
                                           (((pSVar16->obj).klass)->_1).element_class), lVar17 == 0)
                   ) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((int)pSVar16->max_length == 0) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                pSVar16->m_Items[0] = STR______270e648;
                if ((pLVar15 == (LanguageTools_o *)0x0) ||
                   (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                   plVar14 == (longlong *)0x0)) goto LAB_181d2b3e4;
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar14 + 0x40)), lVar17 == 0))
                {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((int)plVar14[3] == 0) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                plVar14[4] = (longlong)pSVar18;
                local_res18[0] = 1;
                lVar17 = FUN_18011de60(int_TypeInfo,local_res18);
                if ((lVar17 != 0) &&
                   (lVar19 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar19 == 0)) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if (*(uint *)(plVar14 + 3) < 2) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                plVar14[5] = lVar17;
                if (pTVar13 == (TransitionPanel_o *)0x0) goto LAB_181d2b3e4;
                (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method);
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0))
              goto LAB_181d2b3e4;
              BuffSystem__RemoveNewDebuff(pBVar9,0x23,true,(MethodInfo *)0x0);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar3->fields).m_MessageManager;
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              local_res18[0] = (__this->fields).curtime;
              pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
              if (pSVar16 != (System_Object_array *)0x0) {
                if ((pIVar20 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)->_1).element_class),
                   lVar17 == 0)) {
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
                local_res18[0] = local_res18[0] & 0xffffff00;
                pIVar20 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
                if ((pIVar20 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)->_1).element_class),
                   lVar17 == 0)) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((uint)pSVar16->max_length < 2) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                pSVar16->m_Items[1] = pIVar20;
                local_res18[0] = DAT_182365f50;
                pIVar20 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
                if ((pIVar20 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)->_1).element_class),
                   lVar17 == 0)) {
                  uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                if ((uint)pSVar16->max_length < 3) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                pSVar16->m_Items[2] = pIVar20;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DispatchMessageNoDelay
                            (__this_00,0xbba,pSVar16,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar10 = (pFVar3->fields).m_UIManager,
                     pFVar10 != (FrameWork_UIManager_o *)0x0)) {
                    FrameWork_UIManager__ExitPanel(pFVar10,0x17,(MethodInfo *)0x0);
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
LAB_181d2b3e4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetTimePanel.<>c$$.cctor @ 181d2b560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel_<>c___cctor(MethodInfo *method)

{
  SetTimePanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57cb = '\x01';
  }
  pSVar1 = (SetTimePanel___c_o *)FUN_18011e230(SetTimePanel_<>c_TypeInfo);
  SetTimePanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SetTimePanel.<>c$$<OnInit>b__10_3 @ 181d2b5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetTimePanel_<>c__<OnInit>b__10_3(SetTimePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d57c3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x17,(MethodInfo *)0x0);
  return;
}


