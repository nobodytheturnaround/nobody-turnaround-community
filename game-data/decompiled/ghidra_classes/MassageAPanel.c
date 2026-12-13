// ==== MassageAPanel$$HidePanel @ 180856940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageAPanel__HidePanel(MassageAPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c49d9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31be0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d9 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x69,(MethodInfo *)0x0);
  return;
}


// ==== MassageAPanel$$ShowPanel @ 1808569f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageAPanel__ShowPanel(MassageAPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  EmotionSystem_o *pEVar5;
  EveryFunWorkInfo_array *pEVar6;
  EveryFunWorkInfo_o *pEVar7;
  FrameWork_MessageManager_o *__this_00;
  undefined8 *puVar8;
  System_ValueTuple_bool__bool__o SVar9;
  int iVar10;
  longlong lVar11;
  System_Object_array *pParam;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong *plVar16;
  uint uVar17;
  UnityEngine_Sprite_o *pUVar18;
  longlong *plVar19;
  longlong *plVar20;
  undefined4 local_res10 [2];
  
  plVar20 = (longlong *)0x0;
  if (DAT_1826c4a12 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31bec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a12 = '\x01';
  }
  lVar11 = FUN_18011e230(MassageAPanel_<>c__DisplayClass7_0_TypeInfo);
  if (lVar11 != 0) {
    *(System_Object_array **)(lVar11 + 0x10) = objs;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    lVar13 = *(longlong *)(lVar11 + 0x10);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar16 = *(longlong **)(lVar13 + 0x20);
      plVar19 = (longlong *)0x0;
      if (plVar16 != (longlong *)0x0) {
        if ((System_String_c *)*plVar16 == string_TypeInfo) {
          plVar19 = plVar16;
        }
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar10 = System_Number__ParseInt32(plVar19,7);
      *(int *)(lVar11 + 0x18) = iVar10;
      pUVar2 = (__this->fields).icon;
      if (iVar10 == 1) {
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180856df1;
        pUVar18 = (__this->fields).lowSprite;
      }
      else {
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180856df1;
        pUVar18 = (__this->fields).hightSprite;
      }
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar18);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (pEVar5 = (pFVar4->fields).emotionSystem, pEVar5 != (EmotionSystem_o *)0x0)) {
        SVar9 = EmotionSystem__JudgeIsDayFunWork(pEVar5,9,(MethodInfo *)0x0);
        if ((SVar9.fields.Item1 != false) && (SVar9.fields.Item2 == false)) {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pEVar5 = (pFVar4->fields).emotionSystem, pEVar5 == (EmotionSystem_o *)0x0))
          goto LAB_180856df1;
          uVar17 = 0;
          do {
            pEVar6 = (pEVar5->fields).EveryFunWork;
            if (pEVar6 == (EveryFunWorkInfo_array *)0x0) goto LAB_180856df1;
            if ((uint)pEVar6->max_length <= uVar17) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pEVar7 = pEVar6->m_Items[(int)uVar17];
            if (pEVar7 == (EveryFunWorkInfo_o *)0x0) goto LAB_180856df1;
            if ((pEVar7->fields).workid == 9) {
              (pEVar7->fields).isfinish = true;
            }
            uVar17 = uVar17 + 1;
          } while ((int)uVar17 < 2);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180856df1;
          __this_00 = (pFVar3->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res10[0] = 2;
          pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
          if (pParam == (System_Object_array *)0x0) goto LAB_180856df1;
          if (pIVar12 != (Il2CppObject *)0x0) {
            lVar13 = FUN_18011e180(pIVar12,(((pParam->obj).klass)->_1).element_class);
            if (lVar13 == 0) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pParam->m_Items[0] = pIVar12;
          uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14);
          if (pIVar12 != (Il2CppObject *)0x0) {
            lVar13 = FUN_18011e180(pIVar12,(((pParam->obj).klass)->_1).element_class);
            if (lVar13 == 0) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
          }
          if ((uint)pParam->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pParam->m_Items[1] = pIVar12;
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_180856df1;
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        }
        pUVar2 = (__this->fields).fill;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
          lVar13 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                             ((__this->fields).fill,DAT_182365f50,DAT_182366380,0);
          if ((lVar13 == 0) || (*(char *)(lVar13 + 0xe8) == '\0')) {
            if (lVar13 == 0) goto LAB_180856df1;
          }
          else {
            *(undefined4 *)(lVar13 + 0xb4) = 1;
            *(undefined8 *)(lVar13 + 0xb8) = 0;
          }
          if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
            *(undefined1 *)(lVar13 + 0x9c) = 1;
          }
          uVar14 = *(undefined8 *)(lVar13 + 0x80);
          lVar15 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
          puVar8 = Method_MassageAPanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar15 + 0x10) =
               *Method_MassageAPanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
          *(undefined8 **)(lVar15 + 0x28) = puVar8;
          *(longlong *)(lVar15 + 0x20) = lVar11;
          plVar16 = (longlong *)System_Delegate__Combine(uVar14,lVar15,0);
          if (plVar16 != (longlong *)0x0) {
            if ((DG_Tweening_TweenCallback_c *)*plVar16 == DG_Tweening_TweenCallback_TypeInfo) {
              plVar20 = plVar16;
            }
            if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(plVar16);
            }
          }
          *(longlong **)(lVar13 + 0x80) = plVar20;
          return;
        }
      }
    }
  }
