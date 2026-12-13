// ==== SmallBaseManager.<>c__DisplayClass22_0.<<ProcessOverFun>b__1>d$$MoveNext -> FUN_180484c30 @ 180484c30

void FUN_180484c30(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_String_o *_str;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_AudioManager_o *__this;
  PlayerMoveController_o *__this_00;
  longlong *plVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_SceneManager_o *__this_01;
  FrameWork_TaskManager_o *pFVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  TimeAsyncUtil_o *__this_02;
  undefined8 uVar11;
  ET_ETTask_bool__o *pEVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c34b8 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50874 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b8 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
      pEVar12 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar2 + 0x10) + 0xa0);
    if ((lVar9 != 0) && (*(int *)(lVar9 + 0x10) != 0)) {
      lVar8 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar8 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar8 + 0x20) = 0x2c;
      lVar9 = System_String__SplitInternal(lVar9);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar9 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      _str = *(System_String_o **)(lVar9 + 0x20);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar13 = Tools__GetFloatByString(_str,(MethodInfo *)0x0);
      if (*(uint *)(lVar9 + 0x18) < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      fVar14 = Tools__GetFloatByString(*(System_String_o **)(lVar9 + 0x28),(MethodInfo *)0x0);
      if (*(uint *)(lVar9 + 0x18) < 3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      fVar15 = Tools__GetFloatByString(*(System_String_o **)(lVar9 + 0x30),(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar6->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar4 = (pFVar3->fields).PlayerPrefab;
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Collider__set_enabled(lVar9,0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar6->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar4 = (pFVar3->fields).PlayerPrefab;
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar4);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_78 = CONCAT44(fVar14,fVar13);
      local_70 = CONCAT44(local_70._4_4_,fVar15);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cb220 = pcVar10;
      }
      (*DAT_1826cb220)(lVar9,&local_78);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar6->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar4 = (pFVar3->fields).PlayerPrefab;
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Collider__set_enabled(lVar9,1);
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar6->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar6->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,true,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar6->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).PlayerMove;
    if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerMoveController__SetPlayState(__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
    plVar5 = *(longlong **)(lVar2 + 0x18);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar5 + 0x1c0))(plVar5,*(undefined1 *)(lVar2 + 0x20));
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar12 = TimeAsyncUtil__WaitAsyncFrame
                        (__this_02,2,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    if ((pEVar12->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar12;
      FUN_180c16120(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SmallBaseManager_<>c__DisplayClass22_0_<<ProcessOverFun>b__1>d>__
                   );
      return;
    }
  }
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar12);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar6->fields).m_SceneManager;
  if (__this_01 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckStallTrigger(__this_01,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(lVar2 + 0x18) + 0x4c) == 0) {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__CheckWorkTaskProgress(pFVar7,300,(MethodInfo *)0x0);
    if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__CheckWorkTaskProgress
              (pFVar7,*(int *)(*(longlong *)(lVar2 + 0x18) + 0x50) + 300,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallBaseManager.<CheckNightStoryFunction>d__23$$MoveNext -> FUN_180485320 @ 180485320

void FUN_180485320(int *param_1,longlong *param_2)

{
  int32_t *piVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar9;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar10;
  longlong lVar11;
  System_Collections_Generic_List_BirthConInfo__o *births;
  FrameWork_PlayerManager_o *pFVar12;
  PlayerDataSystem_o *pPVar13;
  PlayerConf_o *__this;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar14;
  bool bVar15;
  int32_t iVar16;
  npcBriefConfig_o *pnVar17;
  longlong lVar18;
  PhoneConf_o *pPVar19;
  undefined8 uVar20;
  uint uVar21;
  longlong *plVar22;
  undefined4 extraout_XMM0_Da;
  longlong *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_98;
  undefined8 uStack_90;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 local_64;
  longlong *local_60;
  System_String_o *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_res10 = param_2;
  if (DAT_1826c3465 == '\0') {
    local_88 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f464 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3465 = '\x01';
  }
  if (*param_1 == 0) {
    plVar22 = *(longlong **)(param_1 + 8);
    if (plVar22 == (longlong *)0x0) {
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
      plVar22 = (longlong *)0x0;
    }
    else {
      bVar3 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar22 + 0x128) < bVar3) ||
         (*(ET_ETTask_AsyncOperationHandle_NPCConf___c **)
           (*(longlong *)(*plVar22 + 200) + -8 + (ulonglong)bVar3 * 8) !=
          ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar22);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    do {
      if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_98,plVar22);
      uVar20 = uStack_90;
      pUVar14 = local_98;
      local_88 = local_98;
      uStack_80 = uStack_90;
      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(DialogHelp_TypeInfo);
      }
      pSVar9 = DialogHelp_TypeInfo->static_fields->npcConfigList;
      if (pSVar9 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar4 = (pSVar9->fields)._size;
      pUVar10 = (pSVar9->fields)._items;
      if (pUVar10 ==
          (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (iVar4 == (int)pUVar10->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__
                        + 0x18) + 0xc0) + 0x60))(pSVar9,iVar4 + 1);
      }
      pUVar10 = (pSVar9->fields)._items;
      uVar21 = (pSVar9->fields)._size;
      (pSVar9->fields)._size = uVar21 + 1;
      if (pUVar10 ==
          (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pUVar10->max_length <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pUVar10->m_Items[(int)uVar21].fields.m_InternalOp = pUVar14;
      *(undefined8 *)&pUVar10->m_Items[(int)uVar21].fields.m_Version = uVar20;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      lVar18 = FUN_1817d3be0(&local_88,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                            );
      uVar21 = 0;
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      while( true ) {
        lVar11 = *(longlong *)(lVar18 + 200);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((int)*(uint *)(lVar11 + 0x18) <= (int)uVar21) break;
        if (*(uint *)(lVar11 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar21 * 8);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar11 + 0x18) == 0) {
LAB_18048575c:
          uVar20 = 1;
          goto LAB_180485807;
        }
        if (*(int *)(lVar11 + 0x18) == 1) {
          births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar11 + 0x20);
          if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          bVar15 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
          if (bVar15) goto LAB_18048575c;
        }
        uVar21 = uVar21 + 1;
      }
      param_1[6] = param_1[6] + 1;
      uVar21 = param_1[6];
LAB_180485515:
      lVar18 = *(longlong *)(param_1 + 4);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar18 + 0x18) <= (int)uVar21) {
        param_1[4] = 0;
        param_1[5] = 0;
        goto LAB_1804857a0;
      }
      if (*(uint *)(lVar18 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar7->fields).m_DataManager;
      if (pFVar8 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pnVar17 = FrameWork_DataManager__GetNpcInfo
                          (pFVar8,*(int32_t *)
                                   (*(longlong *)(lVar18 + 0x10) + 0x20 + (longlong)(int)uVar21 * 4)
                           ,(MethodInfo *)0x0);
      lVar18 = Method_ResTools_LoadAssetDataAsync<NPCConf>__;
      if (pnVar17 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar7->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_64 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_58 = (pnVar17->fields).nightwechat;
      local_60 = (longlong *)
                 (**(code **)**(undefined8 **)(Method_ResTools_LoadAssetDataAsync<NPCConf>__ + 0x30)
                 )((undefined8 *)
                   **(undefined8 **)(Method_ResTools_LoadAssetDataAsync<NPCConf>__ + 0x30));
      local_68 = 0xffffffff;
      FUN_180010850(extraout_XMM0_Da,&local_68,*(undefined8 *)(*(longlong *)(lVar18 + 0x30) + 0x10))
      ;
      if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = local_60;
      plVar22 = local_60;
    } while (*(char *)((longlong)local_60 + 0x11) != '\0');
    *param_1 = 0;
    *(longlong **)(param_1 + 8) = local_60;
    FUN_180432c70(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_SmallBaseManager_<CheckNightStoryFunction>d__23>__
                 );
  }
  else {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pFVar7->fields).StroyID;
    if ((iVar4 == 4) || (iVar4 == 5)) {
      pFVar12 = (pFVar7->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pPVar13->fields).model;
      if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar5->fields).curFriend == (FriendInfo_o *)0x0) {
        pSVar6 = (pPVar5->fields).PhonecontactsList;
        uVar20 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(uVar20);
        *(undefined8 *)(param_1 + 4) = uVar20;
        uVar21 = 0;
        if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        while( true ) {
          uVar2 = (pSVar6->fields)._size;
          if ((int)uVar2 <= (int)uVar21) {
            param_1[6] = 0;
            uVar21 = 0;
            goto LAB_180485515;
          }
          if (uVar2 <= uVar21) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          iVar16 = ((pSVar6->fields)._items)->m_Items[(int)uVar21];
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar8 = (pFVar7->fields).m_DataManager;
          if (pFVar8 == (FrameWork_DataManager_o *)0x0) break;
          pnVar17 = FrameWork_DataManager__GetNpcInfo(pFVar8,iVar16,(MethodInfo *)0x0);
          if ((pnVar17 != (npcBriefConfig_o *)0x0) && ((pnVar17->fields).relationship == 1)) {
            if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(*(longlong *)(param_1 + 4),iVar16);
          }
          uVar21 = uVar21 + 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
LAB_1804857a0:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar7->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
    __this = (pFVar12->fields).PlayerConf;
    if (__this == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = PlayerConf__get_Days(__this,(MethodInfo *)0x0);
    if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar19 = PlayerDataSystem__CheckCallPhoneConf(pPVar13,iVar16,1,false,(MethodInfo *)0x0);
    if (pPVar19 == (PhoneConf_o *)0x0) {
      uVar20 = 0;
    }
    else {
      uVar20 = 1;
    }
LAB_180485807:
    *param_1 = -2;
    FUN_18000a8a0(param_1 + 2,uVar20,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  }
  return;
}


// ==== SmallBaseManager.<ProcessOverFun>d__22$$MoveNext -> FUN_180485c70 @ 180485c70

void FUN_180485c70(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint8_t *puVar1;
  byte bVar2;
  ET_ETTask_bool__o *pEVar3;
  FrameWork_AudioManager_o *__this;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  FriendInfo_o *pFVar6;
  System_Single_array *pSVar7;
  System_Collections_Generic_Dictionary_int__EventWorkConfig__o *pSVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_DataManager_o *pFVar10;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar11;
  FrameWork_PlayerManager_o *pFVar12;
  EmotionSystem_o *__this_00;
  PlayerDataSystem_o *pPVar13;
  PlayerConf_o *pPVar14;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar15;
  char cVar16;
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int32_t iVar23;
  ET_ETTask_bool__o *pEVar24;
  LanguageTools_o *__this_02;
  longlong lVar25;
  System_String_o *pSVar26;
  NPCFriendShip_o *pNVar27;
  undefined8 uVar28;
  longlong lVar29;
  UnityEngine_Events_UnityAction_o *pUVar30;
  longlong lVar31;
  PlayerDataModel_o *pPVar32;
  undefined8 uVar33;
  System_Object_array *pSVar34;
  WorkResultInfo_o *__this_03;
  Il2CppObject *pIVar35;
  System_Collections_Generic_Dictionary_int__int__o *pSVar36;
  int iVar37;
  FrameWork_MessageManager_o *__this_04;
  float fVar38;
  float fVar39;
  ET_ETTask_bool__o *local_res10;
  longlong local_res18;
  undefined8 *puVar40;
  
  local_res10 = param_2;
  if (DAT_1826c346e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c346e = '\x01';
  }
  lVar29 = *(longlong *)(param_1 + 10);
  local_res18 = lVar29;
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar3 == (ET_ETTask_bool__o *)0x0) {
      pEVar24 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar2) ||
         (bVar17 = true,
         (pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
         (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        bVar17 = false;
      }
      pEVar24 = (ET_ETTask_bool__o *)0x0;
      if (bVar17) {
        pEVar24 = pEVar3;
      }
      if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
    }
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *param_1 = -1;
    fVar39 = DAT_182365d78;
LAB_180487812:
    if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar16 = FUN_1800028d0(pEVar24);
    if (cVar16 == '\0') {
      fVar38 = (float)UnityEngine_Random__get_value(0);
      iVar18 = 2;
      if (fVar39 <= fVar38) {
        iVar18 = 4;
      }
      param_1[0x10] = iVar18;
    }
  }
  else {
    lVar31 = FUN_18011e230(SmallBaseManager_<>c__DisplayClass22_0_TypeInfo);
    *(longlong *)(param_1 + 0xc) = lVar31;
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar31 + 0x18) = *(undefined8 *)(param_1 + 10);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar9->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__ToResume(__this,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xc) + 0x20) = 1;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x28) = STR__270fd88;
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar18 = *(int *)(lVar29 + 0x4c);
    if (iVar18 == 0) {
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x28) = STR______271fc78;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0xc) + 0x20) = 1;
    }
    else if (iVar18 == 1) {
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x28) = STR______271fef0;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0xc) + 0x20) = 0;
    }
    else if (iVar18 == 2) {
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x28) = STR______2705558;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0xc) + 0x20) = 0;
    }
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar9->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
    if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__ChangeWorkTriggerIndex(pPVar13,*(int32_t *)(lVar29 + 0x50),(MethodInfo *)0x0);
    lVar31 = *(longlong *)(param_1 + 0xc);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = *(Il2CppObject **)(*(longlong *)(param_1 + 0xc) + 0x28);
    if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar35 != (Il2CppObject *)0x0) &&
       (lVar25 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar25 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar34->m_Items[0] = pIVar35;
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar26 = LanguageTools__GetLanguage(__this_02,pSVar34,(MethodInfo *)0x0);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(System_String_o **)(lVar31 + 0x28) = pSVar26;
    if (*(int *)(lVar29 + 0x4c) == 0) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar13->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar36 = (pPVar32->fields).smallGameNumDic;
      if (pSVar36 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar40 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                   0xc0) + 0x88);
      iVar18 = (*(code *)*puVar40)(pSVar36,*(undefined4 *)(lVar29 + 0x50),puVar40);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (iVar18 < 0) {
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar36 = (pPVar32->fields).smallGameNumDic;
        if (pSVar36 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar40 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0)
                   + 0x90);
        uVar28 = 2;
        iVar18 = 1;
        uVar19 = *(undefined4 *)(lVar29 + 0x50);
      }
      else {
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar36 = (pPVar32->fields).smallGameNumDic;
        uVar19 = *(undefined4 *)(lVar29 + 0x50);
        if (pSVar36 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = FUN_18000aba0(pSVar36,uVar19);
        iVar18 = iVar18 + 1;
        puVar40 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                     0xc0) + 0x90);
        uVar28 = 1;
      }
      (*(code *)*puVar40)(pSVar36,uVar19,iVar18,uVar28,puVar40);
    }
    lVar31 = *(longlong *)(param_1 + 0xc);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pFVar10->fields).workStartConfigDic;
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar28 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar4,*(undefined4 *)(lVar29 + 0x50));
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar31 + 0x10) = uVar28;
    uVar28 = FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(uVar28);
    *(undefined8 *)(param_1 + 0xe) = uVar28;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar31 + 0x44) < 1) {
LAB_1804863cc:
      fVar39 = DAT_182365d78;
    }
    else {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 != '\0') goto LAB_1804863cc;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = *(int *)(lVar31 + 0x44);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      fVar39 = DAT_182365d78;
      if (cVar16 != '\0') {
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = (int)((float)*(int *)(lVar31 + 0x44) * DAT_182365d78 + (float)iVar18);
      }
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 4;
      iVar23 = 0;
      if (*(int *)(lVar29 + 0x4c) == 0) {
        iVar23 = iVar18;
      }
      *(int32_t *)(lVar31 + 0x14) = iVar23;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = FrameWork_PlayerManager__get_physiqueLevel(pFVar12,(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x18) = iVar23;
      if (0 < *(int *)(lVar31 + 0x14)) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,4,iVar18,(MethodInfo *)0x0);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = FrameWork_PlayerManager__get_physiqueLevel(pFVar12,(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x1c) = iVar23;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 0x48)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(lVar31 + 0x48);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(lVar31 + 0x48) * fVar39 + (float)iVar18);
        }
        if (*(int *)(lVar29 + 0x50) == 0xc) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar14 = (pFVar12->fields).PlayerConf;
          if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar16 = FUN_180002540();
          if (cVar16 != '\0') {
            iVar18 = iVar18 + 5;
          }
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 6;
        iVar23 = 0;
        if (*(int *)(lVar29 + 0x4c) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar23;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_agilityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar23;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,6,iVar18,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_agilityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 0x4c)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(lVar31 + 0x4c);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(lVar31 + 0x4c) * fVar39 + (float)iVar18);
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 3;
        iVar23 = 0;
        if (*(int *)(lVar29 + 0x4c) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar23;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar23;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,3,iVar18,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 0x50)) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(lVar31 + 0x50);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(lVar31 + 0x50) * fVar39 + (float)iVar18);
        }
        lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar31 + 0x10) = 5;
        iVar23 = 0;
        if (*(int *)(lVar29 + 0x4c) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar31 + 0x14) = iVar23;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x18) = iVar23;
        if (0 < *(int *)(lVar31 + 0x14)) {
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,5,iVar18,(MethodInfo *)0x0);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        *(int32_t *)(lVar31 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(lVar31 + 0x58);
    if ((lVar31 != 0) && (*(int *)(lVar31 + 0x10) != 0)) {
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 9;
      lVar25 = *(longlong *)(param_1 + 0xc);
      if (*(int *)(lVar29 + 0x4c) == 0) {
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar25 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(*(longlong *)(lVar25 + 0x10) + 0xd4);
      }
      else {
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar25 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = -*(int *)(*(longlong *)(lVar25 + 0x10) + 0xd4);
      }
      if (0 < iVar18) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar17 = PlayerDataSystem__isHoldId(pPVar13,0x6e,(MethodInfo *)0x0);
        if (bVar17) {
          iVar18 = (int)((float)iVar18 * DAT_182365fb4);
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar5 = (pPVar14->fields).unlabellist;
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540(pSVar5,0x7d4);
        if (cVar16 != '\0') {
          iVar18 = iVar18 + -2;
        }
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (pPVar32->fields).curFriend;
        if ((pFVar6 != (FriendInfo_o *)0x0) && ((pFVar6->fields).npcid == 0x7dc8)) {
          iVar18 = iVar18 + 2;
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar12,(MethodInfo *)0x0);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar18 = iVar18 + (int)((float)iVar23 *
                               OptionValue_TypeInfo->static_fields->mentalFeelFactor);
      }
      *(int *)(lVar31 + 0x14) = iVar18;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar27 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar13,*(int32_t *)(lVar25 + 0xd0),(MethodInfo *)0x0);
      if (pNVar27 == (NPCFriendShip_o *)0x0) {
        iVar23 = 0;
      }
      else {
        iVar23 = (pNVar27->fields).friendship;
      }
      *(int32_t *)(lVar31 + 0x18) = iVar23;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerDataSystem__SetNPCPersionShip
                (pPVar13,*(int32_t *)(lVar25 + 0xd0),iVar18,(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar27 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar13,*(int32_t *)(lVar25 + 0xd0),(MethodInfo *)0x0);
      if (pNVar27 == (NPCFriendShip_o *)0x0) {
        iVar23 = 0;
      }
      else {
        iVar23 = (pNVar27->fields).friendship;
      }
      *(int32_t *)(lVar31 + 0x1c) = iVar23;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 0x60)) {
      if (*(int *)(lVar29 + 0x50) == 6) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields)._toolid == 0x138a) goto LAB_180486fb4;
      }
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xc;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x14) = -*(int *)(lVar25 + 0x60);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x18) = (int)(pPVar14->fields)._hygiene;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute
                (pFVar12,0xc,-*(int *)(lVar25 + 0x60),(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar31 + 0x1c) = (int)(pPVar14->fields)._hygiene;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
LAB_180486fb4:
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar31 + 100)) {
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = *(int *)(lVar31 + 100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar13->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar32->fields).clothesAddLabelId == 0xfa3) {
        fVar38 = (float)iVar18 * DAT_182365edc;
LAB_180487090:
        iVar18 = (int)fVar38;
      }
      else {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields).clothesAddLabelId == 0xfab) {
          fVar38 = (float)iVar18 * DAT_182365eb0;
          goto LAB_180487090;
        }
      }
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xd;
      *(int *)(lVar31 + 0x14) = -iVar18;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar38 = PlayerConf__get_Clean(pPVar14,(MethodInfo *)0x0);
      *(int *)(lVar31 + 0x18) = (int)fVar38;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar12,0xd,-iVar18,(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar38 = PlayerConf__get_Clean(pPVar14,(MethodInfo *)0x0);
      *(int *)(lVar31 + 0x1c) = (int)fVar38;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(*(longlong *)(param_1 + 0xe),lVar31);
    }
    if (*(int *)(lVar29 + 0x4c) == 0) {
      lVar31 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar31 + 0x10) = 0xf;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar13,*(int32_t *)(lVar29 + 0x50),(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x18) = iVar23;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar38 = PlayerDataSystem__AddSmallGameExp
                         (pPVar13,*(int *)(lVar29 + 0x50) + -1,10,false,(MethodInfo *)0x0);
      *(int *)(lVar31 + 0x14) = (int)fVar38;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar13,*(int32_t *)(lVar29 + 0x50),(MethodInfo *)0x0);
      *(int32_t *)(lVar31 + 0x1c) = iVar23;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar13->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar7 = (pPVar32->fields).smallGameExp;
      if (pSVar7 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar7->max_length <= *(int *)(lVar29 + 0x50) - 1U) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      *(int *)(lVar31 + 0x20) = (int)pSVar7->m_Items[(longlong)*(int *)(lVar29 + 0x50) + -1];
      *(undefined4 *)(lVar31 + 0x24) = *(undefined4 *)(lVar29 + 0x50);
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (*(longlong *)(param_1 + 0xe),lVar31,
                 Method_System_Collections_Generic_List<ResultAttribute>_Add__);
    }
    lVar29 = local_res18;
    param_1[0x10] = -1;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pFVar10->fields).eventWorkConfigDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__EventWorkConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar8,*(undefined4 *)(local_res18 + 0x50));
    *(undefined8 *)(param_1 + 0x12) = STR__270fd88;
    if (*(int *)(lVar29 + 0x4c) == 0) {
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar9->fields).StroyID == 1) {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = PlayerConf__get_Days(pPVar14,(MethodInfo *)0x0);
        if (iVar23 < 5) goto LAB_180487842;
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetRandomFriendCountByWorkId
                         (pPVar13,*(int32_t *)(lVar29 + 0x50),(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pFVar9->fields).StroyID == 4) || ((pFVar9->fields).StroyID == 5)) && (iVar23 == 0)) {
        param_1[0x10] = 5;
      }
      if (param_1[0x10] == -1) {
        iVar18 = UnityEngine_Random__RandomRangeInt(0,100);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar20 = OptionValue_TypeInfo->static_fields->PositiveProbaily +
                 OptionValue_TypeInfo->static_fields->NegaProbaily;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar14 = (pFVar12->fields).PlayerConf;
        if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar5 = (pPVar14->fields).unlabellist;
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540(pSVar5,0x3f7);
        if (cVar16 != '\0') {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          iVar20 = iVar20 + OptionValue_TypeInfo->static_fields->TeShu1015Probaily;
        }
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if (iVar18 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar29 = *(longlong *)(lVar31 + 0x20);
          lVar31 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar31 + 0x18) == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          *(undefined2 *)(lVar31 + 0x20) = 0x2c;
          if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar29 = System_String__SplitInternal(lVar29,lVar31,0x7fffffff,0,0);
          if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar29 + 0x18));
          uVar28 = FUN_180002450(lVar29,(longlong)iVar18);
          *(undefined8 *)(param_1 + 0x12) = uVar28;
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
          if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar32 = (pPVar13->fields).model;
          if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar1 = &(pPVar32->fields).workovertimeParam;
          *puVar1 = *puVar1 + 1;
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar12 = (pFVar9->fields).m_PlayerManager;
          if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
          if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar32 = (pPVar13->fields).model;
          if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (4 < (pPVar32->fields).workovertimeParam) {
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar13->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
LAB_180487e35:
            (pPVar32->fields).workovertimeParam = 4;
          }
        }
        else {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          if (iVar18 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
            if (iVar20 <= iVar18) goto LAB_180487720;
LAB_180487a03:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar13->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (iVar18 < (int)((uint)(pPVar32->fields).workovertimeParam *
                               OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar20))
            {
LAB_180487c00:
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar32->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar32->fields).workovertimeParam < 5) goto LAB_180487842;
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            else {
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(OptionValue_TypeInfo);
              }
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((int)((uint)(pPVar32->fields).workovertimeParam *
                        OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily +
                        OptionValue_TypeInfo->static_fields->WorkAddFriendProbaily + iVar20) <=
                  iVar18) goto LAB_180487c00;
              if ((iVar23 < 3) &&
                 (((pFVar9->fields).StroyID == 4 || ((pFVar9->fields).StroyID == 5)))) {
                param_1[0x10] = 5;
              }
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar32->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar32->fields).workovertimeParam < 5) goto LAB_180487842;
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            (pPVar32->fields).workovertimeParam = 4;
          }
          else if (iVar18 < iVar20) {
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar29 = *(longlong *)(lVar31 + 0x28);
            lVar31 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar31 + 0x18) == 0) {
              uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar28,0);
            }
            *(undefined2 *)(lVar31 + 0x20) = 0x2c;
            if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar29 = System_String__SplitInternal(lVar29,lVar31,0x7fffffff,0,0);
            if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar18 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar29 + 0x18));
            uVar28 = FUN_180002450(lVar29,(longlong)iVar18);
            *(undefined8 *)(param_1 + 0x12) = uVar28;
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar13->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar1 = &(pPVar32->fields).workovertimeParam;
            *puVar1 = *puVar1 + 1;
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar13->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (4 < (pPVar32->fields).workovertimeParam) {
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              goto LAB_180487e35;
            }
          }
          else {
LAB_180487720:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar12 = (pFVar9->fields).m_PlayerManager;
            if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
            if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar13->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((int)((uint)(pPVar32->fields).workovertimeParam *
                      OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar20) <= iVar18)
            goto LAB_180487a03;
            if (((pFVar9->fields).StroyID == 4) || ((pFVar9->fields).StroyID == 5)) {
              pFVar12 = (pFVar9->fields).m_PlayerManager;
              if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
              if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar13->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              (pPVar32->fields).workovertimeParam = 1;
              pEVar24 = SmallBaseManager__CheckNightStoryFunction((MethodInfo *)0x0);
              if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_res10 = pEVar24;
              if ((pEVar24->fields).state == 0) {
                *param_1 = 0;
                *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar24;
                FUN_180c16300(param_1 + 2,&local_res10,param_1,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SmallBaseManager_<ProcessOverFun>d__22>__
                             );
                return;
              }
              goto LAB_180487812;
            }
          }
        }
      }
    }
  }
