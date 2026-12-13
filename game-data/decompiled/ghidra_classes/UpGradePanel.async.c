// ==== UpGradePanel.<OpenLevelUpShowPanel>d__15$$MoveNext -> FUN_181cafec0 @ 181cafec0

void FUN_181cafec0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  System_Type_o *pSVar5;
  WorkStartConfig_o *pWVar6;
  System_Collections_Generic_List_ResultAttribute__o *pSVar7;
  Il2CppClass *pIVar8;
  UnityEngine_GameObject_o *pUVar9;
  FrameWork_DataManager_o *__this;
  PlayerConf_o *__this_00;
  FrameWork_PlayerManager_o *pFVar10;
  PlayerDataSystem_o *pPVar11;
  PlayerDataModel_o *pPVar12;
  FrameWork_GameManager_o *pFVar13;
  FrameWork_AudioManager_o *__this_01;
  ResTools_o *__this_02;
  UnityEngine_UI_Button_o *pUVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  intptr_t *piVar17;
  int32_t iVar18;
  int32_t iVar19;
  int32_t iVar20;
  Il2CppObject *pIVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  BasicExpConfig_o *pBVar26;
  System_String_o *pSVar27;
  System_Action_Sprite__o *action;
  longlong lVar28;
  longlong *plVar29;
  undefined8 uVar30;
  longlong lVar31;
  longlong *plVar32;
  System_Runtime_Serialization_SerializationEntry_o *__this_03;
  code *pcVar33;
  MethodInfo *method;
  int *piVar34;
  System_String_o *name;
  UpGradePanel_o *pUVar35;
  int iVar36;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  int32_t local_res18 [2];
  UpGradePanel_o *local_res20;
  
  local_res10 = param_2;
  if (DAT_1826d564b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50054 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564b = '\x01';
  }
  pUVar35 = *(UpGradePanel_o **)(param_1 + 10);
  local_res20 = pUVar35;
  if (*param_1 != 0) {
    if (pUVar35 == (UpGradePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              ((FrameWork_BasePanel_o *)pUVar35,*(System_Object_array **)(param_1 + 0xc),
               (MethodInfo *)0x0);
    lVar24 = *(longlong *)(param_1 + 0xc);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) < 2) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    plVar29 = *(longlong **)(lVar24 + 0x28);
    if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar29 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar29);
    }
    (pUVar35->fields).buffid = (int32_t)plVar29[2];
    lVar24 = *(longlong *)(param_1 + 0xc);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) < 3) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    plVar29 = *(longlong **)(lVar24 + 0x30);
    if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar29 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar29);
    }
    (pUVar35->fields)._emotionType = (int32_t)plVar29[2];
    lVar24 = *(longlong *)(param_1 + 0xc);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) < 4) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    pWVar6 = *(WorkStartConfig_o **)(lVar24 + 0x38);
    if (pWVar6 != (WorkStartConfig_o *)0x0) {
      bVar2 = (WorkStartConfig_TypeInfo->_2).typeHierarchyDepth;
      if (((pWVar6->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pWVar6->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)WorkStartConfig_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pWVar6);
      }
    }
    (pUVar35->fields).config = pWVar6;
    lVar24 = *(longlong *)(param_1 + 0xc);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar24 + 0x18) < 5) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    plVar29 = *(longlong **)(lVar24 + 0x40);
    if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar29 + 0x40) != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar29);
    }
    (pUVar35->fields).totalwages = *(float *)(plVar29 + 2);
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(FrameWork_PlayerManager_o **)(param_1 + 0xe) = (pFVar13->fields).m_PlayerManager;
    param_1[0x10] = 0;
    iVar36 = 0;
    goto LAB_181cb0166;
  }
  __this_03 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12);
  if (__this_03 != (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
    pSVar5 = (__this_03->fields).m_type;
    bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)&pSVar5[0xc].monitor < bVar2) ||
       (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
         ((longlong)pSVar5[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
        IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(__this_03);
    }
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = -1;
  while( true ) {
    piVar34 = param_1 + 0x10;
    if (__this_03 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_03->fields).m_name);
    if (__this_03[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar21 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_03,method);
      uVar30 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar21,0);
      FUN_1800021e0(uVar30);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar30,0);
    }
    *piVar34 = *piVar34 + 1;
    iVar36 = *piVar34;
