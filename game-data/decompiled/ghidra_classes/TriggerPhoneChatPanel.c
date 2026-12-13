// ==== TriggerPhoneChatPanel$$ShowPanel @ 180976110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__ShowPanel
               (TriggerPhoneChatPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  PhoneConf_o *pPVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar5;
  bool bVar6;
  intptr_t *piVar7;
  System_Action_o *pCallback;
  undefined8 uVar8;
  PhoneConf_o *pPVar9;
  
  if (DAT_1826c5121 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5121 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).super.isLock = true;
  if (objs == (System_Object_array *)0x0) goto LAB_18097630c;
  if (objs->max_length != 0) {
    if ((int)objs->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pPVar2 = (PhoneConf_o *)objs->m_Items[0];
    if (pPVar2 == (PhoneConf_o *)0x0) {
      (__this->fields).phoneConf = (PhoneConf_o *)0x0;
      goto LAB_18097630c;
    }
    bVar1 = (PhoneConf_TypeInfo->_2).typeHierarchyDepth;
    if (((pPVar2->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)PhoneConf_TypeInfo
       )) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    pPVar9 = (PhoneConf_o *)0x0;
    if (bVar6) {
      pPVar9 = pPVar2;
    }
    (__this->fields).phoneConf = pPVar9;
    if (pPVar9 == (PhoneConf_o *)0x0) goto LAB_18097630c;
    pUVar3 = (__this->fields).uiobj1;
    if ((pPVar9->fields).PreEnterUi == 1) {
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097630c;
      UnityEngine_GameObject__SetActive(pUVar3,CONCAT71((int7)((ulonglong)pPVar2 >> 8),1),0);
      pUVar3 = (__this->fields).uiobj2;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097630c;
      UnityEngine_GameObject__SetActive(pUVar3,0,0);
    }
    else if ((int)objs->max_length < 2) {
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097630c;
      UnityEngine_GameObject__SetActive(pUVar3,0,0);
      pUVar3 = (__this->fields).uiobj2;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097630c;
      UnityEngine_GameObject__SetActive(pUVar3,1,0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18097630c;
      __this_00 = (pFVar4->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar7 = Method_TriggerPhoneChatPanel_<ShowPanel>b__5_0__;
      (pCallback->fields).super.super.method_ptr = *Method_TriggerPhoneChatPanel_<ShowPanel>b__5_0__
      ;
      (pCallback->fields).super.super.method = (intptr_t)piVar7;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_18097630c;
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0);
    }
    else {
      Extension__SetVisable(pUVar3,false,(MethodInfo *)0x0);
      Extension__SetVisable((__this->fields).uiobj2,false,(MethodInfo *)0x0);
      TriggerPhoneChatPanel__ProcessFun(__this,(MethodInfo *)0x0);
    }
  }
  pUVar5 = (__this->fields).clickBtn;
  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar5,1,0);
    return;
  }
LAB_18097630c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPhoneChatPanel$$HidePanel @ 180976330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__HidePanel(TriggerPhoneChatPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c5100 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5100 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x5e,(MethodInfo *)0x0);
  return;
}