LAB_180487842:
  iVar18 = -1;
  lVar29 = *(longlong *)(param_1 + 0x12);
  if ((lVar29 != 0) && (*(int *)(lVar29 + 0x10) != 0)) {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_DataManager;
    if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = (pFVar10->fields).eventRandomConfigDic;
    uVar28 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar19 = System_Number__ParseInt32(lVar29,7,uVar28);
    if (pSVar11 == (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar11,uVar19);
    if (lVar29 != 0) {
      uVar28 = *(undefined8 *)(param_1 + 0x12);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar20 = System_Number__ParseInt32(uVar28,7);
      param_1[0x10] = iVar20;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar29 + 0x28) != 0) {
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar12->fields).emotionSystem;
        if (__this_00 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(__this_00,(float)*(int *)(lVar29 + 0x28),(MethodInfo *)0x0);
      }
    }
  }
  pIVar35 = *(Il2CppObject **)(param_1 + 0xc);
  pUVar30 = (UnityEngine_Events_UnityAction_o *)
            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar15 = Method_SmallBaseManager_<>c__DisplayClass22_0_<ProcessOverFun>b__0__;
  (pUVar30->fields).super.super.method_ptr =
       *Method_SmallBaseManager_<>c__DisplayClass22_0_<ProcessOverFun>b__0__;
  (pUVar30->fields).super.super.method = (intptr_t)piVar15;
  (pUVar30->fields).super.super.m_target = pIVar35;
  lVar29 = *(longlong *)(param_1 + 0xc);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar29 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar31 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x68);
  if ((lVar31 != 0) && (*(int *)(lVar31 + 0x10) != 0)) {
    if (*(longlong *)(lVar29 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x68);
    lVar31 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar31 + 0x18) == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    *(undefined2 *)(lVar31 + 0x20) = 0x2c;
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = System_String__SplitInternal(lVar29,lVar31,0x7fffffff,0,0);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar29 + 0x18) < 2) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar29 + 0x28);
    uVar33 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(uVar28,7,uVar33);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar29 + 0x18) == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    uVar28 = *(undefined8 *)(lVar29 + 0x20);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar28,7);
    if (iVar21 - 6U < 2) {
      iVar22 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar17 = PlayerDataSystem__isHoldId(pPVar13,0x65,(MethodInfo *)0x0);
      iVar37 = iVar20;
      if (bVar17) {
        iVar37 = iVar20 + (int)((float)iVar20 * DAT_18236693c);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetAbilityValue(pPVar13,0x3f6,(MethodInfo *)0x0);
      iVar37 = iVar37 + (int)((float)-iVar23 * DAT_182365ce8 * (float)iVar20);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 != '\0') {
        iVar37 = iVar37 + (int)((float)iVar20 * DAT_182366920);
      }
      if (iVar37 <= iVar22) goto LAB_1804881e6;
      if (iVar21 == 6) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_04 = (pFVar9->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
        lVar29 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar29 != 0) &&
           (lVar31 = FUN_18011e180(lVar29,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        FUN_180002480(pSVar34,0,lVar29);
        if (__this_04 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar18 = iVar21;
        if (iVar21 != 7) goto LAB_1804881e6;
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_04 = (pFVar9->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
        lVar29 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar29 != 0) &&
           (lVar31 = FUN_18011e180(lVar29,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        FUN_180002480(pSVar34,0,lVar29);
        if (__this_04 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    else {
      iVar22 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar17 = PlayerDataSystem__isHoldId(pPVar13,0x6c,(MethodInfo *)0x0);
      iVar37 = iVar20;
      if (bVar17) {
        iVar37 = iVar20 + (int)((float)iVar20 * DAT_18236693c);
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetAbilityValue(pPVar13,0x3ed,(MethodInfo *)0x0);
      fVar39 = (float)iVar20;
      iVar37 = iVar37 + (int)((float)-iVar23 * DAT_182365ce8 * fVar39);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar14 = (pFVar12->fields).PlayerConf;
      if (pPVar14 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar14->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 != '\0') {
        iVar37 = iVar37 + (int)(fVar39 * DAT_182366920);
      }
      if (local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(local_res18 + 0x50) == 0xd) {
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields)._toolid == 0x138e) {
          iVar37 = iVar37 + (int)(fVar39 * DAT_182366920);
        }
      }
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar9->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
      if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar13->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar32->fields)._toolid == 0x138c) {
        iVar37 = iVar37 + (int)(fVar39 * DAT_182365e44);
      }
      if (*(int *)(local_res18 + 0x50) == 0xe) {
        pFVar12 = (pFVar9->fields).m_PlayerManager;
        if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
        if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar13->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields)._toolid == 0x1391) {
          iVar37 = 0;
        }
      }
      iVar18 = -1;
      if (iVar37 <= iVar22) goto LAB_1804881e6;
      if (iVar21 == 8) {
        __this_04 = (pFVar9->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
        pIVar35 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar35 != (Il2CppObject *)0x0) &&
           (lVar29 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar29 == 0)
           ) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar34->m_Items[0] = pIVar35;
        if (__this_04 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar18 = iVar21;
        if (iVar21 != 9) goto LAB_1804881e6;
        __this_04 = (pFVar9->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,3);
        lVar29 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar29 != 0) &&
           (lVar31 = FUN_18011e180(lVar29,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        FUN_180002480(pSVar34,0,lVar29);
        if (__this_04 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_04,0xbbb,pSVar34,(MethodInfo *)0x0);
    iVar18 = iVar21;
  }
LAB_1804881e6:
  lVar29 = local_res18;
  __this_03 = (WorkResultInfo_o *)FUN_18011e230(WorkResultInfo_TypeInfo);
  WorkResultInfo___ctor(__this_03,(MethodInfo *)0x0);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this_03 == (WorkResultInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_03->fields).basewages = *(float *)(lVar29 + 0x3c);
  (__this_03->fields).extrawages = *(float *)(lVar29 + 0x40);
  (__this_03->fields).jiangji = *(float *)(lVar29 + 0x44);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar31 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
  if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_03->fields).needDesosit = *(int32_t *)(lVar31 + 0x40);
  (__this_03->fields).results =
       *(System_Collections_Generic_List_ResultAttribute__o **)(param_1 + 0xe);
  (__this_03->fields).action = pUVar30;
  (__this_03->fields).overstate = *(int32_t *)(lVar29 + 0x4c);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_03->fields).config = *(WorkStartConfig_o **)(*(longlong *)(param_1 + 0xc) + 0x10);
  (__this_03->fields).emotionType = param_1[0x10];
  (__this_03->fields).buffid = iVar18;
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar9->fields).m_UIManager;
  pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar29 = FUN_18011e180(__this_03,(((pSVar34->obj).klass)->_1).element_class);
  if (lVar29 == 0) {
    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar28,0);
  }
  if ((int)pSVar34->max_length == 0) {
    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar28,0);
  }
  pSVar34->m_Items[0] = (Il2CppObject *)__this_03;
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_01,0x36,false,pSVar34,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_180117fa0 @ 180117fa0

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


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


