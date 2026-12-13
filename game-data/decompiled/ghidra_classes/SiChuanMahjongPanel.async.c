// ==== SiChuanMahjongPanel.<<OnInit>b__77_0>d$$MoveNext -> FUN_18072dc10 @ 18072dc10

void FUN_18072dc10(int *param_1,FrameWork_UIManager_o *param_2)

{
  byte bVar1;
  SiChuanMahjongPanel_o *__this;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  char cVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  CCancellationToken_o *pCVar7;
  TimeAsyncUtil_o *__this_01;
  undefined8 uVar8;
  FrameWork_UIManager_o *pFVar9;
  FrameWork_UIManager_o *local_res10;
  SiChuanMahjongPanel_o *local_res18;
  int local_a8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int32_t iStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c43af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5083c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43af = '\x01';
  }
  __this = *(SiChuanMahjongPanel_o **)(param_1 + 10);
  local_res18 = __this;
  if (*param_1 == 0) {
    pFVar9 = *(FrameWork_UIManager_o **)(param_1 + 0xc);
    if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
      pFVar9 = (FrameWork_UIManager_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pFVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pFVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pFVar9);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (__this->fields)._totalScoreList;
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iStack_4c = (pSVar2->fields)._version;
    local_70 = SUB84(pSVar2,0);
    uStack_6c = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_58 = local_70;
    uStack_54 = uStack_6c;
    uStack_50 = 0;
    local_48 = 0;
    do {
      cVar4 = FUN_180003910(&local_58);
      if (cVar4 == '\0') {
        local_a8 = 0x81;
        goto LAB_18072deb2;
      }
    } while (0 < (int)local_48);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (pFVar3->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____________272e618 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR____________272e618,(((pars->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[0] = STR____________272e618;
    if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)objs->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar6;
    if (local_res10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(local_res10,0xc,false,objs,(MethodInfo *)0x0);
    local_a8 = 299;
LAB_18072deb2:
    if (local_a8 == 299) goto LAB_18072dfb0;
    pCVar7 = (__this->fields).ctx;
    if ((pCVar7 != (CCancellationToken_o *)0x0) &&
       ((pCVar7->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
      CCancellationToken__Invoke(pCVar7,(MethodInfo *)0x0);
    }
    SiChuanMahjongPanel__AddTime(__this,(MethodInfo *)0x0);
    pCVar7 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(pCVar7,(MethodInfo *)0x0);
    (__this->fields).ctx = pCVar7;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (FrameWork_UIManager_o *)
             TimeAsyncUtil__WaitAsyncFrame(__this_01,2,(__this->fields).ctx,(MethodInfo *)0x0);
    if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pFVar9;
    if (*(uint8_t *)((longlong)&(pFVar9->fields).panelCanvasTransform + 1) == 0) {
      *param_1 = 0;
      *(FrameWork_UIManager_o **)(param_1 + 0xc) = pFVar9;
      FUN_18124b090(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SiChuanMahjongPanel_<<OnInit>b__77_0>d>__
                   );
      return;
    }
  }
  if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = FUN_1800028d0(pFVar9);
  if (cVar4 != '\0') {
    if (__this == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SiChuanMahjongPanel__StartGame(__this,(MethodInfo *)0x0);
  }
LAB_18072dfb0:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SiChuanMahjongPanel.<ShowResult>d__94$$MoveNext -> FUN_18072f2f0 @ 18072f2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18072f2f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  MahjongModel_Fields *pMVar1;
  byte bVar2;
  undefined4 uVar3;
  Mahjong_Character_array *pMVar4;
  System_Collections_Generic_List_ScoreRecordItem__o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  MahjongSystem_o *__this;
  MahjongModel_o *pMVar9;
  EmotionSystem_o *pEVar10;
  FrameWork_UIManager_o *__this_00;
  char cVar11;
  int iVar12;
  uint uVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong *plVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  longlong *plVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  System_String_o *pSVar26;
  TransitionPanel_o *pTVar27;
  CCancellationToken_o *__this_01;
  TimeAsyncUtil_o *__this_02;
  ET_ETTask_bool__o *pEVar28;
  int iVar29;
  int32_t *piVar30;
  Mahjong_Table_o *pMVar31;
  int iVar32;
  Mahjong_Character_o *pMVar33;
  SiChuanMahjongPanel_o *pSVar34;
  Mahjong_Table_o **ppMVar35;
  ET_ETTask_bool__o *local_res10;
  uint local_res18;
  uint local_res20 [2];
  undefined1 local_1c8 [16];
  int32_t local_1b8 [4];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  int32_t *local_198;
  undefined8 uStack_190;
  System_String_o *local_188;
  System_String_o *local_180;
  SiChuanMahjongPanel_o *local_178;
  int local_170;
  longlong local_168;
  System_Collections_Generic_List_ScoreRecordItem__o *local_160;
  longlong lStack_158;
  undefined8 local_150;
  Mahjong_Character_o *local_148;
  longlong local_140;
  undefined1 *local_138;
  System_String_o **local_130;
  int32_t *local_128;
  Mahjong_Table_o **local_120;
  Mahjong_Table_o *local_118;
  undefined1 *local_110;
  SiChuanMahjongPanel_o *local_108;
  System_Collections_Generic_List_ScoreRecordItem__o *local_f8;
  longlong lStack_f0;
  longlong local_e8;
  int32_t *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int32_t *local_a0;
  undefined8 uStack_98;
  int32_t *local_90;
  undefined8 uStack_88;
  int32_t *local_80;
  undefined8 uStack_78;
  int32_t *local_70;
  undefined8 uStack_68;
  
  local_res10 = param_2;
  if (DAT_1826c434e == '\0') {
    local_160 = (System_Collections_Generic_List_ScoreRecordItem__o *)0x0;
    lStack_158 = 0;
    local_150 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50538 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434e = '\x01';
  }
  local_1a8 = (longlong *)0x0;
  uStack_1a0 = 0;
  local_198 = (int32_t *)0x0;
  uStack_190 = 0;
  local_140 = 0;
  local_138 = local_1c8;
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,0xffffffff);
  pSVar34 = *(SiChuanMahjongPanel_o **)(param_1 + 10);
  local_178 = pSVar34;
  local_110 = local_138;
  local_108 = pSVar34;
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      pEVar28 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (pSVar34 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ppMVar35 = &(pSVar34->fields)._table;
    pMVar31 = *ppMVar35;
    local_120 = ppMVar35;
    local_118 = pMVar31;
    if (pMVar31 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Mahjong_Table__CalcResult(pMVar31,(MethodInfo *)0x0);
    local_170 = -1;
    for (local_res18 = 0; local_res20[0] = local_res18, (int)local_res18 < 4;
        local_res18 = local_res18 + 1) {
      pMVar4 = (pMVar31->fields)._characters;
      if (pMVar4 == (Mahjong_Character_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pMVar4->max_length <= local_res18) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pMVar33 = pMVar4->m_Items[(int)local_res18];
      local_148 = pMVar33;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pMVar33 == (Mahjong_Character_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_1b8[0] = (pMVar33->fields)._resultType;
      plVar16 = (longlong *)FUN_18011de60(Mahjong_ResultType_TypeInfo,local_1b8);
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      pIVar17 = (Il2CppObject *)
                (**(code **)(*plVar16 + 0x160))(plVar16,*(undefined8 *)(*plVar16 + 0x168));
      if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar18 == 0))
      {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = pIVar17;
      if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar19 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      local_188 = pSVar19;
      local_180 = pSVar19;
      plVar16 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
      local_1a8 = plVar16;
      System_Text_StringBuilder___ctor(plVar16,0x10);
      local_130 = &(pMVar33->fields)._name;
      pSVar21 = *local_130;
      local_1b8[0] = (pMVar33->fields)._resultType;
      uVar20 = FUN_18011de60(Mahjong_ResultType_TypeInfo,local_1b8);
      uVar20 = System_String__Concat(pSVar21,STR______272f240,uVar20,0);
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Text_StringBuilder__Append(plVar16,uVar20);
      if (3 < (pMVar33->fields)._resultType) {
        if (((pMVar33->fields)._resultFalgs & 1) != 0) {
          System_Text_StringBuilder__Append(plVar16,STR______272e5d8);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____272e1c0 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____272e1c0,(((pSVar15->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR____272e1c0;
          if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar20 = System_String__Format(STR___0___272f368,pSVar21);
          pSVar19 = (System_String_o *)System_String__Concat(pSVar19,uVar20);
          local_188 = pSVar19;
          local_180 = pSVar19;
        }
        if (((pMVar33->fields)._resultFalgs & 8) != 0) {
          System_Text_StringBuilder__Append(plVar16,STR______272ee00);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____272e7a8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____272e7a8,(((pSVar15->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR____272e7a8;
          if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar20 = System_String__Format(STR___0___272f368,pSVar21);
          pSVar19 = (System_String_o *)System_String__Concat(pSVar19,uVar20);
          local_188 = pSVar19;
          local_180 = pSVar19;
        }
        if (((pMVar33->fields)._resultFalgs & 0x10) != 0) {
          System_Text_StringBuilder__Append(plVar16,STR______272e6c0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____272e6e8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____272e6e8,(((pSVar15->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR____272e6e8;
          if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar20 = System_String__Format(STR___0___272f368,pSVar21);
          pSVar19 = (System_String_o *)System_String__Concat(pSVar19,uVar20);
          local_188 = pSVar19;
          local_180 = pSVar19;
        }
        if (((pMVar33->fields)._resultFalgs & 2) != 0) {
          System_Text_StringBuilder__Append(plVar16,STR_______272f378);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____272efd0 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR_____272efd0,(((pSVar15->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR_____272efd0;
          if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar20 = System_String__Format(STR___0___272f368,pSVar21);
          pSVar19 = (System_String_o *)System_String__Concat(pSVar19,uVar20);
          local_188 = pSVar19;
          local_180 = pSVar19;
        }
        if (((pMVar33->fields)._resultFalgs & 4) != 0) {
          System_Text_StringBuilder__Append(plVar16,STR_______272e860);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____272e668 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR_____272e668,(((pSVar15->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = STR_____272e668;
          if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar20 = System_String__Format(STR___0___272f368,pSVar21);
          local_188 = (System_String_o *)System_String__Concat(pSVar19,uVar20);
          local_180 = local_188;
        }
      }
      local_1b8[0] = (pMVar33->fields)._resultGen;
      uVar20 = FUN_18011de60(int_TypeInfo,local_1b8);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR___272e658 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR___272e658,(((pSVar15->obj).klass)->_1).element_class),
         lVar18 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR___272e658;
      if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      uVar20 = System_String__Concat(uVar20,pSVar21,0);
      System_Text_StringBuilder__Append(plVar16,uVar20,0);
      plVar22 = (longlong *)System_Text_Encoding__get_Default(0);
      uVar20 = (**(code **)(*plVar16 + 0x160))(plVar16,*(undefined8 *)(*plVar16 + 0x168));
      if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar12 = (**(code **)(*plVar22 + 0x1f0))(plVar22,uVar20);
      if (iVar12 < 0x14) {
        System_Text_StringBuilder__Append(plVar16,0x20,0x14 - iVar12,0);
      }
      if ((pMVar33->fields)._resultType < 4) {
        System_Text_StringBuilder__Append(plVar16,STR________272efb0);
      }
      else {
        iVar12 = (pMVar33->fields)._resultOdd;
        pMVar31 = (pMVar33->fields)._table;
        if (pMVar31 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pMVar31->fields)._fullOdd < iVar12) {
          iVar12 = (pMVar31->fields)._fullOdd;
        }
        System_Text_StringBuilder__Append(plVar16,iVar12);
        System_Text_StringBuilder__Append(plVar16,STR_______272f0f0);
      }
      local_198 = &(pMVar33->fields)._resultWin;
      piVar30 = &(local_178->fields)._diFen;
      local_128 = piVar30;
      System_Text_StringBuilder__Append(plVar16,*piVar30 * *local_198);
      if (*ppMVar35 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = ((*ppMVar35)->fields).scoreRecordItemList;
      if (pSVar5 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lStack_158 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
      local_150 = 0;
      lStack_f0 = lStack_158;
      local_e8 = 0;
      local_160 = pSVar5;
      local_f8 = pSVar5;
LAB_18072fc30:
      cVar11 = FUN_180c27ae0(&local_f8,
                             Method_System_Collections_Generic_List_Enumerator<ScoreRecordItem>_MoveNext__
                            );
      lVar18 = local_e8;
      pSVar34 = local_178;
      pSVar19 = local_188;
      uVar13 = local_res18;
      pEVar28 = local_res10;
      pSVar21 = STR__270fd88;
      if (cVar11 != '\0') {
        if (local_e8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(Mahjong_Character_o **)(local_e8 + 0x10) != pMVar33) goto code_r0x00018072fc6c;
        plVar16 = (longlong *)FUN_18011de60(Mahjong_ScoreRecordType_TypeInfo,local_e8 + 0x20);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = (**(code **)(*plVar16 + 0x160))(plVar16,*(undefined8 *)(*plVar16 + 0x168));
        iVar12 = (int)plVar16[2];
        *(int *)(lVar18 + 0x20) = iVar12;
        if ((iVar12 == 3) || (iVar12 == 4)) {
          lVar23 = System_String__Concat(STR___272e098,lVar23,0);
        }
        lVar25 = *(longlong *)(lVar18 + 0x18);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar12 = *(int *)(lVar25 + 0x18);
        if (iVar12 < 2) {
          if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar25 = *(longlong *)(*(longlong *)(lVar25 + 0x10) + 0x20);
          if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar25 = *(longlong *)(lVar25 + 0x28);
        }
        else {
          lVar25 = STR____272eca8;
          if (iVar12 == 2) {
            lVar25 = STR____272e258;
          }
        }
        iVar32 = *(int *)(lVar18 + 0x24);
        iVar29 = *piVar30;
        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar20 = System_Number__FormatInt32(iVar12 * iVar29 * iVar32,0,uVar20,0);
        local_168 = System_String__Concat(STR___2710a28,uVar20);
        goto LAB_18072fdef;
      }
      iVar12 = (int)local_res10 + 1;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar12);
      *(undefined4 *)(local_138 + (longlong)local_170 * 4 + 4) = 0x50c;
      if (local_140 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_140,0);
      }
      if (((iVar12 != -1) && (*(int *)(local_138 + (longlong)iVar12 * 4) == 0x50c)) && (-1 < iVar12)
         ) {
        local_res10 = pEVar28;
      }
      pUVar6 = (local_178->fields).resultObj;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar6,1);
      pUVar6 = (pSVar34->fields).resultObj;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = UnityEngine_GameObject__get_transform(pUVar6,0);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = UnityEngine_Transform__Find(lVar18,STR_MahjongSettlement_Content_One_272f440);
      if (uVar13 == 0) {
        pUVar6 = (pSVar34->fields).resultObj;
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_MahjongSettlement_Content_One_272f440);
      }
      else if (uVar13 == 1) {
        pUVar6 = (pSVar34->fields).resultObj;
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_MahjongSettlement_Content_Two_272ee80);
      }
      else if (uVar13 == 2) {
        pUVar6 = (pSVar34->fields).resultObj;
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_MahjongSettlement_Content_Three_272f4d8);
      }
      else if (uVar13 == 3) {
        pUVar6 = (pSVar34->fields).resultObj;
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_MahjongSettlement_Content_Four_272e780);
      }
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = UnityEngine_Transform__Find(lVar18,STR_UserName_272f110);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar16 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((pMVar33->fields)._table == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pMVar33->fields)._index == 3) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = *local_130;
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar25 = FUN_18011e180(pSVar21,(((pSVar15->obj).klass)->_1).element_class), lVar25 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = (Il2CppObject *)pSVar21;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______272f288 != (Il2CppObject *)0x0) &&
           (lVar25 = FUN_18011e180(STR______272f288,(((pSVar15->obj).klass)->_1).element_class),
           lVar25 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR______272f288;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar26 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pSVar21 = (System_String_o *)System_String__Concat(pSVar21,pSVar26,0);
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar21 = *local_130;
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar21 != (System_String_o *)0x0) &&
           (lVar25 = FUN_18011e180(pSVar21,(((pSVar15->obj).klass)->_1).element_class), lVar25 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = (Il2CppObject *)pSVar21;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      }
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar21,*(undefined8 *)(*plVar16 + 0x5e8));
      lVar25 = UnityEngine_Transform__Find(lVar18,STR_Zhuang_272e610,0);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar25,0);
      if (*local_120 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar25,pMVar33 == ((*local_120)->fields)._banker,0);
      lVar25 = UnityEngine_Transform__Find(lVar18,STR_HuType_272ecf8,0);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar16 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar19,*(undefined8 *)(*plVar16 + 0x5e8));
      iVar12 = (pMVar33->fields)._resultOdd;
      pMVar31 = (pMVar33->fields)._table;
      if (pMVar31 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pMVar31->fields)._fullOdd < iVar12) {
        iVar12 = (pMVar31->fields)._fullOdd;
      }
      if (iVar12 < 1) {
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_Fan_2737300);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        (**(code **)(*plVar16 + 0x5e0))(plVar16,STR__270fd88,*(undefined8 *)(*plVar16 + 0x5e8));
      }
      else {
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_Fan_2737300,0);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__0____1____272eaf8 != (Il2CppObject *)0x0) &&
           (lVar25 = FUN_18011e180(STR__0____1____272eaf8,(((pSVar15->obj).klass)->_1).element_class
                                  ), lVar25 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR__0____1____272eaf8;
        if ((pMVar33->fields)._table == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res20[0] = UnityEngine_Mathf__Log();
        pIVar17 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
        if ((pIVar17 != (Il2CppObject *)0x0) &&
           (lVar25 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar25 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((uint)pSVar15->max_length < 2) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[1] = pIVar17;
        iVar12 = (pMVar33->fields)._resultOdd;
        pMVar31 = (pMVar33->fields)._table;
        if (pMVar31 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pMVar31->fields)._fullOdd < iVar12) {
          iVar12 = (pMVar31->fields)._fullOdd;
        }
        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar17 = (Il2CppObject *)System_Number__FormatInt32(iVar12,0,uVar20,0);
        if ((pIVar17 != (Il2CppObject *)0x0) &&
           (lVar25 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar25 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((uint)pSVar15->max_length < 3) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[2] = pIVar17;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar21,*(undefined8 *)(*plVar16 + 0x5e8));
      }
      lVar25 = UnityEngine_Transform__Find(lVar18,STR_Score_272e150,0);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar16 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar25,Method_UnityEngine_Component_GetComponent<Text>__);
      piVar30 = local_198;
      local_1a8 = (longlong *)_DAT_1823672a0;
      uStack_1a0 = _UNK_1823672a8;
      iVar12 = *local_198 * *local_128;
      if (*local_198 < 1) {
        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar20 = System_Number__FormatInt32(iVar12,0,uVar20,0);
      }
      else {
        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar20 = System_Number__FormatInt32(iVar12,0,uVar20,0);
        uVar20 = System_String__Concat(STR___2710a28,uVar20,0);
        local_1a8 = (longlong *)CONCAT44(DAT_182365ea8,DAT_182365da0);
        uStack_1a0 = CONCAT44(uStack_1a0._4_4_,DAT_182365d4c);
      }
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar20,*(undefined8 *)(*plVar16 + 0x5e8));
      iVar29 = 0;
      iVar12 = 0;
      iVar32 = 4;
      do {
        *(undefined4 *)((longlong)&local_d0 + (longlong)iVar12) =
             *(undefined4 *)((longlong)local_1b8 + (longlong)iVar12 + 0x10);
        iVar29 = iVar29 + 1;
        iVar12 = iVar32;
        iVar32 = iVar32 + 4;
      } while (iVar29 < 4);
      local_198 = local_d0;
      uStack_190 = uStack_c8;
      (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_198,*(undefined8 *)(*plVar16 + 0x2a8));
      local_1a8 = (longlong *)_DAT_1823671a0;
      uStack_1a0 = _UNK_1823671a8;
      local_198 = _DAT_1823674f0;
      uStack_190 = _UNK_1823674f8;
      if ((pMVar33->fields)._table == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pMVar33->fields)._index == 3) {
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_UserName_272f110,0);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar25);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_90 + (longlong)iVar12) =
               *(undefined4 *)((longlong)local_1b8 + (longlong)iVar12 + 0x10);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_198 = local_90;
        uStack_190 = uStack_88;
        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_198,*(undefined8 *)(*plVar16 + 0x2a8));
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_HuType_272ecf8,0);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar25);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_80 + (longlong)iVar12) =
               *(undefined4 *)((longlong)local_1b8 + (longlong)iVar12 + 0x10);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_198 = local_80;
        uStack_190 = uStack_78;
        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_198,*(undefined8 *)(*plVar16 + 0x2a8));
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_Fan_2737300,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar18);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_70 + (longlong)iVar12) =
               *(undefined4 *)((longlong)local_1b8 + (longlong)iVar12 + 0x10);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_198 = local_70;
        uStack_190 = uStack_68;
        (**(code **)(*plVar16 + 0x2a0))(plVar16);
        pSVar34 = local_178;
        if (*piVar30 < 1) goto LAB_180730af8;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar7->fields).m_PlayerManager;
        if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this = (pFVar8->fields).mahjongSystem;
        if (__this == (MahjongSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((local_178->fields)._chipRatio == 0x14) {
          pMVar9 = (__this->fields).mahjongModel;
          if (pMVar9 == (MahjongModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pMVar1 = &pMVar9->fields;
          pMVar1->play20Num = pMVar1->play20Num + 1;
          MahjongSystem__CheckCatch(__this,(MethodInfo *)0x0);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar7->fields).m_PlayerManager;
        if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar10 = (pFVar8->fields).emotionSystem;
        if (pEVar10 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar13 = EmotionSystem__GetFunWorkEmotion(pEVar10,7,DAT_182366598,(MethodInfo *)0x0);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar7->fields).m_PlayerManager;
        if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar10 = (pFVar8->fields).emotionSystem;
        if (pEVar10 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(pEVar10,(float)(int)uVar13,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____2705998 != (Il2CppObject *)0x0) &&
           (lVar18 = FUN_18011e180(STR____2705998,(((pSVar15->obj).klass)->_1).element_class),
           lVar18 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR____2705998;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        local_res20[0] = uVar13;
        uVar20 = FUN_18011de60(int_TypeInfo,local_res20);
        lVar18 = System_String__Concat(pSVar21,STR___2710a28,uVar20);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar7->fields).m_UIManager;
        if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pTVar27 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar18 != 0) &&
           (lVar25 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar16 + 0x40)), lVar25 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)plVar16[3] == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar16[4] = lVar18;
        local_res20[0] = 1;
        lVar18 = FUN_18011de60(int_TypeInfo,local_res20);
        if ((lVar18 != 0) &&
           (lVar25 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar16 + 0x40)), lVar25 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if (*(uint *)(plVar16 + 3) < 2) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        plVar16[5] = lVar18;
        if (pTVar27 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pTVar27->klass->vtable)._10_ShowPanel.methodPtr)(pTVar27);
      }
      else {
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_UserName_272f110,0);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar25);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_c0 + (longlong)iVar12) =
               *(undefined4 *)((longlong)&local_198 + (longlong)iVar12);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_1a8 = (longlong *)local_c0;
        uStack_1a0 = uStack_b8;
        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_1a8,*(undefined8 *)(*plVar16 + 0x2a8));
        lVar25 = UnityEngine_Transform__Find(lVar18,STR_HuType_272ecf8,0);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar25);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_b0 + (longlong)iVar12) =
               *(undefined4 *)((longlong)&local_198 + (longlong)iVar12);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_1a8 = (longlong *)local_b0;
        uStack_1a0 = uStack_a8;
        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_1a8,*(undefined8 *)(*plVar16 + 0x2a8));
        lVar18 = UnityEngine_Transform__Find(lVar18,STR_Fan_2737300,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar16 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar18);
        iVar29 = 0;
        iVar12 = 0;
        iVar32 = 4;
        do {
          *(undefined4 *)((longlong)&local_a0 + (longlong)iVar12) =
               *(undefined4 *)((longlong)&local_198 + (longlong)iVar12);
          iVar29 = iVar29 + 1;
          iVar12 = iVar32;
          iVar32 = iVar32 + 4;
        } while (iVar29 < 4);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_198 = local_a0;
        uStack_190 = uStack_98;
        (**(code **)(*plVar16 + 0x2a0))(plVar16);
