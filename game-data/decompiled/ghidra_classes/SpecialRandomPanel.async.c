// ==== SpecialRandomPanel.<ShowPanel>d__6$$MoveNext -> FUN_1804632f0 @ 1804632f0

/* WARNING: Type propagation algorithm not settling */

void FUN_1804632f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *pBVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  undefined8 *puVar7;
  int32_t iVar8;
  int iVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  TimeAsyncUtil_o *pTVar17;
  undefined8 uVar18;
  ET_ETTask_bool__o *pEVar19;
  float fVar20;
  ET_ETTask_bool__o *local_res10;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c341c == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341c = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
        pEVar19 = (ET_ETTask_bool__o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar19);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_18046399b;
    }
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    lVar15 = *(longlong *)(param_1 + 0xc);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar15 + 0x18) == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    plVar12 = *(longlong **)(lVar15 + 0x20);
    plVar11 = (longlong *)0x0;
    if ((plVar12 != (longlong *)0x0) && ((System_String_c *)*plVar12 == string_TypeInfo)) {
      plVar11 = plVar12;
    }
    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar9 = System_Number__ParseInt32(plVar11,7,uVar18);
    param_1[0xe] = iVar9;
    lVar15 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,DAT_182365f50);
    if (lVar15 == 0) {
LAB_180463da3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar15 + 0xe8) == '\0') {
      if (lVar15 == 0) goto LAB_180463da3;
    }
    else {
      *(undefined4 *)(lVar15 + 0xb4) = 1;
      *(undefined8 *)(lVar15 + 0xb8) = 0;
    }
    uVar18 = *(undefined8 *)(lVar15 + 0x80);
    lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar7 = Method_SpecialRandomPanel_<ShowPanel>b__6_0__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_SpecialRandomPanel_<ShowPanel>b__6_0__;
    *(undefined8 **)(lVar10 + 0x28) = puVar7;
    *(FrameWork_BasePanel_o **)(lVar10 + 0x20) = __this;
    plVar11 = (longlong *)System_Delegate__Combine(uVar18);
    plVar12 = (longlong *)0x0;
    if (plVar11 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar11 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar12 = plVar11;
      }
      if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar15 + 0x80) = plVar12;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar17 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar17 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync
                        (pTVar17,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar19;
      FUN_180c16aa0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SpecialRandomPanel_<ShowPanel>d__6>__
                   );
      return;
    }
  }
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  if (param_1[0xe] == 1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar8 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
    if (iVar8 < 2) {
      fVar20 = (float)UnityEngine_Random__get_value(0);
      if (fVar20 < DAT_182365db4) {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar12 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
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
        if ((STR_______________________2721d48 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR_______________________2721d48,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR_______________________2721d48;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar16,*(undefined8 *)(*plVar12 + 0x5e8));
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar3 = (pFVar2->fields).m_PlayerManager;
        if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pBVar4 = (pFVar3->fields).PlayerBuffSystem;
        if (pBVar4 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        BuffSystem__AddNewDebuff(pBVar4,8,true,(MethodInfo *)0x0);
      }
      else {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar12 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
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
        if ((STR_________________27227b8 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR_________________27227b8,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR_________________27227b8;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar16);
      }
    }
    else {
      iVar9 = UnityEngine_Random__RandomRangeInt(0,100);
      if (iVar9 < 5) {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar12 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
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
        if ((STR____________2721f50 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR____________2721f50,(((pSVar14->obj).klass)->_1).element_class
                                  ), lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR____________2721f50;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar16,*(undefined8 *)(*plVar12 + 0x5e8));
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar3 = (pFVar2->fields).m_PlayerManager;
        if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pBVar4 = (pFVar3->fields).PlayerBuffSystem;
        if (pBVar4 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        BuffSystem__AddNewDebuff(pBVar4,8,true,(MethodInfo *)0x0);
      }
      else {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar12 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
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
        if ((STR___________2722c00 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR___________2722c00,(((pSVar14->obj).klass)->_1).element_class)
           , lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR___________2722c00;
        if (pLVar13 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar16,*(undefined8 *)(*plVar12 + 0x5e8));
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar2->fields).m_TaskManager;
      if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TaskManager__AddCompleteTaskToList
                (pFVar5,STR_____1_2722338,1,false,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar2->fields).m_TaskManager;
      if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pFVar5->fields).CacheTaskDic;
      if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar9 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))(pSVar6,STR_____1_2722e90);
      if (iVar9 < 0) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar5 = (pFVar2->fields).m_TaskManager;
        if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar6 = (pFVar5->fields).CacheTaskDic;
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar7)(pSVar6,STR_____1_2722e90,1,2,puVar7);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48._4_4_ = DAT_1823663e8;
      local_48._0_4_ = DAT_1823666b8;
      local_48._8_4_ = DAT_182366a94;
      FrameWork_PlayerManager__ChangePlayerPos
                (pFVar3,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    }
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar17 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar17 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar19 = TimeAsyncUtil__WaitAsync
                      (pTVar17,DAT_182365e58,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar19;
  if ((pEVar19->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar19;
    FUN_180c16aa0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SpecialRandomPanel_<ShowPanel>d__6>__
                 );
    return;
  }
LAB_18046399b:
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Extension__SetVisable(__this[1].monitor,true,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