LAB_180856df1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MassageAPanel.<>c__DisplayClass7_0$$<ShowPanel>b__0 @ 180856e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageAPanel_<>c__DisplayClass7_0__<ShowPanel>b__0
               (MassageAPanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *pBVar5;
  EmotionSystem_o *pEVar6;
  FrameWork_UIManager_o *pFVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  PlayerDeBuffInfo_o *pPVar11;
  TransitionPanel_o *pTVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  longlong lVar17;
  float fVar18;
  float local_res8 [2];
  
  if (DAT_1826c49df == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49df = '\x01';
  }
  fVar18 = DAT_182366670;
  pSVar8 = (__this->fields).objs;
  if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808577fb;
  if ((int)pSVar8->max_length == 1) {
    iVar1 = (__this->fields).index;
    if (iVar1 == 1) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808577fb;
      pFVar3 = (pFVar2->fields).m_MessageManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 1.68156e-44;
      pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808577fb;
      if ((pIVar9 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[0] = pIVar9;
      if ((STR_100_2704010 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_100_2704010,(((pSVar8->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((uint)pSVar8->max_length < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[1] = STR_100_2704010;
      if (pFVar3 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808577fb;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0xbb9,pSVar8,(MethodInfo *)0x0);
      fVar18 = DAT_182366608;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
      goto LAB_1808577fb;
      pPVar11 = BuffSystem__isHoldDebuff(pBVar5,0x29,(MethodInfo *)0x0);
      if (pPVar11 != (PlayerDeBuffInfo_o *)0x0) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        fVar18 = (float)OptionValue_TypeInfo->static_fields->AddEmotion + fVar18;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar6 = (pFVar4->fields).emotionSystem, pEVar6 == (EmotionSystem_o *)0x0))
      goto LAB_1808577fb;
      EmotionSystem__ChangeEmotion(pEVar6,fVar18,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar2->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
      goto LAB_1808577fb;
      pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808577fb;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR____2705998,(((pSVar8->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[0] = STR____2705998;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808577fb;
      pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar8,(MethodInfo *)0x0);
      local_res8[0] = fVar18;
      uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
      lVar10 = System_String__Concat(pSVar15,STR____27056b8,uVar16);
      if (plVar13 == (longlong *)0x0) goto LAB_1808577fb;
      if ((lVar10 != 0) &&
         (lVar17 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar13 + 0x40)), lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)plVar13[3] == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      plVar13[4] = lVar10;
      local_res8[0] = 1.4013e-45;
      lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar10 != 0) &&
         (lVar17 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar13 + 0x40)), lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (*(uint *)(plVar13 + 3) < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    else {
      if (iVar1 != 2) goto LAB_180857593;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
      goto LAB_1808577fb;
      pPVar11 = BuffSystem__isHoldDebuff(pBVar5,0x29,(MethodInfo *)0x0);
      if (pPVar11 != (PlayerDeBuffInfo_o *)0x0) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        fVar18 = (float)OptionValue_TypeInfo->static_fields->AddEmotion + fVar18;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808577fb;
      pFVar3 = (pFVar2->fields).m_MessageManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 1.68156e-44;
      pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808577fb;
      if ((pIVar9 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[0] = pIVar9;
      if ((STR_100_2704010 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_100_2704010,(((pSVar8->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((uint)pSVar8->max_length < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[1] = STR_100_2704010;
      if (pFVar3 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808577fb;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0xbb9,pSVar8,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar6 = (pFVar4->fields).emotionSystem, pEVar6 == (EmotionSystem_o *)0x0))
      goto LAB_1808577fb;
      EmotionSystem__ChangeEmotion(pEVar6,fVar18,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar2->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
      goto LAB_1808577fb;
      pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808577fb;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR____2705998,(((pSVar8->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar8->m_Items[0] = STR____2705998;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808577fb;
      pSVar15 = LanguageTools__GetLanguage(pLVar14,pSVar8,(MethodInfo *)0x0);
      local_res8[0] = fVar18;
      uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
      lVar10 = System_String__Concat(pSVar15,STR____27056b8,uVar16);
      if (plVar13 == (longlong *)0x0) goto LAB_1808577fb;
      if ((lVar10 != 0) &&
         (lVar17 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar13 + 0x40)), lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if ((int)plVar13[3] == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      plVar13[4] = lVar10;
      local_res8[0] = 1.4013e-45;
      lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar10 != 0) &&
         (lVar17 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar13 + 0x40)), lVar17 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (*(uint *)(plVar13 + 3) < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    plVar13[5] = lVar10;
    if (pTVar12 == (TransitionPanel_o *)0x0) goto LAB_1808577fb;
    (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar12,plVar13,(pTVar12->klass->vtable)._10_ShowPanel.method);
  }
LAB_180857593:
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
    BuffSystem__RemoveNewDebuff(pBVar5,0x1d,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
      BuffSystem__RemoveNewDebuff(pBVar5,0x1e,true,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
        BuffSystem__RemoveNewDebuff(pBVar5,0x23,true,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar7 = (pFVar2->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__ExitPanel(pFVar7,0x69,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            pFVar3 = (pFVar2->fields).m_MessageManager;
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            local_res8[0] = 2.8026e-45;
            pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar8->m_Items[0] = pIVar9;
              local_res8[0] = (float)((uint)local_res8[0] & 0xffffff00);
              pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((uint)pSVar8->max_length < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar8->m_Items[1] = pIVar9;
              local_res8[0] = DAT_182365f50;
              pIVar9 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((uint)pSVar8->max_length < 3) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar8->m_Items[2] = pIVar9;
              if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar3,0xbba,pSVar8,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808577fb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


