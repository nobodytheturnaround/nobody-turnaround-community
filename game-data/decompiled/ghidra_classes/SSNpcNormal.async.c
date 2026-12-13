// ==== SSNpcNormal.<NoticeRelease>d__14$$MoveNext -> FUN_1809427b0 @ 1809427b0

void FUN_1809427b0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  SSNpcNormal_o *__this;
  SSMainPlayer_o *pSVar2;
  SSPlayerController_o *pSVar3;
  SecurityPoolCfg_o *pSVar4;
  SecurityStaffGameManager_o *pSVar5;
  System_Type_o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *pFVar8;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_AI_NavMeshAgent_o *pUVar10;
  DG_Tweening_Tween_o *pDVar11;
  int iVar12;
  longlong lVar13;
  System_Runtime_Serialization_SerializationEntry_o *pSVar14;
  TransitionPanel_o *pTVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  code *pcVar21;
  SecurityStaffUIPanel_o *__this_00;
  UnityEngine_Transform_o *world;
  undefined8 uVar22;
  Il2CppObject *pIVar23;
  MethodInfo *pMVar24;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c4f40 == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f40 = '\x01';
  }
  iVar12 = *param_1;
  __this = *(SSNpcNormal_o **)(param_1 + 10);
  if (iVar12 == 0) {
    pSVar14 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar6 = (pSVar14->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar14);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180942e8e:
    pMVar24 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar14->fields).m_name);
    if (pSVar14[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar23 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar14,pMVar24);
      uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar23,0);
      FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
    }
    pSVar5 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (pSVar5 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SecurityStaffGameManager__set_HaoPingNum
              (pSVar5,(pSVar5->fields)._haopingnum + 1,(MethodInfo *)0x0);
LAB_180942ece:
    iVar12 = param_1[0xc];
    lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(int *)(lVar13 + 0x10) = iVar12;
    pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
    local_res10 = pSVar14;
    if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar14->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = pSVar14;
      FUN_1810cef40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SSNpcNormal_<NoticeRelease>d__14>__
                   );
      return;
    }
  }
  else {
    if (iVar12 != 1) {
      if (iVar12 == 2) {
        pSVar14 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
        if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
          pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        }
        else {
          pSVar6 = (pSVar14->fields).m_type;
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
             (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
               ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar14);
          }
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
        if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar2 = (__this->fields).player;
        if (pSVar2 == (SSMainPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (pSVar2->fields).controller;
        if (pSVar3 == (SSPlayerController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        SSPlayerController__SetPlayState(pSVar3,2,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).poolCfg;
        if (pSVar4 == (SecurityPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar5 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
        if ((pSVar4->fields).Judgment == 1) {
          if (pSVar5 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          SecurityStaffGameManager__set_CorrectNum
                    (pSVar5,(pSVar5->fields)._correctnum + 1,(MethodInfo *)0x0);
          iVar12 = UnityEngine_Random__RandomRangeInt(0,100);
          param_1[0xc] = 0x3f800000;
          pSVar5 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
          if (pSVar5 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (iVar12 <= (pSVar5->fields).haopingRate) {
            param_1[0xc] = 0x3f4ccccd;
            lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
            *(undefined4 *)(lVar13 + 0x10) = 0x3e4ccccd;
            pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)
                      IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
            local_res10 = pSVar14;
            if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(char *)&(pSVar14->fields).m_name == '\0') {
              *param_1 = 0;
              *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = pSVar14;
              FUN_1810cef40(param_1 + 2,&local_res10,param_1,
                            Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SSNpcNormal_<NoticeRelease>d__14>__
                           );
              return;
            }
            goto LAB_180942e8e;
          }
          goto LAB_180942ece;
        }
        if (pSVar5 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        SecurityStaffGameManager__set_ErrorNum
                  (pSVar5,(pSVar5->fields)._errornum + 1,(MethodInfo *)0x0);
        lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar13 + 0x10) = 0x3f800000;
        pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
        local_res10 = pSVar14;
        if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(pSVar14->fields).m_name == '\0') {
          *param_1 = 2;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = pSVar14;
          FUN_1810cef40(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SSNpcNormal_<NoticeRelease>d__14>__
                       );
          return;
        }
      }
      pMVar24 = (MethodInfo *)0x0;
      IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar14->fields).m_name);
      if (pSVar14[1].fields.m_type != (System_Type_o *)0x0) {
        pIVar23 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar14,pMVar24);
        uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar23,0);
        FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
        System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar7->fields).m_UIManager;
      if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______26f71e0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR______26f71e0,(((pSVar18->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar18->m_Items[0] = STR______26f71e0;
      if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar19 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar16 + 0x40)), lVar13 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)plVar16[3] == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar16[4] = (longlong)pSVar19;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,2);
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar13 != 0) &&
         (lVar20 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar20 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if (*(uint *)(plVar16 + 3) < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar16[5] = lVar13;
      if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar15,plVar16,(pTVar15->klass->vtable)._10_ShowPanel.method);
      if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar9 = (__this->fields).at;
      if (pUVar9 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__SetBoolString(pUVar9,STR_walk_2736828,1,0);
      pUVar10 = (__this->fields).ag;
      if (pUVar10 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)"
                                       );
        if (pcVar21 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826d3670 = pcVar21;
      }
      (*DAT_1826d3670)(pUVar10,0);
      pUVar10 = (__this->fields).ag;
      if (pUVar10 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d39a0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
        if (pcVar21 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826d39a0 = pcVar21;
      }
      (*DAT_1826d39a0)(pUVar10);
      pSVar2 = (__this->fields).player;
      if (pSVar2 == (SSMainPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pSVar2->fields).controller;
      if (pSVar3 == (SSPlayerController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pSVar3->fields).isUpdate = true;
      pDVar11 = (pSVar3->fields).tween;
      if ((pDVar11 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar11->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Kill(pDVar11,0);
      }
      pUVar10 = (__this->fields).ag;
      if (pUVar10 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cdea0 = pcVar21;
      }
      (*DAT_1826cdea0)(pUVar10,0);
      pUVar10 = (__this->fields).ag;
      if (pUVar10 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar21 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cdea0 = pcVar21;
      }
      (*DAT_1826cdea0)(pUVar10,1);
      local_68._0_4_ = (__this->fields).inittargetpos.fields.x;
      local_68._4_4_ = (__this->fields).inittargetpos.fields.y;
      local_68._8_4_ = (__this->fields).inittargetpos.fields.z;
      SSNpcNormal__SetDestion(__this,(UnityEngine_Vector3_o *)local_68,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar7->fields).m_UIManager;
      if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (SecurityStaffUIPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar8,0x47,Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__
                            );
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar21 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cdc30 = pcVar21;
      }
      world = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      pSVar4 = (__this->fields).poolCfg;
      if (pSVar4 == (SecurityPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this_00 == (SecurityStaffUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      SecurityStaffUIPanel__OpenNPCContent
                (__this_00,world,(pSVar4->fields).TextJudgment,DAT_18236609c,(MethodInfo *)0x0);
      goto LAB_1809430c5;
    }
    pSVar14 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar14 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      pSVar6 = (pSVar14->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar6[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar6[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar14);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar14 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar24 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar14->fields).m_name);
  if (pSVar14[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar23 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar14,pMVar24);
    uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar23,0);
    FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
  }
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar7->fields).m_UIManager;
  if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (pFVar8,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
  plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR______26f6af0 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR______26f6af0,(((pSVar18->obj).klass)->_1).element_class),
     lVar13 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)pSVar18->max_length == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pSVar18->m_Items[0] = STR______26f6af0;
  if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar19 != (System_String_o *)0x0) &&
     (lVar13 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar16 + 0x40)), lVar13 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)plVar16[3] == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  plVar16[4] = (longlong)pSVar19;
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,1);
  lVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
  if ((lVar13 != 0) &&
     (lVar20 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar20 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if (*(uint *)(plVar16 + 3) < 2) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  plVar16[5] = lVar13;
  if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)
            (pTVar15,plVar16,(pTVar15->klass->vtable)._10_ShowPanel.method);
  if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SSNpcNormal__NPCGoAway(__this,(MethodInfo *)0x0);
LAB_1809430c5:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SSNpcNormal.<NoticeStop>d__13$$MoveNext -> FUN_1809433b0 @ 1809433b0

void FUN_1809433b0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  SSNpcNormal_o *__this;
  System_Type_o *pSVar2;
  SecurityPoolCfg_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_AI_NavMeshAgent_o *pUVar7;
  SSMainPlayer_o *pSVar8;
  SSPlayerController_o *pSVar9;
  DG_Tweening_Tween_o *pDVar10;
  SecurityStaffGameManager_o *pSVar11;
  undefined8 uVar12;
  float fVar13;
  SecurityStaffUIPanel_o *__this_00;
  UnityEngine_Transform_o *pUVar14;
  TransitionPanel_o *pTVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  longlong lVar21;
  code *pcVar22;
  undefined8 uVar23;
  Il2CppObject *pIVar24;
  MethodInfo *pMVar25;
  System_Runtime_Serialization_SerializationEntry_o *pSVar26;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c4f6b == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f6b = '\x01';
  }
  __this = *(SSNpcNormal_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar26 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar26->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar26);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_180943881:
    if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar25 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar26->fields).m_name);
    if (pSVar26[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar26,pMVar25);
      uVar23 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar24,0);
      FUN_1800021e0(uVar23);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar23,0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_UIManager;
    if (pFVar5 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______26f6c10 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26f6c10,(((pSVar18->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar18->m_Items[0] = STR______26f6c10;
    if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar20 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar16 + 0x40)), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)plVar16[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar16[4] = (longlong)pSVar20;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,1)
    ;
    lVar19 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar19 != 0) &&
       (lVar21 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar16 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if (*(uint *)(plVar16 + 3) < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar16[5] = lVar19;
    if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar15,plVar16,(pTVar15->klass->vtable)._10_ShowPanel.method);
    if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (__this->fields).at;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar6,STR_walk_2736828,1,0);
    pUVar7 = (__this->fields).ag;
    if (pUVar7 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d3670 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
      if (pcVar22 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826d3670 = pcVar22;
    }
    (*DAT_1826d3670)(pUVar7,0);
    pUVar7 = (__this->fields).ag;
    if (pUVar7 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d39a0 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
      if (pcVar22 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826d39a0 = pcVar22;
    }
    (*DAT_1826d39a0)(pUVar7);
    pSVar8 = (__this->fields).player;
    if (pSVar8 == (SSMainPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pSVar8->fields).controller;
    if (pSVar9 == (SSPlayerController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar9->fields).isUpdate = true;
    pDVar10 = (pSVar9->fields).tween;
    if ((pDVar10 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar10->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill(pDVar10,0,0);
    }
    pSVar11 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (pSVar11 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar14 = (pSVar11->fields).BirthArea1;
    if (pUVar14 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar22 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cade8 = pcVar22;
    }
    (*DAT_1826cade8)(pUVar14,&local_78);
    fVar13 = local_70;
    uVar23 = local_78;
    (__this->fields).isIder = false;
    pUVar7 = (__this->fields).ag;
    if (pUVar7 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = local_78;
    local_60 = CONCAT44(local_60._4_4_,local_70);
    if (DAT_1826d3848 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar22 == (code *)0x0) {
        uVar23 = FUN_180116240(
                              "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826d3848 = pcVar22;
    }
    (*DAT_1826d3848)(pUVar7,&local_68);
    uVar12 = local_78;
    local_78._0_4_ = (undefined4)uVar23;
    local_78._4_4_ = SUB84(uVar23,4);
    (__this->fields).targetpos.fields.x = (float)(undefined4)local_78;
    (__this->fields).targetpos.fields.y = (float)local_78._4_4_;
    (__this->fields).targetpos.fields.z = fVar13;
    local_78 = uVar12;
  }
  else {
    if (*param_1 == 1) {
      pSVar26 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        pSVar2 = (pSVar26->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar26);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
    }
    else {
      if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (__this->fields).player;
      if (pSVar8 == (SSMainPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar9 = (pSVar8->fields).controller;
      if (pSVar9 == (SSPlayerController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      SSPlayerController__SetPlayState(pSVar9,1,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).poolCfg;
      if (pSVar3 == (SecurityPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
      if ((pSVar3->fields).Judgment == 0) {
        if (pSVar11 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        SecurityStaffGameManager__set_CorrectNum
                  (pSVar11,(pSVar11->fields)._correctnum + 1,(MethodInfo *)0x0);
        lVar19 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
        pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar19);
        local_res10 = pSVar26;
        if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(pSVar26->fields).m_name == '\0') {
          *param_1 = 0;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar26;
          FUN_1810cf120(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SSNpcNormal_<NoticeStop>d__13>__
                       );
          return;
        }
        goto LAB_180943881;
      }
      if (pSVar11 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      SecurityStaffGameManager__set_ErrorNum
                (pSVar11,(pSVar11->fields)._errornum + 1,(MethodInfo *)0x0);
      lVar19 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
      pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar19);
      local_res10 = pSVar26;
      if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar26->fields).m_name == '\0') {
        *param_1 = 1;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar26;
        FUN_1810cf120(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SSNpcNormal_<NoticeStop>d__13>__
                     );
        return;
      }
    }
    if (pSVar26 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar25 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar26->fields).m_name);
    if (pSVar26[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar26,pMVar25);
      uVar23 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar24,0);
      FUN_1800021e0(uVar23);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar23,0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_UIManager;
    if (pFVar5 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______26f7158 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR______26f7158,(((pSVar18->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar18->m_Items[0] = STR______26f7158;
    if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar20 != (System_String_o *)0x0) &&
       (lVar19 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar16 + 0x40)), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)plVar16[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar16[4] = (longlong)pSVar20;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,2)
    ;
    lVar19 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar19 != 0) &&
       (lVar21 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar16 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if (*(uint *)(plVar16 + 3) < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar16[5] = lVar19;
    if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar15,plVar16,(pTVar15->klass->vtable)._10_ShowPanel.method);
    if (__this == (SSNpcNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SSNpcNormal__NPCGoAway(__this,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_UIManager;
    if (pFVar5 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (SecurityStaffUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar5,0x47,Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar22 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdc30 = pcVar22;
    }
    pUVar14 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    pSVar3 = (__this->fields).poolCfg;
    if (pSVar3 == (SecurityPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this_00 == (SecurityStaffUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SecurityStaffUIPanel__OpenNPCContent
              (__this_00,pUVar14,(pSVar3->fields).TextJudgment,DAT_18236609c,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> FUN_180117fa0 @ 180117fa0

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


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


