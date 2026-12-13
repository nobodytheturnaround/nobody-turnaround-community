// ==== PhoneChatAnim.<ShowPanel>d__4$$MoveNext -> FUN_1806398d0 @ 1806398d0

void FUN_1806398d0(int *param_1,ET_ETTask_bool__o *param_2)

{
  float fVar1;
  byte bVar2;
  FrameWork_BasePanel_o *__this;
  longlong *plVar3;
  FrameWork_BasePanel_c *pFVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  FrameWork_UIManager_o *pFVar8;
  EmotionSystem_o *pEVar9;
  PlayerDataSystem_o *__this_00;
  bool bVar10;
  undefined8 *puVar11;
  intptr_t *piVar12;
  int iVar13;
  int32_t _changeValue;
  longlong *plVar14;
  DG_Tweening_TweenCallback_o *pDVar15;
  TimeAsyncUtil_o *__this_01;
  code *pcVar16;
  Il2CppClass *pIVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  longlong lVar20;
  Il2CppObject *pIVar21;
  System_String_o *pSVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  UnityEngine_Events_UnityAction_o *pUVar25;
  undefined8 uVar26;
  int iVar27;
  ET_ETTask_bool__o *pEVar28;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3e1c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1c = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
      pEVar28 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    goto LAB_180639c80;
  }
  uVar26 = FUN_18011e230(PhoneChatAnim_<>c__DisplayClass4_0_TypeInfo);
  *(undefined8 *)(param_1 + 0xe) = uVar26;
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_BasePanel__ShowPanel(__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
  lVar20 = *(longlong *)(param_1 + 0xc);
  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar20 + 0x18) == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  plVar3 = *(longlong **)(lVar20 + 0x20);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (plVar3 == (longlong *)0x0) {
    plVar14 = (longlong *)0x0;
  }
  else {
    bVar2 = (RandomPhoneFriend_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar3 + 0x128) < bVar2) ||
       (*(RandomPhoneFriend_c **)(*(longlong *)(*plVar3 + 200) + -8 + (ulonglong)bVar2 * 8) !=
        RandomPhoneFriend_TypeInfo)) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    plVar14 = (longlong *)0x0;
    if (bVar10) {
      plVar14 = plVar3;
    }
  }
  *(longlong **)(*(longlong *)(param_1 + 0xe) + 0x10) = plVar14;
  if (__this[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount();
  pFVar4 = __this[1].klass;
  if (pFVar4 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar16 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826cdc30 = pcVar16;
  }
  uVar26 = (*DAT_1826cdc30)(pFVar4);
  lVar20 = DG_Tweening_ShortcutExtensions__DOScale(uVar26);
  if (lVar20 != 0) {
    if (*(char *)(lVar20 + 0xe8) == '\0') {
      if (lVar20 == 0) goto LAB_180639b3f;
    }
    else {
      *(undefined4 *)(lVar20 + 0xb4) = 1;
      *(undefined8 *)(lVar20 + 0xb8) = 0;
    }
    if (*(char *)(lVar20 + 0xe8) != '\0') {
      if (*(char *)(lVar20 + 0x100) == '\0') {
        *(undefined4 *)(lVar20 + 0xa4) = 0xffffffff;
        *(undefined4 *)(lVar20 + 0xa8) = 1;
        if (*(int *)(lVar20 + 0x10) == 0) {
          *(undefined4 *)(lVar20 + 0x108) = 0x7f800000;
        }
      }
      if ((*(char *)(lVar20 + 0xe8) != '\0') && (*(char *)(lVar20 + 0x100) == '\0')) {
        *(undefined1 *)(lVar20 + 0x9c) = 1;
      }
    }
  }
LAB_180639b3f:
  lVar20 = DG_Tweening_DOTweenModuleUI__DOFillAmount(__this[1].monitor);
  if ((lVar20 != 0) && (*(char *)(lVar20 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar20 + 0xb4) = 1;
    *(undefined8 *)(lVar20 + 0xb8) = 0;
  }
  if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar15 = PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_0;
  if (pDVar15 == (DG_Tweening_TweenCallback_o *)0x0) {
    if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar21 = (Il2CppObject *)PhoneChatAnim_<>c_TypeInfo->static_fields->__9;
    pDVar15 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    piVar12 = Method_PhoneChatAnim_<>c_<ShowPanel>b__4_0__;
    (pDVar15->fields).super.super.method_ptr = *Method_PhoneChatAnim_<>c_<ShowPanel>b__4_0__;
    (pDVar15->fields).super.super.method = (intptr_t)piVar12;
    (pDVar15->fields).super.super.m_target = pIVar21;
    PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_0 = pDVar15;
  }
  if ((lVar20 != 0) && (*(char *)(lVar20 + 0xe8) != '\0')) {
    *(DG_Tweening_TweenCallback_o **)(lVar20 + 0x80) = pDVar15;
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar28 = TimeAsyncUtil__WaitAsync
                      (__this_01,DAT_1823660ac,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar28;
  if ((pEVar28->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar28;
    FUN_1812480e0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PhoneChatAnim_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_180639c80:
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar28);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar16 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826cef00 = pcVar16;
  }
  iVar13 = (*DAT_1826cef00)(0,100);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar27 = 0x5a;
  if (*(char *)(lVar20 + 0x30) != '\x01') {
    iVar27 = 0x46;
  }
  if (iVar27 < iVar13) {
    if (iVar27 + 0x14 < iVar13) {
      if (iVar13 <= iVar27 + 0x28) {
        pIVar17 = (Il2CppClass *)FUN_18011e230(PhoneChatAnim_<>c__DisplayClass4_1_TypeInfo);
        if (pIVar17 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pIVar17->_1).namespaze = *(char **)(param_1 + 0xe);
        *(undefined4 *)&(pIVar17->_1).name = 0;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (pFVar5->fields).m_PlayerManager;
        if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar7 = (pFVar6->fields).PlayerConf;
        if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        fVar1 = (pPVar7->fields)._money;
        if (fVar1 < DAT_18236675c) {
          *(undefined4 *)&(pIVar17->_1).name = 0x32;
        }
        else if ((fVar1 < DAT_18236675c) || (DAT_1823667d4 <= fVar1)) {
          if ((fVar1 < DAT_1823667d4) || (DAT_18236683c <= fVar1)) {
            if ((fVar1 < DAT_18236683c) || (DAT_18236687c <= fVar1)) {
              if (DAT_18236687c < fVar1) {
                *(undefined4 *)&(pIVar17->_1).name = 2000;
              }
            }
            else {
              *(undefined4 *)&(pIVar17->_1).name = 1000;
            }
          }
          else {
            *(undefined4 *)&(pIVar17->_1).name = 500;
          }
        }
        else {
          *(undefined4 *)&(pIVar17->_1).name = 200;
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR___________0_____26ef350 != (Il2CppObject *)0x0) &&
           (lVar20 = FUN_18011e180(STR___________0_____26ef350,
                                   (((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[0] = STR___________0_____26ef350;
        local_res10 = (ET_ETTask_bool__o *)
                      CONCAT44(local_res10._4_4_,*(undefined4 *)&(pIVar17->_1).name);
        pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar19->max_length < 2) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[1] = pIVar21;
        if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
        pSVar24 = STR__270fd88;
        if (pSVar22 != (System_String_o *)0x0) {
          pSVar24 = pSVar22;
        }
        pIVar21 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar11 = Method_PhoneChatAnim_<>c__DisplayClass4_1_<ShowPanel>b__3__;
        pIVar21[1].klass =
             (Il2CppClass *)*Method_PhoneChatAnim_<>c__DisplayClass4_1_<ShowPanel>b__3__;
        pIVar21[2].monitor = puVar11;
        pIVar21[2].klass = pIVar17;
        pIVar17 = (Il2CppClass *)(pIVar17->_1).namespaze;
        pIVar23 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar11 = Method_PhoneChatAnim_<>c__DisplayClass4_0_<ShowPanel>b__4__;
        pIVar23[1].klass =
             (Il2CppClass *)*Method_PhoneChatAnim_<>c__DisplayClass4_0_<ShowPanel>b__4__;
        pIVar23[2].monitor = puVar11;
        pIVar23[2].klass = pIVar17;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar5->fields).m_UIManager;
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
        if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar24 != (System_String_o *)0x0) &&
           (lVar20 = FUN_18011e180(pSVar24,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[0] = (Il2CppObject *)pSVar24;
        lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class);
        if (lVar20 == 0) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar19->max_length < 2) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[1] = pIVar21;
        lVar20 = FUN_18011e180(pIVar23,(((pSVar19->obj).klass)->_1).element_class);
        if (lVar20 == 0) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar19->max_length < 3) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[2] = pIVar23;
        if ((STR____26ee600 != (Il2CppObject *)0x0) &&
           (lVar20 = FUN_18011e180(STR____26ee600,(((pSVar19->obj).klass)->_1).element_class),
           lVar20 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar19->max_length < 4) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[3] = STR____26ee600;
        if ((STR_____26ef240 != (Il2CppObject *)0x0) &&
           (lVar20 = FUN_18011e180(STR_____26ef240,(((pSVar19->obj).klass)->_1).element_class),
           lVar20 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar19->max_length < 5) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar19->m_Items[4] = STR_____26ef240;
        if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar8,0xde,false,pSVar19,(MethodInfo *)0x0);
      }
    }
    else {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar9 = (pFVar6->fields).emotionSystem;
      if (pEVar9 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      EmotionSystem__ChangeEmotion(pEVar9,DAT_182366a18,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__________________0__26ee540 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR__________________0__26ee540,
                                 (((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[0] = STR__________________0__26ee540;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,0xfffffff6);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[1] = pIVar21;
      if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar24 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      pIVar21 = (Il2CppObject *)
                System_String__Concat(STR__color__AD0000__2709008,pSVar24,STR___color__26dafe0,0);
      if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar25 = PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_2;
      if (pUVar25 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar23 = (Il2CppObject *)PhoneChatAnim_<>c_TypeInfo->static_fields->__9;
        pUVar25 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar12 = Method_PhoneChatAnim_<>c_<ShowPanel>b__4_2__;
        (pUVar25->fields).super.super.method_ptr = *Method_PhoneChatAnim_<>c_<ShowPanel>b__4_2__;
        (pUVar25->fields).super.super.method = (intptr_t)piVar12;
        (pUVar25->fields).super.super.m_target = pIVar23;
        PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_2 = pUVar25;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar5->fields).m_UIManager;
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[0] = pIVar21;
      if ((pUVar25 != (UnityEngine_Events_UnityAction_o *)0x0) &&
         (lVar20 = FUN_18011e180(pUVar25,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[1] = (Il2CppObject *)pUVar25;
      if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar8,0xde,false,pSVar19,(MethodInfo *)0x0);
    }
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cef00 = pcVar16;
    }
    _changeValue = (*DAT_1826cef00)(5);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cef00 = pcVar16;
    }
    iVar13 = (*DAT_1826cef00)(5);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).GetPlayerDataSystem;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__ChangeRandomFriendToFriendShip
              (__this_00,*(int32_t *)(lVar20 + 0x10),_changeValue,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = (pFVar6->fields).emotionSystem;
    if (pEVar9 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EmotionSystem__ChangeEmotion(pEVar9,(float)iVar13,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar20 + 0x28) < 0x3c) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__________________0______1___26ef868 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR__________________0______1___26ef868,
                                 (((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[0] = STR__________________0______1___26ef868;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,_changeValue);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[1] = pIVar21;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar13);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 3) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[2] = pIVar21;
      if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar24 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      pIVar21 = (Il2CppObject *)
                System_String__Concat(STR__color__009400__26ee768,pSVar24,STR___color__26dafe0,0);
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__________________0______1___26ef868 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR__________________0______1___26ef868,
                                 (((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[0] = STR__________________0______1___26ef868;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,_changeValue);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[1] = pIVar21;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar13);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar19->max_length < 3) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[2] = pIVar21;
      if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar24 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_______________26ef7c0 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(STR_______________26ef7c0,
                                 (((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar19->m_Items[0] = STR_______________26ef7c0;
      if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      pIVar21 = (Il2CppObject *)
                System_String__Concat
                          (STR__color__009400__26ee768,pSVar24,pSVar22,STR___color__26dafe0,0);
    }
    if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar25 = PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_1;
    if (pUVar25 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((PhoneChatAnim_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PhoneChatAnim_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar23 = (Il2CppObject *)PhoneChatAnim_<>c_TypeInfo->static_fields->__9;
      pUVar25 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar12 = Method_PhoneChatAnim_<>c_<ShowPanel>b__4_1__;
      (pUVar25->fields).super.super.method_ptr = *Method_PhoneChatAnim_<>c_<ShowPanel>b__4_1__;
      (pUVar25->fields).super.super.method = (intptr_t)piVar12;
      (pUVar25->fields).super.super.m_target = pIVar23;
      PhoneChatAnim_<>c_TypeInfo->static_fields->__9__4_1 = pUVar25;
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar5->fields).m_UIManager;
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(pIVar21,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar19->m_Items[0] = pIVar21;
    if ((pUVar25 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       (lVar20 = FUN_18011e180(pUVar25,(((pSVar19->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((uint)pSVar19->max_length < 2) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar19->m_Items[1] = (Il2CppObject *)pUVar25;
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar8,0xde,false,pSVar19,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


