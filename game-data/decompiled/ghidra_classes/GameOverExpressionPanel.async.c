// ==== GameOverExpressionPanel.<ShowPanel>d__11$$MoveNext -> FUN_1808c09c0 @ 1808c09c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c09c0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  Il2CppClass *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar5;
  FrameWork_BasePanel_c *pFVar6;
  ResTools_o *__this_00;
  Il2CppObject *pIVar7;
  FrameWork_AudioManager_o *pFVar8;
  longlong lVar9;
  intptr_t *piVar10;
  char cVar11;
  longlong lVar12;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  TimeAsyncUtil_o *__this_01;
  code *pcVar17;
  undefined8 uVar18;
  longlong *plVar19;
  ET_ETTask_bool__o *pEVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c4c0c == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0c = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    lVar12 = *(longlong *)(param_1 + 0xc);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar12 + 0x18) == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    plVar19 = *(longlong **)(lVar12 + 0x20);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = (int_TypeInfo->_1).element_class;
    if (*(Il2CppClass **)(*plVar19 + 0x40) != pIVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar19);
    }
    lVar15 = plVar19[2];
    if (*(uint *)(lVar12 + 0x18) < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    plVar19 = *(longlong **)(lVar12 + 0x28);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar19 + 0x40) != pIVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
    __this[1].fields.QuitPanel = (int32_t)plVar19[2];
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_DataManager;
    if (pFVar4 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (pFVar4->fields).eventRandomConfigDic;
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar5,(int)lVar15,
                        Method_System_Collections_Generic_Dictionary<int,_EventRandomConfig>_get_Item__
                       );
    pFVar6 = __this[1].klass;
    if (pFVar6 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(pFVar6,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).m_ResTools;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = *(System_String_o **)(lVar12 + 0x18);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_GameOverExpressionPanel_<ShowPanel>b__11_0__;
    (action->fields).super.super.method_ptr = *Method_GameOverExpressionPanel_<ShowPanel>b__11_0__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__LoadSprite(__this_00,pSVar16,action,(MethodInfo *)0x0);
    plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar7 = *(Il2CppObject **)(lVar12 + 0x20);
    if (pSVar14 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar7,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar14->m_Items[0] = pIVar7;
    if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar16);
    if (*(int *)(lVar12 + 0x28) != 0) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (*(int *)(lVar12 + 0x28) < 1) {
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar3->fields).m_AudioManager;
        if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_AudioManager__PlaySound(pFVar8,STR_emotionreduce_2733080,(MethodInfo *)0x0);
        plVar19 = __this[1].monitor;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____2705998 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR____2705998,(((pSVar14->obj).klass)->_1).element_class),
           lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR____2705998;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        local_res10 = (ET_ETTask_bool__o *)
                      CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar12 + 0x28));
        uVar18 = FUN_18011de60(int_TypeInfo,&local_res10);
        uVar18 = System_String__Concat(pSVar16,STR___2705e58,uVar18,0);
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar18,*(undefined8 *)(*plVar19 + 0x5e8));
        lVar15._0_4_ = __this[1].fields.panelName;
        lVar15._4_1_ = __this[1].fields.isFrozen;
        lVar15._5_1_ = __this[1].fields.isLock;
        lVar15._6_2_ = *(undefined2 *)&__this[1].fields.field_0x16;
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite(lVar15,__this[1].fields.handle.fields.m_InternalOp,0);
        plVar19 = __this[1].monitor;
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar21 = _DAT_182367110;
        uVar22 = _UNK_182367114;
        uVar23 = _UNK_182367118;
        uVar24 = _UNK_18236711c;
      }
      else {
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar3->fields).m_AudioManager;
        if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_AudioManager__PlaySound(pFVar8,STR_emotionAdd_2732918,(MethodInfo *)0x0);
        plVar19 = __this[1].monitor;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____2705998 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR____2705998,(((pSVar14->obj).klass)->_1).element_class),
           lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR____2705998;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        local_res10 = (ET_ETTask_bool__o *)
                      CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar12 + 0x28));
        uVar18 = FUN_18011de60(int_TypeInfo,&local_res10);
        uVar18 = System_String__Concat(pSVar16,STR____27056b8,uVar18,0);
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar18,*(undefined8 *)(*plVar19 + 0x5e8));
        lVar12._0_4_ = __this[1].fields.panelName;
        lVar12._4_1_ = __this[1].fields.isFrozen;
        lVar12._5_1_ = __this[1].fields.isLock;
        lVar12._6_2_ = *(undefined2 *)&__this[1].fields.field_0x16;
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite
                  (lVar12,*(undefined8 *)&__this[1].fields.handle.fields.m_Version,0);
        plVar19 = __this[1].monitor;
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar21 = _DAT_182367030;
        uVar22 = _UNK_182367034;
        uVar23 = _UNK_182367038;
        uVar24 = _UNK_18236703c;
      }
      local_58 = CONCAT44(uVar22,uVar21);
      uStack_50 = CONCAT44(uVar24,uVar23);
      (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_58);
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
    pEVar20 = TimeAsyncUtil__WaitAsync
                        (__this_01,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar20;
    if ((pEVar20->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar20;
      FUN_181243100(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOverExpressionPanel_<ShowPanel>d__11>__
                   );
      return;
    }
  }
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar18._0_1_ = __this[1].fields.isShowing;
  uVar18._1_3_ = *(undefined3 *)&__this[1].fields.field_0x9;
  uVar18._4_4_ = __this[1].fields.panelType;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(uVar18,0,0);
  if (cVar11 == '\0') {
    lVar9._0_1_ = __this[1].fields.isShowing;
    lVar9._1_3_ = *(undefined3 *)&__this[1].fields.field_0x9;
    lVar9._4_4_ = __this[1].fields.panelType;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdea0 = pcVar17;
    }
    (*DAT_1826cdea0)(lVar9,1);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


