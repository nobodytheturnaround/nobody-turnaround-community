// ==== TrainingSchool$$HidePanel @ 1804232d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool__HidePanel(TrainingSchool_o *__this,MethodInfo *method)

{
  TrainNoticePanel_o *__this_00;
  Examination_o *pEVar1;
  AttenClass_o *__this_01;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *__this_02;
  FrameWork_UIManager_o *__this_03;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3104 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3104 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).trainNoticePanel;
  if (__this_00 != (TrainNoticePanel_o *)0x0) {
    TrainNoticePanel__HidePanel(__this_00,(MethodInfo *)0x0);
    pEVar1 = (Examination_o *)(__this->fields).courseRegistration;
    if (pEVar1 != (Examination_o *)0x0) {
      Examination__HidePanel(pEVar1,(MethodInfo *)0x0);
      __this_01 = (__this->fields).attenClass;
      if (__this_01 != (AttenClass_o *)0x0) {
        Examination__HidePanel((Examination_o *)__this_01,(MethodInfo *)0x0);
        pEVar1 = (__this->fields).examination;
        if (pEVar1 != (Examination_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          lVar4 = (*DAT_1826cda70)(pEVar1);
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
            (*DAT_1826ccce0)(lVar4);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (__this_02 = (pFVar2->fields).m_SceneManager,
               __this_02 != (FrameWork_SceneManager_o *)0x0)) {
              FrameWork_SceneManager__CheckStallTrigger(__this_02,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_03 = (pFVar2->fields).m_UIManager,
                 __this_03 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__UnloadPanel(__this_03,0x6b,(MethodInfo *)0x0);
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


// ==== TrainingSchool$$OnInit @ 180423480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool__OnInit(TrainingSchool_o *__this,MethodInfo *method)

{
  TrainNoticePanel_o *__this_00;
  CourseRegistration_o *__this_01;
  AttenClass_o *__this_02;
  Examination_o *pEVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).trainNoticePanel;
  if (__this_00 != (TrainNoticePanel_o *)0x0) {
    TrainNoticePanel__Init(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).courseRegistration;
    if (__this_01 != (CourseRegistration_o *)0x0) {
      CourseRegistration__Init(__this_01,(MethodInfo *)0x0);
      __this_02 = (__this->fields).attenClass;
      if (__this_02 != (AttenClass_o *)0x0) {
        AttenClass__Init(__this_02,(MethodInfo *)0x0);
        pEVar1 = (__this->fields).examination;
        if (pEVar1 != (Examination_o *)0x0) {
          if (DAT_1826c4ccb == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x219f8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x219fc + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4ccb = '\x01';
          }
          pUVar2 = (pEVar1->fields).startexaminationBtn;
          if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar3 = (pUVar2->fields).m_OnClick,
             pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
            pUVar2 = (pEVar1->fields).startexaminationBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar3 = (pUVar2->fields).m_OnClick;
              lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar4 = Method_Examination_<Init>b__9_0__;
              *(undefined8 *)(lVar5 + 0x10) = *Method_Examination_<Init>b__9_0__;
              *(undefined8 **)(lVar5 + 0x28) = puVar4;
              *(Examination_o **)(lVar5 + 0x20) = pEVar1;
              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar5,0);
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


// ==== TrainingSchool$$ChangeCourse @ 1804235b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool__ChangeCourse(TrainingSchool_o *__this,MethodInfo *method)

{
  AttenClass_o *__this_00;
  CourseRegistration_o *__this_01;
  
  __this_00 = (__this->fields).attenClass;
  if (__this_00 != (AttenClass_o *)0x0) {
    Examination__HidePanel((Examination_o *)__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).courseRegistration;
    if (__this_01 != (CourseRegistration_o *)0x0) {
      CourseRegistration__ShowPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrainingSchool$$AttenClass @ 1804235f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool__AttenClass(TrainingSchool_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  AttenClass_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  __this_00 = (Examination_o *)(__this->fields).courseRegistration;
  if (__this_00 != (Examination_o *)0x0) {
    Examination__HidePanel(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).attenClass;
    if (__this_01 != (AttenClass_o *)0x0) {
      AttenClass__OnWillShowPanel(__this_01,(MethodInfo *)0x0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(__this_01);
      if (lVar2 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x00018042367b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrainingSchool$$ShowPanel @ 1804236c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool__ShowPanel
               (TrainingSchool_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  CourseData_o *pCVar5;
  Il2CppObject *pIVar6;
  Examination_o *pEVar7;
  CourseRegistration_o *__this_00;
  intptr_t *piVar8;
  int iVar9;
  undefined8 uVar10;
  System_Object_array *pSVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  FrameWork_UIManager_o *pFVar17;
  Il2CppObject *pIVar18;
  bool isTip;
  
  if (DAT_1826c3073 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3073 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pCVar5 = (pPVar4->fields).courseData, pCVar5 == (CourseData_o *)0x0)))) goto LAB_180423c0c;
  if (0x3b < (pCVar5->fields).TestMaxScore) {
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (objs == (System_Object_array *)0x0) goto LAB_180423c0c;
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar6 = objs->m_Items[0];
    pIVar18 = (Il2CppObject *)0x0;
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar18 = pIVar6;
    }
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar9 = System_Number__ParseInt32(pIVar18,7,uVar10);
    if (iVar9 == 1) {
      __this_00 = (__this->fields).courseRegistration;
      if (__this_00 != (CourseRegistration_o *)0x0) {
        CourseRegistration__ShowPanel(__this_00,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180423c0c;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
        (pCVar5 = (pPVar4->fields).courseData, pCVar5 == (CourseData_o *)0x0)))) goto LAB_180423c0c;
    if ((pCVar5->fields).CurStudyCourseId != -1) {
      if (iVar9 == 2) {
        TrainingSchool__AttenClass(__this,(MethodInfo *)0x0);
        return;
      }
      if (iVar9 != 3) {
        return;
      }
      pEVar7 = (Examination_o *)(__this->fields).courseRegistration;
      if (pEVar7 != (Examination_o *)0x0) {
        Examination__HidePanel(pEVar7,(MethodInfo *)0x0);
        pEVar7 = (__this->fields).examination;
        if (pEVar7 != (Examination_o *)0x0) {
          Examination__ShowPanel(pEVar7,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_180423c0c;
    }
    pFVar17 = (pFVar1->fields).m_UIManager;
    pSVar11 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar17 == (FrameWork_UIManager_o *)0x0) goto LAB_180423c0c;
    FrameWork_UIManager__ShowPanel(pFVar17,7,false,pSVar11,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180423c0c;
    pFVar17 = (pFVar1->fields).m_UIManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180423c0c;
    if ((STR________2733150 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR________2733150,(((pSVar13->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar13->m_Items[0] = STR________2733150;
    if ((pLVar12 == (LanguageTools_o *)0x0) ||
       (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
       pSVar11 == (System_Object_array *)0x0)) goto LAB_180423c0c;
    if ((pSVar15 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar15,(((pSVar11->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar15;
    if (pFVar17 == (FrameWork_UIManager_o *)0x0) goto LAB_180423c0c;
    isTip = false;
    goto LAB_1804239dd;
  }
  pFVar17 = (pFVar1->fields).m_UIManager;
  if (pFVar17 == (FrameWork_UIManager_o *)0x0) goto LAB_180423c0c;
  FrameWork_UIManager__ExitPanel(pFVar17,0x6b,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180423c0c;
  pFVar17 = (pFVar1->fields).m_UIManager;
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_180423c0c;
  if ((STR__________2732cb0 != (Il2CppObject *)0x0) &&
     (lVar14 = FUN_18011e180(STR__________2732cb0,(((pSVar13->obj).klass)->_1).element_class),
     lVar14 == 0)) {
    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pSVar13->m_Items[0] = STR__________2732cb0;
  if ((pLVar12 == (LanguageTools_o *)0x0) ||
     (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
     pSVar11 == (System_Object_array *)0x0)) goto LAB_180423c0c;
  if ((pSVar15 != (System_String_o *)0x0) &&
     (lVar14 = FUN_18011e180(pSVar15,(((pSVar11->obj).klass)->_1).element_class), lVar14 == 0)) {
    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((int)pSVar11->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pSVar11->m_Items[0] = (Il2CppObject *)pSVar15;
  if ((((TrainingSchool_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TrainingSchool_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar16 = TrainingSchool_<>c_TypeInfo->static_fields->__9__9_0;
  if (pUVar16 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((TrainingSchool_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TrainingSchool_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)TrainingSchool_<>c_TypeInfo->static_fields->__9;
    pUVar16 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar8 = Method_TrainingSchool_<>c_<ShowPanel>b__9_0__;
    (pUVar16->fields).super.super.method_ptr = *Method_TrainingSchool_<>c_<ShowPanel>b__9_0__;
    (pUVar16->fields).super.super.method = (intptr_t)piVar8;
    (pUVar16->fields).super.super.m_target = pIVar6;
    TrainingSchool_<>c_TypeInfo->static_fields->__9__9_0 = pUVar16;
    if (pUVar16 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180423bc5;
  }
  else {
LAB_180423bc5:
    lVar14 = FUN_18011e180(pUVar16,(((pSVar11->obj).klass)->_1).element_class);
    if (lVar14 == 0) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
  }
  if ((uint)pSVar11->max_length < 2) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pSVar11->m_Items[1] = (Il2CppObject *)pUVar16;
  if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
LAB_180423c0c:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  isTip = true;
LAB_1804239dd:
  FrameWork_UIManager__ShowPanel(pFVar17,0xc,isTip,pSVar11,(MethodInfo *)0x0);
  return;
}


// ==== TrainingSchool.<>c$$.cctor @ 180423cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool_<>c___cctor(MethodInfo *method)

{
  TrainingSchool___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5352c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f9 = '\x01';
  }
  pTVar1 = (TrainingSchool___c_o *)FUN_18011e230(TrainingSchool_<>c_TypeInfo);
  TrainingSchool_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TrainingSchool.<>c$$<ShowPanel>b__9_0 @ 180423d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrainingSchool_<>c__<ShowPanel>b__9_0(TrainingSchool___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [2];
  
  if (DAT_1826c30b3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5138c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x40,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