LAB_180730af8:
        pSVar34 = local_178;
      }
      pMVar31 = local_118;
      ppMVar35 = local_120;
      local_170 = (int)local_res10;
    }
    __this_01 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(__this_01,(MethodInfo *)0x0);
    (pSVar34->fields).ctx = __this_01;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar28 = TimeAsyncUtil__WaitAsync
                        (__this_02,DAT_182366380,(pSVar34->fields).ctx,(MethodInfo *)0x0);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar28;
    if ((pEVar28->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar28;
      FUN_18124b270(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SiChuanMahjongPanel_<ShowResult>d__94>__
                   );
      return;
    }
  }
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar11 = FUN_1800028d0(pEVar28);
  if (cVar11 != '\0') {
    if (local_108 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SiChuanMahjongPanel__AddTime(pSVar34,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
code_r0x00018072fc6c:
  if (*(longlong *)(local_e8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar11 = System_Collections_Generic_List<Node>__Contains(*(longlong *)(local_e8 + 0x18),pMVar33);
  if (cVar11 != '\0') {
    plVar16 = (longlong *)FUN_18011de60(Mahjong_ScoreRecordType_TypeInfo,lVar18 + 0x20);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = (**(code **)(*plVar16 + 0x160))(plVar16,*(undefined8 *)(*plVar16 + 0x168));
    lVar25 = plVar16[2];
    *(int *)(lVar18 + 0x20) = (int)lVar25;
    if (1 < (int)lVar25 - 3U) {
      lVar23 = System_String__Concat(STR___272e098,lVar23,0);
    }
    if (*(longlong *)(lVar18 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar25 = *(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x28);
    iVar12 = *(int *)(lVar18 + 0x24);
    iVar32 = *piVar30;
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    local_168 = System_Number__FormatInt32(-(iVar12 * iVar32),0,uVar20,0);
LAB_18072fdef:
    iVar12 = *(int *)(lVar18 + 0x20);
    if (((iVar12 == 3) || (iVar12 == 2)) || (iVar12 == 4)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__0____1____272eaf8 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR__0____1____272eaf8,(((pSVar15->obj).klass)->_1).element_class),
         lVar24 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR__0____1____272eaf8;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_1b8[0] = UnityEngine_Mathf__Log();
      pIVar17 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_1b8);
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[1] = pIVar17;
      uVar3 = *(undefined4 *)(lVar18 + 0x24);
      uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar17 = (Il2CppObject *)System_Number__FormatInt32(uVar3,0,uVar20,0);
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((uint)pSVar15->max_length < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[2] = pIVar17;
      if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if (*(longlong *)(lVar18 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_1b8[0] = *(int *)(*(longlong *)(lVar18 + 0x10) + 0x48);
      if (0 < local_1b8[0]) {
        uVar20 = FUN_18011de60(int_TypeInfo,local_1b8);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR___272e658 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR___272e658,(((pSVar15->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar15->m_Items[0] = STR___272e658;
        if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar19 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        System_String__Concat(STR___2705410,uVar20,pSVar19);
      }
      local_1b8[0] = *(int32_t *)(lVar18 + 0x28);
      uVar20 = FUN_18011de60(Mahjong_ResultType_TypeInfo,local_1b8);
      uVar20 = System_String__Format(STR___0__1___272ef80,uVar20);
      lVar23 = System_String__Concat(lVar23,uVar20);
      piVar30 = local_128;
    }
    plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((lVar23 != 0) &&
       (lVar18 = FUN_18011e180(lVar23,*(undefined8 *)(*plVar16 + 0x40)), lVar18 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)plVar16[3] == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar16[4] = lVar23;
    if ((lVar25 != 0) &&
       (lVar18 = FUN_18011e180(lVar25,*(undefined8 *)(*plVar16 + 0x40)), lVar18 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar16 + 3) < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar16[5] = lVar25;
    if ((pSVar21 != (System_String_o *)0x0) &&
       (lVar18 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar16 + 0x40)), lVar18 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar16 + 3) < 3) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar16[6] = (longlong)pSVar21;
    if ((local_168 != 0) &&
       (lVar18 = FUN_18011e180(local_168,*(undefined8 *)(*plVar16 + 0x40)), lVar18 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar16 + 3) < 4) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar16[7] = local_168;
    uVar20 = System_String__Format(STR__0___1___2___3___272ecc0,plVar16);
    uVar20 = System_String__Concat(STR___270a5d0,uVar20);
    System_Text_StringBuilder__Append(local_1a8,uVar20);
    pMVar33 = local_148;
  }
  goto LAB_18072fc30;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_180117fa0 @ 180117fa0

undefined8 FUN_180117fa0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  uVar4 = 0;
  local_58 = (undefined8 ****)0x0;
  local_48 = 0;
  uStack_40 = 0xf;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_1 + lVar10) != '\0');
  FUN_1800ec3d0(&local_58,param_1);
  uVar9 = uStack_40;
  uVar1 = local_48;
  ppppuVar8 = local_58;
  puVar7 = (undefined8 *)DAT_1826bedb0[1];
  puVar12 = DAT_1826bedb0;
  if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
    do {
      ppppuVar6 = &local_58;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      puVar5 = puVar7 + 4;
      if (0xf < (ulonglong)puVar7[7]) {
        puVar5 = (undefined8 *)puVar7[4];
      }
      uVar3 = puVar7[6];
      uVar11 = uVar3;
      if (uVar1 < uVar3) {
        uVar11 = uVar1;
      }
      uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
      if (uVar2 == 0) {
        if (uVar3 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar1 < uVar3);
        }
      }
      if ((int)uVar2 < 0) {
        puVar5 = (undefined8 *)puVar7[2];
      }
      else {
        puVar5 = (undefined8 *)*puVar7;
        puVar12 = puVar7;
      }
      puVar7 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  uVar9 = uStack_40;
  if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
    puVar7 = puVar12 + 4;
    if (0xf < (ulonglong)puVar12[7]) {
      puVar7 = (undefined8 *)puVar12[4];
    }
    ppppuVar6 = &local_58;
    if (0xf < uStack_40) {
      ppppuVar6 = ppppuVar8;
    }
    uVar3 = puVar12[6];
    uVar11 = uVar1;
    if (uVar3 < uVar1) {
      uVar11 = uVar3;
    }
    uVar2 = memcmp(ppppuVar6,puVar7,uVar11);
    if (uVar2 == 0) {
      if (uVar1 < uVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(uVar3 < uVar1);
      }
    }
    if (-1 < (int)uVar2) {
      goto LAB_1801180ed;
    }
  }
  puVar12 = DAT_1826bedb0;
LAB_1801180ed:
  if (0xf < uVar9) {
    ppppuVar6 = ppppuVar8;
    if ((0xfff < uVar9 + 1) &&
       (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      FUN_18024a850();
    }
    thunk_FUN_180249e18(ppppuVar6);
  }
  if (puVar12 == DAT_1826bedb0) {
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(param_1 + lVar10) != '\0');
    FUN_1800ec3d0(&local_78,param_1);
    uVar9 = uStack_60;
    uVar1 = local_68;
    ppppuVar8 = local_78;
    ppppuVar6 = &local_78;
    if (0xf < uStack_60) {
      ppppuVar6 = local_78;
    }
    if (((local_68 != 0) && (lVar10 = FUN_180241670(ppppuVar6,0x28,local_68), lVar10 != 0)) &&
       (uVar3 = lVar10 - (longlong)ppppuVar6, uVar3 != 0xffffffffffffffff)) {
      local_58 = (undefined8 ****)0x0;
      local_48 = 0;
      uStack_40 = 0xf;
      if (uVar1 < uVar3) {
        uVar3 = uVar1;
      }
      ppppuVar6 = &local_78;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      FUN_1800ec3d0(&local_58,ppppuVar6,uVar3);
      if (0xf < uStack_60) {
        if (0xfff < uStack_60 + 1) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_18024a850(local_78[-1],uStack_60 + 0x28);
          }
        }
        thunk_FUN_180249e18();
      }
      uVar9 = uStack_40;
      uVar1 = local_48;
      ppppuVar8 = local_58;
      local_78 = local_58;
      uStack_70 = uStack_50;
      local_68 = local_48;
      uStack_60 = uStack_40;
      puVar7 = (undefined8 *)DAT_1826bedb0[1];
      puVar12 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
        do {
          ppppuVar6 = &local_78;
          if (0xf < uVar9) {
            ppppuVar6 = ppppuVar8;
          }
          puVar5 = puVar7 + 4;
          if (0xf < (ulonglong)puVar7[7]) {
            puVar5 = (undefined8 *)puVar7[4];
          }
          uVar3 = puVar7[6];
          uVar11 = uVar3;
          if (uVar1 < uVar3) {
            uVar11 = uVar1;
          }
          uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
          if (uVar2 == 0) {
            if (uVar3 < uVar1) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = (uint)(uVar1 < uVar3);
            }
          }
          if ((int)uVar2 < 0) {
            puVar5 = (undefined8 *)puVar7[2];
          }
          else {
            puVar5 = (undefined8 *)*puVar7;
            puVar12 = puVar7;
          }
          puVar7 = puVar5;
        } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
      }
      uVar9 = uStack_60;
      uVar1 = local_68;
      ppppuVar8 = local_78;
      puVar7 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
        puVar5 = puVar12 + 4;
        if (0xf < (ulonglong)puVar12[7]) {
          puVar5 = (undefined8 *)puVar12[4];
        }
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = local_78;
        }
        uVar3 = puVar12[6];
        uVar11 = local_68;
        if (uVar3 < local_68) {
          uVar11 = uVar3;
        }
        uVar2 = memcmp(ppppuVar6,puVar5,uVar11);
        if (uVar2 == 0) {
          if (uVar1 < uVar3) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar3 < uVar1);
          }
        }
        if ((-1 < (int)uVar2) && (puVar12 != puVar7)) {
          uVar4 = puVar12[8];
        }
      }
    }
    if (0xf < uVar9) {
      ppppuVar6 = ppppuVar8;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
         0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        FUN_18024a850();
      }
      thunk_FUN_180249e18(ppppuVar6);
    }
  }
  else {
    uVar4 = puVar12[8];
  }
  return uVar4;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_18011e230 @ 18011e230

longlong * FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


