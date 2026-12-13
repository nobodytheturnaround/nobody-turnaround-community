// ==== MassageBPanel$$HidePanel @ 180857990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageBPanel__HidePanel(MassageBPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c49e9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31bf0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e9 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x6a,(MethodInfo *)0x0);
  return;
}


// ==== MassageBPanel$$ShowPanel @ 180857a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageBPanel__ShowPanel(MassageBPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  if (DAT_1826c4a3f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3f = '\x01';
  }
  lVar11 = FUN_18011e230(MassageBPanel_<>c__DisplayClass7_0_TypeInfo);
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
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180857e41;
        pUVar18 = (__this->fields).lowSprite;
      }
      else {
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180857e41;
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
          goto LAB_180857e41;
          uVar17 = 0;
          do {
            pEVar6 = (pEVar5->fields).EveryFunWork;
            if (pEVar6 == (EveryFunWorkInfo_array *)0x0) goto LAB_180857e41;
            if ((uint)pEVar6->max_length <= uVar17) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pEVar7 = pEVar6->m_Items[(int)uVar17];
            if (pEVar7 == (EveryFunWorkInfo_o *)0x0) goto LAB_180857e41;
            if ((pEVar7->fields).workid == 9) {
              (pEVar7->fields).isfinish = true;
            }
            uVar17 = uVar17 + 1;
          } while ((int)uVar17 < 2);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180857e41;
          __this_00 = (pFVar3->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res10[0] = 2;
          pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
          if (pParam == (System_Object_array *)0x0) goto LAB_180857e41;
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
          if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_180857e41;
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        }
        pUVar2 = (__this->fields).fill;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
          lVar13 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                             ((__this->fields).fill,DAT_182365f50,DAT_182366380,0);
          if ((lVar13 == 0) || (*(char *)(lVar13 + 0xe8) == '\0')) {
            if (lVar13 == 0) goto LAB_180857e41;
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
          puVar8 = Method_MassageBPanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar15 + 0x10) =
               *Method_MassageBPanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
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
LAB_180857e41:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MassageBPanel.<>c__DisplayClass7_0$$<ShowPanel>b__0 @ 180857eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MassageBPanel_<>c__DisplayClass7_0__<ShowPanel>b__0
               (MassageBPanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *pBVar5;
  FrameWork_MessageManager_o *pFVar6;
  EmotionSystem_o *pEVar7;
  FrameWork_UIManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  PlayerConf_o *pPVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  char cVar13;
  PlayerDeBuffInfo_o *pPVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  longlong lVar17;
  TransitionPanel_o *pTVar18;
  longlong *plVar19;
  LanguageTools_o *pLVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  longlong lVar23;
  float _emotionValue;
  float _emotionValue_00;
  float local_res8 [2];
  
  if (DAT_1826c49ef == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ef = '\x01';
  }
  _emotionValue_00 = DAT_1823665fc;
  _emotionValue = DAT_1823665e0;
  pSVar15 = (__this->fields).objs;
  if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
  if ((int)pSVar15->max_length == 1) {
    iVar2 = (__this->fields).index;
    if (iVar2 == 1) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
      goto LAB_180859031;
      pPVar14 = BuffSystem__isHoldDebuff(pBVar5,0x29,(MethodInfo *)0x0);
      if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        _emotionValue = (float)OptionValue_TypeInfo->static_fields->AddEmotion + _emotionValue;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180859031;
      pFVar6 = (pFVar3->fields).m_MessageManager;
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 1.68156e-44;
      pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      if ((STR_30_270e6f8 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR_30_270e6f8,(((pSVar15->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[1] = STR_30_270e6f8;
      if (pFVar6 == (FrameWork_MessageManager_o *)0x0) goto LAB_180859031;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbb9,pSVar15,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar7 = (pFVar4->fields).emotionSystem, pEVar7 == (EmotionSystem_o *)0x0))
      goto LAB_180859031;
      EmotionSystem__ChangeEmotion(pEVar7,_emotionValue,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180859031;
      pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR____2705998,(((pSVar15->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = STR____2705998;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_180859031;
      pSVar21 = LanguageTools__GetLanguage(pLVar20,pSVar15,(MethodInfo *)0x0);
      local_res8[0] = _emotionValue;
      uVar22 = FUN_18011de60(float_TypeInfo,local_res8);
      lVar17 = System_String__Concat(pSVar21,STR____27056b8,uVar22);
      if (plVar19 == (longlong *)0x0) goto LAB_180859031;
      if ((lVar17 != 0) &&
         (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)plVar19[3] == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar19[4] = lVar17;
      local_res8[0] = 1.4013e-45;
      lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar17 != 0) &&
         (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if (*(uint *)(plVar19 + 3) < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
    }
    else {
      if (iVar2 != 2) goto LAB_1808585d8;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
      goto LAB_180859031;
      pPVar14 = BuffSystem__isHoldDebuff(pBVar5,0x29,(MethodInfo *)0x0);
      if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        _emotionValue_00 = (float)OptionValue_TypeInfo->static_fields->AddEmotion + _emotionValue_00
        ;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180859031;
      pFVar6 = (pFVar3->fields).m_MessageManager;
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 1.68156e-44;
      pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      if ((STR_40_270e560 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR_40_270e560,(((pSVar15->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[1] = STR_40_270e560;
      if (pFVar6 == (FrameWork_MessageManager_o *)0x0) goto LAB_180859031;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbb9,pSVar15,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar7 = (pFVar4->fields).emotionSystem, pEVar7 == (EmotionSystem_o *)0x0))
      goto LAB_180859031;
      EmotionSystem__ChangeEmotion(pEVar7,_emotionValue_00,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180859031;
      pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR____2705998,(((pSVar15->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = STR____2705998;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_180859031;
      pSVar21 = LanguageTools__GetLanguage(pLVar20,pSVar15,(MethodInfo *)0x0);
      local_res8[0] = _emotionValue_00;
      uVar22 = FUN_18011de60(float_TypeInfo,local_res8);
      lVar17 = System_String__Concat(pSVar21,STR____27056b8,uVar22);
      if (plVar19 == (longlong *)0x0) goto LAB_180859031;
      if ((lVar17 != 0) &&
         (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)plVar19[3] == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar19[4] = lVar17;
      local_res8[0] = 1.4013e-45;
      lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar17 != 0) &&
         (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if (*(uint *)(plVar19 + 3) < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
    }
    plVar19[5] = lVar17;
    if (pTVar18 == (TransitionPanel_o *)0x0) goto LAB_180859031;
    (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
  }
LAB_1808585d8:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar9 = (pFVar4->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)) {
    piVar1 = &(pPVar10->fields).accumulateTime;
    *piVar1 = *piVar1 + 2;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar11 = (pFVar4->fields).PlayerConf, pPVar11 != (PlayerConf_o *)0x0 &&
        (pSVar12 = (pPVar11->fields).unlabellist,
        pSVar12 != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar13 = FUN_180002540(pSVar12,0x3fc);
      if (cVar13 != '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar9 = (pFVar4->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0
               || (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0))))
        goto LAB_180859031;
        (pPVar10->fields).accumulateTime = 10;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar9 = (pFVar4->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0))
         && (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)) {
        iVar2 = (pPVar10->fields).accumulateTime;
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if ((int)(uint)OptionValue_TypeInfo->static_fields->removePiBeiTime <= iVar2) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
          goto LAB_180859031;
          pPVar14 = BuffSystem__isHoldDebuff(pBVar5,0x1d,(MethodInfo *)0x0);
          if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
            goto LAB_180859031;
            pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
            if ((STR______270e648 != (Il2CppObject *)0x0) &&
               (lVar17 = FUN_18011e180(STR______270e648,(((pSVar15->obj).klass)->_1).element_class),
               lVar17 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar15->m_Items[0] = STR______270e648;
            if ((pLVar20 == (LanguageTools_o *)0x0) ||
               (pSVar21 = LanguageTools__GetLanguage(pLVar20,pSVar15,(MethodInfo *)0x0),
               plVar19 == (longlong *)0x0)) goto LAB_180859031;
            if ((pSVar21 != (System_String_o *)0x0) &&
               (lVar17 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar19 + 0x40)), lVar17 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)plVar19[3] == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            plVar19[4] = (longlong)pSVar21;
            local_res8[0] = 1.4013e-45;
            lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar17 != 0) &&
               (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if (*(uint *)(plVar19 + 3) < 2) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            plVar19[5] = lVar17;
            if (pTVar18 == (TransitionPanel_o *)0x0) goto LAB_180859031;
            (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
          goto LAB_180859031;
          BuffSystem__RemoveNewDebuff(pBVar5,0x1d,true,(MethodInfo *)0x0);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && ((pPVar9 = (pFVar4->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0
               && (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)))) {
          iVar2 = (pPVar10->fields).accumulateTime;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          if ((int)(uint)OptionValue_TypeInfo->static_fields->removeZhongDuPiBeiTime <= iVar2) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
            goto LAB_180859031;
            pPVar14 = BuffSystem__isHoldDebuff(pBVar5,0x1e,(MethodInfo *)0x0);
            if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
              goto LAB_180859031;
              pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
              if ((STR______270e648 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(STR______270e648,(((pSVar15->obj).klass)->_1).element_class
                                        ), lVar17 == 0)) {
                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              pSVar15->m_Items[0] = STR______270e648;
              if ((pLVar20 == (LanguageTools_o *)0x0) ||
                 (pSVar21 = LanguageTools__GetLanguage(pLVar20,pSVar15,(MethodInfo *)0x0),
                 plVar19 == (longlong *)0x0)) goto LAB_180859031;
              if ((pSVar21 != (System_String_o *)0x0) &&
                 (lVar17 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar19 + 0x40)), lVar17 == 0)) {
                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              if ((int)plVar19[3] == 0) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              plVar19[4] = (longlong)pSVar21;
              local_res8[0] = 1.4013e-45;
              lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar17 != 0) &&
                 (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              if (*(uint *)(plVar19 + 3) < 2) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              plVar19[5] = lVar17;
              if (pTVar18 == (TransitionPanel_o *)0x0) goto LAB_180859031;
              (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
            goto LAB_180859031;
            BuffSystem__RemoveNewDebuff(pBVar5,0x1e,true,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pPVar9 = (pFVar4->fields).GetPlayerDataSystem,
                     pPVar9 != (PlayerDataSystem_o *)0x0 &&
                     (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)))) {
            iVar2 = (pPVar10->fields).accumulateTime;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            if ((int)(uint)OptionValue_TypeInfo->static_fields->removeJiDuPiBeiTime <= iVar2) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
              goto LAB_180859031;
              pPVar14 = BuffSystem__isHoldDebuff(pBVar5,0x23,(MethodInfo *)0x0);
              if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
                goto LAB_180859031;
                pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_180859031;
                if ((STR______270e648 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(STR______270e648,
                                           (((pSVar15->obj).klass)->_1).element_class), lVar17 == 0)
                   ) {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                pSVar15->m_Items[0] = STR______270e648;
                if ((pLVar20 == (LanguageTools_o *)0x0) ||
                   (pSVar21 = LanguageTools__GetLanguage(pLVar20,pSVar15,(MethodInfo *)0x0),
                   plVar19 == (longlong *)0x0)) goto LAB_180859031;
                if ((pSVar21 != (System_String_o *)0x0) &&
                   (lVar17 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar19 + 0x40)), lVar17 == 0))
                {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if ((int)plVar19[3] == 0) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                plVar19[4] = (longlong)pSVar21;
                local_res8[0] = 1.4013e-45;
                lVar17 = FUN_18011de60(int_TypeInfo,local_res8);
                if ((lVar17 != 0) &&
                   (lVar23 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if (*(uint *)(plVar19 + 3) < 2) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                plVar19[5] = lVar17;
                if (pTVar18 == (TransitionPanel_o *)0x0) goto LAB_180859031;
                (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
              goto LAB_180859031;
              BuffSystem__RemoveNewDebuff(pBVar5,0x23,true,(MethodInfo *)0x0);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 != (FrameWork_UIManager_o *)0x0)) {
              FrameWork_UIManager__ExitPanel(pFVar8,0x6a,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                pFVar6 = (pFVar3->fields).m_MessageManager;
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                local_res8[0] = 1.4013e-45;
                pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if (pSVar15 != (System_Object_array *)0x0) {
                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                     (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
                     lVar17 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[0] = pIVar16;
                  local_res8[0] = (float)((uint)local_res8[0] & 0xffffff00);
                  pIVar16 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                     (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
                     lVar17 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((uint)pSVar15->max_length < 2) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[1] = pIVar16;
                  local_res8[0] = DAT_182365f50;
                  pIVar16 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
                  if ((pIVar16 != (Il2CppObject *)0x0) &&
                     (lVar17 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
                     lVar17 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((uint)pSVar15->max_length < 3) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[2] = pIVar16;
                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar6,0xbba,pSVar15,(MethodInfo *)0x0);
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
LAB_180859031:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


