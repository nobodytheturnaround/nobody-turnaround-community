// ==== FeedbackPanel.<<OnInit>b__20_9>d$$MoveNext -> FUN_1808dbd80 @ 1808dbd80

void FUN_1808dbd80(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  FeedbackPanel_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FeedbackPanel_Feedback_o *pFVar4;
  SteamTool_o *pSVar5;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  System_String_o *pSVar12;
  longlong *plVar13;
  longlong lVar14;
  TransitionPanel_o *pTVar15;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar16;
  TimeAsyncUtil_o *__this_03;
  uint16_t *puVar17;
  longlong lVar18;
  uint16_t *puVar19;
  int iVar20;
  ET_ETTask_bool__o *pEVar21;
  ET_ETTask_bool__o *local_res10;
  wchar_t *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  
  local_res10 = param_2;
  if (DAT_1826c4cf8 == '\0') {
    local_68 = (wchar_t *)0x0;
    local_60 = 0;
    local_58 = (char *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf8 = '\x01';
  }
  __this = *(FeedbackPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar21 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
      pEVar21 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar21->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar21);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).m_AudioManager;
    if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (__this == (FeedbackPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((__this->fields).isFrozen != false) ||
        (pFVar4 = (__this->fields).feedback, pFVar4 == (FeedbackPanel_Feedback_o *)0x0)) ||
       (cVar8 = System_String__IsNullOrWhiteSpace((pFVar4->fields).content,0), cVar8 != '\0'))
    goto LAB_1808dc852;
    pSVar12 = (__this->fields).lastcontent;
    pFVar4 = (__this->fields).feedback;
    if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = (pFVar4->fields).content;
    if (pSVar12 == pSVar16) goto LAB_1808dc852;
    if (((pSVar12 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
       (iVar20 = (pSVar12->fields).m_stringLength, iVar20 == (pSVar16->fields).m_stringLength)) {
      puVar19 = &(pSVar12->fields).m_firstChar;
      puVar17 = &(pSVar16->fields).m_firstChar;
      for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
        if (((*(longlong *)puVar19 != *(longlong *)puVar17) ||
            (*(longlong *)((longlong)pSVar12 + (longlong)puVar17 + (8 - (longlong)pSVar16)) !=
             *(longlong *)(puVar17 + 4))) ||
           (*(longlong *)((longlong)pSVar12 + (longlong)puVar17 + (0x10 - (longlong)pSVar16)) !=
            *(longlong *)(puVar17 + 8))) {
          bVar7 = false;
          goto LAB_1808dbf9e;
        }
        puVar19 = puVar19 + 0xc;
        puVar17 = puVar17 + 0xc;
      }
      if (0 < iVar20) {
        lVar18 = (longlong)puVar17 - (longlong)puVar19;
        do {
          if (*(int *)puVar19 != *(int *)((longlong)puVar19 + lVar18)) break;
          puVar19 = puVar19 + 2;
          iVar20 = iVar20 + -2;
        } while (0 < iVar20);
      }
      bVar7 = iVar20 < 1;
LAB_1808dbf9e:
      if (bVar7) goto LAB_1808dc852;
    }
    (pFVar4->fields).type = (__this->fields).type;
    pSVar5 = SteamTool_TypeInfo->static_fields->Instance;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pSVar5,0,0);
    if (cVar8 != '\0') {
      if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar7 = SteamManager__get_Initialized((MethodInfo *)0x0);
      if (bVar7) {
        if (DAT_1826c97c2 == '\0') {
          local_68 = (wchar_t *)0x0;
          local_60 = 0;
          local_58 = (char *)0x0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a58 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a5c + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c97c2 = '\x01';
        }
        Steamworks_InteropHelp__TestIfAvailableClient(0);
        uVar10 = FUN_1812d0700();
        if (DAT_1826c1a60 == (code *)0x0) {
          local_68 = L"steam_api64";
          local_60 = 0xb;
          local_58 = "SteamAPI_ISteamApps_GetAppOwner";
          local_50 = 0x1f;
          local_48 = 1;
          local_44 = 2;
          local_40 = 8;
          local_3c = 0;
          DAT_1826c1a60 = (code *)FUN_18011e510(&local_68);
        }
        uVar10 = (*DAT_1826c1a60)(uVar10);
        if ((((Steamworks_CSteamID_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Steamworks_CSteamID_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Steamworks_InteropHelp__TestIfAvailableClient(0);
        uVar11 = FUN_1812d0780();
        if (DAT_1826c2158 == (code *)0x0) {
          local_68 = L"steam_api64";
          local_60 = 0xb;
          local_58 = "SteamAPI_ISteamFriends_GetFriendPersonaName";
          local_50 = 0x2b;
          local_48 = 1;
          local_44 = 2;
          local_40 = 0x10;
          local_3c = 0;
          DAT_1826c2158 = (code *)FUN_18011e510(&local_68);
        }
        uVar11 = (*DAT_1826c2158)(uVar11,uVar10);
        pSVar12 = (System_String_o *)Steamworks_InteropHelp__PtrToStringUTF8(uVar11,0);
        pFVar4 = (__this->fields).feedback;
        if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pFVar4->fields).steam = (uint32_t)uVar10;
        pFVar4 = (__this->fields).feedback;
        if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pFVar4->fields).name = pSVar12;
      }
    }
    plVar13 = (longlong *)FUN_18010dcc0(string___TypeInfo,8);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_operatingSystem___2700508 != 0) &&
       (lVar18 = FUN_18011e180(STR_operatingSystem___2700508,*(undefined8 *)(*plVar13 + 0x40)),
       lVar18 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar13[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[4] = STR_operatingSystem___2700508;
    lVar18 = UnityEngine_SystemInfo__GetOperatingSystem(0);
    if ((lVar18 != 0) &&
       (lVar14 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[5] = lVar18;
    if ((STR____processorType___2700f20 != 0) &&
       (lVar18 = FUN_18011e180(STR____processorType___2700f20,*(undefined8 *)(*plVar13 + 0x40)),
       lVar18 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 3) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[6] = STR____processorType___2700f20;
    lVar18 = UnityEngine_SystemInfo__GetProcessorType(0);
    if ((lVar18 != 0) &&
       (lVar14 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[7] = lVar18;
    if ((STR____graphicsDeviceVersion___2700790 != 0) &&
       (lVar18 = FUN_18011e180(STR____graphicsDeviceVersion___2700790,
                               *(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 5) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[8] = STR____graphicsDeviceVersion___2700790;
    lVar18 = UnityEngine_SystemInfo__GetGraphicsDeviceVersion(0);
    if ((lVar18 != 0) &&
       (lVar14 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 6) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[9] = lVar18;
    if ((STR_____272e7e0 != 0) &&
       (lVar18 = FUN_18011e180(STR_____272e7e0,*(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[10] = STR_____272e7e0;
    uVar9 = UnityEngine_SystemInfo__GetPhysicalMemoryMB(0);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar9);
    uVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
    lVar18 = System_String__Format(STR_systemMemorySize___0_____2700ee8,uVar10,0);
    if ((lVar18 != 0) &&
       (lVar14 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 8) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[0xb] = lVar18;
    pSVar12 = (System_String_o *)System_String__Concat(plVar13,0);
    pFVar4 = (__this->fields).feedback;
    if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar4->fields).pcinfo = pSVar12;
    pFVar4 = (__this->fields).feedback;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar4->fields).version = (pFVar3->fields).CurVersionStr;
    pUVar6 = (__this->fields).closeBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Selectable__set_interactable(pUVar6,0,0);
    pFVar4 = (__this->fields).feedback;
    if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).lastcontent = (pFVar4->fields).content;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar3->fields).m_UIManager;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_____2700b78 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR_____2700b78,(((pars->obj).klass)->_1).element_class), lVar18 == 0
       )) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pars->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pars->m_Items[0] = STR_____2700b78;
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar18 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar13[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[4] = (longlong)pSVar12;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
    lVar18 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar18 != 0) &&
       (lVar14 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar13 + 3) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[5] = lVar18;
    if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)();
    if ((((FeedbackPanel_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FeedbackPanel_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (0 < FeedbackPanel_TypeInfo->static_fields->fasongNum) {
      pSVar16 = FrameWork_PathHelper__get_AppResPath4Web((MethodInfo *)0x0);
      pSVar12 = STR__error_txt_27007a8;
      if (DAT_1826c7a10 == '\0') {
        local_68 = (wchar_t *)0x0;
        local_60 = 0;
        local_58 = (char *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar16 == (System_String_o *)0x0) ||
         (iVar20 = (pSVar16->fields).m_stringLength, iVar20 == 0)) {
        if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
          pSVar12 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar12 == (System_String_o *)0x0) ||
              (iVar2 = (pSVar12->fields).m_stringLength, iVar2 == 0)) {
        pSVar12 = pSVar16;
      }
      else {
        pSVar12 = (System_String_o *)FUN_180125890(iVar2 + iVar20);
        System_String__FillStringChecked(pSVar12,0,pSVar16);
        System_String__FillStringChecked(pSVar12);
      }
      cVar8 = System_IO_File__Exists(pSVar12);
      if (cVar8 != '\0') {
        pSVar16 = (System_String_o *)System_IO_File__ReadAllText(pSVar12);
        pFVar4 = (__this->fields).feedback;
        if (pFVar4 == (FeedbackPanel_Feedback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pFVar4->fields).errlog = pSVar16;
        System_IO_File__Delete(pSVar12);
      }
      pFVar4 = (__this->fields).feedback;
      if ((((FeedbackPanel_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FeedbackPanel_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      FeedbackPanel__PostFeedback(pFVar4,(MethodInfo *)0x0);
      FeedbackPanel_TypeInfo->static_fields->fasongNum =
           FeedbackPanel_TypeInfo->static_fields->fasongNum + -1;
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_03 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_03 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar21 = TimeAsyncUtil__WaitAsync
                        (__this_03,DAT_182365d78,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar21;
    if ((pEVar21->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar21;
      FUN_181240770(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FeedbackPanel_<<OnInit>b__20_9>d>__
                   );
      return;
    }
  }
  if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar21);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar8 == '\0') {
    if (__this == (FeedbackPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (__this->fields).closeBtn;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(pUVar6,0,0);
    if (cVar8 == '\0') {
      pUVar6 = (__this->fields).closeBtn;
      if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Selectable__set_interactable(pUVar6,1,0);
      FeedbackPanel__HidePanel(__this,(MethodInfo *)0x0);
    }
  }
LAB_1808dc852:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FeedbackPanel.<HidePanel>d__19$$MoveNext -> FUN_1808dca70 @ 1808dca70

void FUN_1808dca70(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  TimeAsyncUtil_o *__this;
  code *pcVar4;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar5;
  ET_ETTask_bool__o *pEVar6;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4cf0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb80 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf0 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
      pEVar6 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar6);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_1808dccb0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined1 *)(lVar2 + 0x80) = 1;
  lVar3 = *(longlong *)(lVar2 + 0x60);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  uVar5 = (*DAT_1826cdc30)(lVar3);
  lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMoveX(uVar5,DAT_182366868,DAT_182365db4,0,0);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0xe8) == '\0') {
      if (lVar3 == 0) goto LAB_1808dcbfc;
    }
    else {
      *(undefined4 *)(lVar3 + 0xb4) = 1;
      *(undefined8 *)(lVar3 + 0xb8) = 0;
    }
    if ((*(char *)(lVar3 + 0xe8) != '\0') && (*(char *)(lVar3 + 0x100) == '\0')) {
      *(undefined1 *)(lVar3 + 0x9c) = 1;
    }
  }
LAB_1808dcbfc:
  lVar3 = DG_Tweening_DOTweenModuleUI__DOFade(*(undefined8 *)(lVar2 + 0x60),0,DAT_182365db4);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0xe8) == '\0') {
      if (lVar3 == 0) goto LAB_1808dcc52;
    }
    else {
      *(undefined4 *)(lVar3 + 0xb4) = 1;
      *(undefined8 *)(lVar3 + 0xb8) = 0;
    }
    if ((*(char *)(lVar3 + 0xe8) != '\0') && (*(char *)(lVar3 + 0x100) == '\0')) {
      *(undefined1 *)(lVar3 + 0x9c) = 1;
    }
  }
LAB_1808dcc52:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar6 = TimeAsyncUtil__WaitAsync
                     (__this,DAT_182365dc8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar6;
  if ((pEVar6->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar6;
    FUN_181240950(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FeedbackPanel_<HidePanel>d__19>__
                 );
    return;
  }
LAB_1808dccb0:
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar6);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined1 *)(lVar2 + 0x80) = 0;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FeedbackPanel.<ShowPanel>d__21$$MoveNext -> FUN_1808dcdd0 @ 1808dcdd0

void FUN_1808dcdd0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FeedbackPanel_o *__this;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  UnityEngine_CanvasGroup_o *pUVar6;
  FeedbackPanel_Feedback_o *pFVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *pUVar9;
  longlong lVar10;
  undefined8 uVar11;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar12;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4c8b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50470 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8b = '\x01';
  }
  __this = *(FeedbackPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
      pEVar12 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_1808dd283;
  }
  if (__this == (FeedbackPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FeedbackPanel__OnInit(__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar9 = (__this->fields).qqObj;
  if ((pFVar2->fields).CurLanguage == 2) {
    Extension__SetVisable(pUVar9,false,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).contentField;
    if (pUVar3 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_InputField__set_characterLimit(pUVar3,0x4b0,0);
  }
  else {
    Extension__SetVisable(pUVar9,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).contentField;
    if (pUVar3 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_InputField__set_characterLimit(pUVar3,300,0);
  }
  pFVar7 = (FeedbackPanel_Feedback_o *)FUN_18011e230(FeedbackPanel_Feedback_TypeInfo);
  (__this->fields).feedback = pFVar7;
  pUVar4 = (__this->fields).yijianToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Toggle__Set(pUVar4,1);
  pUVar4 = (__this->fields).yijianToggle;
  if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pUVar4->fields).onValueChanged;
  if (pUVar5 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent<bool>__Invoke(pUVar5,1);
  (__this->fields).isFrozen = true;
  (__this->fields).lastcontent = string_TypeInfo->static_fields->Empty;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(pUVar9,true,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).contentField;
  if (pUVar3 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar3,string_TypeInfo->static_fields->Empty);
  pUVar3 = (__this->fields).emailInputField;
  if (pUVar3 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar3,string_TypeInfo->static_fields->Empty);
  pUVar3 = (__this->fields).qqInputField;
  if (pUVar3 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar3,string_TypeInfo->static_fields->Empty);
  pUVar6 = (__this->fields).canvasGroup;
  if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d3d58 = pcVar8;
  }
  (*DAT_1826d3d58)(pUVar6,0);
  pUVar6 = (__this->fields).canvasGroup;
  if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  lVar10 = (*DAT_1826cdc30)(pUVar6);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = CONCAT44(DAT_1823665a8,DAT_182366868);
  local_30 = local_30 & 0xffffffff00000000;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ca9c0 = pcVar8;
  }
  (*DAT_1826ca9c0)(lVar10,&local_38);
  pUVar6 = (__this->fields).canvasGroup;
  if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  uVar11 = (*DAT_1826cdc30)(pUVar6);
  lVar10 = DG_Tweening_ShortcutExtensions__DOLocalMoveX(uVar11,DAT_18236680c,DAT_182365db4,0,0);
  if (lVar10 != 0) {
    if (*(char *)(lVar10 + 0xe8) == '\0') {
      if (lVar10 == 0) goto LAB_1808dd1ce;
    }
    else {
      *(undefined4 *)(lVar10 + 0xb4) = 1;
      *(undefined8 *)(lVar10 + 0xb8) = 0;
    }
    if ((*(char *)(lVar10 + 0xe8) != '\0') && (*(char *)(lVar10 + 0x100) == '\0')) {
      *(undefined1 *)(lVar10 + 0x9c) = 1;
    }
  }
LAB_1808dd1ce:
  lVar10 = DG_Tweening_DOTweenModuleUI__DOFade
                     ((__this->fields).canvasGroup,DAT_182365f50,DAT_182365db4);
  if (lVar10 != 0) {
    if (*(char *)(lVar10 + 0xe8) == '\0') {
      if (lVar10 == 0) goto LAB_1808dd229;
    }
    else {
      *(undefined4 *)(lVar10 + 0xb4) = 1;
      *(undefined8 *)(lVar10 + 0xb8) = 0;
    }
    if ((*(char *)(lVar10 + 0xe8) != '\0') && (*(char *)(lVar10 + 0x100) == '\0')) {
      *(undefined1 *)(lVar10 + 0x9c) = 1;
    }
  }
LAB_1808dd229:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar12 = TimeAsyncUtil__WaitAsync
                      (__this_00,DAT_182365dc8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar12;
  if ((pEVar12->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar12;
    FUN_181240b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_FeedbackPanel_<ShowPanel>d__21>__
                 );
    return;
  }
LAB_1808dd283:
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar12);
  if (__this == (FeedbackPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).isFrozen = false;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