// ==== TriggerPhoneChatPanel$$OnInit @ 1809763e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__OnInit(TriggerPhoneChatPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5115 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5115 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).clickBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).clickBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_TriggerPhoneChatPanel_<OnInit>b__7_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_TriggerPhoneChatPanel_<OnInit>b__7_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(TriggerPhoneChatPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPhoneChatPanel$$ProcessFun @ 1809764d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__ProcessFun(TriggerPhoneChatPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  PhoneConf_o *pPVar3;
  NPCConf_o *pNVar4;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_BirthConInfo__o *pSVar7;
  BirthConInfo_o *pBVar8;
  System_String_o *pSVar9;
  FrameWork_GameTimeManager_o *__this_00;
  DialogConf_o *pDVar10;
  FrameWork_GameManager_o *pFVar11;
  bool bVar12;
  char cVar13;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar14;
  TimeAsyncUtil_o *__this_01;
  System_Object_array *objs;
  Il2CppObject *pIVar15;
  FrameWork_UIManager_o *__this_02;
  int32_t panelName;
  NPCDialogInfo_o *pNVar16;
  longlong lVar17;
  uint uVar18;
  int local_res8 [2];
  
  if (DAT_1826c50b6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b6 = '\x01';
  }
  local_res8[0] = 0;
  pPVar3 = (__this->fields).phoneConf;
  if (pPVar3 == (PhoneConf_o *)0x0) {
    return;
  }
  (__this->fields).super.isLock = false;
  pNVar4 = (pPVar3->fields).npcConfig;
  if (pNVar4 != (NPCConf_o *)0x0) {
    pSVar5 = (pNVar4->fields).pCDialogInfos;
    setting = (System_Collections_Generic_Dictionary_int__double__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
    if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
      puVar6 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0
                 );
      (*(code *)*puVar6)(setting,0,0,puVar6);
      uVar18 = 0;
      if (pSVar5 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
        lVar17 = 0x20;
        for (; uVar1 = (pSVar5->fields)._size, (int)uVar18 < (int)uVar1; uVar18 = uVar18 + 1) {
          if (uVar1 <= uVar18) goto LAB_180976a5d;
          pNVar16 = *(NPCDialogInfo_o **)
                     ((longlong)((pSVar5->fields)._items)->m_Items + lVar17 + -0x20);
          if (pNVar16 == (NPCDialogInfo_o *)0x0) goto LAB_180976a65;
          iVar2 = (pNVar16->fields).DialogTrigger;
          if (iVar2 == 0) goto LAB_180976794;
          if (iVar2 == 1) {
            bVar12 = TriggerPhoneChatPanel__CheckDialogTriggerCondition
                               (__this,(pNVar16->fields).birthconditionlist,(MethodInfo *)0x0);
            if (bVar12) goto LAB_180976794;
            pSVar7 = (pNVar16->fields).birthconditionlist;
            if (pSVar7 == (System_Collections_Generic_List_BirthConInfo__o *)0x0)
            goto LAB_180976a65;
            if (0 < (pSVar7->fields)._size) {
              pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
              if (pBVar8 == (BirthConInfo_o *)0x0) goto LAB_180976a65;
              if ((pBVar8->fields).condition == 0xc) {
                pSVar9 = (pBVar8->fields).arg;
                uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                cVar13 = System_Number__TryParseInt32(pSVar9,7,uVar14,local_res8,0);
                if (cVar13 != '\0') {
                  puVar6 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar6)(setting,uVar18,(double)local_res8[0],2,puVar6);
                }
              }
            }
          }
          lVar17 = lVar17 + 8;
        }
        if ((setting->fields).count - (setting->fields).freeCount < 1) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR_________________26ed860,(MethodInfo *)0x0);
          __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
          if (__this_00 != (FrameWork_GameTimeManager_o *)0x0) {
            FrameWork_GameTimeManager__ExitPanelCheckTime(__this_00,true,(MethodInfo *)0x0);
            if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
            if (__this_01 != (TimeAsyncUtil_o *)0x0) {
              TimeAsyncUtil__Notify<Wait_NightSettment>
                        (__this_01,(WaitType_Wait_NightSettment_o)0x0,
                         Method_TimeAsyncUtil_Notify<Wait_NightSettment>__);
              return;
            }
          }
        }
        else {
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar18 = Tools__getRandNum(setting,(MethodInfo *)0x0);
          if ((uint)(pSVar5->fields)._size <= uVar18) {
LAB_180976a5d:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pNVar16 = ((pSVar5->fields)._items)->m_Items[(int)uVar18];
          if (pNVar16 != (NPCDialogInfo_o *)0x0) {
LAB_180976794:
            pDVar10 = (pNVar16->fields).dialog;
            pPVar3 = (__this->fields).phoneConf;
            if (pPVar3 != (PhoneConf_o *)0x0) {
              iVar2 = (pPVar3->fields).callUIType;
              if (iVar2 == 0) {
                pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar11 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar11->fields).m_UIManager;
                  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  local_res8[0] = 5;
                  pIVar15 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,local_res8);
                  if (objs != (System_Object_array *)0x0) {
                    if ((pIVar15 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)objs->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[0] = pIVar15;
                    if ((pDVar10 != (DialogConf_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pDVar10,(((objs->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((uint)objs->max_length < 2) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[1] = (Il2CppObject *)pDVar10;
                    pPVar3 = (__this->fields).phoneConf;
                    if (pPVar3 != (PhoneConf_o *)0x0) {
                      pNVar4 = (pPVar3->fields).npcConfig;
                      if ((pNVar4 != (NPCConf_o *)0x0) &&
                         (lVar17 = FUN_18011e180(pNVar4,(((objs->obj).klass)->_1).element_class),
                         lVar17 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((uint)objs->max_length < 3) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      objs->m_Items[2] = (Il2CppObject *)pNVar4;
                      if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                        panelName = 10;
                        goto LAB_1809768c6;
                      }
                    }
                  }
                }
              }
              else {
                pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (iVar2 == 2) {
                  if (pFVar11 != (FrameWork_GameManager_o *)0x0) {
                    __this_02 = (pFVar11->fields).m_UIManager;
                    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (objs != (System_Object_array *)0x0) {
                      if ((pDVar10 != (DialogConf_o *)0x0) &&
                         (lVar17 = FUN_18011e180(pDVar10,(((objs->obj).klass)->_1).element_class),
                         lVar17 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((int)objs->max_length == 0) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      objs->m_Items[0] = (Il2CppObject *)pDVar10;
                      if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                        panelName = 0xb3;
LAB_1809768c6:
                        FrameWork_UIManager__ShowPanel
                                  (__this_02,panelName,false,objs,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
                else if (pFVar11 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar11->fields).m_UIManager;
                  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  local_res8[0] = 1;
                  pIVar15 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res8);
                  if (objs != (System_Object_array *)0x0) {
                    if ((pIVar15 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)objs->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[0] = pIVar15;
                    if ((pDVar10 != (DialogConf_o *)0x0) &&
                       (lVar17 = FUN_18011e180(pDVar10,(((objs->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((uint)objs->max_length < 2) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[1] = (Il2CppObject *)pDVar10;
                    pPVar3 = (__this->fields).phoneConf;
                    if (pPVar3 != (PhoneConf_o *)0x0) {
                      pNVar4 = (pPVar3->fields).npcConfig;
                      if ((pNVar4 != (NPCConf_o *)0x0) &&
                         (lVar17 = FUN_18011e180(pNVar4,(((objs->obj).klass)->_1).element_class),
                         lVar17 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((uint)objs->max_length < 3) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      objs->m_Items[2] = (Il2CppObject *)pNVar4;
                      if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                        panelName = 3;
                        goto LAB_1809768c6;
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
LAB_180976a65:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPhoneChatPanel$$CheckDialogTriggerCondition @ 180976b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TriggerPhoneChatPanel__CheckDialogTriggerCondition
               (TriggerPhoneChatPanel_o *__this,
               System_Collections_Generic_List_BirthConInfo__o *births,MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50aa = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== TriggerPhoneChatPanel$$<ShowPanel>b__5_0 @ 180976be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__<ShowPanel>b__5_0(TriggerPhoneChatPanel_o *__this,MethodInfo *method)

{
  TriggerPhoneChatPanel__ProcessFun(__this,(MethodInfo *)0x0);
  return;
}


// ==== TriggerPhoneChatPanel$$<OnInit>b__7_0 @ 180976bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPhoneChatPanel__<OnInit>b__7_0(TriggerPhoneChatPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  
  pUVar1 = (__this->fields).clickBtn;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar1,0,0);
  TriggerPhoneChatPanel__ProcessFun(__this,(MethodInfo *)0x0);
  return;
}


