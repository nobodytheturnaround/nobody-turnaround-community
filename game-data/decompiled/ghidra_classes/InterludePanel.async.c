// ==== InterludePanel.<ShowPanel>d__14$$MoveNext -> FUN_180652690 @ 180652690

void FUN_180652690(undefined4 *param_1)

{
  byte bVar1;
  InterludePanel_o *__this;
  longlong lVar2;
  DialogConf_o *pDVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  bool bVar6;
  char cVar7;
  DialogConf_o *pDVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3eac == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5044c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eac = '\x01';
  }
  __this = *(InterludePanel_o **)(param_1 + 10);
  if (__this == (InterludePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_BasePanel__ShowPanel
            ((FrameWork_BasePanel_o *)__this,*(System_Object_array **)(param_1 + 0xc),
             (MethodInfo *)0x0);
  (__this->fields).isMainLineTriggerChatOver = false;
  (__this->fields).isCloseMusic = false;
  (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
            (__this,(__this->klass->vtable)._6_OnFrozen.method);
  lVar2 = *(longlong *)(param_1 + 0xc);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pDVar3 = *(DialogConf_o **)(lVar2 + 0x20);
  if (pDVar3 == (DialogConf_o *)0x0) {
    (__this->fields).dialogConf = (DialogConf_o *)0x0;
LAB_18065293d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
  if (((pDVar3->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pDVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)DialogConf_TypeInfo)
     ) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  pDVar8 = (DialogConf_o *)0x0;
  if (bVar6) {
    pDVar8 = pDVar3;
  }
  (__this->fields).dialogConf = pDVar8;
  if (pDVar8 == (DialogConf_o *)0x0) goto LAB_18065293d;
  if ((pDVar8->fields).isForceCloseMusic == false) {
    if ((pDVar8->fields).isCloseMusic != false) {
      (__this->fields).isCloseMusic = true;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_AudioManager;
      if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__set_CtrlToEnvir(pFVar5,false,(MethodInfo *)0x0);
    }
  }
  else {
    (__this->fields).isCloseMusic = true;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_AudioManager;
    if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_CtrlToForceEnvir(pFVar5,false,(MethodInfo *)0x0);
  }
  InterludePanel__StartDialiog(__this,(MethodInfo *)0x0);
  if (DAT_1826c3f05 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x29700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x29704 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f05 = '\x01';
  }
  pDVar3 = (__this->fields).dialogConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pDVar3,0,0);
  if (cVar7 == '\0') {
    pDVar3 = (__this->fields).dialogConf;
    if (pDVar3 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pDVar3->fields).isAllowQuit == false) goto LAB_1806528e5;
  }
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)
            (__this,(__this->klass->vtable)._7_OnRecovery.method);
LAB_1806528e5:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== InterludePanel.<StartDialiog>d__15$$MoveNext -> FUN_180652970 @ 180652970

void FUN_180652970(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  InterludePanel_o *__this;
  DialogConf_o *pDVar5;
  System_Collections_Generic_List_DialogModel__o *pSVar6;
  DialogModel_o *pDVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_AudioClip_o *pUVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_AudioManager_o *pFVar12;
  undefined4 uVar13;
  char cVar14;
  CCancellationToken_o *__this_01;
  System_String_o *pSVar15;
  undefined8 uVar16;
  longlong lVar17;
  TimeAsyncUtil_o *pTVar18;
  ET_ETTask_bool__o *pEVar19;
  undefined4 *puVar20;
  undefined1 (*pauVar21) [16];
  UnityEngine_UI_Text_o **ppUVar22;
  float fVar23;
  ET_ETTask_bool__o *local_res10;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c3ee9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ee9 = '\x01';
  }
  iVar3 = *param_1;
  __this = *(InterludePanel_o **)(param_1 + 10);
  if (iVar3 == 0) {
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
LAB_180652deb:
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = FUN_1800028d0(pEVar19);
    if (cVar14 == '\0') goto LAB_1806530a3;
    if (__this == (InterludePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180652e13:
    ppUVar22 = &(__this->fields).label;
    pUVar8 = *ppUVar22;
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,*(undefined8 *)(param_1 + 0xc),(pUVar8->klass->vtable)._75_set_text.method);
    fVar23 = DAT_182365f50;
    lVar17 = DG_Tweening_DOTweenModuleUI__DOFade(*ppUVar22,DAT_182365f50,DAT_18236609c);
    if (lVar17 != 0) {
      if (*(char *)(lVar17 + 0xe8) == '\0') {
        if (lVar17 == 0) goto LAB_180652e90;
      }
      else {
        *(undefined4 *)(lVar17 + 0xb4) = 1;
        *(undefined8 *)(lVar17 + 0xb8) = 0;
      }
      if ((*(char *)(lVar17 + 0xe8) != '\0') && (*(char *)(lVar17 + 0x100) == '\0')) {
        *(undefined1 *)(lVar17 + 0x9c) = 1;
      }
    }
LAB_180652e90:
    pDVar7 = (__this->fields).curmodel;
    if (pDVar7 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar10 = (pDVar7->fields).contentClip;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar14 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
    if (cVar14 == '\0') {
LAB_180652f20:
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar11->fields).m_AudioManager;
      if (pFVar12 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__StopSoundContent(pFVar12,(MethodInfo *)0x0);
    }
    else {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar11->fields).isOpenVoice == false) goto LAB_180652f20;
      pFVar12 = (pFVar11->fields).m_AudioManager;
      pDVar7 = (__this->fields).curmodel;
      if (pDVar7 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pFVar12 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySoundContent
                (pFVar12,(pDVar7->fields).contentClip,(pDVar7->fields).isLoopSound,(MethodInfo *)0x0
                );
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync(pTVar18,fVar23,(__this->fields).ctx,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar19;
      FUN_181244b70(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_InterludePanel_<StartDialiog>d__15>__
                   );
      return;
    }
LAB_180652fa7:
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = FUN_1800028d0(pEVar19);
    if (__this == (InterludePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).isClick = true;
    if (cVar14 == '\0') goto LAB_1806530a3;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync(pTVar18,fVar23,(__this->fields).ctx,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar19;
      FUN_181244b70(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_InterludePanel_<StartDialiog>d__15>__
                   );
      return;
    }
  }
  else {
    if (iVar3 == 1) {
      pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
        pEVar19 = (ET_ETTask_bool__o *)0x0;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar19);
        }
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
      fVar23 = DAT_182365f50;
      goto LAB_180652fa7;
    }
    if (iVar3 != 2) {
      if (__this == (InterludePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((__this->fields).ctx == (CCancellationToken_o *)0x0) {
        __this_01 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
        CCancellationToken___ctor(__this_01,(MethodInfo *)0x0);
        (__this->fields).ctx = __this_01;
      }
      (__this->fields).isClick = false;
      uVar4 = (__this->fields).curindex;
      pDVar5 = (__this->fields).dialogConf;
      if (pDVar5 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pDVar5->fields).DialogModels;
      if (pSVar6 == (System_Collections_Generic_List_DialogModel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar1 = (pSVar6->fields)._size;
      if ((int)uVar1 <= (int)uVar4) {
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar11->fields).m_UIManager;
        if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ExitPanel(__this_00,0xb3,(MethodInfo *)0x0);
        goto LAB_1806530a3;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pDVar7 = ((pSVar6->fields)._items)->m_Items[(int)uVar4];
      (__this->fields).curmodel = pDVar7;
      if (pDVar7 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar15 = (pDVar7->fields).NPCContent;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      pSVar15 = Tools__SBCToDBC(pSVar15,(MethodInfo *)0x0);
      if (pSVar15 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar16 = System_String__TrimHelper(pSVar15,2);
      *(undefined8 *)(param_1 + 0xc) = uVar16;
      ppUVar22 = &(__this->fields).label;
      pUVar8 = *ppUVar22;
      if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = (*(pUVar8->klass->vtable)._74_get_text.methodPtr)
                         (pUVar8,(pUVar8->klass->vtable)._74_get_text.method);
      fVar23 = DAT_182365e44;
      if ((lVar17 != 0) && (*(int *)(lVar17 + 0x10) != 0)) {
        lVar17 = DG_Tweening_DOTweenModuleUI__DOFade(*ppUVar22,0,DAT_182365e44);
        if (lVar17 != 0) {
          if (*(char *)(lVar17 + 0xe8) == '\0') {
            if (lVar17 == 0) goto LAB_180652b6c;
          }
          else {
            *(undefined4 *)(lVar17 + 0xb4) = 1;
            *(undefined8 *)(lVar17 + 0xb8) = 0;
          }
          if ((*(char *)(lVar17 + 0xe8) != '\0') && (*(char *)(lVar17 + 0x100) == '\0')) {
            *(undefined1 *)(lVar17 + 0x9c) = 1;
          }
        }
LAB_180652b6c:
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar19 = TimeAsyncUtil__WaitAsync(pTVar18,fVar23,(__this->fields).ctx,(MethodInfo *)0x0);
        if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar19;
        if ((pEVar19->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar19;
          FUN_181244b70(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_InterludePanel_<StartDialiog>d__15>__
                       );
          return;
        }
        goto LAB_180652deb;
      }
      pUVar8 = *ppUVar22;
      if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar20 = (undefined4 *)
                (*(pUVar8->klass->vtable)._22_get_color.methodPtr)
                          (local_68,pUVar8,(pUVar8->klass->vtable)._22_get_color.method);
      uVar13 = *puVar20;
      pUVar9 = *ppUVar22;
      if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pauVar21 = (undefined1 (*) [16])
                 (*(pUVar9->klass->vtable)._22_get_color.methodPtr)
                           (local_68,pUVar9,(pUVar9->klass->vtable)._22_get_color.method);
      local_68 = *pauVar21;
      pUVar9 = *ppUVar22;
      if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = (*(pUVar9->klass->vtable)._22_get_color.methodPtr)
                         (&local_58,pUVar9,(pUVar9->klass->vtable)._22_get_color.method);
      local_68._0_4_ = uVar13;
      local_68._8_4_ = *(undefined4 *)(lVar17 + 8);
      local_68._12_4_ = 0;
      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                (pUVar8,local_68,(pUVar8->klass->vtable)._23_set_color.method);
      goto LAB_180652e13;
    }
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar14 = FUN_1800028d0(pEVar19);
  if (cVar14 != '\0') {
    if (__this == (InterludePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    InterludePanel__ClickFunction(__this,(MethodInfo *)0x0);
  }
LAB_1806530a3:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


