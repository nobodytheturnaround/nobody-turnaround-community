// ==== RentinghousePanel.<>c__DisplayClass27_0$$<OpenNotice>b__0 @ 18055d870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass27_0__<OpenNotice>b__0
               (RentinghousePanel___c__DisplayClass27_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar3;
  NightEventSystem_o *pNVar4;
  RentinghousePanel_o *pRVar5;
  NightLabelConfig_o *pNVar6;
  NightLabel_o *pNVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  GameMainPanel_o *__this_03;
  uint uVar16;
  undefined4 local_res18 [2];
  
  if (DAT_1826c38e4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52144 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).StroyID == 1) {
      __this_00 = (pFVar1->fields).m_TaskManager;
      if (__this_00 == (FrameWork_TaskManager_o *)0x0) goto LAB_18055dcfd;
      FrameWork_TaskManager__RemoveSignalToList(__this_00,STR______2702d80,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 != (System_Object_array *)0x0) {
        if ((STR_________2703ad0 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR_________2703ad0,(((pSVar10->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar10->m_Items[0] = STR_________2703ad0;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar12 = LanguageTools__GetLanguage(__this_02,pSVar10,(MethodInfo *)0x0),
           plVar9 != (longlong *)0x0)) {
          if ((pSVar12 != (System_String_o *)0x0) &&
             (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)plVar9[3] == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[4] = (longlong)pSVar12;
          local_res18[0] = 1;
          lVar11 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar11 != 0) &&
             (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 2) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[5] = lVar11;
          if (pTVar8 != (TransitionPanel_o *)0x0) {
            (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_MessageManager;
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res18[0] = 0;
              pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
              if (pSVar10 != (System_Object_array *)0x0) {
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
                   lVar11 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pSVar10->m_Items[0] = pIVar14;
                uVar16 = (uint)(__this->fields).totalProce ^ DAT_182367740;
                uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar14 = (Il2CppObject *)System_Number__FormatSingle(uVar16,0,uVar15);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
                   lVar11 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((uint)pSVar10->max_length < 2) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pSVar10->m_Items[1] = pIVar14;
                if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_01,0xbb9,pSVar10,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar3 = (pFVar1->fields).m_PlayerManager,
                     pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                    pNVar4 = (pFVar3->fields).nightSystem;
                    pRVar5 = (__this->fields).__4__this;
                    if ((pRVar5 != (RentinghousePanel_o *)0x0) &&
                       ((pNVar6 = (pRVar5->fields).curlabel, pNVar6 != (NightLabelConfig_o *)0x0 &&
                        (pNVar4 != (NightEventSystem_o *)0x0)))) {
                      NightEventSystem__AddNightLabel
                                (pNVar4,(pNVar6->fields).sleepLableId,0,(__this->fields).maxDays,
                                 false,(MethodInfo *)0x0);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar2 = (pFVar1->fields).m_UIManager,
                         pFVar2 != (FrameWork_UIManager_o *)0x0)) {
                        FrameWork_UIManager__ExitPanel(pFVar2,0x3d,(MethodInfo *)0x0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar2 = (pFVar1->fields).m_UIManager,
                           pFVar2 != (FrameWork_UIManager_o *)0x0)) {
                          __this_03 = (GameMainPanel_o *)
                                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                                (pFVar2,7,
                                                 Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                );
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                              (((pFVar3 = (pFVar1->fields).m_PlayerManager,
                                pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                                (pNVar4 = (pFVar3->fields).nightSystem,
                                pNVar4 != (NightEventSystem_o *)0x0)) &&
                               (pNVar7 = (pNVar4->fields)._curNightLabel,
                               pNVar7 != (NightLabel_o *)0x0)))) &&
                             ((pNVar6 = (pNVar7->fields).config, pNVar6 != (NightLabelConfig_o *)0x0
                              && (__this_03 != (GameMainPanel_o *)0x0)))) {
                            GameMainPanel__ShowPickUpToBag
                                      (__this_03,(pNVar6->fields).sleepIcon,(MethodInfo *)0x0);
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
LAB_18055dcfd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel.<>c__DisplayClass27_1$$<OpenNotice>b__1 @ 18055dda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass27_1__<OpenNotice>b__1
               (RentinghousePanel___c__DisplayClass27_1_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  NightEventSystem_o *pNVar4;
  NightLabel_o *pNVar5;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 local_res18 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3926 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5214c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3926 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pNVar4 = (pFVar3->fields).nightSystem, pNVar4 != (NightEventSystem_o *)0x0)) &&
     (pNVar5 = (pNVar4->fields)._curNightLabel, pNVar5 != (NightLabel_o *)0x0)) {
    piVar1 = &(pNVar5->fields).maxDays;
    *piVar1 = *piVar1 + (__this->fields).maxDays;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar6 != (Il2CppObject *)0x0) {
          lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pParam->m_Items[0] = pIVar6;
        uVar9 = (uint)(__this->fields).totalProce ^ DAT_182367740;
        uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar6 = (Il2CppObject *)System_Number__FormatSingle(uVar9,0,uVar8);
        if (pIVar6 != (Il2CppObject *)0x0) {
          lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
        }
        if ((uint)pParam->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pParam->m_Items[1] = pIVar6;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel.<>c__DisplayClass27_2$$<OpenNotice>b__2 @ 18055dfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass27_2__<OpenNotice>b__2
               (RentinghousePanel___c__DisplayClass27_2_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar5;
  NightEventSystem_o *pNVar6;
  NightLabel_o *pNVar7;
  NightLabelConfig_o *pNVar8;
  FrameWork_MessageManager_o *pFVar9;
  FrameWork_UIManager_o *pFVar10;
  RentinghousePanel_o *pRVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  undefined8 uVar15;
  TransitionPanel_o *pTVar16;
  longlong *plVar17;
  LanguageTools_o *__this_01;
  System_String_o *pSVar18;
  longlong lVar19;
  GameMainPanel_o *__this_02;
  int32_t iVar21;
  float fVar20;
  uint uVar22;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3910 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52154 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3910 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18055e652;
  if ((pFVar4->fields).StroyID == 1) {
    __this_00 = (pFVar4->fields).m_TaskManager;
    if (__this_00 == (FrameWork_TaskManager_o *)0x0) goto LAB_18055e652;
    FrameWork_TaskManager__RemoveSignalToList(__this_00,STR______2702d80,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pNVar6 = (pFVar5->fields).nightSystem, pNVar6 == (NightEventSystem_o *)0x0)) ||
     (pNVar7 = (pNVar6->fields)._curNightLabel, pNVar7 == (NightLabel_o *)0x0)) goto LAB_18055e652;
  iVar1 = (pNVar7->fields).maxDays;
  iVar2 = (pNVar7->fields).continueDay;
  fVar20 = 0.0;
  pNVar8 = (pNVar7->fields).config;
  if (pNVar8 == (NightLabelConfig_o *)0x0) goto LAB_18055e652;
  iVar3 = (pNVar8->fields).houseLevel;
  if (iVar3 == 1) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar21 = OptionValue_TypeInfo->static_fields->rendHouse1Price;
LAB_18055e179:
    fVar20 = (float)iVar21;
  }
  else {
    if (iVar3 == 2) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar21 = OptionValue_TypeInfo->static_fields->rendHouse2Price;
      goto LAB_18055e179;
    }
    if (iVar3 == 3) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar21 = OptionValue_TypeInfo->static_fields->rendHouse3Price;
      goto LAB_18055e179;
    }
  }
  if (0.0 < fVar20) {
    if (0x1d < iVar1 - iVar2) {
      fVar20 = fVar20 + fVar20;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18055e652;
    pFVar9 = (pFVar4->fields).m_MessageManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_18055e652;
    if ((pIVar13 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar12->m_Items[0] = pIVar13;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar13 = (Il2CppObject *)System_Number__FormatSingle(fVar20,0,uVar15);
    if ((pIVar13 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((uint)pSVar12->max_length < 2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar12->m_Items[1] = pIVar13;
    if (pFVar9 == (FrameWork_MessageManager_o *)0x0) goto LAB_18055e652;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0xbb9,pSVar12,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar10 = (pFVar4->fields).m_UIManager, pFVar10 != (FrameWork_UIManager_o *)0x0)) {
    pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar10,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar12 != (System_Object_array *)0x0) {
      if ((STR_________2703ad0 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR_________2703ad0,(((pSVar12->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR_________2703ad0;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar18 = LanguageTools__GetLanguage(__this_01,pSVar12,(MethodInfo *)0x0),
         plVar17 != (longlong *)0x0)) {
        if ((pSVar18 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar17 + 0x40)), lVar14 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)plVar17[3] == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar17[4] = (longlong)pSVar18;
        local_res18[0] = 1;
        lVar14 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar14 != 0) &&
           (lVar19 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar17 + 0x40)), lVar19 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if (*(uint *)(plVar17 + 3) < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        plVar17[5] = lVar14;
        if (pTVar16 != (TransitionPanel_o *)0x0) {
          (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)
                    (pTVar16,plVar17,(pTVar16->klass->vtable)._10_ShowPanel.method);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar9 = (pFVar4->fields).m_MessageManager;
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res18[0] = 0;
            pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
            if (pSVar12 != (System_Object_array *)0x0) {
              if ((pIVar13 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
                 lVar14 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar12->m_Items[0] = pIVar13;
              uVar22 = (uint)(__this->fields).totalProce ^ DAT_182367740;
              uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar13 = (Il2CppObject *)System_Number__FormatSingle(uVar22,0,uVar15);
              if ((pIVar13 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
                 lVar14 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((uint)pSVar12->max_length < 2) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar12->m_Items[1] = pIVar13;
              if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar9,0xbb9,pSVar12,(MethodInfo *)0x0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                  pNVar6 = (pFVar5->fields).nightSystem;
                  pRVar11 = (__this->fields).__4__this;
                  if ((pRVar11 != (RentinghousePanel_o *)0x0) &&
                     ((pNVar8 = (pRVar11->fields).curlabel, pNVar8 != (NightLabelConfig_o *)0x0 &&
                      (pNVar6 != (NightEventSystem_o *)0x0)))) {
                    NightEventSystem__AddNightLabel
                              (pNVar6,(pNVar8->fields).sleepLableId,0,(__this->fields).maxDays,false
                               ,(MethodInfo *)0x0);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar10 = (pFVar4->fields).m_UIManager,
                       pFVar10 != (FrameWork_UIManager_o *)0x0)) {
                      FrameWork_UIManager__ExitPanel(pFVar10,0x3d,(MethodInfo *)0x0);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar10 = (pFVar4->fields).m_UIManager,
                         pFVar10 != (FrameWork_UIManager_o *)0x0)) {
                        __this_02 = (GameMainPanel_o *)
                                    FrameWork_UIManager__GetPanel<TransitionPanel>
                                              (pFVar10,7,
                                               Method_FrameWork_UIManager_GetPanel<GameMainPanel>__)
                        ;
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                           ((((pFVar5 = (pFVar4->fields).m_PlayerManager,
                              pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                              (pNVar6 = (pFVar5->fields).nightSystem,
                              pNVar6 != (NightEventSystem_o *)0x0)) &&
                             (pNVar7 = (pNVar6->fields)._curNightLabel,
                             pNVar7 != (NightLabel_o *)0x0)) &&
                            ((pNVar8 = (pNVar7->fields).config, pNVar8 != (NightLabelConfig_o *)0x0
                             && (__this_02 != (GameMainPanel_o *)0x0)))))) {
                          GameMainPanel__ShowPickUpToBag
                                    (__this_02,(pNVar8->fields).sleepIcon,(MethodInfo *)0x0);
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
LAB_18055e652:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel$$OnWillShowPanel @ 1805d4170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel__OnWillShowPanel(RentinghousePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).FailPanel;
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
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).SucessPanel;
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
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).PopPanel;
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
                    /* WARNING: Could not recover jumptable at 0x0001805d4229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel$$HidePanel @ 1805d4280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel__HidePanel(RentinghousePanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  RentinghousePanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  return;
}


// ==== RentinghousePanel$$UpdateCameraFieldOfView @ 1805d42b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel__UpdateCameraFieldOfView
               (RentinghousePanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c3aab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e85c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aab = '\x01';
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


// ==== RentinghousePanel$$ShowPanel @ 1805d43e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel__ShowPanel
               (RentinghousePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar5;
  FrameWork_PlayerManager_o *pFVar6;
  NightEventSystem_o *pNVar7;
  NightLabel_o *pNVar8;
  NightLabelConfig_o *pNVar9;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  undefined8 *puVar13;
  intptr_t *piVar14;
  int32_t iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  System_Object_array *pars;
  UnityEngine_Events_UnityAction_o *pUVar24;
  code *pcVar25;
  Il2CppObject *pIVar26;
  int32_t local_res20 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3a82 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e854 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a82 = '\x01';
  }
  lVar16 = FUN_18011e230(RentinghousePanel_<>c__DisplayClass26_0_TypeInfo);
  if (lVar16 == 0) goto LAB_1805d5138;
  *(RentinghousePanel_o **)(lVar16 + 0x10) = __this;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RentinghousePanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((int)objs->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pIVar1 = objs->m_Items[0];
  lVar17 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar17 == 0) goto LAB_1805d5138;
  if (*(int *)(lVar17 + 0x18) == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  *(undefined2 *)(lVar17 + 0x20) = 0x2c;
  if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1805d5138;
  pIVar26 = (Il2CppObject *)0x0;
  if (pIVar1->klass == (Il2CppClass *)string_TypeInfo) {
    pIVar26 = pIVar1;
  }
  if ((pIVar26 == (Il2CppObject *)0x0) ||
     (lVar17 = System_String__SplitInternal(pIVar26,lVar17,0x7fffffff,0,0), lVar17 == 0))
  goto LAB_1805d5138;
  if (*(int *)(lVar17 + 0x18) == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x20);
  uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar15 = System_Number__ParseInt32(uVar19,7,uVar18);
  (__this->fields).nightlabel1 = iVar15;
  if (*(uint *)(lVar17 + 0x18) < 2) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x28);
  uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar15 = System_Number__ParseInt32(uVar19,7,uVar18);
  (__this->fields).nightlabel2 = iVar15;
  if (*(uint *)(lVar17 + 0x18) < 3) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  uVar19 = *(undefined8 *)(lVar17 + 0x30);
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar15 = System_Number__ParseInt32(uVar19,7);
  (__this->fields).nightlabel3 = iVar15;
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(OptionValue_TypeInfo);
  }
  (__this->fields).price1 = OptionValue_TypeInfo->static_fields->rendHouse1Price;
  (__this->fields).price2 = OptionValue_TypeInfo->static_fields->rendHouse2Price;
  (__this->fields).price3 = OptionValue_TypeInfo->static_fields->rendHouse3Price;
  pUVar2 = (__this->fields).house1Desc;
  local_res20[0] = OptionValue_TypeInfo->static_fields->rendHouse1Price;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR___26f5ae8 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR___26f5ae8,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)
     ) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR___26f5ae8;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR______26fbf10 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR______26fbf10,(((pSVar21->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR______26fbf10;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  uVar18 = STR___0___1___2___26fb090;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181695030(&local_68,uVar19,pSVar22,pSVar23);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar18,&local_48,0);
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805d5138;
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar19);
  pUVar2 = (__this->fields).house2Desc;
  local_res20[0] = OptionValue_TypeInfo->static_fields->rendHouse2Price;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR___26f5ae8 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR___26f5ae8,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)
     ) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR___26f5ae8;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR______26fbe08 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR______26fbe08,(((pSVar21->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR______26fbe08;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  uVar18 = STR___0___1___2___26fb090;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181695030(&local_68,uVar19,pSVar22,pSVar23);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar18,&local_48,0);
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805d5138;
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar19);
  pUVar2 = (__this->fields).house3Desc;
  local_res20[0] = OptionValue_TypeInfo->static_fields->rendHouse3Price;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR___26f5ae8 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR___26f5ae8,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)
     ) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR___26f5ae8;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR______26fbe08 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR______26fbe08,(((pSVar21->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = STR______26fbe08;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1805d5138;
  pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  uVar18 = STR___0___1___2___26fb090;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181695030(&local_68,uVar19,pSVar22,pSVar23);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar18,&local_48,0);
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805d5138;
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
            (pUVar2,uVar19,(pUVar2->klass->vtable)._75_set_text.method);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar5 = (pFVar4->fields).nightLabelConfigDic,
     pSVar5 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
  goto LAB_1805d5138;
  uVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar5,(__this->fields).nightlabel1,
                      Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                     );
  *(undefined8 *)(lVar16 + 0x18) = uVar19;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar5 = (pFVar4->fields).nightLabelConfigDic,
     pSVar5 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
  goto LAB_1805d5138;
  uVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar5,(__this->fields).nightlabel2,
                      Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                     );
  *(undefined8 *)(lVar16 + 0x20) = uVar19;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar5 = (pFVar4->fields).nightLabelConfigDic,
     pSVar5 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0))
  goto LAB_1805d5138;
  uVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar5,(__this->fields).nightlabel3);
  *(undefined8 *)(lVar16 + 0x28) = uVar19;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pNVar7 = (pFVar6->fields).nightSystem, pNVar7 == (NightEventSystem_o *)0x0))
  goto LAB_1805d5138;
  pNVar8 = (pNVar7->fields)._curNightLabel;
  if (pNVar8 == (NightLabel_o *)0x0) {
LAB_1805d4eb2:
    pUVar10 = (__this->fields).SucessPanel;
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar25 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar25 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar25;
      }
      (*DAT_1826ccce0)(pUVar10,1);
      pUVar11 = (__this->fields).SucessQuitBtn;
      if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar12 = (pUVar11->fields).m_OnClick,
         pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
        pUVar11 = (__this->fields).SucessQuitBtn;
        if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar12 = (pUVar11->fields).m_OnClick;
          if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar24 = RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_2;
          if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar1 = (Il2CppObject *)RentinghousePanel_<>c_TypeInfo->static_fields->__9;
            pUVar24 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar14 = Method_RentinghousePanel_<>c_<ShowPanel>b__26_2__;
            (pUVar24->fields).super.super.method_ptr =
                 *Method_RentinghousePanel_<>c_<ShowPanel>b__26_2__;
            (pUVar24->fields).super.super.method = (intptr_t)piVar14;
            (pUVar24->fields).super.super.m_target = pIVar1;
            RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_2 = pUVar24;
          }
          if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar12,pUVar24,0);
            pUVar11 = (__this->fields).hotelBtn1;
            if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar12 = (pUVar11->fields).m_OnClick,
               pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
              pUVar11 = (__this->fields).hotelBtn1;
              if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar12 = (pUVar11->fields).m_OnClick;
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar13 = Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__3__;
                *(undefined8 *)(lVar17 + 0x10) =
                     *Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__3__;
                *(undefined8 **)(lVar17 + 0x28) = puVar13;
                *(longlong *)(lVar17 + 0x20) = lVar16;
                if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar17,0);
                  pUVar11 = (__this->fields).hotelBtn2;
                  if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar12 = (pUVar11->fields).m_OnClick,
                     pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                    pUVar11 = (__this->fields).hotelBtn2;
                    if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar12 = (pUVar11->fields).m_OnClick;
                      lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar13 = Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__4__;
                      *(undefined8 *)(lVar17 + 0x10) =
                           *Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__4__;
                      *(undefined8 **)(lVar17 + 0x28) = puVar13;
                      *(longlong *)(lVar17 + 0x20) = lVar16;
                      if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar17,0);
                        pUVar11 = (__this->fields).hotelBtn3;
                        if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar12 = (pUVar11->fields).m_OnClick,
                           pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                          pUVar11 = (__this->fields).hotelBtn3;
                          if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar12 = (pUVar11->fields).m_OnClick;
                            lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar13 = 
                            Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__5__;
                            *(undefined8 *)(lVar17 + 0x10) =
                                 *Method_RentinghousePanel_<>c__DisplayClass26_0_<ShowPanel>b__5__;
                            *(undefined8 **)(lVar17 + 0x28) = puVar13;
                            *(longlong *)(lVar17 + 0x20) = lVar16;
                            if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar17,0);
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
    goto LAB_1805d5138;
  }
  pNVar9 = (pNVar8->fields).config;
  if ((pNVar9 == (NightLabelConfig_o *)0x0) || (*(longlong *)(lVar16 + 0x18) == 0))
  goto LAB_1805d5138;
  if ((pNVar9->fields).priority <= *(int *)(*(longlong *)(lVar16 + 0x18) + 0x3c))
  goto LAB_1805d4eb2;
  __this_00 = (pFVar3->fields).m_UIManager;
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_1805d5138;
  if ((STR________26fb978 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(STR________26fb978,(((pars->obj).klass)->_1).element_class),
     lVar16 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pars->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pars->m_Items[0] = STR________26fb978;
  if ((pLVar20 == (LanguageTools_o *)0x0) ||
     (pSVar22 = LanguageTools__GetLanguage(pLVar20,pars,(MethodInfo *)0x0),
     pSVar21 == (System_Object_array *)0x0)) goto LAB_1805d5138;
  if ((pSVar22 != (System_String_o *)0x0) &&
     (lVar16 = FUN_18011e180(pSVar22,(((pSVar21->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar22;
  if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar24 = RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_0;
  if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)RentinghousePanel_<>c_TypeInfo->static_fields->__9;
    pUVar24 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar14 = Method_RentinghousePanel_<>c_<ShowPanel>b__26_0__;
    (pUVar24->fields).super.super.method_ptr = *Method_RentinghousePanel_<>c_<ShowPanel>b__26_0__;
    (pUVar24->fields).super.super.method = (intptr_t)piVar14;
    (pUVar24->fields).super.super.m_target = pIVar1;
    RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_0 = pUVar24;
    if (pUVar24 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1805d4d8c;
  }
  else {
LAB_1805d4d8c:
    lVar16 = FUN_18011e180(pUVar24,(((pSVar21->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((uint)pSVar21->max_length < 2) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[1] = (Il2CppObject *)pUVar24;
  if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar24 = RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_1;
  if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((RentinghousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RentinghousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)RentinghousePanel_<>c_TypeInfo->static_fields->__9;
    pUVar24 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar14 = Method_RentinghousePanel_<>c_<ShowPanel>b__26_1__;
    (pUVar24->fields).super.super.method_ptr = *Method_RentinghousePanel_<>c_<ShowPanel>b__26_1__;
    (pUVar24->fields).super.super.method = (intptr_t)piVar14;
    (pUVar24->fields).super.super.m_target = pIVar1;
    RentinghousePanel_<>c_TypeInfo->static_fields->__9__26_1 = pUVar24;
    if (pUVar24 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1805d4e4a;
  }
  else {
LAB_1805d4e4a:
    lVar16 = FUN_18011e180(pUVar24,(((pSVar21->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((uint)pSVar21->max_length < 3) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[2] = (Il2CppObject *)pUVar24;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,pSVar21,(MethodInfo *)0x0);
    return;
  }
LAB_1805d5138:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel$$OpenNotice @ 1805d52d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel__OpenNotice(RentinghousePanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *__this_00;
  NightEventSystem_o *pNVar4;
  NightLabel_o *pNVar5;
  NightLabelConfig_o *pNVar6;
  NightLabelConfig_o *pNVar7;
  PlayerConf_o *pPVar8;
  undefined8 *puVar9;
  bool bVar10;
  int iVar11;
  Il2CppClass *pIVar12;
  System_Object_array *pSVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  Il2CppObject *pIVar18;
  TransitionPanel_o *pTVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined8 uVar22;
  FrameWork_UIManager_o *pFVar23;
  float fVar24;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3a87 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e848 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a87 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).GetHomeSystem, __this_00 == (HomeSystem_o *)0x0))
  goto LAB_1805d5fb1;
  bVar10 = HomeSystem__isOwneHouse(__this_00,(NightLabel_o *)0x0,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (bVar10) {
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar23 = (pFVar2->fields).m_UIManager, pFVar23 == (FrameWork_UIManager_o *)0x0))
    goto LAB_1805d5fb1;
    FrameWork_UIManager__ExitPanel(pFVar23,0x3d,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805d5fb1;
    pFVar23 = (pFVar2->fields).m_UIManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
    if ((STR______________26fbb10 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______________26fbb10,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR______________26fbb10;
    if ((pLVar14 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
       pSVar13 == (System_Object_array *)0x0)) goto LAB_1805d5fb1;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,(((pSVar13->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar13->m_Items[0] = (Il2CppObject *)pSVar17;
    if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_1805d5fb1;
    bVar10 = true;
    goto LAB_1805d5941;
  }
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pNVar4 = (pFVar3->fields).nightSystem, pNVar4 == (NightEventSystem_o *)0x0))
  goto LAB_1805d5fb1;
  pNVar5 = (pNVar4->fields)._curNightLabel;
  if (pNVar5 == (NightLabel_o *)0x0) {
    pIVar12 = (Il2CppClass *)FUN_18011e230(RentinghousePanel_<>c__DisplayClass27_0_TypeInfo);
    if (pIVar12 == (Il2CppClass *)0x0) goto LAB_1805d5fb1;
    (pIVar12->_1).namespaze = (char *)__this;
    fVar24 = (float)(__this->fields).curprice;
    *(float *)&(pIVar12->_1).name = fVar24;
    *(undefined4 *)((longlong)&(pIVar12->_1).name + 4) = 0x1e;
    pNVar6 = (__this->fields).curlabel;
    if (pNVar6 == (NightLabelConfig_o *)0x0) goto LAB_1805d5fb1;
    iVar11 = (pNVar6->fields).houseLevel;
    if (iVar11 == 1) {
      iVar11 = (__this->fields).curprice * 2;
LAB_1805d5b25:
      fVar24 = (float)iVar11;
      *(float *)&(pIVar12->_1).name = fVar24;
    }
    else if ((iVar11 == 2) || (iVar11 == 3)) {
      iVar11 = (__this->fields).curprice << 2;
      *(undefined4 *)((longlong)&(pIVar12->_1).name + 4) = 0x5a;
      goto LAB_1805d5b25;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar8 = (pFVar3->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) goto LAB_1805d5fb1;
    pfVar1 = &(pPVar8->fields)._money;
    if (!(*pfVar1 <= fVar24 && fVar24 != *pfVar1)) {
      pFVar23 = (pFVar2->fields).m_UIManager;
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 != (System_Object_array *)0x0) {
        if ((STR___________26fb098 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR___________26fb098,(((pSVar15->obj).klass)->_1).element_class)
           , lVar16 == 0)) {
          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        pSVar15->m_Items[0] = STR___________26fb098;
        if (pLVar14 != (LanguageTools_o *)0x0) {
          pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          pIVar18 = (Il2CppObject *)System_String__Concat(pSVar17,STR___271f8b0);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar13->m_Items[0] = pIVar18;
            pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar9 = Method_RentinghousePanel_<>c__DisplayClass27_0_<OpenNotice>b__0__;
            pIVar18[1].klass =
                 (Il2CppClass *)*Method_RentinghousePanel_<>c__DisplayClass27_0_<OpenNotice>b__0__;
            pIVar18[2].monitor = puVar9;
            pIVar18[2].klass = pIVar12;
            lVar16 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).element_class);
            if (lVar16 == 0) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((uint)pSVar13->max_length < 2) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar13->m_Items[1] = pIVar18;
            if (pFVar23 != (FrameWork_UIManager_o *)0x0) {
              bVar10 = false;
LAB_1805d5941:
              FrameWork_UIManager__ShowPanel(pFVar23,0xc,bVar10,pSVar13,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_1805d5fb1;
    }
    pFVar23 = (pFVar2->fields).m_UIManager;
    if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_1805d5fb1;
    pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar23,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR________2706ae8,(((pSVar13->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar13->m_Items[0] = STR________2706ae8;
    if ((pLVar14 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar13,(MethodInfo *)0x0),
       plVar20 == (longlong *)0x0)) goto LAB_1805d5fb1;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)plVar20[3] == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar20[4] = (longlong)pSVar17;
    local_res18[0] = 2;
    lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((lVar16 != 0) &&
       (lVar21 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar20 + 3) < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
  }
  else {
    pNVar6 = (pNVar5->fields).config;
    if ((pNVar6 == (NightLabelConfig_o *)0x0) ||
       (pNVar7 = (__this->fields).curlabel, pNVar7 == (NightLabelConfig_o *)0x0))
    goto LAB_1805d5fb1;
    if ((pNVar6->fields).sleepLableId != (pNVar7->fields).sleepLableId) {
      pIVar12 = (Il2CppClass *)FUN_18011e230(RentinghousePanel_<>c__DisplayClass27_2_TypeInfo);
      if (pIVar12 == (Il2CppClass *)0x0) goto LAB_1805d5fb1;
      (pIVar12->_1).namespaze = (char *)__this;
      fVar24 = (float)(__this->fields).curprice;
      *(float *)&(pIVar12->_1).name = fVar24;
      *(undefined4 *)((longlong)&(pIVar12->_1).name + 4) = 0x1e;
      pNVar6 = (__this->fields).curlabel;
      if (pNVar6 == (NightLabelConfig_o *)0x0) goto LAB_1805d5fb1;
      iVar11 = (pNVar6->fields).houseLevel;
      if (iVar11 == 1) {
        iVar11 = (__this->fields).curprice * 2;
LAB_1805d5465:
        fVar24 = (float)iVar11;
        *(float *)&(pIVar12->_1).name = fVar24;
      }
      else if ((iVar11 == 2) || (iVar11 == 3)) {
        iVar11 = (__this->fields).curprice << 2;
        *(undefined4 *)((longlong)&(pIVar12->_1).name + 4) = 0x5a;
        goto LAB_1805d5465;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar8 = (pFVar3->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0))
      goto LAB_1805d5fb1;
      pfVar1 = &(pPVar8->fields)._money;
      if (!(fVar24 < *pfVar1 || fVar24 == *pfVar1)) {
        pFVar23 = (pFVar2->fields).m_UIManager;
        if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_1805d5fb1;
        pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar23,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
        if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR________2706ae8,(((pSVar13->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        pSVar13->m_Items[0] = STR________2706ae8;
        if ((pLVar14 == (LanguageTools_o *)0x0) ||
           (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar13,(MethodInfo *)0x0),
           plVar20 == (longlong *)0x0)) goto LAB_1805d5fb1;
        if ((pSVar17 != (System_String_o *)0x0) &&
           (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar16 == 0)) {
          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        if ((int)plVar20[3] == 0) {
          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        plVar20[4] = (longlong)pSVar17;
        local_res18[0] = 2;
        lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar16 != 0) &&
           (lVar21 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        if (*(uint *)(plVar20 + 3) < 2) {
          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        goto LAB_1805d5e16;
      }
      pFVar23 = (pFVar2->fields).m_UIManager;
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
      if ((STR_______________1_____1______26fb850 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______________1_____1______26fb850,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = STR_______________1_____1______26fb850;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pSVar13 == (System_Object_array *)0x0)) goto LAB_1805d5fb1;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,(((pSVar13->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar13->m_Items[0] = (Il2CppObject *)pSVar17;
      pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar9 = Method_RentinghousePanel_<>c__DisplayClass27_2_<OpenNotice>b__2__;
      pIVar18[1].klass =
           (Il2CppClass *)*Method_RentinghousePanel_<>c__DisplayClass27_2_<OpenNotice>b__2__;
      pIVar18[2].monitor = puVar9;
      pIVar18[2].klass = pIVar12;
      lVar16 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((uint)pSVar13->max_length < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
LAB_1805d5926:
      pSVar13->m_Items[1] = pIVar18;
      if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_1805d5fb1;
      bVar10 = true;
      goto LAB_1805d5941;
    }
    pIVar12 = (Il2CppClass *)FUN_18011e230(RentinghousePanel_<>c__DisplayClass27_1_TypeInfo);
    if (pIVar12 == (Il2CppClass *)0x0) goto LAB_1805d5fb1;
    fVar24 = (float)(__this->fields).curprice;
    *(float *)((longlong)&(pIVar12->_1).name + 4) = fVar24;
    *(undefined4 *)&(pIVar12->_1).name = 0x1e;
    pNVar6 = (__this->fields).curlabel;
    if (pNVar6 == (NightLabelConfig_o *)0x0) goto LAB_1805d5fb1;
    iVar11 = (pNVar6->fields).houseLevel;
    if (iVar11 == 1) {
      iVar11 = (__this->fields).curprice;
LAB_1805d57a0:
      fVar24 = (float)iVar11;
      *(float *)((longlong)&(pIVar12->_1).name + 4) = fVar24;
    }
    else if ((iVar11 == 2) || (iVar11 == 3)) {
      iVar11 = (__this->fields).curprice * 3;
      *(undefined4 *)&(pIVar12->_1).name = 0x5a;
      goto LAB_1805d57a0;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar8 = (pFVar3->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) goto LAB_1805d5fb1;
    pfVar1 = &(pPVar8->fields)._money;
    if (!(*pfVar1 <= fVar24 && fVar24 != *pfVar1)) {
      pFVar23 = (pFVar2->fields).m_UIManager;
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
      if ((STR________26fb9a0 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR________26fb9a0,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = STR________26fb9a0;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1805d5fb1;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      pIVar18 = (Il2CppObject *)System_String__Concat(pSVar17,STR___2703fb8,0);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar13->m_Items[0] = pIVar18;
      pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar9 = Method_RentinghousePanel_<>c__DisplayClass27_1_<OpenNotice>b__1__;
      pIVar18[1].klass =
           (Il2CppClass *)*Method_RentinghousePanel_<>c__DisplayClass27_1_<OpenNotice>b__1__;
      pIVar18[2].monitor = puVar9;
      pIVar18[2].klass = pIVar12;
      lVar16 = FUN_18011e180(pIVar18,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((uint)pSVar13->max_length < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      goto LAB_1805d5926;
    }
    pFVar23 = (pFVar2->fields).m_UIManager;
    if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_1805d5fb1;
    pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar23,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805d5fb1;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR________2706ae8,(((pSVar13->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar13->m_Items[0] = STR________2706ae8;
    if ((pLVar14 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar13,(MethodInfo *)0x0),
       plVar20 == (longlong *)0x0)) goto LAB_1805d5fb1;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)plVar20[3] == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar20[4] = (longlong)pSVar17;
    local_res18[0] = 2;
    lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((lVar16 != 0) &&
       (lVar21 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar20 + 3) < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
  }
LAB_1805d5e16:
  plVar20[5] = lVar16;
  if (pTVar19 != (TransitionPanel_o *)0x0) {
    (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar19,plVar20,(pTVar19->klass->vtable)._10_ShowPanel.method);
    return;
  }
LAB_1805d5fb1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel.<>c$$.cctor @ 1805d6200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c___cctor(MethodInfo *method)

{
  RentinghousePanel___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac4 = '\x01';
  }
  pRVar1 = (RentinghousePanel___c_o *)FUN_18011e230(RentinghousePanel_<>c_TypeInfo);
  RentinghousePanel_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RentinghousePanel.<>c$$<ShowPanel>b__26_0 @ 1805d6280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__<ShowPanel>b__26_0(RentinghousePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3a81 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5111c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a81 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3d,(MethodInfo *)0x0);
  return;
}


// ==== RentinghousePanel.<>c$$<ShowPanel>b__26_1 @ 1805d6320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__<ShowPanel>b__26_1(RentinghousePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3b20 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51124 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b20 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3d,(MethodInfo *)0x0);
  return;
}


// ==== RentinghousePanel.<>c$$<ShowPanel>b__26_2 @ 1805d63c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__<ShowPanel>b__26_2(RentinghousePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3a96 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5112c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a96 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x3d,(MethodInfo *)0x0);
  return;
}


// ==== RentinghousePanel.<>c__DisplayClass26_0$$<ShowPanel>b__3 @ 1805d6460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass26_0__<ShowPanel>b__3
               (RentinghousePanel___c__DisplayClass26_0_o *__this,MethodInfo *method)

{
  RentinghousePanel_o *pRVar1;
  
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RentinghousePanel_o *)0x0) {
    (pRVar1->fields).curlabel = (__this->fields).n1;
    pRVar1 = (__this->fields).__4__this;
    if (pRVar1 != (RentinghousePanel_o *)0x0) {
      (pRVar1->fields).curprice = (pRVar1->fields).price1;
      pRVar1 = (__this->fields).__4__this;
      if (pRVar1 != (RentinghousePanel_o *)0x0) {
        RentinghousePanel__OpenNotice(pRVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel.<>c__DisplayClass26_0$$<ShowPanel>b__4 @ 1805d64b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass26_0__<ShowPanel>b__4
               (RentinghousePanel___c__DisplayClass26_0_o *__this,MethodInfo *method)

{
  RentinghousePanel_o *pRVar1;
  
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RentinghousePanel_o *)0x0) {
    (pRVar1->fields).curlabel = (__this->fields).n2;
    pRVar1 = (__this->fields).__4__this;
    if (pRVar1 != (RentinghousePanel_o *)0x0) {
      (pRVar1->fields).curprice = (pRVar1->fields).price2;
      pRVar1 = (__this->fields).__4__this;
      if (pRVar1 != (RentinghousePanel_o *)0x0) {
        RentinghousePanel__OpenNotice(pRVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RentinghousePanel.<>c__DisplayClass26_0$$<ShowPanel>b__5 @ 1805d6500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RentinghousePanel_<>c__DisplayClass26_0__<ShowPanel>b__5
               (RentinghousePanel___c__DisplayClass26_0_o *__this,MethodInfo *method)

{
  RentinghousePanel_o *pRVar1;
  
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RentinghousePanel_o *)0x0) {
    (pRVar1->fields).curlabel = (__this->fields).n3;
    pRVar1 = (__this->fields).__4__this;
    if (pRVar1 != (RentinghousePanel_o *)0x0) {
      (pRVar1->fields).curprice = (pRVar1->fields).price3;
      pRVar1 = (__this->fields).__4__this;
      if (pRVar1 != (RentinghousePanel_o *)0x0) {
        RentinghousePanel__OpenNotice(pRVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


