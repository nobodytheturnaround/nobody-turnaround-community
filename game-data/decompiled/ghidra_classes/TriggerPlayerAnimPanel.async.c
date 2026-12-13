// ==== TriggerPlayerAnimPanel.<>c__DisplayClass19_0.<<ShowPanel>b__0>d$$MoveNext -> FUN_180979100 @ 180979100

void FUN_180979100(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  FrameWork_MessageManager_o *__this;
  int iVar6;
  longlong lVar7;
  System_Runtime_Serialization_SerializationEntry_o *pSVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  TransitionPanel_o *pTVar13;
  longlong *plVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  code *pcVar17;
  MethodInfo *pMVar18;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c50a4 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5088c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a4 = '\x01';
  }
  iVar6 = *param_1;
  lVar2 = *(longlong *)(param_1 + 10);
  if (iVar6 == 0) {
    pSVar8 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar3 = (pSVar8->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar8);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_18097932c:
    pMVar18 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar8->fields).m_name);
    if (pSVar8[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar8,pMVar18);
      uVar12 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
      FUN_1800021e0(uVar12);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar12,0);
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
    FrameWork_UIManager__ExitPanel(pFVar5,0x2b,(MethodInfo *)0x0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(lVar2 + 0x18) + 0x30)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____2713bf0,(((pSVar10->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar10->m_Items[0] = STR_____2713bf0;
      if (pLVar9 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar2 + 0x18) + 0x30));
      uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      lVar7 = System_String__Concat(pSVar11,STR___2710a28,uVar12);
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
      pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((lVar7 != 0) &&
         (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)plVar14[3] == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      plVar14[4] = lVar7;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,1);
      lVar7 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar7 != 0) &&
         (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (*(uint *)(plVar14 + 3) < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      plVar14[5] = lVar7;
      if (pTVar13 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)(pTVar13);
    }
    if (*(int *)(lVar2 + 0x20) != 0) {
      if (*(int *)(lVar2 + 0x20) < 1) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_______2710080 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_______2710080,(((pSVar10->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar10->m_Items[0] = STR_______2710080;
        if (pLVar9 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar2 + 0x20));
        uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
        lVar7 = System_String__Concat(pSVar11,STR___2705e58,uVar12);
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
        pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar7 != 0) &&
           (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar14[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar14[4] = lVar7;
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      CONCAT44(local_res10._4_4_,2);
        lVar7 = FUN_18011de60(int_TypeInfo,&local_res10);
        if ((lVar7 != 0) &&
           (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar14 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar14[5] = lVar7;
        if (pTVar13 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_______2710080 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_______2710080,(((pSVar10->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar10->m_Items[0] = STR_______2710080;
        if (pLVar9 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar2 + 0x20));
        uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
        lVar7 = System_String__Concat(pSVar11,STR___2710a28,uVar12);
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
        pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar7 != 0) &&
           (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar14[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar14[4] = lVar7;
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      CONCAT44(local_res10._4_4_,1);
        lVar7 = FUN_18011de60(int_TypeInfo,&local_res10);
        if ((lVar7 != 0) &&
           (lVar15 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar14 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar14[5] = lVar7;
        if (pTVar13 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method);
    }
    if (*(FrameWork_TimerCallback_o **)(lVar2 + 0x28) != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke
                (*(FrameWork_TimerCallback_o **)(lVar2 + 0x28),(MethodInfo *)0x0);
    }
    lVar7 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar7 + 0x10) = 0x3cf5c28f;
    pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar7);
    local_res10 = pSVar8;
    if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar8->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar8;
      FUN_1810cffd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<<ShowPanel>b__0>d>__
                   );
      return;
    }
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 == 2) {
        pSVar8 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
        if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
          pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        else {
          pSVar3 = (pSVar8->fields).m_type;
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
             (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
               ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar8);
          }
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        goto LAB_1809799ea;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = *(longlong *)(lVar2 + 0x10);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(PlayerMoveController_o **)(lVar7 + 0x20) == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerMoveController__SetPlayState
                (*(PlayerMoveController_o **)(lVar7 + 0x20),*(int32_t *)(lVar7 + 0x38),
                 (MethodInfo *)0x0);
      lVar7 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar7 + 0x10) = 0x3d4ccccd;
      pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)
               IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar7);
      local_res10 = pSVar8;
      if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar8->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar8;
        FUN_1810cffd0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<<ShowPanel>b__0>d>__
                     );
        return;
      }
      goto LAB_18097932c;
    }
    pSVar8 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (pSVar8->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar8);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar18 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar8->fields).m_name);
  if (pSVar8[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar8,pMVar18);
    uVar12 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
    FUN_1800021e0(uVar12);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar12,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_MessageManager;
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,10);
  pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar16 != (Il2CppObject *)0x0) &&
     (lVar7 = FUN_18011e180(pIVar16,(((pSVar10->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pSVar10->m_Items[0] = pIVar16;
  if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this,0xbbd,pSVar10,(MethodInfo *)0x0);
  lVar7 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar7 + 0x10) = 0x3ca3d70a;
  pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)
           IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar7);
  local_res10 = pSVar8;
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar8->fields).m_name == '\0') {
    *param_1 = 2;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar8;
    FUN_1810cffd0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<<ShowPanel>b__0>d>__
                 );
    return;
  }
LAB_1809799ea:
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar18 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar8->fields).m_name);
  if (pSVar8[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar8,pMVar18);
    uVar12 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
    FUN_1800021e0(uVar12);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar12,0);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x20);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = *(longlong *)(lVar7 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0(
                                   "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                   );
    if (pcVar17 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d1998 = pcVar17;
  }
  (*DAT_1826d1998)(lVar7,0,0,&local_58);
  uVar12 = STR_eatAnim_26ee168;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar17 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d1b88 = pcVar17;
  }
  iVar6 = (*DAT_1826d1b88)(uVar12);
  if (iVar6 == uStack_40._4_4_) {
    lVar2 = *(longlong *)(lVar2 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(PlayerMoveController_o **)(lVar2 + 0x20) == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerMoveController__SetPlayState
              (*(PlayerMoveController_o **)(lVar2 + 0x20),*(int32_t *)(lVar2 + 0x38),
               (MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