LAB_181cb0166:
    if (pUVar35 == (UpGradePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = (pUVar35->fields).resultattributelist;
    if (pSVar7 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar7->fields)._size <= iVar36) {
      pUVar14 = (pUVar35->fields).closeBtn;
      if (pUVar14 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar33 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar33 == (code *)0x0) {
          uVar30 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar30,0);
        }
        DAT_1826cdea0 = pcVar33;
      }
      (*DAT_1826cdea0)(pUVar14,1);
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) == 0) {
        return;
      }
      FUN_180c999f0();
      return;
    }
    pIVar21 = (Il2CppObject *)FUN_18011e230(UpGradePanel_<>c__DisplayClass15_0_TypeInfo);
    pSVar7 = (pUVar35->fields).resultattributelist;
    if (pSVar7 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar7->fields)._size <= (uint)param_1[0x10]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pIVar8 = (Il2CppClass *)((pSVar7->fields)._items)->m_Items[param_1[0x10]];
    if (pIVar21 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar21[2].klass = pIVar8;
    iVar18 = 0;
    uVar15 = (ulonglong)local_res10 >> 0x20;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffff00000000);
    iVar36 = 0;
    if (pIVar8 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = *(int *)&(pIVar8->_1).name;
    if (iVar3 == 3) {
      if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = FrameWork_PlayerManager__get_intelligenceLevel
                         (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),(MethodInfo *)0x0);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar18);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x28);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar36 = *(int *)(lVar24 + 0x30);
      pSVar25 = STR____27063f0;
      name = STR_attribute_IQ_2705160;
    }
    else if (iVar3 == 4) {
      if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = FrameWork_PlayerManager__get_physiqueLevel
                         (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),(MethodInfo *)0x0);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar18);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x28);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar36 = *(int *)(lVar24 + 0x34);
      pSVar25 = STR____27064b0;
      name = STR_attribute_power_2703fd8;
    }
    else if (iVar3 == 5) {
      if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = FrameWork_PlayerManager__get_mentalityLevel
                         (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),(MethodInfo *)0x0);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar18);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x28);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar36 = *(int *)(lVar24 + 0x38);
      pSVar25 = STR____2706408;
      name = STR_attribute_mind_2705de0;
    }
    else if (iVar3 == 6) {
      if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = FrameWork_PlayerManager__get_agilityLevel
                         (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),(MethodInfo *)0x0);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar18);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x28);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar36 = *(int *)(lVar24 + 0x3c);
      pSVar25 = STR____2704640;
      name = STR_attribute_agile_27067f8;
    }
    else if (iVar3 == 0xf) {
      iVar18 = *(int32_t *)((longlong)&(pIVar8->_1).namespaze + 4);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44((int)uVar15,iVar18);
      iVar36 = *(int *)&(pIVar8->_1).byval_arg.data;
      pSVar25 = STR_____2708b80;
      name = STR_rjgz_sld04_2735cf0;
    }
    else {
      pSVar25 = STR__270fd88;
      name = STR__270fd88;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar25 != (System_String_o *)0x0) &&
       (lVar24 = FUN_18011e180(pSVar25,(((pSVar23->obj).klass)->_1).element_class), lVar24 == 0)) {
      uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    if ((int)pSVar23->max_length == 0) {
      uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar30,0);
    }
    pSVar23->m_Items[0] = (Il2CppObject *)pSVar25;
    if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
    pIVar21[1].klass = (Il2CppClass *)(local_res20->fields).upgrade;
    pIVar21[1].monitor = (local_res20->fields).effect;
    if (pIVar21[2].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)&((pIVar21[2].klass)->_1).name == 0xf) {
      pIVar21[1].klass = (Il2CppClass *)(local_res20->fields).upgrade1;
      pIVar21[1].monitor = (local_res20->fields).effect1;
      pUVar9 = (local_res20->fields).upgrade;
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar9,0);
      pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar13->fields).m_DataManager;
      if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pBVar26 = FrameWork_DataManager__GetDifficultConfig(__this,iVar18,(MethodInfo *)0x0);
      if (pBVar26 != (BasicExpConfig_o *)0x0) {
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = *(PlayerConf_o **)(*(longlong *)(param_1 + 0xe) + 0x28);
        if (__this_00 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = PlayerConf__get_TalentPoints(__this_00,(MethodInfo *)0x0);
        PlayerConf__set_TalentPoints
                  (__this_00,(pBVar26->fields).ProficiencyAward + iVar18,(MethodInfo *)0x0);
        pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar13->fields).isRecordGameData != false) {
          pFVar10 = (pFVar13->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
          if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar12 = (pPVar11->fields).model;
          if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          piVar1 = &(pPVar12->fields).DaySkillNum;
          *piVar1 = *piVar1 + (pBVar26->fields).ProficiencyAward;
        }
      }
      if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_Transform__Find(lVar24,STR_Text_2712788);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar29 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar23 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________26dad78 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR________26dad78,(((pSVar23->obj).klass)->_1).element_class),
         lVar24 == 0)) {
        uVar30 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar30,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar30,0);
      }
      pSVar23->m_Items[0] = STR________26dad78;
      if (pLVar22 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar27 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
      if (pBVar26 == (BasicExpConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res18[0] = (pBVar26->fields).ProficiencyAward;
      uVar30 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar30 = System_String__Format(STR__0___1__2703e10,pSVar27,uVar30,0);
      if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar29 + 0x5e0))(plVar29,uVar30);
    }
    else {
      pIVar21[1].klass = (Il2CppClass *)(local_res20->fields).upgrade;
      pUVar9 = (local_res20->fields).upgrade1;
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar9,0);
    }
    if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pIVar21[1].klass,1);
    if (pIVar21[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pIVar21[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__Play(lVar24,STR_Panel_2723dc0,0,0,0);
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar13->fields).m_AudioManager;
    if (__this_01 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_01,STR_UI_WorkLevelUp_272e418,(MethodInfo *)0x0);
    lVar24 = FUN_18011e230(UpGradePanel_<>c__DisplayClass15_1_TypeInfo);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(Il2CppObject **)(lVar24 + 0x18) = pIVar21;
    pFVar13 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar13 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_02 = (pFVar13->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar17 = Method_UpGradePanel_<>c__DisplayClass15_0_<OpenLevelUpShowPanel>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_UpGradePanel_<>c__DisplayClass15_0_<OpenLevelUpShowPanel>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar17;
    (action->fields).super.super.m_target = pIVar21;
    if (__this_02 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__LoadSprite(__this_02,name,action,(MethodInfo *)0x0);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_GameObject__get_transform(lVar28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Transform__Find(lVar28,STR_attribute_Grade_Text_26dcd28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar29 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar28,Method_UnityEngine_Component_GetComponent<Text>__);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar4 = *(undefined4 *)(lVar28 + 0x18);
    uVar30 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar30 = System_Number__FormatInt32(uVar4,0,uVar30,0);
    if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar29 + 0x5e0))(plVar29,uVar30,*(undefined8 *)(*plVar29 + 0x5e8));
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_GameObject__get_transform(lVar28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Transform__Find(lVar28,STR_attribute_name_2735bf8,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar29 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar28,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar29 + 0x5e0))(plVar29,pSVar25,*(undefined8 *)(*plVar29 + 0x5e8));
    pUVar35 = local_res20;
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (int)local_res10;
    iVar18 = UpGradePanel__GetExpByLevel
                       (local_res20,*(int32_t *)(lVar28 + 0x10),(int)local_res10 + 1,
                        (MethodInfo *)0x0);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = UpGradePanel__GetExpByLevel
                       (pUVar35,*(int32_t *)(lVar28 + 0x10),iVar3,(MethodInfo *)0x0);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar20 = UpGradePanel__GetExpByLevel
                       (pUVar35,*(int32_t *)(lVar28 + 0x10),iVar3,(MethodInfo *)0x0);
    *(float *)(lVar24 + 0x10) = (float)(iVar36 - iVar20) / (float)(iVar18 - iVar19);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UpGradePanel__GetExpByLevel(pUVar35,*(int32_t *)(lVar28 + 0x10),iVar3 + -1,(MethodInfo *)0x0);
    pUVar35 = local_res20;
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UpGradePanel__GetExpByLevel(local_res20,*(int32_t *)(lVar28 + 0x10),iVar3,(MethodInfo *)0x0);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x20);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UpGradePanel__GetExpByLevel(pUVar35,*(int32_t *)(lVar28 + 0x10),iVar3 + -1,(MethodInfo *)0x0);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_GameObject__get_transform(lVar28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Transform__Find(lVar28,STR_attribute_Image1_2717fc8,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar28,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount(lVar28);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_GameObject__get_transform(lVar28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Transform__Find(lVar28,STR_attribute_Image22_271de00,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar28,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount(lVar28);
    if (*(longlong *)(lVar24 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = *(longlong *)(*(longlong *)(lVar24 + 0x18) + 0x10);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_GameObject__get_transform(lVar28,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar28 = UnityEngine_Transform__Find(lVar28,STR_attribute_Image22_271de00,0);
    if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar30 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar28,Method_UnityEngine_Component_GetComponent<Image>__);
    lVar28 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar30);
    if (lVar28 == 0) break;
    if (*(char *)(lVar28 + 0xe8) == '\0') {
      if (lVar28 == 0) break;
    }
    else {
      *(undefined4 *)(lVar28 + 0xb4) = 1;
      *(undefined8 *)(lVar28 + 0xb8) = 0;
    }
    uVar30 = *(undefined8 *)(lVar28 + 0x80);
    lVar31 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar16 = Method_UpGradePanel_<>c__DisplayClass15_1_<OpenLevelUpShowPanel>b__1__;
    *(undefined8 *)(lVar31 + 0x10) =
         *Method_UpGradePanel_<>c__DisplayClass15_1_<OpenLevelUpShowPanel>b__1__;
    *(undefined8 **)(lVar31 + 0x28) = puVar16;
    *(longlong *)(lVar31 + 0x20) = lVar24;
    plVar32 = (longlong *)System_Delegate__Combine(uVar30,lVar31,0);
    plVar29 = (longlong *)0x0;
    if (plVar32 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar32 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar29 = plVar32;
      }
      if (plVar29 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar28 + 0x80) = plVar29;
    lVar24 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar24 + 0x10) = 0x40000000;
    __this_03 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar24);
    local_res10 = __this_03;
    if (__this_03 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_03->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12) = __this_03;
      FUN_1810d01b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_UpGradePanel_<OpenLevelUpShowPanel>d__15>__
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


