// ==== VolunteerEnter$$HidePanel @ 181cb2bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter__HidePanel(VolunteerEnter_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5661 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5661 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  VolunteerEnter__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x33,(MethodInfo *)0x0);
  return;
}


// ==== VolunteerEnter$$UpdateCameraFieldOfView @ 181cb2c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter__UpdateCameraFieldOfView
               (VolunteerEnter_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VolunteerEnter$$ShowPanel @ 181cb2dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter__ShowPanel
               (VolunteerEnter_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *pPVar8;
  intptr_t *piVar9;
  code *pcVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  UnityEngine_UI_Text_o *pUVar17;
  Il2CppObject *pIVar18;
  MethodInfo *pMVar19;
  UnityEngine_UI_Text_c *pUVar20;
  
  if (DAT_1826d563f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x572d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d563f = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).noticeObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    VolunteerEnter__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).confirmBtn;
    if ((pUVar2 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_181cb345a;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar2 = (__this->fields).confirmBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb345a;
    pUVar3 = (pUVar2->fields).m_OnClick;
    if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_0 ==
        (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar18 = (Il2CppObject *)VolunteerEnter_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_VolunteerEnter_<>c_<ShowPanel>b__6_0__;
      (pUVar11->fields).super.super.method_ptr = *Method_VolunteerEnter_<>c_<ShowPanel>b__6_0__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar18;
      VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_0 = pUVar11;
    }
    if (pUVar3 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_181cb345a;
    UnityEngine_Events_UnityEvent__AddListener(pUVar3);
    pUVar2 = (__this->fields).cancelBtn;
    if ((pUVar2 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_181cb345a;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar2 = (__this->fields).cancelBtn;
    if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb345a;
    pUVar3 = (pUVar2->fields).m_OnClick;
    if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_1 ==
        (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar18 = (Il2CppObject *)VolunteerEnter_<>c_TypeInfo->static_fields->__9;
      pUVar11 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_VolunteerEnter_<>c_<ShowPanel>b__6_1__;
      (pUVar11->fields).super.super.method_ptr = *Method_VolunteerEnter_<>c_<ShowPanel>b__6_1__;
      (pUVar11->fields).super.super.method = (intptr_t)piVar9;
      (pUVar11->fields).super.super.m_target = pIVar18;
      VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_1 = pUVar11;
    }
    if (pUVar3 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_181cb345a;
    UnityEngine_Events_UnityEvent__AddListener(pUVar3);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181cb345a;
    if ((pFVar5->fields)._isvolunteer == false) {
      pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
      if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
         (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_181cb345a;
      if ((pPVar7->fields).isVolunteer == false) {
        pPVar8 = (pFVar5->fields).PlayerConf;
        if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181cb345a;
        pUVar17 = (__this->fields).content;
        if ((pPVar8->fields).hour < 0x12) {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((STR______________2____2736fa8 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR______________2____2736fa8,
                                       (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
              uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pSVar13->m_Items[0] = STR______________2____2736fa8;
            if ((pLVar12 != (LanguageTools_o *)0x0) &&
               (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               pUVar17 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                        (pUVar17,pSVar15,(pUVar17->klass->vtable)._75_set_text.method);
              pUVar2 = (__this->fields).confirmBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).confirmBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar11 = VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_2;
                  if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((VolunteerEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((VolunteerEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar18 = (Il2CppObject *)VolunteerEnter_<>c_TypeInfo->static_fields->__9;
                    pUVar11 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar9 = Method_VolunteerEnter_<>c_<ShowPanel>b__6_2__;
                    (pUVar11->fields).super.super.method_ptr =
                         *Method_VolunteerEnter_<>c_<ShowPanel>b__6_2__;
                    (pUVar11->fields).super.super.method = (intptr_t)piVar9;
                    (pUVar11->fields).super.super.m_target = pIVar18;
                    VolunteerEnter_<>c_TypeInfo->static_fields->__9__6_2 = pUVar11;
                  }
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar11,0);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_181cb345a;
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_181cb345a;
        if ((STR_______18_____2732990 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(STR_______18_____2732990,
                                   (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pSVar13->m_Items[0] = STR_______18_____2732990;
        if ((pLVar12 == (LanguageTools_o *)0x0) ||
           (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
           pUVar17 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cb345a;
        pUVar20 = pUVar17->klass;
        pMVar19 = (pUVar20->vtable)._75_set_text.method;
        goto LAB_181cb316e;
      }
      pUVar17 = (__this->fields).content;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_181cb345a;
      if ((STR___________________26daea0 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR___________________26daea0,
                                 (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar18 = STR___________________26daea0;
      if ((int)pSVar13->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    else {
      pUVar17 = (__this->fields).content;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_181cb345a;
      if ((STR_____________2724098 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR_____________2724098,(((pSVar13->obj).klass)->_1).element_class)
         , lVar14 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar18 = STR_____________2724098;
      if ((int)pSVar13->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    pSVar13->m_Items[0] = pIVar18;
    if ((pLVar12 != (LanguageTools_o *)0x0) &&
       (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
       pUVar17 != (UnityEngine_UI_Text_o *)0x0)) {
      pUVar20 = pUVar17->klass;
      pMVar19 = (pUVar20->vtable)._75_set_text.method;
LAB_181cb316e:
      (*(pUVar20->vtable)._75_set_text.methodPtr)(pUVar17,pSVar15,pMVar19);
      return;
    }
  }
LAB_181cb345a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== VolunteerEnter.<>c$$.cctor @ 181cb34e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter_<>c___cctor(MethodInfo *method)

{
  VolunteerEnter___c_o *pVVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5632 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5321c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5632 = '\x01';
  }
  pVVar1 = (VolunteerEnter___c_o *)FUN_18011e230(VolunteerEnter_<>c_TypeInfo);
  VolunteerEnter_<>c_TypeInfo->static_fields->__9 = pVVar1;
  return;
}


// ==== VolunteerEnter.<>c$$<ShowPanel>b__6_0 @ 181cb3560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter_<>c__<ShowPanel>b__6_0(VolunteerEnter___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5643 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5643 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x33,(MethodInfo *)0x0);
  return;
}


// ==== VolunteerEnter.<>c$$<ShowPanel>b__6_1 @ 181cb3600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter_<>c__<ShowPanel>b__6_1(VolunteerEnter___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5625 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5129c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5625 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x33,(MethodInfo *)0x0);
  return;
}


// ==== VolunteerEnter.<>c$$<ShowPanel>b__6_2 @ 181cb36a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VolunteerEnter_<>c__<ShowPanel>b__6_2(VolunteerEnter___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826d5660 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5660 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
  {
    if ((__this_00->fields)._isvolunteer == false) {
      FrameWork_PlayerManager__set_isVolunteer(__this_00,true,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x33,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


