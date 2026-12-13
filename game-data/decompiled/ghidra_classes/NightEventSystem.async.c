// ==== NightEventSystem.<>c__DisplayClass26_0.<<ProcessStoryNight>b__3>d$$MoveNext -> FUN_180711790 @ 180711790

void FUN_180711790(int *param_1,ET_ETTask_bool__o *param_2)

{
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FrameWork_CameraManager_o *pFVar9;
  UnityEngine_Camera_o *pUVar10;
  FrameWork_SceneManager_o *pFVar11;
  UnityEngine_GameObject_o *pUVar12;
  PlayerMoveController_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  HomeSystem_o *__this_02;
  PlayerConf_o *__this_03;
  FrameWork_UIManager_o *pFVar13;
  char cVar14;
  int32_t iVar15;
  code *pcVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  longlong lVar19;
  undefined8 *puVar20;
  PhoneConf_o *pPVar21;
  TimeAsyncUtil_o *pTVar22;
  ET_ETTask_bool__o *pEVar23;
  longlong lVar24;
  undefined8 uVar25;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_68;
  undefined4 local_60;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_58;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c42e1 == '\0') {
    local_58.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_58.fields.m_Version = 0;
    local_58.fields._12_4_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5087c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e1 = '\x01';
  }
  iVar3 = *param_1;
  lVar24 = *(longlong *)(param_1 + 10);
  if (iVar3 == 0) {
    pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
      pEVar23 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<Wait_NightSettment>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<Wait_NightSettment>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_18071215a:
    FUN_180017700(pEVar23);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = TimeAsyncUtil__WaitAsyncFrame(pTVar22,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar23;
      FUN_181246dd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<>c__DisplayClass26_0_<<ProcessStoryNight>b__3>d>__
                   );
      return;
    }
LAB_1807121bf:
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar23);
  }
  else {
    if (iVar3 == 1) {
      pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
        pEVar23 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1807121bf;
    }
    if (iVar3 == 2) {
      pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
        pEVar23 = (ET_ETTask_bool__o *)0x0;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    else {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar4->fields).m_ResTools;
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58.fields.m_InternalOp =
           *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
            (lVar24 + 0x10);
      local_58.fields._8_8_ = *(undefined8 *)(lVar24 + 0x18);
      ResTools__ReleaseHandler(__this,&local_58,(MethodInfo *)0x0);
      if (DAT_1826cb5d0 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Resources::UnloadUnusedAssets()");
        if (pcVar16 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Resources::UnloadUnusedAssets()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cb5d0 = pcVar16;
      }
      (*DAT_1826cb5d0)();
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_MessageManager;
      pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,7);
      pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar17->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar17->m_Items[0] = pIVar18;
      local_res10 = (ET_ETTask_bool__o *)CONCAT71(local_res10._1_7_,1);
      pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((uint)pSVar17->max_length < 2) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar17->m_Items[1] = pIVar18;
      if (pFVar5 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0x138c,pSVar17,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_MessageManager;
      pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,7);
      pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar17->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar17->m_Items[0] = pIVar18;
      if (pFVar5 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0x138d,pSVar17,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
      if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar8 = (pPVar7->fields).model;
      if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar8->fields).isToWork = false;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar4->fields).m_CameraManager;
      if (pFVar9 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar10 = (pFVar9->fields).MainCamera;
      if (pUVar10 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar16 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cda70 = pcVar16;
      }
      lVar19 = (*DAT_1826cda70)(pUVar10);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar19,1);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar4->fields).m_SceneManager;
      if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar12 = (pFVar11->fields).LightParent;
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar12,1);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar6->fields)._curmaptype != 9) {
        lVar19 = *(longlong *)(lVar24 + 0x20);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar1 = *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
                  (lVar19 + 0xa0);
        iVar15 = *(int32_t *)(lVar19 + 0xa8);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar20 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
        local_68 = *puVar20;
        local_60 = *(undefined4 *)(puVar20 + 1);
        local_58.fields.m_Version = iVar15;
        local_58.fields.m_InternalOp = pUVar1;
        cVar14 = UnityEngine_Vector3__op_Inequality(&local_58,&local_68);
        if (cVar14 != '\0') {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar6 = (pFVar4->fields).m_PlayerManager;
          lVar19 = *(longlong *)(lVar24 + 0x20);
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_58.fields.m_InternalOp =
               *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
                (lVar19 + 0xa0);
          local_58.fields.m_Version = *(int32_t *)(lVar19 + 0xa8);
          FrameWork_PlayerManager__ChangePlayerPos
                    (pFVar6,(UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
        }
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__SetDisAble(pFVar6,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar12 = (pFVar6->fields).PlayerPrefab;
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar12,Method_UnityEngine_GameObject_GetComponent<AudioListener>__);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(lVar19,1);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar6->fields).PlayerMove;
      if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerMoveController__SetPlayState(__this_00,(pFVar6->fields)._curState,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar4->fields).m_AudioManager;
      if (__this_01 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__set_EnvirSwitch(__this_01,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar4->fields).m_SceneManager;
      if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__CheckStallTrigger(pFVar11,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar4->fields).m_SceneManager;
      if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__CheckTaskTrigger(pFVar11,(MethodInfo *)0x0);
      if (*(longlong *)(lVar24 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = *(longlong *)(*(longlong *)(lVar24 + 0x28) + 0x30);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar19 + 0x18) < 1) goto LAB_180712274;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_02 = (pFVar6->fields).GetHomeSystem;
      if (__this_02 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      HomeSystem__NightEnterHome(__this_02,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar4->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
      __this_03 = (pFVar6->fields).PlayerConf;
      if (__this_03 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar15 = PlayerConf__get_Days(__this_03,(MethodInfo *)0x0);
      if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar21 = PlayerDataSystem__CheckCallPhoneConf(pPVar7,iVar15,0,false,(MethodInfo *)0x0);
      if ((pPVar21 != (PhoneConf_o *)0x0) && ((pPVar21->fields).isHouNightSettment != 1)) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar13 = (pFVar4->fields).m_UIManager;
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar19 = FUN_18011e180(pPVar21,(((pSVar17->obj).klass)->_1).element_class);
        if (lVar19 == 0) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar17->m_Items[0] = (Il2CppObject *)pPVar21;
        if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar13,0x5e,false,pSVar17,(MethodInfo *)0x0);
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar23 = (ET_ETTask_bool__o *)FUN_1800176a0(pTVar22);
        if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar23;
        if ((pEVar23->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar23;
          FUN_181246dd0(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<Wait_NightSettment>,_NightEventSystem_<>c__DisplayClass26_0_<<ProcessStoryNight>b__3>d>__
                       );
          return;
        }
        goto LAB_18071215a;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar4->fields).m_UIManager;
      pSVar17 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar13,0x18,false,pSVar17,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar23 = TimeAsyncUtil__WaitAsync
                          (pTVar22,DAT_182365fb4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar23;
      if ((pEVar23->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar23;
        FUN_181246dd0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<>c__DisplayClass26_0_<<ProcessStoryNight>b__3>d>__
                     );
        return;
      }
    }
    FUN_1800028d0(pEVar23);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar4->fields).m_UIManager;
  pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar24 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar18 = *(Il2CppObject **)(*(longlong *)(lVar24 + 0x28) + 0x30);
  if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar18 != (Il2CppObject *)0x0) &&
     (lVar24 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar24 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar17->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar17->m_Items[0] = pIVar18;
  if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar13,0x43,false,pSVar17,(MethodInfo *)0x0);
LAB_180712274:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<>c__DisplayClass26_0.<<ProcessStoryNight>b__4>d$$MoveNext -> FUN_180712530 @ 180712530

void FUN_180712530(undefined4 *param_1)

{
  int nightstoryid;
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  char cVar5;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c42ea == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50884 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ea = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_ResTools;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28.fields.m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
        (lVar1 + 0x10);
  local_28.fields._8_8_ = *(undefined8 *)(lVar1 + 0x18);
  ResTools__ReleaseHandler(__this,&local_28,(MethodInfo *)0x0);
  if (*(longlong *)(lVar1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(lVar1 + 0x30) + 0x2c) == 0x138b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_TaskManager;
    if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pFVar3->fields).completetasklist;
    if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR___1__1_2734318);
    if (cVar5 == '\0') {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_TaskManager;
      if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar4 = (pFVar3->fields).completetasklist;
      if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR___1__2_27341f8);
      if (cVar5 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar3 = (pFVar2->fields).m_TaskManager;
        if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = (pFVar3->fields).completetasklist;
        if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR___1__3_27344c8);
        if (cVar5 != '\0') {
          if (*(longlong *)(lVar1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(*(longlong *)(lVar1 + 0x30) + 0x2c) = 0x138d;
        }
      }
      else {
        if (*(longlong *)(lVar1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(*(longlong *)(lVar1 + 0x30) + 0x2c) = 0x138c;
      }
    }
    else {
      if (*(longlong *)(lVar1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar1 + 0x30) + 0x2c) = 0x138b;
    }
  }
  if (*(longlong *)(lVar1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  nightstoryid = *(int *)(*(longlong *)(lVar1 + 0x30) + 0x2c);
  if (nightstoryid != 0) {
    if (*(NightEventSystem_o **)(lVar1 + 0x28) == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessStoryNight
              (*(NightEventSystem_o **)(lVar1 + 0x28),nightstoryid,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<>c__DisplayClass31_0.<<AddNightStroyPrefab>b__1>d$$MoveNext -> FUN_1807131b0 @ 1807131b0

void FUN_1807131b0(undefined4 *param_1,undefined8 param_2)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_SceneManager_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  PlayerMoveController_o *__this;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  code *pcVar13;
  System_Action_o *pCallback;
  undefined8 uVar14;
  undefined8 local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c42cc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5071c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42cc = '\x01';
  }
  pIVar1 = *(Il2CppObject **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_MessageManager;
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = CONCAT44(local_res10._4_4_,7);
  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar11 != (Il2CppObject *)0x0) {
    lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
    if (lVar12 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = pIVar11;
  local_res10 = CONCAT71(local_res10._1_7_,1);
  pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if (pIVar11 != (Il2CppObject *)0x0) {
    lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
    if (lVar12 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((uint)pSVar10->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[1] = pIVar11;
  if (pFVar3 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x138c,pSVar10,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_MessageManager;
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = CONCAT44(local_res10._4_4_,7);
  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar11 != (Il2CppObject *)0x0) {
    lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
    if (lVar12 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((int)pSVar10->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar10->m_Items[0] = pIVar11;
  if (pFVar3 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0x138d,pSVar10,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar2->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
  if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar6 = (pPVar5->fields).model;
  if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar6->fields).isToWork = false;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar2->fields).m_SceneManager;
  if (pFVar7 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar8 = (pFVar7->fields).LightParent;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar13;
  }
  (*DAT_1826ccce0)(pUVar8,1);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar2->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).PlayerMove;
  if (__this == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this,(pFVar4->fields)._curState,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar2->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar2->fields).m_SceneManager;
  if (pFVar7 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckStallTrigger(pFVar7,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar2->fields).m_SceneManager;
  if (pFVar7 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(pFVar7,(MethodInfo *)0x0);
  if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar1[2].klass != (Il2CppClass *)0x0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar2->fields).m_CoroutineManager;
    pCallback = pIVar1[2].monitor;
    if (pCallback == (System_Action_o *)0x0) {
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar9 = Method_NightEventSystem_<>c__DisplayClass31_0_<AddNightStroyPrefab>b__2__;
      (pCallback->fields).super.super.method_ptr =
           *Method_NightEventSystem_<>c__DisplayClass31_0_<AddNightStroyPrefab>b__2__;
      (pCallback->fields).super.super.method = (intptr_t)piVar9;
      (pCallback->fields).super.super.m_target = pIVar1;
      pIVar1[2].monitor = pCallback;
    }
    if (__this_01 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365f7c,pCallback,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<AddNightStroyPrefab>d__31$$MoveNext -> FUN_1807136f0 @ 1807136f0

/* WARNING: Type propagation algorithm not settling */

void FUN_1807136f0(undefined4 *param_1,ulonglong param_2)

{
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar1;
  ET_ETAsyncTaskMethodBuilder_o __this;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_Dictionary_int__string__o *pSVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  int32_t iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  UnityEngine_Transform_o *pUVar12;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar13;
  undefined8 uVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  undefined8 *puVar18;
  System_String_o *pSVar19;
  FrameWork_GameManager_o *pFVar20;
  FrameWork_PlayerManager_o *pFVar21;
  PlayerConf_o *pPVar22;
  FrameWork_UIManager_o *pFVar23;
  GameMainPanel_o *pGVar24;
  GarbagePanel_BusinessBarInfo_o *pGVar25;
  EmotionSystem_o *pEVar26;
  BuffSystem_o *pBVar27;
  FrameWork_CoroutineManager_o *__this_00;
  System_Action_o *pCallback;
  FrameWork_SceneManager_o *pFVar28;
  UnityEngine_GameObject_o *pUVar29;
  ET_ETAsyncTaskMethodBuilder_o EVar30;
  ET_ETTask_o *pEVar31;
  TransitionPanel_o *__this_01;
  TimeAsyncUtil_o *pTVar32;
  ET_ETTask_bool__o *pEVar33;
  CCancellationToken_o *cancellationToken;
  undefined8 uVar34;
  System_Object_array *pSVar35;
  System_Runtime_Serialization_StreamingContext_o *pSVar36;
  HomeSystem_o *__this_02;
  ResTools_o *pRVar37;
  FrameWork_TaskManager_o *pFVar38;
  System_Runtime_Serialization_SerializationEntry_o *pSVar39;
  NightEventSystem_o *__this_03;
  PlayerDataSystem_o *pPVar40;
  PhoneConf_o *pPVar41;
  MethodInfo *pMVar42;
  int iVar43;
  float fVar44;
  ulonglong local_res10;
  int32_t local_res18 [2];
  ET_ETTask_o *local_res20;
  undefined8 local_c8 [2];
  UnityEngine_Vector3_o local_b8;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_a8;
  float fStack_a0;
  undefined4 uStack_9c;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_98 [2];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_88;
  undefined8 local_78 [7];
  
  local_res10 = param_2;
  if (DAT_1826c42d4 == '\0') {
    FUN_18011c880(0x9e31);
    DAT_1826c42d4 = '\x01';
  }
  local_98[0] = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
  local_c8[0] = 0;
  local_res20 = (ET_ETTask_o *)0x0;
  local_78[0] = 0;
  __this.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)
       ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 4))->tcs;
  switch(*param_1) {
  case 0:
    local_98[0] = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  FUN_1800021a0(*(undefined8 *)(param_1 + 0x20),
                                ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *param_1 = 0xffffffff;
    break;
  case 1:
    local_98[0] = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  FUN_1800021a0(*(undefined8 *)(param_1 + 0x20),
                                ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *param_1 = 0xffffffff;
    goto LAB_180713ca8;
  case 2:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_1807148b2;
  case 3:
    uVar14 = FUN_18000e750(param_1);
    local_res20 = (ET_ETTask_o *)FUN_1800021a0(uVar14,ET_ETTask_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1);
    goto LAB_180714918;
  case 4:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_180714f04;
  case 5:
    uVar14 = FUN_18000e750(param_1);
    local_res20 = (ET_ETTask_o *)FUN_1800021a0(uVar14,ET_ETTask_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1);
    goto LAB_180714f99;
  case 6:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_18071543f;
  case 7:
  case 8:
  case 9:
    uVar14 = FUN_18000e750(param_1);
    local_res20 = (ET_ETTask_o *)FUN_1800021a0(uVar14,ET_ETTask_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1);
    goto LAB_1807156d2;
  case 10:
    uVar14 = FUN_18000e750(param_1);
    local_res20 = (ET_ETTask_o *)FUN_1800021a0(uVar14,ET_ETTask_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1);
    goto LAB_1807158ec;
  case 0xb:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_1807159d0;
  case 0xc:
    uVar14 = FUN_18000e750(param_1);
    local_78[0] = FUN_1800021a0(uVar14,ET_ETTask<Wait_NightSettment>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_1807176fd;
  case 0xd:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_180717796;
  case 0xe:
    uVar14 = FUN_18000e750(param_1);
    local_c8[0] = FUN_1800021a0(uVar14,ET_ETTask<bool>_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    goto LAB_180717910;
  case 0xf:
  case 0x10:
  case 0x11:
    uVar14 = FUN_18000e750(param_1);
    local_res20 = (ET_ETTask_o *)FUN_1800021a0(uVar14,ET_ETTask_TypeInfo);
    FUN_180017690(param_1,0);
    FUN_18000bc00(param_1);
    goto LAB_180716c29;
  default:
    lVar11 = FUN_18011e230(NightEventSystem_<>c__DisplayClass31_0_TypeInfo);
    *(longlong *)(param_1 + 0xc) = lVar11;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(param_1 + 4);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x18) = *(undefined8 *)(param_1 + 6);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x20) = *(undefined8 *)(param_1 + 8);
    pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar37 = (pFVar20->fields).m_ResTools;
    pSVar19 = *(System_String_o **)(param_1 + 10);
    pFVar28 = (pFVar20->fields).m_SceneManager;
    if (pFVar28 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar29 = (pFVar28->fields).currentScene;
    if (pUVar29 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_GameObject__get_transform(pUVar29,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar11,0);
    if (pRVar37 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8.fields._0_8_ =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x43160000;
    local_b8.fields.z = 150.0;
    pEVar13 = ResTools__InstantiatePrefabTest(pRVar37,pSVar19,pUVar12,&local_b8,(MethodInfo *)0x0);
    if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98[0] = pEVar13;
    if ((pEVar13->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x20) = pEVar13;
      FUN_180431ae0(param_1 + 2,local_98,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                   );
      return;
    }
  }
  if (local_98[0] == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_a8,local_98[0]);
  *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)(param_1 + 0x16)
       = local_a8;
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_9c,fStack_a0);
  uVar14 = FUN_1817d3be0();
  *(undefined8 *)(param_1 + 0x1a) = uVar14;
  pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar21 = (pFVar20->fields).m_PlayerManager;
  if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar21,false,(MethodInfo *)0x0);
  uVar14 = *(undefined8 *)(param_1 + 0x1a);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar14,0);
  if (cVar5 != '\0') {
    pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar37 = (pFVar20->fields).m_ResTools;
    pFVar28 = (pFVar20->fields).m_SceneManager;
    if (pFVar28 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar29 = (pFVar28->fields).currentScene;
    if (pUVar29 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_GameObject__get_transform(pUVar29,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar11,0);
    if (pRVar37 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8.fields._0_8_ =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x43160000;
    local_b8.fields.z = 150.0;
    pEVar13 = ResTools__InstantiatePrefabTest
                        (pRVar37,STR_Night_Test_27341b8,pUVar12,&local_b8,(MethodInfo *)0x0);
    if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98[0] = pEVar13;
    if ((pEVar13->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x20) = pEVar13;
      FUN_180431ae0(param_1 + 2,local_98,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                   );
      return;
    }
LAB_180713ca8:
    if (local_98[0] == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_a8,local_98[0]);
    *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
     (param_1 + 0x16) = local_a8;
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_9c,fStack_a0);
    uVar14 = FUN_1817d3be0(param_1 + 0x16,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                          );
    *(undefined8 *)(param_1 + 0x1a) = uVar14;
  }
  lVar11 = *(longlong *)(param_1 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(lVar11 + 0x18) + 0x14) != -1) {
    pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar21 = (pFVar20->fields).m_PlayerManager;
    if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar40 = (pFVar21->fields).GetPlayerDataSystem;
    if (pPVar40 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar2 = (pPVar40->fields).model;
    if (pPVar2 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (pPVar2->fields).GameRecordDic;
    if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar3 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar5 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__ContainsKey
                      (pSVar3,*(undefined4 *)(*(longlong *)(lVar11 + 0x18) + 0x14));
    if (cVar5 == '\0') {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR__0___1___2706d98,(((pSVar16->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar16->m_Items[0] = STR__0___1___2706d98;
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar22 = (pFVar21->fields).PlayerConf;
      if (pPVar22 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar7 = FUN_18149a4a0(&(pPVar22->fields).NowTime,2);
      local_res10 = CONCAT44(local_res10._4_4_,uVar7);
      pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)pSVar16->max_length < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar16->m_Items[1] = pIVar17;
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar22 = (pFVar21->fields).PlayerConf;
      if (pPVar22 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res18[0] = FUN_18149a4a0(&(pPVar22->fields).NowTime,3);
      pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)pSVar16->max_length < 3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar16->m_Items[2] = pIVar17;
      if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar40 = (pFVar21->fields).GetPlayerDataSystem;
      if (pPVar40 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar2 = (pPVar40->fields).model;
      if (pPVar2 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pPVar2->fields).GameRecordDic;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Add
                (pSVar3,*(undefined4 *)(lVar11 + 0x14));
    }
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
  *(undefined8 *)(param_1 + 0x1c) = *puVar18;
  param_1[0x1e] = *(undefined4 *)(puVar18 + 1);
  lVar11 = *(longlong *)(param_1 + 0xc);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar11 + 0x18) != 0) {
    lVar4 = *(longlong *)(lVar11 + 0x18);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(lVar4 + 0xa0);
    param_1[0x1e] = *(undefined4 *)(lVar4 + 0xa8);
    if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar4 + 0x18)) {
      iVar43 = 0;
      while( true ) {
        lVar11 = *(longlong *)(param_1 + 0xc);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar4 + 0x18) <= iVar43) break;
        pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar38 = (pFVar20->fields).m_TaskManager;
        if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar19 = (System_String_o *)
                  System_Collections_Generic_List<AnimatorClipInfo>__get_Item
                            (lVar11,iVar43,Method_System_Collections_Generic_List<string>_get_Item__
                            );
        if (pFVar38 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_TaskManager__AddCompleteTaskToList(pFVar38,pSVar19,1,false,(MethodInfo *)0x0);
        iVar43 = iVar43 + 1;
      }
    }
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 200);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar11 + 0x18)) {
      iVar43 = 0;
      while( true ) {
        lVar11 = *(longlong *)(param_1 + 0xc);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 200);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar4 + 0x18) <= iVar43) break;
        pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar38 = (pFVar20->fields).m_TaskManager;
        if (*(longlong *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x18) + 200);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar19 = (System_String_o *)
                  System_Collections_Generic_List<AnimatorClipInfo>__get_Item(lVar11,iVar43);
        if (pFVar38 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_TaskManager__AddTaskToList(pFVar38,pSVar19,(MethodInfo *)0x0);
        iVar43 = iVar43 + 1;
      }
    }
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    if (param_1[0xf] == 1) {
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar22 = (pFVar21->fields).PlayerConf;
      if (pPVar22 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar9 = 0x18 - (pPVar22->fields).hour;
      iVar43 = 0;
      if (0 < iVar9) {
        iVar43 = iVar9;
      }
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pBVar27 = (pFVar21->fields).PlayerBuffSystem;
      if (pBVar27 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      BuffSystem__NightDebuffCheck(pBVar27,(iVar43 + 7) * 0xc,(MethodInfo *)0x0);
    }
    else {
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar21 = (pFVar20->fields).m_PlayerManager;
      if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pBVar27 = (pFVar21->fields).PlayerBuffSystem;
      if (pBVar27 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      BuffSystem__ClearAllDebuff(pBVar27,(MethodInfo *)0x0);
      fVar44 = DAT_1823666ec;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0xce3 < *(int *)(lVar11 + 0x10)) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar11 + 0x10) < 0xce7) {
          pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar20 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar21 = (pFVar20->fields).m_PlayerManager;
          if (pFVar21 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar22 = (pFVar21->fields).PlayerConf;
          if (pPVar22 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          PlayerConf__set_Clean(pPVar22,DAT_1823666ec,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pPVar22);
          PlayerConf__set_Hygiene(pPVar22,fVar44,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pPVar22);
          PlayerConf__set_Food(pPVar22,DAT_1823666f8,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pPVar22);
          PlayerConf__set_stamina(pPVar22,DAT_1823665fc,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar23);
          pGVar24 = (GameMainPanel_o *)FUN_180003d80(pFVar23);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pGVar24);
          GameMainPanel__InitStamina(pGVar24,pPVar22,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pGVar25 = (GarbagePanel_BusinessBarInfo_o *)
                    UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pGVar25);
          GarbagePanel_BusinessBarInfo__set_price(pGVar25,fVar44,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar23);
          pGVar24 = (GameMainPanel_o *)FUN_180003d80(pFVar23);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pGVar24);
          GameMainPanel__InitHealthy(pGVar24,pPVar22,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pEVar26 = (EmotionSystem_o *)UnityEngine_UI_Navigation__get_selectOnRight(pFVar21);
          FUN_1800021e0(pEVar26);
          EmotionSystem__SetEmotionValue(pEVar26,0x5a,(MethodInfo *)0x0);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pBVar27 = (BuffSystem_o *)FUN_180002410(pFVar21);
          FUN_1800021e0(pBVar27);
          BuffSystem__AddNewDebuff(pBVar27,0x26,true,(MethodInfo *)0x0);
          goto LAB_180714633;
        }
      }
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pPVar22);
      fVar44 = DAT_1823666e4;
      PlayerConf__set_Clean(pPVar22,DAT_1823666e4,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pPVar22);
      PlayerConf__set_Hygiene(pPVar22,fVar44,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pPVar22);
      PlayerConf__set_Food(pPVar22,fVar44,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pPVar22);
      PlayerConf__set_stamina(pPVar22,DAT_1823665e8,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar23);
      pGVar24 = (GameMainPanel_o *)FUN_180003d80(pFVar23);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pGVar24);
      GameMainPanel__InitStamina(pGVar24,pPVar22,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pGVar25 = (GarbagePanel_BusinessBarInfo_o *)
                UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pGVar25);
      GarbagePanel_BusinessBarInfo__set_price(pGVar25,DAT_1823666b0,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar23);
      pGVar24 = (GameMainPanel_o *)FUN_180003d80(pFVar23);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(pGVar24);
      GameMainPanel__InitHealthy(pGVar24,pPVar22,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      pEVar26 = (EmotionSystem_o *)UnityEngine_UI_Navigation__get_selectOnRight(pFVar21);
      FUN_1800021e0(pEVar26);
      EmotionSystem__SetEmotionValue(pEVar26,0x3c,(MethodInfo *)0x0);
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar21,8,-0x32,(MethodInfo *)0x0);
    }
  }
LAB_180714633:
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  __this_00 = FrameWork_GameManager__GetCoroutineManager(pFVar20,(MethodInfo *)0x0);
  UnityEngine_RenderTextureDescriptor__get_memoryless(param_1);
  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  pCallback = (System_Action_o *)thunk_FUN_18011e230(System_Action_TypeInfo);
  FrameWork_TimerCallback___ctor();
  FUN_1800021e0(__this_00);
  fVar44 = (float)FUN_180002d80();
  FrameWork_CoroutineManager__CallDelay(__this_00,fVar44,pCallback,(MethodInfo *)0x0);
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  pFVar28 = FrameWork_GameManager__GetSceneManager(pFVar20,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar28);
  pUVar29 = (UnityEngine_GameObject_o *)FUN_180003b90(pFVar28);
  Extension__SetVisable(pUVar29,false,(MethodInfo *)0x0);
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  pMVar42 = (MethodInfo *)0x0;
  EVar30.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)
       FrameWork_GameManager__GetCameraManager(pFVar20,(MethodInfo *)0x0);
  FUN_1800021e0(EVar30.fields.tcs);
  pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
  FUN_1800021e0(pEVar31);
  pUVar29 = (UnityEngine_GameObject_o *)
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pEVar31);
  Extension__SetVisable(pUVar29,false,(MethodInfo *)0x0);
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar23);
  __this_01 = (TransitionPanel_o *)FUN_18000e830(pFVar23);
  FUN_1800021e0(__this_01);
  TransitionPanel__ClosePanel(__this_01,(MethodInfo *)0x0);
  cVar5 = UnityEngine_ResourceManagement_ResourceProviders_InstantiationParameters__get_InstantiateInWorldPosition
                    (param_1);
  if (cVar5 != '\0') {
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    pBVar27 = (BuffSystem_o *)FUN_180002410(pFVar21);
    FUN_1800021e0(pBVar27);
    BuffSystem__ProcessNightDebuffResult(pBVar27,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    FUN_1800021e0(pTVar32);
    pEVar33 = TimeAsyncUtil__WaitAsync
                        (pTVar32,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    FUN_1800021e0(pEVar33);
    uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
    local_c8[0] = uVar14;
    FUN_1800021e0(uVar14);
    cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
    if (cVar5 == '\0') {
      FUN_18000bc00(param_1,2);
      FUN_180017690(param_1,local_c8[0]);
      uVar14 = FUN_18000bc60(param_1);
      FUN_180017830(uVar14,local_c8,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                   );
      return;
    }
LAB_1807148b2:
    uVar14 = local_c8[0];
    FUN_1800021e0(local_c8[0]);
    FUN_1800028d0(uVar14,Method_ET_ETTask<bool>_GetResult__);
    iVar8 = UnityEngine_Rendering_SubMeshDescriptor__get_vertexCount(param_1);
    FUN_1800021e0(__this.fields.tcs);
    pEVar31 = NightEventSystem__UpdateData
                        ((NightEventSystem_o *)__this.fields.tcs,iVar8,(MethodInfo *)0x0);
    FUN_1800021e0(pEVar31);
    local_res20 = pEVar31;
    FUN_1800021e0(pEVar31);
    bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
    if (!bVar6) {
      FUN_18000bc00(param_1,3);
      FUN_180017690(param_1,local_res20);
      uVar14 = FUN_18000bc60(param_1);
      FUN_180017840(uVar14,&local_res20,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                   );
      return;
    }
LAB_180714918:
    pEVar31 = local_res20;
    FUN_1800021e0(local_res20);
    ET_ETTask__GetResult(pEVar31,(MethodInfo *)0x0);
  }
  uVar14 = FUN_180012c60(param_1);
  FUN_1800021e0(uVar14);
  uVar14 = UnityEngine_GameObject__get_transform(uVar14,0);
  FUN_1800021e0(uVar14);
  lVar11 = FUN_180017850(uVar14,
                         Method_UnityEngine_Component_GetComponentsInChildren<CharacterController>__
                        );
  for (iVar43 = 0; FUN_1800021e0(lVar11), iVar43 < *(int *)(lVar11 + 0x18);
      iVar43 = FUN_180002d40(iVar43,1)) {
    FUN_1800021e0(lVar11);
    uVar14 = FUN_180002450(lVar11,(longlong)iVar43);
    FUN_1800021e0(uVar14);
    UnityEngine_Collider__set_enabled(uVar14,1,0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(param_1);
  cancellationToken = (CCancellationToken_o *)FUN_180002410(param_1);
  FUN_1800021e0(pTVar32);
  pEVar33 = TimeAsyncUtil__WaitAsync(pTVar32,(float)iVar43,cancellationToken,(MethodInfo *)0x0);
  FUN_1800021e0(pEVar33);
  uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
  local_c8[0] = uVar14;
  FUN_1800021e0(uVar14);
  cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
  if (cVar5 == '\0') {
    FUN_18000bc00(param_1,4);
    FUN_180017690(param_1,local_c8[0]);
    uVar14 = FUN_18000bc60(param_1);
    FUN_180017830(uVar14,local_c8,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                 );
    return;
  }
LAB_180714f04:
  uVar14 = local_c8[0];
  FUN_1800021e0(local_c8[0]);
  FUN_1800028d0(uVar14);
  cVar5 = UnityEngine_ResourceManagement_ResourceProviders_InstantiationParameters__get_InstantiateInWorldPosition
                    (param_1);
  if (cVar5 != '\0') {
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar28 = FrameWork_GameManager__GetSceneManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar28);
    pEVar31 = FrameWork_SceneManager__NightLoadData(pFVar28,(MethodInfo *)0x0);
    FUN_1800021e0(pEVar31);
    local_res20 = pEVar31;
    FUN_1800021e0(pEVar31);
    bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
    if (!bVar6) {
      FUN_18000bc00(param_1,5);
      FUN_180017690(param_1,local_res20);
      uVar14 = FUN_18000bc60(param_1);
      FUN_180017840(uVar14,&local_res20,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                   );
      return;
    }
LAB_180714f99:
    pEVar31 = local_res20;
    FUN_1800021e0(local_res20);
    ET_ETTask__GetResult(pEVar31,(MethodInfo *)0x0);
    cVar5 = EzySlice_Triangle__get_hasNormal(param_1);
    if (cVar5 == '\0') {
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      uVar34 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar34);
      FUN_1800021e0(pFVar20);
      pMVar42 = (MethodInfo *)0x0;
      EVar30.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(EVar30.fields.tcs);
      pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
      FUN_1800021e0(pEVar31);
      uVar34 = UnityEngine_GameObject__get_transform(pEVar31,0);
      FUN_1800021e0(uVar34);
      puVar18 = (undefined8 *)UnityEngine_Transform__get_position(&local_a8,uVar34,0);
      pUVar1 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
               *puVar18;
      fVar44 = *(float *)(puVar18 + 1);
      FUN_1800021e0(uVar14);
      local_b8.fields._0_8_ = pUVar1;
      local_b8.fields.z = fVar44;
      FUN_1800123f0(uVar14,&local_b8);
      FUN_180017670(param_1,&local_88);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
      local_b8.fields._0_8_ = *puVar18;
      local_b8.fields.z = *(float *)(puVar18 + 1);
      local_a8 = local_88.fields.m_InternalOp;
      fStack_a0 = (float)local_88.fields.m_Version;
      cVar5 = UnityEngine_Vector3__op_Inequality(&local_a8,&local_b8,0);
      if (cVar5 != '\0') {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar21);
        uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
        FUN_180017670(param_1,&local_a8);
        FUN_1800021e0(uVar14);
        local_88.fields.m_InternalOp = local_a8;
        local_88.fields.m_Version = (int32_t)fStack_a0;
        FUN_1800123f0(uVar14);
      }
    }
    FUN_1800021e0(__this.fields.tcs);
    FUN_180013f10(__this.fields.tcs);
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
    local_res10 = CONCAT44(local_res10._4_4_,1);
    uVar14 = il2cpp_value_box(int_TypeInfo,&local_res10);
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,uVar14);
    FUN_180002480(pSVar16,0,uVar14);
    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    uVar14 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,uVar14);
    FUN_180002480(pSVar16,1,uVar14);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
    FUN_1800021e0(pSVar35);
    FUN_180002260(pSVar35);
    pMVar42 = (MethodInfo *)0x0;
    FUN_180002480(pSVar35,0,STR___0___2734240);
    FUN_1800021e0(__this.fields.tcs);
    pPVar22 = (PlayerConf_o *)ET_ETAsyncTaskMethodBuilder__get_Task(__this,pMVar42);
    FUN_1800021e0(pPVar22);
    local_res18[0] = PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
    uVar14 = il2cpp_value_box(int_TypeInfo,local_res18);
    FUN_1800021e0(pSVar35);
    FUN_180002260(pSVar35,uVar14);
    FUN_180002480(pSVar35,1);
    FUN_1800021e0(pLVar15);
    pSVar19 = LanguageTools__GetLanguage(pLVar15,pSVar35,(MethodInfo *)0x0);
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,pSVar19);
    FUN_180002480(pSVar16,2);
    FUN_1800021e0(pFVar23);
    FrameWork_UIManager__ShowTopUI(pFVar23,0x11,false,pSVar16,(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  FUN_1800021e0(pTVar32);
  pEVar33 = TimeAsyncUtil__WaitAsync
                      (pTVar32,DAT_182365e44,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  FUN_1800021e0(pEVar33);
  uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
  local_c8[0] = uVar14;
  FUN_1800021e0(uVar14);
  cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
  if (cVar5 == '\0') {
    FUN_18000bc00(param_1,6);
    FUN_180017690(param_1,local_c8[0]);
    uVar14 = FUN_18000bc60(param_1);
    FUN_180017830(uVar14,local_c8,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                 );
    return;
  }
LAB_18071543f:
  uVar14 = local_c8[0];
  FUN_1800021e0(local_c8[0]);
  FUN_1800028d0(uVar14);
  cVar5 = UnityEngine_ResourceManagement_ResourceProviders_InstantiationParameters__get_InstantiateInWorldPosition
                    (param_1);
  if (cVar5 != '\0') {
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    iVar8 = FrameWork_PlayerManager__get_curMapType(pFVar21,(MethodInfo *)0x0);
    if (iVar8 != 9) {
      FUN_180017670(param_1,&local_a8);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
      local_88.fields.m_InternalOp =
           (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)*puVar18;
      local_88.fields.m_Version = *(int32_t *)(puVar18 + 1);
      local_b8.fields._0_8_ = local_a8;
      local_b8.fields.z = fStack_a0;
      cVar5 = UnityEngine_Vector3__op_Inequality(&local_b8);
      if (cVar5 != '\0') {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_180017670(param_1,&local_a8);
        FUN_1800021e0(pFVar21);
        local_88.fields.m_InternalOp = local_a8;
        local_88.fields.m_Version = (int32_t)fStack_a0;
        FrameWork_PlayerManager__ChangePlayerPos
                  (pFVar21,(UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
      }
    }
    FUN_1800021e0(__this.fields.tcs);
    pSVar36 = (System_Runtime_Serialization_StreamingContext_o *)
              UnityEngine_UI_Navigation__get_selectOnRight(__this.fields.tcs);
    FUN_1800021e0(pSVar36);
    iVar8 = System_Runtime_Serialization_StreamingContext__get_State
                      (pSVar36,Method_System_Collections_Generic_List<NightEventConfig>_get_Count__)
    ;
    if (0 < iVar8) {
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      uVar14 = il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(uVar14);
      iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
      if (iVar43 == 4) {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pMVar42 = (MethodInfo *)0x0;
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar21);
        EVar30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar21);
        FUN_1800021e0(EVar30.fields.tcs);
        pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
        FUN_1800021e0(pEVar31);
        uVar7 = il2cpp_class_get_flags(pEVar31);
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar21);
        pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
        FUN_1800021e0(pPVar22);
        PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
        iVar43 = FUN_180002d60(uVar7);
        if (0 < iVar43) {
          FUN_1800021e0(__this.fields.tcs);
          pEVar31 = NightEventSystem__SaveData
                              ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
          FUN_1800021e0(pEVar31);
          local_res20 = pEVar31;
          FUN_1800021e0(pEVar31);
          bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
          if (!bVar6) {
            FUN_18000bc00(param_1,7);
            FUN_180017690(param_1,local_res20);
            uVar14 = FUN_18000bc60(param_1);
            FUN_180017840(uVar14,&local_res20,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                         );
            return;
          }
          goto LAB_1807156d2;
        }
      }
      else {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        uVar14 = il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(uVar14);
        iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
        if (iVar43 == 5) {
          FUN_1800021e0(__this.fields.tcs);
          pEVar31 = NightEventSystem__SaveData
                              ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
          FUN_1800021e0(pEVar31);
          local_res20 = pEVar31;
          FUN_1800021e0(pEVar31);
          bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
          if (!bVar6) {
            FUN_18000bc00(param_1,8);
            FUN_180017690(param_1,local_res20);
            uVar14 = FUN_18000bc60(param_1);
            FUN_180017840(uVar14,&local_res20,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                         );
            return;
          }
        }
        else {
          iVar43 = UnityEngine_Rendering_SubMeshDescriptor__get_vertexCount(param_1);
          if (iVar43 != 1) goto LAB_180715873;
          FUN_1800021e0(__this.fields.tcs);
          pEVar31 = NightEventSystem__SaveData
                              ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
          FUN_1800021e0(pEVar31);
          local_res20 = pEVar31;
          FUN_1800021e0(pEVar31);
          bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
          if (!bVar6) {
            FUN_18000bc00(param_1,9);
            FUN_180017690(param_1,local_res20);
            uVar14 = FUN_18000bc60(param_1);
            FUN_180017840(uVar14,&local_res20,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                         );
            return;
          }
        }
LAB_1807156d2:
        pEVar31 = local_res20;
        FUN_1800021e0(local_res20);
        ET_ETTask__GetResult(pEVar31,(MethodInfo *)0x0);
      }
LAB_180715873:
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      __this_02 = (HomeSystem_o *)FUN_180002420(pFVar21);
      FUN_1800021e0(__this_02);
      pEVar31 = HomeSystem__NightEnterHome(__this_02,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar31);
      local_res20 = pEVar31;
      FUN_1800021e0(pEVar31);
      bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
      if (!bVar6) {
        FUN_18000bc00(param_1,10);
        FUN_180017690(param_1,local_res20);
        uVar14 = FUN_18000bc60(param_1);
        FUN_180017840(uVar14,&local_res20,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                     );
        return;
      }
LAB_1807158ec:
      pEVar31 = local_res20;
      FUN_1800021e0(local_res20);
      ET_ETTask__GetResult(pEVar31,(MethodInfo *)0x0);
    }
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  FUN_1800021e0(pTVar32);
  pEVar33 = TimeAsyncUtil__WaitAsync
                      (pTVar32,DAT_182365db4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  FUN_1800021e0(pEVar33);
  uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
  local_c8[0] = uVar14;
  FUN_1800021e0(uVar14);
  cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
  if (cVar5 == '\0') {
    FUN_18000bc00(param_1,0xb);
    FUN_180017690(param_1,local_c8[0]);
    uVar14 = FUN_18000bc60(param_1);
    FUN_180017830(uVar14,local_c8,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                 );
    return;
  }
LAB_1807159d0:
  uVar14 = local_c8[0];
  FUN_1800021e0(local_c8[0]);
  FUN_1800028d0(uVar14);
  cVar5 = UnityEngine_ResourceManagement_ResourceProviders_InstantiationParameters__get_InstantiateInWorldPosition
                    (param_1);
  if (cVar5 != '\0') {
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    FrameWork_PlayerManager__SetDisAble(pFVar21,true,(MethodInfo *)0x0);
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pMVar42 = (MethodInfo *)0x0;
    EVar30.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(EVar30.fields.tcs);
    pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
    FUN_1800021e0(pEVar31);
    uVar14 = FUN_1800163b0(pEVar31,Method_UnityEngine_GameObject_GetComponent<AudioListener>__);
    FUN_1800021e0(uVar14);
    UnityEngine_Behaviour__set_enabled(uVar14);
  }
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  pRVar37 = FrameWork_GameManager__GetResTools(pFVar20,(MethodInfo *)0x0);
  FUN_180017660(param_1,&local_a8);
  FUN_1800021e0(pRVar37);
  local_88.fields._12_4_ = uStack_9c;
  local_88.fields.m_Version = (int32_t)fStack_a0;
  local_88.fields.m_InternalOp = local_a8;
  ResTools__ReleaseHandler(pRVar37,&local_88,(MethodInfo *)0x0);
  cVar5 = UnityEngine_ResourceManagement_ResourceProviders_InstantiationParameters__get_InstantiateInWorldPosition
                    (param_1);
  if (cVar5 == '\0') goto LAB_1807179ed;
  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
  FUN_1800021e0(pFVar20);
  pMVar42 = (MethodInfo *)0x0;
  EVar30.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)
       FrameWork_GameManager__GetCameraManager(pFVar20,(MethodInfo *)0x0);
  FUN_1800021e0(EVar30.fields.tcs);
  pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
  FUN_1800021e0(pEVar31);
  uVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pEVar31,0);
  FUN_1800021e0(uVar14);
  UnityEngine_GameObject__SetActive(uVar14,1);
  FUN_1800021e0(__this.fields.tcs);
  pSVar36 = (System_Runtime_Serialization_StreamingContext_o *)
            UnityEngine_UI_Navigation__get_selectOnRight(__this.fields.tcs);
  FUN_1800021e0(pSVar36);
  iVar8 = System_Runtime_Serialization_StreamingContext__get_State
                    (pSVar36,Method_System_Collections_Generic_List<NightEventConfig>_get_Count__);
  if (iVar8 < 1) {
    FUN_1800021e0(__this.fields.tcs);
    NightEventSystem__CheckCurLabel((NightEventSystem_o *)__this.fields.tcs,true,(MethodInfo *)0x0);
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
    FUN_1800021e0(pFVar23);
    FrameWork_UIManager__ShowPanel(pFVar23,7,false,pSVar16,(MethodInfo *)0x0);
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    bVar6 = FrameWork_PlayerManager__isPlayerState(pFVar21,0x13,(MethodInfo *)0x0);
    if (bVar6) {
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
LAB_1807173fc:
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar35);
      FUN_180002260(pSVar35,STR________________26e1fe0);
      FUN_180002480(pSVar35,0);
      FUN_1800021e0(pLVar15);
      pSVar19 = LanguageTools__GetLanguage(pLVar15,pSVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pSVar16);
      FUN_180002260(pSVar16,pSVar19);
      FUN_180002480(pSVar16,0,pSVar19);
      FUN_1800021e0(pSVar16);
      FUN_180002260(pSVar16,STR_jjt_01_26e2cd8);
      FUN_180002480(pSVar16,1,STR_jjt_01_26e2cd8);
      local_res10 = CONCAT71(local_res10._1_7_,1);
    }
    else {
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      bVar6 = FrameWork_PlayerManager__isPlayerState(pFVar21,0x12,(MethodInfo *)0x0);
      if (bVar6) {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
        goto LAB_1807173fc;
      }
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar21);
      uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
      FUN_1800021e0(uVar14);
      uVar14 = FUN_180003b80(uVar14);
      FUN_1800021e0(uVar14);
      cVar5 = FUN_180002540(uVar14);
      if (cVar5 == '\0') {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar21);
        uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
        FUN_1800021e0(uVar14);
        uVar14 = FUN_180003b80(uVar14);
        FUN_1800021e0(uVar14);
        pMVar42 = (MethodInfo *)0xbbf;
        cVar5 = FUN_180002540(uVar14);
        if (cVar5 != '\0') {
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar38);
          uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar38);
          FUN_1800021e0(uVar14);
          pMVar42 = STR______2726b68;
          cVar5 = FUN_180002670(uVar14);
          if (cVar5 != '\0') {
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar21);
            uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
            FUN_1800021e0(uVar14);
            uVar14 = FUN_18000a5f0(uVar14);
            pMVar42 = (MethodInfo *)0x0;
            uVar10 = FUN_18149a6e0(uVar14);
            pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                      UnityEngine_UI_Navigation__get_selectOnRight(param_1);
            FUN_1800021e0(pSVar39);
            pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
            FUN_1800021e0(pIVar17);
            iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42)
            ;
            if (iVar8 == 0xfa2) {
LAB_18071611b:
              if (1 < uVar10) goto LAB_1807165d4;
              uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
              FUN_1800021e0(pFVar20);
              pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
            }
            else {
              pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                        UnityEngine_UI_Navigation__get_selectOnRight(param_1);
              FUN_1800021e0(pSVar39);
              pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
              FUN_1800021e0(pIVar17);
              iVar8 = WaitType_Wait_Car__get_Error
                                ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
              if (iVar8 == 0xce4) goto LAB_18071611b;
              pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                        UnityEngine_UI_Navigation__get_selectOnRight(param_1);
              FUN_1800021e0(pSVar39);
              pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
              FUN_1800021e0(pIVar17);
              iVar8 = WaitType_Wait_Car__get_Error
                                ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
              if (iVar8 == 0xfa1) {
LAB_1807160c8:
                if ((2 < uVar10) && (uVar10 != 3)) goto LAB_1807165d4;
                uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                FUN_1800021e0(pFVar20);
                pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
                pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
              }
              else {
                pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                          UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                FUN_1800021e0(pSVar39);
                pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    (pSVar39,pMVar42);
                FUN_1800021e0(pIVar17);
                iVar8 = WaitType_Wait_Car__get_Error
                                  ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                if (iVar8 == 0xfa7) goto LAB_1807160c8;
                pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                          UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                FUN_1800021e0(pSVar39);
                pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    (pSVar39,pMVar42);
                FUN_1800021e0(pIVar17);
                iVar8 = WaitType_Wait_Car__get_Error
                                  ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                if (iVar8 == 0xce5) goto LAB_1807160c8;
                pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                          UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                FUN_1800021e0(pSVar39);
                pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    (pSVar39,pMVar42);
                FUN_1800021e0(pIVar17);
                iVar8 = WaitType_Wait_Car__get_Error
                                  ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                if (iVar8 != 0xce6) goto LAB_1807165d4;
                uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                FUN_1800021e0(pFVar20);
                pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
                pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
              }
            }
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            FUN_1800021e0(pSVar35);
            FUN_180002260(pSVar35,STR_______________27344e8);
            goto LAB_18071604e;
          }
        }
LAB_1807165d4:
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        uVar14 = il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(uVar14);
        iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
        if (iVar43 == 4) {
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pMVar42 = (MethodInfo *)0x0;
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          EVar30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar21);
          FUN_1800021e0(EVar30.fields.tcs);
          pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
          FUN_1800021e0(pEVar31);
          uVar7 = il2cpp_class_get_flags(pEVar31);
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar21);
          pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
          FUN_1800021e0(pPVar22);
          uVar10 = PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
          pMVar42 = (MethodInfo *)(ulonglong)uVar10;
          iVar43 = FUN_180002d60(uVar7);
          if (0 < iVar43) goto LAB_180716b01;
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 == 0xfa1) {
LAB_180716abc:
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
            goto LAB_180716717;
          }
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 == 0xfa2) goto LAB_180716abc;
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 == 0xfa7) goto LAB_180716abc;
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 != 0xce4) {
            pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                      UnityEngine_UI_Navigation__get_selectOnRight(param_1);
            FUN_1800021e0(pSVar39);
            pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
            FUN_1800021e0(pIVar17);
            iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42)
            ;
            if (iVar8 != 0xce5) {
              pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                        UnityEngine_UI_Navigation__get_selectOnRight(param_1);
              FUN_1800021e0(pSVar39);
              pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
              FUN_1800021e0(pIVar17);
              iVar8 = WaitType_Wait_Car__get_Error
                                ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
              if (iVar8 != 0xce6) {
                pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                          UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                FUN_1800021e0(pSVar39);
                pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    (pSVar39,pMVar42);
                FUN_1800021e0(pIVar17);
                iVar8 = WaitType_Wait_Car__get_Error
                                  ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                if (iVar8 != 0x232a) goto LAB_180716b01;
              }
            }
          }
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar35);
          FUN_180002260(pSVar35,STR___________27341a0);
        }
        else {
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          uVar14 = il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(uVar14);
          iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
          if (iVar43 != 1) {
LAB_180716b01:
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            uVar14 = il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(uVar14);
            iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
            if (iVar43 == 4) {
              uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
              FUN_1800021e0(pFVar20);
              pMVar42 = (MethodInfo *)0x0;
              pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar21);
              EVar30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar21);
              FUN_1800021e0(EVar30.fields.tcs);
              pEVar31 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar30,pMVar42);
              FUN_1800021e0(pEVar31);
              uVar7 = il2cpp_class_get_flags(pEVar31);
              uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
              FUN_1800021e0(pFVar20);
              pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar21);
              pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
              FUN_1800021e0(pPVar22);
              uVar10 = PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
              pMVar42 = (MethodInfo *)(ulonglong)uVar10;
              iVar43 = FUN_180002d60(uVar7);
              if (0 < iVar43) {
                FUN_1800021e0(__this.fields.tcs);
                pEVar31 = NightEventSystem__SaveData
                                    ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
                FUN_1800021e0(pEVar31);
                local_res20 = pEVar31;
                FUN_1800021e0(pEVar31);
                bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
                if (!bVar6) {
                  FUN_18000bc00(param_1,0xf);
                  FUN_180017690(param_1,local_res20);
                  uVar14 = FUN_18000bc60(param_1);
                  FUN_180017840(uVar14,&local_res20,param_1,
                                Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                               );
                  return;
                }
                goto LAB_180716c29;
              }
            }
            else {
              uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              uVar14 = il2cpp_assembly_get_image(uVar14);
              FUN_1800021e0(uVar14);
              iVar43 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar14);
              if (iVar43 == 5) {
                FUN_1800021e0(__this.fields.tcs);
                pEVar31 = NightEventSystem__SaveData
                                    ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
                FUN_1800021e0(pEVar31);
                local_res20 = pEVar31;
                FUN_1800021e0(pEVar31);
                bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
                if (!bVar6) {
                  FUN_18000bc00(param_1,0x10);
                  FUN_180017690(param_1,local_res20);
                  uVar14 = FUN_18000bc60(param_1);
                  FUN_180017840(uVar14,&local_res20,param_1,
                                Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                               );
                  return;
                }
              }
              else {
                iVar43 = UnityEngine_Rendering_SubMeshDescriptor__get_vertexCount(param_1);
                if (iVar43 != 1) goto LAB_180716dca;
                FUN_1800021e0(__this.fields.tcs);
                pEVar31 = NightEventSystem__SaveData
                                    ((NightEventSystem_o *)__this.fields.tcs,(MethodInfo *)0x0);
                FUN_1800021e0(pEVar31);
                local_res20 = pEVar31;
                FUN_1800021e0(pEVar31);
                bVar6 = ET_ETTask__get_IsCompleted(pEVar31,(MethodInfo *)0x0);
                if (!bVar6) {
                  FUN_18000bc00(param_1,0x11);
                  FUN_180017690(param_1,local_res20);
                  uVar14 = FUN_18000bc60(param_1);
                  FUN_180017840(uVar14,&local_res20,param_1,
                                Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                               );
                  return;
                }
              }
LAB_180716c29:
              pEVar31 = local_res20;
              FUN_1800021e0(local_res20);
              pMVar42 = (MethodInfo *)0x0;
              ET_ETTask__GetResult(pEVar31,(MethodInfo *)0x0);
            }
LAB_180716dca:
            pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                      UnityEngine_UI_Navigation__get_selectOnRight(param_1);
            FUN_1800021e0(pSVar39);
            pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
            FUN_1800021e0(pIVar17);
            iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42)
            ;
            if (iVar8 != 0xfa1) {
              pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                        UnityEngine_UI_Navigation__get_selectOnRight(param_1);
              FUN_1800021e0(pSVar39);
              pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
              FUN_1800021e0(pIVar17);
              iVar8 = WaitType_Wait_Car__get_Error
                                ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
              if (iVar8 != 0xfa2) {
                pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                          UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                FUN_1800021e0(pSVar39);
                pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    (pSVar39,pMVar42);
                FUN_1800021e0(pIVar17);
                iVar8 = WaitType_Wait_Car__get_Error
                                  ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                if (iVar8 != 0xfa7) {
                  pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                            UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                  FUN_1800021e0(pSVar39);
                  pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                      (pSVar39,pMVar42);
                  FUN_1800021e0(pIVar17);
                  iVar8 = WaitType_Wait_Car__get_Error
                                    ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                  if (iVar8 != 0xce4) {
                    pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                              UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                    FUN_1800021e0(pSVar39);
                    pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                        (pSVar39,pMVar42);
                    FUN_1800021e0(pIVar17);
                    iVar8 = WaitType_Wait_Car__get_Error
                                      ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                    if (iVar8 != 0xce5) {
                      pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                                UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                      FUN_1800021e0(pSVar39);
                      pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                          (pSVar39,pMVar42);
                      FUN_1800021e0(pIVar17);
                      iVar8 = WaitType_Wait_Car__get_Error
                                        ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                      if (iVar8 != 0xce6) {
                        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                        FUN_1800021e0(pFVar20);
                        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0)
                        ;
                        FUN_1800021e0(pFVar21);
                        uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
                        FUN_1800021e0(uVar14);
                        uVar14 = FUN_180003b80(uVar14);
                        FUN_1800021e0(uVar14);
                        pMVar42 = (MethodInfo *)0xbbf;
                        cVar5 = FUN_180002540(uVar14);
                        if (cVar5 != '\0') {
                          uVar14 = il2cpp_class_get_static_field_data
                                             (FrameWork_GameManager_TypeInfo);
                          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                          FUN_1800021e0(pFVar20);
                          pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0)
                          ;
                          FUN_1800021e0(pFVar38);
                          uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar38);
                          FUN_1800021e0(uVar14);
                          pMVar42 = STR______2726b68;
                          cVar5 = FUN_180002670(uVar14);
                          if (cVar5 != '\0') {
                            uVar14 = il2cpp_class_get_static_field_data
                                               (FrameWork_GameManager_TypeInfo);
                            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                            FUN_1800021e0(pFVar20);
                            pFVar21 = FrameWork_GameManager__GetPlayerManager
                                                (pFVar20,(MethodInfo *)0x0);
                            FUN_1800021e0(pFVar21);
                            uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
                            FUN_1800021e0(uVar14);
                            uVar14 = FUN_18000a5f0(uVar14);
                            pMVar42 = (MethodInfo *)0x0;
                            iVar43 = FUN_18149a6e0(uVar14);
                            if (iVar43 == 6) {
                              uVar14 = il2cpp_class_get_static_field_data
                                                 (FrameWork_GameManager_TypeInfo);
                              pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14)
                              ;
                              FUN_1800021e0(pFVar20);
                              pFVar21 = FrameWork_GameManager__GetPlayerManager
                                                  (pFVar20,(MethodInfo *)0x0);
                              FUN_1800021e0(pFVar21);
                              __this_03 = (NightEventSystem_o *)
                                          il2cpp_class_get_element_class(pFVar21);
                              FUN_1800021e0(__this_03);
                              NightEventSystem__ProcessNightFunction
                                        (__this_03,0x232a,2,false,
                                         (UnityEngine_Events_UnityAction_o *)0x0,
                                         (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
                              goto LAB_1807179ed;
                            }
                          }
                        }
                        pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                                  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
                        FUN_1800021e0(pSVar39);
                        pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value
                                            (pSVar39,pMVar42);
                        FUN_1800021e0(pIVar17);
                        iVar8 = WaitType_Wait_Car__get_Error
                                          ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
                        if (iVar8 == 0x232a) {
                          if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
                            il2cpp_runtime_class_init();
                          }
                          DialogHelp__ProcessRandomNpcConfig
                                    (STR_RSJComeBack_2734270,(UnityEngine_Events_UnityAction_o *)0x0
                                     ,(MethodInfo *)0x0);
                        }
                        else {
                          uVar14 = il2cpp_class_get_static_field_data
                                             (FrameWork_GameManager_TypeInfo);
                          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                          FUN_1800021e0(pFVar20);
                          pFVar21 = FrameWork_GameManager__GetPlayerManager
                                              (pFVar20,(MethodInfo *)0x0);
                          FUN_1800021e0(pFVar21);
                          pPVar40 = (PlayerDataSystem_o *)FUN_180002430(pFVar21);
                          uVar14 = il2cpp_class_get_static_field_data
                                             (FrameWork_GameManager_TypeInfo);
                          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                          FUN_1800021e0(pFVar20);
                          pFVar21 = FrameWork_GameManager__GetPlayerManager
                                              (pFVar20,(MethodInfo *)0x0);
                          FUN_1800021e0(pFVar21);
                          pPVar22 = (PlayerConf_o *)
                                    UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
                          FUN_1800021e0(pPVar22);
                          iVar8 = PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
                          FUN_1800021e0(pPVar40);
                          pPVar41 = PlayerDataSystem__CheckCallPhoneConf
                                              (pPVar40,iVar8,0,false,(MethodInfo *)0x0);
                          uVar14 = il2cpp_class_get_static_field_data
                                             (FrameWork_GameManager_TypeInfo);
                          if (pPVar41 == (PhoneConf_o *)0x0) {
                            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                            FUN_1800021e0(pFVar20);
                            pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0)
                            ;
                            pSVar16 = (System_Object_array *)
                                      FUN_1800028a0(Method_System_Array_Empty<object>__);
                            FUN_1800021e0(pFVar23);
                            FrameWork_UIManager__ShowPanel
                                      (pFVar23,7,false,pSVar16,(MethodInfo *)0x0);
                          }
                          else {
                            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                            FUN_1800021e0(pFVar20);
                            pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0)
                            ;
                            pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
                            FUN_1800021e0(pSVar16);
                            FUN_180002260(pSVar16,pPVar41);
                            FUN_180002480(pSVar16,0);
                            FUN_1800021e0(pFVar23);
                            FrameWork_UIManager__ShowPanel
                                      (pFVar23,0x5e,false,pSVar16,(MethodInfo *)0x0);
                          }
                        }
                        goto LAB_1807179ed;
                      }
                    }
                  }
                  uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                  pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
                  FUN_1800021e0(pFVar20);
                  pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
                  pSVar16 = (System_Object_array *)
                            FUN_1800028a0(Method_System_Array_Empty<object>__);
                  FUN_1800021e0(pFVar23);
                  FrameWork_UIManager__ShowPanel(pFVar23,0xbf,false,pSVar16,(MethodInfo *)0x0);
                  goto LAB_1807179ed;
                }
              }
            }
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
            FUN_1800021e0(pFVar23);
            FrameWork_UIManager__ShowPanel(pFVar23,0xbd,false,pSVar16,(MethodInfo *)0x0);
            goto LAB_1807179ed;
          }
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 != 0xfa1) {
            pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                      UnityEngine_UI_Navigation__get_selectOnRight(param_1);
            FUN_1800021e0(pSVar39);
            pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
            FUN_1800021e0(pIVar17);
            iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42)
            ;
            if (iVar8 != 0xfa2) {
              pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                        UnityEngine_UI_Navigation__get_selectOnRight(param_1);
              FUN_1800021e0(pSVar39);
              pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
              FUN_1800021e0(pIVar17);
              iVar8 = WaitType_Wait_Car__get_Error
                                ((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
              if (iVar8 != 0xfa7) goto LAB_180716b01;
            }
          }
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
LAB_180716717:
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar35);
          FUN_180002260(pSVar35,STR______________________2733b90);
        }
        FUN_180002480(pSVar35,0);
        FUN_1800021e0(pLVar15);
        pSVar19 = LanguageTools__GetLanguage(pLVar15,pSVar35,(MethodInfo *)0x0);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,pSVar19);
        FUN_180002480(pSVar16,0,pSVar19);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,STR_jjt_01_26e2cd8);
        uVar14 = STR_jjt_01_26e2cd8;
      }
      else {
        uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
        FUN_1800021e0(pFVar20);
        pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar21);
        uVar14 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
        FUN_1800021e0(uVar14);
        uVar14 = FUN_18000a5f0(uVar14);
        pMVar42 = (MethodInfo *)0x0;
        iVar43 = FUN_18149a6e0(uVar14);
        pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(pSVar39);
        pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
        FUN_1800021e0(pIVar17);
        iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
        if (iVar8 == 0xfa2) {
LAB_180716515:
          if ((iVar43 - 1U < 2) || (iVar43 == 3)) {
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar38);
            uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar38);
            FUN_1800021e0(uVar14);
            cVar5 = FUN_180002670(uVar14);
            if (cVar5 != '\0') goto LAB_1807164d7;
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar38);
            pMVar42 = STR_______27275e8;
            FrameWork_TaskManager__AddSignalToList
                      (pFVar38,(System_String_o *)STR_______27275e8,false,(MethodInfo *)0x0);
          }
          goto LAB_1807165d4;
        }
        pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(pSVar39);
        pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
        FUN_1800021e0(pIVar17);
        iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
        if (iVar8 == 0xce4) goto LAB_180716515;
        pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(pSVar39);
        pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
        FUN_1800021e0(pIVar17);
        iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
        if (iVar8 == 0xfa1) {
LAB_18071645a:
          if ((iVar43 == 6) || (iVar43 == 0)) goto LAB_1807165d4;
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar38);
          uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar38);
          FUN_1800021e0(uVar14);
          cVar5 = FUN_180002670(uVar14);
          if (cVar5 == '\0') {
LAB_18071637b:
            uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
            FUN_1800021e0(pFVar20);
            pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar38);
            pMVar42 = STR_______27275e8;
            FrameWork_TaskManager__AddSignalToList
                      (pFVar38,(System_String_o *)STR_______27275e8,false,(MethodInfo *)0x0);
            goto LAB_1807165d4;
          }
LAB_1807164d7:
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
        }
        else {
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 == 0xfa7) goto LAB_18071645a;
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 == 0xce5) goto LAB_18071645a;
          pSVar39 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_UI_Navigation__get_selectOnRight(param_1);
          FUN_1800021e0(pSVar39);
          pIVar17 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar39,pMVar42);
          FUN_1800021e0(pIVar17);
          iVar8 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar17,pMVar42);
          if (iVar8 != 0xce6) goto LAB_1807165d4;
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar38 = FrameWork_GameManager__GetTaskManager(pFVar20,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar38);
          uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar38);
          FUN_1800021e0(uVar14);
          cVar5 = FUN_180002670(uVar14);
          if (cVar5 == '\0') goto LAB_18071637b;
          uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
          FUN_1800021e0(pFVar20);
          pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar35 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar35);
        FUN_180002260(pSVar35,STR________________2733c70);
LAB_18071604e:
        FUN_180002480(pSVar35,0);
        FUN_1800021e0(pLVar15);
        pSVar19 = LanguageTools__GetLanguage(pLVar15,pSVar35,(MethodInfo *)0x0);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,pSVar19);
        FUN_180002480(pSVar16,0,pSVar19);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,STR_jjt_05_26dadb8);
        uVar14 = STR_jjt_05_26dadb8;
      }
      FUN_180002480(pSVar16,1,uVar14);
      local_res10 = local_res10 & 0xffffffffffffff00;
    }
    uVar14 = il2cpp_value_box(bool_TypeInfo,&local_res10);
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,uVar14);
    FUN_180002480(pSVar16,2);
    FUN_1800021e0(pFVar23);
    iVar8 = 0x44;
  }
  else {
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    pPVar40 = (PlayerDataSystem_o *)FUN_180002430(pFVar21);
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar21 = FrameWork_GameManager__GetPlayerManager(pFVar20,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar21);
    pPVar22 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar21);
    FUN_1800021e0(pPVar22);
    iVar8 = PlayerConf__get_Days(pPVar22,(MethodInfo *)0x0);
    FUN_1800021e0(pPVar40);
    pPVar41 = PlayerDataSystem__CheckCallPhoneConf(pPVar40,iVar8,0,false,(MethodInfo *)0x0);
    if (pPVar41 == (PhoneConf_o *)0x0) {
LAB_180717830:
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
      FUN_1800021e0(pFVar23);
      FrameWork_UIManager__ShowPanel(pFVar23,0x18,false,pSVar16,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      FUN_1800021e0(pTVar32);
      pEVar33 = TimeAsyncUtil__WaitAsync
                          (pTVar32,DAT_182365fb4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar33);
      uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
      local_c8[0] = uVar14;
      FUN_1800021e0(uVar14);
      cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
      if (cVar5 == '\0') {
        FUN_18000bc00(param_1,0xe);
        FUN_180017690(param_1,local_c8[0]);
        uVar14 = FUN_18000bc60(param_1);
        FUN_180017830(uVar14,local_c8,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                     );
        return;
      }
LAB_180717910:
      uVar14 = local_c8[0];
      FUN_1800021e0(local_c8[0]);
      FUN_1800028d0(uVar14);
    }
    else {
      FUN_1800021e0(pPVar41);
      iVar43 = TMPro_TMP_TextProcessingStack<object>__get_Count(pPVar41);
      if (iVar43 == 1) goto LAB_180717830;
      uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
      FUN_1800021e0(pFVar20);
      pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar16);
      FUN_180002260(pSVar16,pPVar41);
      FUN_180002480(pSVar16,0);
      FUN_1800021e0(pFVar23);
      FrameWork_UIManager__ShowPanel(pFVar23,0x5e,false,pSVar16,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      FUN_1800021e0(pTVar32);
      uVar14 = FUN_1800176a0(pTVar32,0);
      FUN_1800021e0(uVar14);
      uVar14 = FUN_1800028b0(uVar14,Method_ET_ETTask<Wait_NightSettment>_GetAwaiter__);
      local_78[0] = uVar14;
      FUN_1800021e0(uVar14);
      cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<Wait_NightSettment>_get_IsCompleted__);
      if (cVar5 == '\0') {
        FUN_18000bc00(param_1,0xc);
        FUN_180017690(param_1,local_78[0]);
        uVar14 = FUN_18000bc60(param_1);
        FUN_180017880(uVar14,local_78,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<Wait_NightSettment>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                     );
        return;
      }
LAB_1807176fd:
      uVar14 = local_78[0];
      FUN_1800021e0(local_78[0]);
      FUN_180017700(uVar14,Method_ET_ETTask<Wait_NightSettment>_GetResult__);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pTVar32 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      FUN_1800021e0(pTVar32);
      pEVar33 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar32,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar33);
      uVar14 = FUN_1800028b0(pEVar33,Method_ET_ETTask<bool>_GetAwaiter__);
      local_c8[0] = uVar14;
      FUN_1800021e0(uVar14);
      cVar5 = FUN_1800028c0(uVar14,Method_ET_ETTask<bool>_get_IsCompleted__);
      if (cVar5 == '\0') {
        FUN_18000bc00(param_1,0xd);
        FUN_180017690(param_1,local_c8[0]);
        uVar14 = FUN_18000bc60(param_1);
        FUN_180017830(uVar14,local_c8,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<AddNightStroyPrefab>d__31>__
                     );
        return;
      }
LAB_180717796:
      uVar14 = local_c8[0];
      FUN_1800021e0(local_c8[0]);
      FUN_1800028d0(uVar14);
    }
    uVar14 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar20 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar14);
    FUN_1800021e0(pFVar20);
    pFVar23 = FrameWork_GameManager__GetUIManager(pFVar20,(MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(__this.fields.tcs);
    uVar14 = UnityEngine_UI_Navigation__get_selectOnRight(__this.fields.tcs);
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,uVar14);
    FUN_180002480(pSVar16,0);
    FUN_1800021e0(pFVar23);
    iVar8 = 0x43;
  }
  FrameWork_UIManager__ShowPanel(pFVar23,iVar8,false,pSVar16,(MethodInfo *)0x0);
LAB_1807179ed:
  FUN_18000bc00(param_1,0xfffffffe);
  uVar14 = FUN_18000bc60(param_1);
  FUN_181d866e0(uVar14,0);
  return;
}


// ==== NightEventSystem.<FriendToLiuSu>d__21$$MoveNext -> FUN_180717d60 @ 180717d60

void FUN_180717d60(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  NightEventSystem_o *__this;
  FrameWork_GameTimeManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  FrameWork_SceneManager_o *__this_00;
  System_Collections_Generic_List_NightEventConfig__o *pSVar8;
  ResTools_o *__this_01;
  FrameWork_UIManager_o *pFVar9;
  char cVar10;
  longlong lVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  MethodInfo *method;
  ET_ETTask_bool__o *pEVar15;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c42e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e7 = '\x01';
  }
  __this = *(NightEventSystem_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
      pEVar15 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_180717f63:
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert((pEVar15->fields).fromPool);
    if ((pEVar15->fields).callback != (Il2CppObject *)0x0) {
      pIVar13 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar15,method);
      uVar14 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar13,0);
      FUN_1800021e0(uVar14);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar14,0);
    }
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).actJudgeFirst = (ActionJudgeConfig_o *)0x0;
    pFVar4 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar4->fields)._isEnterNightEvents = true;
    pPVar5 = (pFVar4->fields).PlayerConf;
    if (pPVar5 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar4->fields).EnterNightEventSeconds = (pPVar5->fields).Seconds;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).playerConf = (pFVar7->fields).PlayerConf;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_SceneManager;
    if (__this_00 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
    pSVar8 = (__this->fields).nightresult;
    if (pSVar8 == (System_Collections_Generic_List_NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar8->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar8->fields)._items,0,iVar3,0);
      (pSVar8->fields)._size = 0;
    }
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar6->fields).m_ResTools;
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__ReleaseAudio(__this_01,(MethodInfo *)0x0);
    (__this->fields).isNight = false;
    pEVar15 = NightEventSystem__isGameOver(__this,(MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar15;
      FUN_181246fb0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<FriendToLiuSu>d__21>__
                   );
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((__this->fields).isNight != false) goto LAB_18071814f;
      (__this->fields).isNight = true;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_UIManager;
      pSVar12 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar9,0x18,false,pSVar12,(MethodInfo *)0x0);
      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      DialogHelp__ReleaseNPCConfigHandle((MethodInfo *)0x0);
      lVar11 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar11 + 0x10) = 0x3dcccccd;
      pEVar15 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar11);
      local_res10 = pEVar15;
      if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pEVar15->fields).fromPool == false) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar15;
        FUN_1810cc1d0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<FriendToLiuSu>d__21>__
                     );
        return;
      }
      goto LAB_180717f63;
    }
    pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
      pEVar15 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar10 = FUN_1800028d0(pEVar15);
  if (cVar10 == '\0') {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar6->fields).m_UIManager;
    pSVar12 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar9 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar9,0xe3,false,pSVar12,(MethodInfo *)0x0);
  }
LAB_18071814f:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<JumpDays>d__33$$MoveNext -> FUN_180718240 @ 180718240

void FUN_180718240(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int iVar2;
  NightEventSystem_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *pHVar5;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  FrameWork_SceneManager_o *pFVar8;
  PlayerConf_o *pPVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_MessageManager_o *pFVar11;
  PlayerDataSystem_o *pPVar12;
  PlayerDataModel_o *pPVar13;
  FrameWork_UIManager_o *pFVar14;
  float fVar15;
  int32_t days;
  longlong lVar16;
  ET_ETTask_o *pEVar17;
  code *pcVar18;
  System_Object_array *pSVar19;
  Il2CppObject *pIVar20;
  PhoneConf_o *pPVar21;
  undefined8 uVar22;
  ET_ETTask_o *local_res10;
  undefined1 local_48 [8];
  ulonglong local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c42ef == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ef = '\x01';
  }
  iVar2 = *param_1;
  __this = *(NightEventSystem_o **)(param_1 + 10);
  if (iVar2 == 0) {
    pEVar17 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_o *)0x0) {
      pEVar17 = (ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180718587:
    ET_ETTask__GetResult(pEVar17,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields)._curmaptype == 9) {
      pPVar9 = (pFVar4->fields).PlayerConf;
      pHVar5 = (pFVar4->fields).GetHomeSystem;
      if (pHVar5 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar15 = (pHVar5->fields).mainCityPos.fields.y;
      (pPVar9->fields).PlayerBornPos.fields.x = (pHVar5->fields).mainCityPos.fields.x;
      (pPVar9->fields).PlayerBornPos.fields.y = fVar15;
      (pPVar9->fields).PlayerBornPos.fields.z = (pHVar5->fields).mainCityPos.fields.z;
    }
    else {
      pPVar9 = (pFVar4->fields).PlayerConf;
      pUVar10 = (pFVar4->fields).PlayerPrefab;
      if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = UnityEngine_GameObject__get_transform(pUVar10,0);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48._0_4_ = 0.0;
      local_48._4_4_ = 0.0;
      local_40 = local_40 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar18 == (code *)0x0) {
          uVar22 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cade8 = pcVar18;
      }
      (*DAT_1826cade8)(lVar16);
      if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar9->fields).PlayerBornPos.fields.x = (float)local_48._0_4_;
      (pPVar9->fields).PlayerBornPos.fields.y = (float)local_48._4_4_;
      (pPVar9->fields).PlayerBornPos.fields.z = (float)local_40;
    }
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar17 = NightEventSystem__SaveData(__this,(MethodInfo *)0x0);
    if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar17;
    if ((pEVar17->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_o **)(param_1 + 0xe) = pEVar17;
      FUN_181247190(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<JumpDays>d__33>__
                   );
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pEVar17 = *(ET_ETTask_o **)(param_1 + 0xe);
        if (pEVar17 == (ET_ETTask_o *)0x0) {
          pEVar17 = (ET_ETTask_o *)0x0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar17);
          }
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        goto LAB_180718722;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (__this->fields).playerConf = (pFVar4->fields).PlayerConf;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar4->fields)._curmaptype == 9) {
        pHVar5 = (pFVar4->fields).GetHomeSystem;
        if (pHVar5 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_48._0_4_ = (pHVar5->fields).mainCityPos.fields.x;
        local_48._4_4_ = (pHVar5->fields).mainCityPos.fields.y;
        local_40 = CONCAT44(local_40._4_4_,(pHVar5->fields).mainCityPos.fields.z);
        FrameWork_PlayerManager__ChangePlayerPos
                  (pFVar4,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
        FrameWork_PlayerManager__set_curMapType(pFVar4,1,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (pFVar3->fields).m_CameraManager;
        if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar7 = (pFVar6->fields).MainCamera;
        if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar16,1);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar3->fields).m_SceneManager;
        if (pFVar8 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar8->fields).LightParent == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive();
        pHVar5 = (pFVar4->fields).GetHomeSystem;
        if (pHVar5 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        HomeSystem__ReleaseJiaJuHandler(pHVar5,(MethodInfo *)0x0);
      }
      pEVar17 = NightEventSystem__UpdateData(__this,param_1[0xc],(MethodInfo *)0x0);
      if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar17;
      if ((pEVar17->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_o **)(param_1 + 0xe) = pEVar17;
        FUN_181247190(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<JumpDays>d__33>__
                     );
        return;
      }
      goto LAB_180718587;
    }
    pEVar17 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_o *)0x0) {
      pEVar17 = (ET_ETTask_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar17,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_SceneManager;
  if (pFVar8 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__NightRelease(pFVar8,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_SceneManager;
  if (pFVar8 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar17 = FrameWork_SceneManager__NightLoadData(pFVar8,(MethodInfo *)0x0);
  if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar17;
  if ((pEVar17->fields).state == 0) {
    *param_1 = 2;
    *(ET_ETTask_o **)(param_1 + 0xe) = pEVar17;
    FUN_181247190(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<JumpDays>d__33>__
                 );
    return;
  }
LAB_180718722:
  if (pEVar17 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar17,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar3->fields).m_MessageManager;
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,7);
  pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pSVar19->m_Items[0] = pIVar20;
  local_res10 = (ET_ETTask_o *)CONCAT71(local_res10._1_7_,1);
  pIVar20 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((uint)pSVar19->max_length < 2) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pSVar19->m_Items[1] = pIVar20;
  if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0x138c,pSVar19,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar3->fields).m_MessageManager;
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,7);
  pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar20 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pSVar19->m_Items[0] = pIVar20;
  if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0x138d,pSVar19,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar12 = (pFVar4->fields).GetPlayerDataSystem;
  if (pPVar12 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar13 = (pPVar12->fields).model;
  if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar13->fields).isToWork = false;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar12 = (pFVar4->fields).GetPlayerDataSystem;
  pPVar9 = (pFVar4->fields).PlayerConf;
  if (pPVar9 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  days = PlayerConf__get_Days(pPVar9,(MethodInfo *)0x0);
  if (pPVar12 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar21 = PlayerDataSystem__CheckCallPhoneConf(pPVar12,days,0,false,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pPVar21 == (PhoneConf_o *)0x0) {
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar3->fields).m_UIManager;
    pSVar19 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar14 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar14,7,false,pSVar19,(MethodInfo *)0x0);
  }
  else {
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar3->fields).m_UIManager;
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = FUN_18011e180(pPVar21,(((pSVar19->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pPVar21;
    if (pFVar14 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar14,0x5e,false,pSVar19,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<LoadAnimPrefab>d__30$$MoveNext -> FUN_180718c70 @ 180718c70

void FUN_180718c70(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  ResTools_o *__this;
  UnityEngine_Vector3_StaticFields *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerCallback_o *__this_02;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  FrameWork_CoroutineManager_o *__this_03;
  Il2CppObject *pIVar8;
  intptr_t *piVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  TransitionPanel_o *pTVar15;
  System_Action_o *pCallback;
  undefined8 uVar16;
  uint uVar17;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar18;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c42d7 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d7 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x16);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar12 = FUN_18011e230(NightEventSystem_<>c__DisplayClass30_0_TypeInfo);
    *(longlong *)(param_1 + 0x10) = lVar12;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(char *)(lVar12 + 0x20) = (char)param_1[10];
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x30) = *(undefined8 *)(param_1 + 0xc);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    uStack_40 = uStack_40 & 0xffffffff00000000;
    pEVar18 = ResTools__InstantiatePrefabTest
                        (__this,*(System_String_o **)(param_1 + 0xe),(UnityEngine_Transform_o *)0x0,
                         (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x16) = pEVar18;
      FUN_181247370(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_NightEventSystem_<LoadAnimPrefab>d__30>__
                   );
      return;
    }
  }
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_48,pEVar18,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  lVar12 = *(longlong *)(param_1 + 0x10);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar12 + 0x10) = local_48._0_4_;
  *(undefined4 *)(lVar12 + 0x14) = local_48._4_4_;
  *(float *)(lVar12 + 0x18) = (float)uStack_40;
  *(undefined4 *)(lVar12 + 0x1c) = uStack_40._4_4_;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = FUN_1817d3be0(*(longlong *)(param_1 + 0x10) + 0x10,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                        );
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(lVar12,0,0);
  if (cVar10 == '\0') {
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(lVar12);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48._0_4_ = 170.0;
    local_48._4_4_ = 0.0;
    uStack_40 = CONCAT44(uStack_40._4_4_,0x432a0000);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb220 = pcVar13;
    }
    (*DAT_1826cb220)(lVar14,local_48);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar12 = (*DAT_1826cbf40)(lVar12);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    lVar12 = (**(code **)**(undefined8 **)
                           (
                           Method_UnityEngine_Component_GetComponentsInChildren<CharacterController>__
                           + 0x30))();
    uVar17 = 0;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; (int)uVar17 < (int)*(uint *)(lVar12 + 0x18); uVar17 = uVar17 + 1) {
      if (*(uint *)(lVar12 + 0x18) <= uVar17) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      lVar14 = *(longlong *)(lVar12 + 0x20 + (longlong)(int)uVar17 * 8);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d31b0 = pcVar13;
      }
      (*DAT_1826d31b0)(lVar14);
    }
    iVar11 = 10;
    lVar12 = *(longlong *)(param_1 + 0x10);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(UnityEngine_Vector3_TypeInfo);
    }
    if (DAT_1826d21d3 == '\0') {
      local_48._0_4_ = 0.0;
      local_48._4_4_ = 0.0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bf8 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d21d3 = '\x01';
    }
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(UnityEngine_Vector3_TypeInfo);
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar12 + 0x24) = *(undefined8 *)&(pUVar2->zeroVector).fields;
    *(float *)(lVar12 + 0x2c) = (pUVar2->zeroVector).fields.z;
    if (*(longlong *)(param_1 + 0x12) != 0) {
      lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x12) + 0xb8);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar12 + 0x18) == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      uVar16 = *(undefined8 *)(lVar12 + 0x20);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar11 = System_Number__ParseInt32(uVar16,7);
      lVar12 = *(longlong *)(param_1 + 0x10);
      lVar14 = *(longlong *)(param_1 + 0x12);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(lVar12 + 0x24) = *(undefined8 *)(lVar14 + 0xa0);
      *(undefined4 *)(lVar12 + 0x2c) = *(undefined4 *)(lVar14 + 0xa8);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_SceneManager;
    if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pFVar4->fields).LightParent;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar5);
    if ((char)param_1[0x14] != '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar3->fields).m_PlayerManager;
      if (__this_00 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar3->fields).m_UIManager;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (__this_01,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pTVar15->fields).type == 1) &&
       (__this_02 = (FrameWork_TimerCallback_o *)(pTVar15->fields).confirmAction,
       __this_02 != (FrameWork_TimerCallback_o *)0x0)) {
      FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
      (pTVar15->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_CameraManager;
    if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar7 = (pFVar6->fields).MainCamera;
    if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    lVar12 = (*DAT_1826cda70)(pUVar7);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(lVar12,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_03 = (pFVar3->fields).m_CoroutineManager;
    pIVar8 = *(Il2CppObject **)(param_1 + 0x10);
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar9 = Method_NightEventSystem_<>c__DisplayClass30_0_<LoadAnimPrefab>b__0__;
    (pCallback->fields).super.super.method_ptr =
         *Method_NightEventSystem_<>c__DisplayClass30_0_<LoadAnimPrefab>b__0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar9;
    (pCallback->fields).super.super.m_target = pIVar8;
    if (__this_03 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_CoroutineManager__CallDelay(__this_03,(float)iVar11,pCallback,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<ProcessNight>d__24$$MoveNext -> FUN_1807194c0 @ 1807194c0

void FUN_1807194c0(undefined4 *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  NightEventSystem_o *__this;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  FrameWork_GameTimeManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  FrameWork_PlayerManager_o *pFVar8;
  FrameWork_SceneManager_o *pFVar9;
  System_Collections_Generic_List_NightEventConfig__o *pSVar10;
  ResTools_o *__this_00;
  FrameWork_TaskManager_o *pFVar11;
  NightLabel_o *pNVar12;
  NightLabelConfig_o *pNVar13;
  char cVar14;
  int32_t iVar15;
  System_Object_array *objs;
  longlong lVar16;
  ET_ETTask_bool__o *pEVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  MethodInfo *method;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c42db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42db = '\x01';
  }
  __this = *(NightEventSystem_o **)(param_1 + 10);
  switch(*param_1) {
  case 0:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1807199b6;
  case 2:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180719a06;
  case 3:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180719b0d;
  case 4:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180719c43;
  case 5:
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180719d28;
  default:
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).isNight != false) goto LAB_180719e8a;
    (__this->fields).isNight = true;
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
    if ((pFVar5->fields).currentCorePanel != 3) {
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      FrameWork_UIManager__ShowPanel(pFVar5,0x18,false,objs,(MethodInfo *)0x0);
    }
    lVar16 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar16 + 0x10) = 0x3dcccccd;
    pEVar17 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar16);
    local_res10 = pEVar17;
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar17->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
      FUN_1810cc3b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNight>d__24>__
                   );
      return;
    }
  }
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar17->fields).fromPool);
  if ((pEVar17->fields).callback != (Il2CppObject *)0x0) {
    pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar17,method);
    uVar19 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
    FUN_1800021e0(uVar19);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar19,0);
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
  if ((pFVar5->fields).currentCorePanel == 0x18) {
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    DialogHelp__ReleaseNPCConfigHandle((MethodInfo *)0x0);
  }
  if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).actJudgeFirst = (ActionJudgeConfig_o *)0x0;
  pFVar6 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar6->fields)._isEnterNightEvents = true;
  pPVar7 = (pFVar6->fields).PlayerConf;
  if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar6->fields).EnterNightEventSeconds = (pPVar7->fields).Seconds;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar4->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).playerConf = (pFVar8->fields).PlayerConf;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar4->fields).m_SceneManager;
  if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar9,(MethodInfo *)0x0);
  pSVar10 = (__this->fields).nightresult;
  if (pSVar10 == (System_Collections_Generic_List_NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar10->fields)._size) {
    System_Array__Clear((pSVar10->fields)._items);
    (pSVar10->fields)._size = 0;
  }
  piVar1 = &(pSVar10->fields)._version;
  *piVar1 = *piVar1 + 1;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_ResTools;
  if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ResTools__ReleaseAudio(__this_00,(MethodInfo *)0x0);
  (__this->fields).isNight = false;
  pEVar17 = NightEventSystem__isGameOver(__this,(MethodInfo *)0x0);
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar17;
  if ((pEVar17->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
    FUN_181247560(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<ProcessNight>d__24>__
                 );
    return;
  }
LAB_1807199b6:
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar14 = FUN_1800028d0(pEVar17);
  if (cVar14 != '\0') goto LAB_180719e8a;
  lVar16 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar16 + 0x10) = 0x3727c5ac;
  pEVar17 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar16,0);
  local_res10 = pEVar17;
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pEVar17->fields).fromPool == false) {
    *param_1 = 2;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
    FUN_1810cc3b0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNight>d__24>__
                 );
    return;
  }
LAB_180719a06:
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar17,0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar4->fields).StroyID == 1) {
    pFVar11 = (pFVar4->fields).m_TaskManager;
    if (pFVar11 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar11->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = System_Collections_Generic_List<Node>__Contains();
    if (cVar14 != '\0') {
      param_1[0x10] = 0;
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar12 = (__this->fields)._curNightLabel;
      if (pNVar12 != (NightLabel_o *)0x0) {
        pNVar13 = (pNVar12->fields).config;
        if (pNVar13 == (NightLabelConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar3 = (pNVar13->fields).sleepLableId;
        if (iVar3 == 0xca) {
          param_1[0x10] = 0x138f;
        }
        else if (iVar3 == 0xcb) {
          param_1[0x10] = 0x1390;
        }
        else {
          if (iVar3 != 0xc9) goto LAB_180719b99;
          param_1[0x10] = 0x138e;
        }
        NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
        lVar16 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar16 + 0x10) = 0x40400000;
        pEVar17 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar16);
        local_res10 = pEVar17;
        if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pEVar17->fields).fromPool == false) {
          *param_1 = 3;
          *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
          FUN_1810cc3b0(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNight>d__24>__
                       );
          return;
        }
LAB_180719b0d:
        if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar17);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar9 = (pFVar4->fields).m_SceneManager;
        if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_SceneManager__NightRelease(pFVar9,(MethodInfo *)0x0);
        if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        NightEventSystem__ProcessStoryNight(__this,param_1[0x10],(MethodInfo *)0x0);
        goto LAB_180719e8a;
      }
    }
  }
LAB_180719b99:
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar4->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar7 = (pFVar8->fields).PlayerConf;
  if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar15 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
  if (iVar15 == 10) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields).StroyID == 1) {
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
      lVar16 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar16 + 0x10) = 0x40400000;
      pEVar17 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar16);
      local_res10 = pEVar17;
      if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pEVar17->fields).fromPool == false) {
        *param_1 = 4;
        *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
        FUN_1810cc3b0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNight>d__24>__
                     );
        return;
      }
LAB_180719c43:
      if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar17);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar4->fields).m_SceneManager;
      if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__NightRelease(pFVar9,(MethodInfo *)0x0);
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NightEventSystem__ProcessStoryNight(__this,0x1389,(MethodInfo *)0x0);
      goto LAB_180719e8a;
    }
  }
  if (param_1[0xc] == 0) {
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
    (__this->fields).isputongniaght = false;
    NightEventSystem__PorcessHuangHun(__this,(MethodInfo *)0x0);
    lVar16 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar16 + 0x10) = 0x40400000;
    pEVar17 = (ET_ETTask_bool__o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar16);
    local_res10 = pEVar17;
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar17->fields).fromPool == false) {
      *param_1 = 5;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar17;
      FUN_1810cc3b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNight>d__24>__
                   );
      return;
    }
LAB_180719d28:
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar17);
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightAnim(__this,(MethodInfo *)0x0);
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar4->fields).m_PlayerManager;
    if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(pFVar8,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar4->fields).m_SceneManager;
    if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SceneManager__NightRelease(pFVar9,(MethodInfo *)0x0);
    if (param_1[0xc] == 1) {
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NightEventSystem__ProcessNightEventConfig(__this,3000,true,(MethodInfo *)0x0);
    }
    else if (param_1[0xc] == 2) {
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NightEventSystem__ProcessNightEventConfig(__this,0x4b5,true,(MethodInfo *)0x0);
    }
  }
LAB_180719e8a:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<ProcessNightAnim>d__25$$MoveNext -> FUN_18071a050 @ 18071a050

/* WARNING: Type propagation algorithm not settling */

void FUN_18071a050(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  NightEventSystem_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_AudioManager_o *pFVar4;
  ActionJudgeConfig_o *pAVar5;
  NightLabel_o *pNVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *pSVar8;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar9;
  System_Int32_array *pSVar10;
  System_Collections_Generic_Dictionary_int__NightLabelConfig__o *pSVar11;
  FrameWork_TaskManager_o *pFVar12;
  System_Collections_Generic_List_string__o *pSVar13;
  FrameWork_CameraManager_o *pFVar14;
  UnityEngine_Camera_o *pUVar15;
  FrameWork_MessageManager_o *pFVar16;
  FrameWork_UIManager_o *__this_01;
  bool bVar17;
  char cVar18;
  int32_t iVar19;
  uint uVar20;
  int iVar21;
  NightLabelConfig_o *pNVar22;
  ET_ETTask_o *pEVar23;
  longlong lVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  System_Object_array *pSVar29;
  Il2CppObject *pIVar30;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar31;
  ET_ETTask_o *local_res10;
  ET_ETTask_o *local_58;
  undefined4 local_50;
  ET_ETTask_o *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c42f2 == '\0') {
    local_48 = (ET_ETTask_o *)0x0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50298 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f2 = '\x01';
  }
  iVar21 = *param_1;
  __this = *(NightEventSystem_o **)(param_1 + 10);
  if (iVar21 == 0) {
    pEVar23 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (pEVar23 == (ET_ETTask_o *)0x0) {
      pEVar23 = (ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_18071af39:
    ET_ETTask__GetResult(pEVar23,(MethodInfo *)0x0);
    goto LAB_18071af44;
  }
  if (iVar21 == 1) {
    pEVar23 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (pEVar23 == (ET_ETTask_o *)0x0) {
      pEVar23 = (ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
LAB_18071a49d:
    if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(pEVar23,(MethodInfo *)0x0);
LAB_18071a4b0:
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pAVar5 = (__this->fields).actJudgeFirst;
    if (pAVar5 == (ActionJudgeConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pAVar5->fields).sleepLableId == 0) {
      if ((__this->fields).isputongniaght == false) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_DataManager;
        if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar8 = (pFVar7->fields).actionJudgeConfigDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__ActionJudgeConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar24 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar8,0,
                            Method_System_Collections_Generic_Dictionary<int,_ActionJudgeConfig>_get_Item__
                           );
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar24 = *(longlong *)(lVar24 + 0x60);
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar20 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar24 + 0x18),0);
        if (*(uint *)(lVar24 + 0x18) <= uVar20) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        iVar19 = *(int32_t *)(lVar24 + 0x20 + (longlong)(int)uVar20 * 4);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_DataManager;
        if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pFVar7->fields).nightNewEventDic;
        if (pSVar9 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar24 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar9,iVar19,
                            Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_get_Item__
                           );
        *(longlong *)(param_1 + 0x10) = lVar24;
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = *(ET_ETTask_o **)(lVar24 + 0xa0);
        uVar2 = *(undefined4 *)(lVar24 + 0xa8);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar25 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
        local_58 = (ET_ETTask_o *)*puVar25;
        local_50 = *(undefined4 *)(puVar25 + 1);
        local_48 = local_res10;
        local_40 = CONCAT44(local_40._4_4_,uVar2);
        bVar17 = (bool)UnityEngine_Vector3__op_Inequality(&local_48,&local_58,0);
        pEVar23 = NightEventSystem__ProcessNightEventConfig(__this,iVar19,bVar17,(MethodInfo *)0x0);
        if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar23;
        if ((pEVar23->fields).state == 0) {
          *param_1 = 3;
          *(ET_ETTask_o **)(param_1 + 0xe) = pEVar23;
          FUN_181247750(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightAnim>d__25>__
                       );
          return;
        }
LAB_18071a639:
        if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ET_ETTask__GetResult(pEVar23,(MethodInfo *)0x0);
        lVar24 = *(longlong *)(param_1 + 0x10);
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = *(ET_ETTask_o **)(lVar24 + 0xa0);
        uVar2 = *(undefined4 *)(lVar24 + 0xa8);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar25 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
        local_48 = (ET_ETTask_o *)*puVar25;
        local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(puVar25 + 1));
        local_58 = local_res10;
        local_50 = uVar2;
        cVar18 = UnityEngine_Vector3__op_Inequality(&local_58,&local_48,0);
        goto joined_r0x00018071a8a1;
      }
    }
    else {
      pSVar10 = (pAVar5->fields).eventidarray;
      if (pSVar10 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar21 = (int)pSVar10->max_length;
      if (iVar21 == 1) {
        iVar19 = pSVar10->m_Items[0];
      }
      else {
        uVar20 = UnityEngine_Random__RandomRangeInt(0,iVar21,0);
        if ((uint)pSVar10->max_length <= uVar20) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        iVar19 = pSVar10->m_Items[(int)uVar20];
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar3->fields).m_DataManager;
      if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar9 = (pFVar7->fields).nightNewEventDic;
      if (pSVar9 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar9,iVar19,
                          Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_get_Item__
                         );
      *(longlong *)(param_1 + 0x10) = lVar24;
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = *(ET_ETTask_o **)(lVar24 + 0xa0);
      uVar2 = *(undefined4 *)(lVar24 + 0xa8);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar25 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
      local_48 = (ET_ETTask_o *)*puVar25;
      local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(puVar25 + 1));
      local_58 = local_res10;
      local_50 = uVar2;
      bVar17 = (bool)UnityEngine_Vector3__op_Inequality(&local_58,&local_48,0);
      pEVar23 = NightEventSystem__ProcessNightEventConfig(__this,iVar19,bVar17,(MethodInfo *)0x0);
      if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar23;
      if ((pEVar23->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_o **)(param_1 + 0xe) = pEVar23;
        FUN_181247750(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightAnim>d__25>__
                     );
        return;
      }
LAB_18071a80d:
      if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask__GetResult(pEVar23,(MethodInfo *)0x0);
      lVar24 = *(longlong *)(param_1 + 0x10);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar24 + 0x18) == 6) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar14 = (pFVar3->fields).m_CameraManager;
        if (pFVar14 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar15 = (pFVar14->fields).MainCamera;
        if (pUVar15 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar15,0)
        ;
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar24,1,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar14 = (pFVar3->fields).m_CameraManager;
        if (pFVar14 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar15 = (pFVar14->fields).MainCamera;
        if (pUVar15 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar24 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar15,Method_UnityEngine_Component_GetComponent<AudioListener>__);
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(lVar24,1,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar16 = (pFVar3->fields).m_MessageManager;
        pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,7);
        pIVar30 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if (pSVar29 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(pIVar30,(((pSVar29->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar29->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[0] = pIVar30;
        local_res10 = (ET_ETTask_o *)CONCAT71(local_res10._1_7_,1);
        pIVar30 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(pIVar30,(((pSVar29->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar29->max_length < 2) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[1] = pIVar30;
        if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0x138c,pSVar29,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar16 = (pFVar3->fields).m_MessageManager;
        pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,7);
        pIVar30 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if (pSVar29 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(pIVar30,(((pSVar29->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar29->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[0] = pIVar30;
        if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0x138d,pSVar29,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_AudioManager;
        if (pFVar4 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_AudioManager__set_EnvirSwitch(pFVar4,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_01 = (pFVar3->fields).m_UIManager;
        pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR___________26e2a08 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR___________26e2a08,(((pars->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pars->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pars->m_Items[0] = STR___________26e2a08;
        if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar31 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
        if (pSVar29 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar31 != (System_String_o *)0x0) &&
           (lVar24 = FUN_18011e180(pSVar31,(((pSVar29->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar29->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[0] = (Il2CppObject *)pSVar31;
        if ((STR_jjt_04_26e2c98 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR_jjt_04_26e2c98,(((pSVar29->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar29->max_length < 2) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[1] = STR_jjt_04_26e2c98;
        local_res10 = (ET_ETTask_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
        pIVar30 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(pIVar30,(((pSVar29->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((uint)pSVar29->max_length < 3) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar29->m_Items[2] = pIVar30;
        if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(__this_01,0x44,false,pSVar29,(MethodInfo *)0x0);
        goto LAB_18071af44;
      }
      local_res10 = *(ET_ETTask_o **)(lVar24 + 0xa0);
      uVar2 = *(undefined4 *)(lVar24 + 0xa8);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar25 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
      local_48 = (ET_ETTask_o *)*puVar25;
      local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(puVar25 + 1));
      local_58 = local_res10;
      local_50 = uVar2;
      cVar18 = UnityEngine_Vector3__op_Inequality(&local_58,&local_48,0);
joined_r0x00018071a8a1:
      if (cVar18 != '\0') goto LAB_18071af44;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
      iVar21 = UnityEngine_Random__RandomRangeInt(0,3);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar3->fields).m_DataManager;
      if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = (pFVar7->fields).nightLabelConfigDic;
      if (pSVar11 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar11,iVar21,
                          Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                         );
      *(longlong *)(param_1 + 0xc) = lVar24;
      if (iVar21 != 0) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar12 = (pFVar3->fields).m_TaskManager;
        if (pFVar12 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar13 = (pFVar12->fields).completetasklist;
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pSVar13 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar18 = System_Collections_Generic_List<Node>__Contains
                           (pSVar13,*(undefined8 *)(lVar24 + 0x20),
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar18 == '\0') {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar3->fields).m_DataManager;
          if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar11 = (pFVar7->fields).nightLabelConfigDic;
          if (pSVar11 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar26 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar11,0,
                              Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                             );
          *(undefined8 *)(param_1 + 0xc) = uVar26;
        }
      }
    }
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x40);
    lVar27 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar27 + 0x18) == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    *(undefined2 *)(lVar27 + 0x20) = 0x2c;
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar24 = System_String__SplitInternal(lVar24,lVar27,0x7fffffff,0,0);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar20 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar24 + 0x18),0);
    if (*(uint *)(lVar24 + 0x18) <= uVar20) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    uVar26 = *(undefined8 *)(lVar24 + 0x20 + (longlong)(int)uVar20 * 8);
    uVar28 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar19 = System_Number__ParseInt32(uVar26,7,uVar28);
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = NightEventSystem__ProcessNightEventConfig(__this,iVar19,true,(MethodInfo *)0x0);
    if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 4;
      *(ET_ETTask_o **)(param_1 + 0xe) = pEVar23;
      FUN_181247750(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightAnim>d__25>__
                   );
      return;
    }
  }
  else {
    if (iVar21 == 2) {
      pEVar23 = *(ET_ETTask_o **)(param_1 + 0xe);
      if (pEVar23 == (ET_ETTask_o *)0x0) {
        pEVar23 = (ET_ETTask_o *)0x0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      goto LAB_18071a80d;
    }
    if (iVar21 == 3) {
      pEVar23 = *(ET_ETTask_o **)(param_1 + 0xe);
      if (pEVar23 == (ET_ETTask_o *)0x0) {
        pEVar23 = (ET_ETTask_o *)0x0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      goto LAB_18071a639;
    }
    if (iVar21 != 4) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar3->fields).m_SceneManager;
      if (__this_00 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__NightRelease(__this_00,(MethodInfo *)0x0);
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar21 = (__this->fields).stroyquestid;
      if (iVar21 != -1) {
        pEVar23 = NightEventSystem__ProcessNightEventConfig(__this,iVar21,true,(MethodInfo *)0x0);
        if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar23;
        if ((pEVar23->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_o **)(param_1 + 0xe) = pEVar23;
          FUN_181247750(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightAnim>d__25>__
                       );
          return;
        }
        goto LAB_18071af39;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_AudioManager;
      if (pFVar4 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__set_EnvirSwitch(pFVar4,false,(MethodInfo *)0x0);
      pAVar5 = (__this->fields).actJudgeFirst;
      if (pAVar5 == (ActionJudgeConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((pAVar5->fields).sleepLableId == 0) && ((__this->fields).isputongniaght == false)) {
        (__this->fields).isputongniaght = true;
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      iVar21 = (__this->fields).ActiveSleepLabel;
      if (iVar21 == -1) {
        pNVar6 = (__this->fields)._curNightLabel;
        pNVar22 = (NightLabelConfig_o *)0x0;
        if (pNVar6 != (NightLabel_o *)0x0) {
          pNVar22 = (pNVar6->fields).config;
          goto LAB_18071a209;
        }
      }
      else {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_DataManager;
        if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar11 = (pFVar7->fields).nightLabelConfigDic;
        if (pSVar11 == (System_Collections_Generic_Dictionary_int__NightLabelConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pNVar22 = (NightLabelConfig_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar11,iVar21,
                             Method_System_Collections_Generic_Dictionary<int,_NightLabelConfig>_get_Item__
                            );
LAB_18071a209:
        *(NightLabelConfig_o **)(param_1 + 0xc) = pNVar22;
      }
      pAVar5 = (__this->fields).actJudgeFirst;
      if (pAVar5 == (ActionJudgeConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar21 = (pAVar5->fields).sleepLableId;
      if (((((iVar21 != 0x82) && (iVar21 != 0x83)) && (iVar21 != 0x84)) &&
          ((iVar21 != 0x85 && (iVar21 != 0x137)))) &&
         ((pNVar22 != (NightLabelConfig_o *)0x0 && ((__this->fields).isputongniaght == false)))) {
        pSVar31 = (pNVar22->fields).getup;
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar19 = System_Number__ParseInt32(pSVar31,7);
        pEVar23 = NightEventSystem__ProcessNightEventConfig(__this,iVar19,false,(MethodInfo *)0x0);
        if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar23;
        if ((pEVar23->fields).state == 0) {
          *param_1 = 1;
          *(ET_ETTask_o **)(param_1 + 0xe) = pEVar23;
          FUN_181247750(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightAnim>d__25>__
                       );
          return;
        }
        goto LAB_18071a49d;
      }
      goto LAB_18071a4b0;
    }
    pEVar23 = *(ET_ETTask_o **)(param_1 + 0xe);
    if (pEVar23 == (ET_ETTask_o *)0x0) {
      pEVar23 = (ET_ETTask_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar23 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar23,(MethodInfo *)0x0);
LAB_18071af44:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<ProcessNightEventConfig>d__29$$MoveNext -> FUN_18071b240 @ 18071b240

void FUN_18071b240(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  FrameWork_RankLabelManager_o *pFVar2;
  FrameWork_EvaluationNode_o *pFVar3;
  EmotionSystem_o *__this;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar5;
  System_Collections_Generic_List_NightEventConfig__o *pSVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  longlong lVar9;
  FrameWork_UIManager_o *__this_00;
  Il2CppClass *pIVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_PlayerManager_o *pFVar12;
  HomeSystem_o *pHVar13;
  NightEventConfig_o *nightEventConfig;
  System_String_array *pSVar14;
  System_String_o *pSVar15;
  int iVar16;
  undefined8 *puVar17;
  char cVar18;
  uint uVar19;
  int32_t readltime;
  System_Object_array *objs;
  longlong lVar20;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar21;
  code *pcVar22;
  undefined8 uVar23;
  Il2CppObject *pIVar24;
  MethodInfo *method;
  ET_ETTask_o *pEVar25;
  NightEventSystem_o *__this_02;
  ET_ETTask_o *local_res10;
  NightEventSystem_o *local_res18;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c42e2 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e2 = '\x01';
  }
  __this_02 = *(NightEventSystem_o **)(param_1 + 6);
  local_res18 = __this_02;
  if (*param_1 == 0) {
    pEVar25 = *(ET_ETTask_o **)(param_1 + 0x10);
    if (pEVar25 == (ET_ETTask_o *)0x0) {
      pEVar25 = (ET_ETTask_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar25->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar25->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar25);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar25 = *(ET_ETTask_o **)(param_1 + 0x10);
      if (pEVar25 == (ET_ETTask_o *)0x0) {
        pEVar25 = (ET_ETTask_o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar25->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar25->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar25);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_18071b9d3;
    }
    uVar23 = FUN_18011e230(NightEventSystem_<>c__DisplayClass29_0_TypeInfo);
    *(undefined8 *)(param_1 + 8) = uVar23;
    uVar19 = param_1[4] - 0xbb9;
    if (((uVar19 < 0x1b) && ((0x6739ce7U >> (uVar19 & 0x1f) & 1) != 0)) || (param_1[4] == 0xbd4)) {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar11->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar2 = (pFVar12->fields).GetRankLabelSystem;
      if (pFVar2 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields)._CurEvaluationNode;
      if (pFVar3 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0xc9 < (pFVar3->fields)._Rid) {
        __this = (pFVar12->fields).emotionSystem;
        if (__this == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(__this,DAT_182366a40,(MethodInfo *)0x0);
      }
    }
    lVar20 = *(longlong *)(param_1 + 8);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar11->fields).m_DataManager;
    if (pFVar4 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (pFVar4->fields).nightNewEventDic;
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar5,param_1[4],
                        Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_get_Item__
                       );
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar20 + 0x10) = uVar23;
    if (__this_02 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (__this_02->fields).nightresult;
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar6 == (System_Collections_Generic_List_NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar6,*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x10));
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar11->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar12->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pPVar7->fields).eventIDList;
    if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar18 = FUN_180002540(pSVar8,param_1[4]);
    if (cVar18 == '\0') {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar11->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar7 = (pFVar12->fields).PlayerConf;
      if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pPVar7->fields).eventIDList;
      if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar8,param_1[4]);
    }
    lVar20 = *(longlong *)(param_1 + 8);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar20 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0xb0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(lVar9 + 0x20);
    param_1[0xe] = 0;
    if (*(longlong *)(lVar20 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0xb0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (1 < *(int *)(lVar20 + 0x18)) {
      uVar19 = UnityEngine_Random__RandomRangeInt(0);
      param_1[0xe] = uVar19;
      if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar20 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x10);
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar20 = *(longlong *)(lVar20 + 0xb0);
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar20 + 0x18) <= uVar19) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(lVar20 + 0x20 + (longlong)(int)uVar19 * 8);
    }
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar11->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,1);
    pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar24 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(pIVar24,(((objs->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)objs->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    objs->m_Items[0] = pIVar24;
    pIVar10 = *(Il2CppClass **)(param_1 + 8);
    pIVar24 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar17 = Method_NightEventSystem_<>c__DisplayClass29_0_<ProcessNightEventConfig>b__0__;
    pIVar24[1].klass =
         (Il2CppClass *)
         *Method_NightEventSystem_<>c__DisplayClass29_0_<ProcessNightEventConfig>b__0__;
    pIVar24[2].monitor = puVar17;
    pIVar24[2].klass = pIVar10;
    lVar20 = FUN_18011e180(pIVar24,(((objs->obj).klass)->_1).element_class);
    if (lVar20 == 0) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    objs->m_Items[1] = pIVar24;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar24 = *(Il2CppObject **)(lVar20 + 0x78);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar24 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(pIVar24,(((pars->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pars->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pars->m_Items[0] = pIVar24;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    if ((pSVar21 != (System_String_o *)0x0) &&
       (lVar20 = FUN_18011e180(pSVar21,(((objs->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    objs->m_Items[2] = (Il2CppObject *)pSVar21;
    local_res10 = (ET_ETTask_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar24 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(pIVar24,(((objs->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)objs->max_length < 4) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    objs->m_Items[3] = pIVar24;
    if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
    __this_02 = local_res18;
    (local_res18->fields).curanim = *(System_String_o **)(param_1 + 0xc);
    lVar20 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar20 + 0x10) = 0x3f800000;
    pEVar25 = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar20);
    local_res10 = pEVar25;
    if (pEVar25 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar25->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x10) = pEVar25;
      FUN_18042f470(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNightEventConfig>d__29>__
                   );
      return;
    }
  }
  if (pEVar25 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar25->fields).fromPool);
  if ((pEVar25->fields).callback != (Il2CppObject *)0x0) {
    pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,method);
    uVar23 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar24,0);
    FUN_1800021e0(uVar23);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar23,0);
  }
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar11->fields).m_PlayerManager;
  if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar12->fields)._curmaptype == 9) {
    pHVar13 = (pFVar12->fields).GetHomeSystem;
    if (pHVar13 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58._0_4_ = (pHVar13->fields).mainCityPos.fields.x;
    local_58._4_4_ = (pHVar13->fields).mainCityPos.fields.y;
    local_58._8_4_ = (pHVar13->fields).mainCityPos.fields.z;
    FrameWork_PlayerManager__ChangePlayerPos
              (pFVar12,(UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_curMapType(pFVar12,1,(MethodInfo *)0x0);
    pHVar13 = (pFVar12->fields).GetHomeSystem;
    if (pHVar13 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    HomeSystem__ReleaseJiaJuHandler(pHVar13,(MethodInfo *)0x0);
  }
  if (DAT_1826cb5d0 == (code *)0x0) {
    pcVar22 = (code *)FUN_180117fa0("UnityEngine.Resources::UnloadUnusedAssets()");
    if (pcVar22 == (code *)0x0) {
      uVar23 = FUN_180116240("UnityEngine.Resources::UnloadUnusedAssets()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar23,0);
    }
    DAT_1826cb5d0 = pcVar22;
  }
  (*DAT_1826cb5d0)();
  pSVar21 = *(System_String_o **)(param_1 + 0xc);
  if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  nightEventConfig = *(NightEventConfig_o **)(*(longlong *)(param_1 + 8) + 0x10);
  iVar16 = param_1[10];
  if (nightEventConfig == (NightEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar14 = (nightEventConfig->fields).realTimeArray;
  if (pSVar14 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar14->max_length <= (uint)param_1[0xe]) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar15 = pSVar14->m_Items[param_1[0xe]];
  uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  readltime = System_Number__ParseInt32(pSVar15,7,uVar23);
  if (__this_02 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar25 = NightEventSystem__AddNightStroyPrefab
                      (__this_02,pSVar21,nightEventConfig,1,SUB41(iVar16,0),readltime,
                       (UnityEngine_Events_UnityAction_o *)0x0,false,(CCancellationToken_o *)0x0,
                       (MethodInfo *)0x0);
  if (pEVar25 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar25;
  if ((pEVar25->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 0x10) = pEVar25;
    FUN_180431ca0(param_1 + 2,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightEventConfig>d__29>__
                 );
    return;
  }
LAB_18071b9d3:
  if (pEVar25 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar25,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== NightEventSystem.<ProcessNightFunction>d__12$$MoveNext -> FUN_18071bc80 @ 18071bc80

void FUN_18071bc80(int *param_1,ET_ETTask_o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int32_t jumpDay;
  NightEventSystem_o *__this;
  System_Collections_Generic_List_NightEventConfig__o *pSVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_SceneManager_o *__this_00;
  NightEventConfig_o *nightEventConfig;
  System_String_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 *puVar12;
  uint uVar13;
  int32_t readltime;
  Il2CppClass *pIVar14;
  System_Object_array *objs;
  longlong lVar15;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar16;
  code *pcVar17;
  undefined8 uVar18;
  Il2CppObject *pIVar19;
  MethodInfo *method;
  ET_ETTask_o *pEVar20;
  CCancellationToken_o *__this_02;
  ET_ETTask_o *local_res10;
  FrameWork_UIManager_o *local_res18;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c42e9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502ac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e9 = '\x01';
  }
  __this = *(NightEventSystem_o **)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar20 = *(ET_ETTask_o **)(param_1 + 0x16);
    if (pEVar20 == (ET_ETTask_o *)0x0) {
      pEVar20 = (ET_ETTask_o *)0x0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar20 = *(ET_ETTask_o **)(param_1 + 0x16);
      if (pEVar20 == (ET_ETTask_o *)0x0) {
        pEVar20 = (ET_ETTask_o *)0x0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar20->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar20);
        }
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        *param_1 = -1;
      }
      goto LAB_18071c266;
    }
    pIVar14 = (Il2CppClass *)FUN_18011e230(NightEventSystem_<>c__DisplayClass12_0_TypeInfo);
    if (pIVar14 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pIVar14->_1).name = *(char **)(param_1 + 10);
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (__this->fields).nightresult;
    if (pSVar5 == (System_Collections_Generic_List_NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar5->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar9->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).playerConf = (pFVar6->fields).PlayerConf;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar9->fields).m_DataManager;
    if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pFVar7->fields).nightNewEventDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar8,param_1[0xe]);
    *(undefined8 *)(param_1 + 0x14) = uVar18;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18 = (pFVar9->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,1);
    pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar19,(((objs->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)objs->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    objs->m_Items[0] = pIVar19;
    pIVar19 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar12 = Method_NightEventSystem_<>c__DisplayClass12_0_<ProcessNightFunction>b__0__;
    pIVar19[1].klass =
         (Il2CppClass *)*Method_NightEventSystem_<>c__DisplayClass12_0_<ProcessNightFunction>b__0__;
    pIVar19[2].monitor = puVar12;
    pIVar19[2].klass = pIVar14;
    lVar15 = FUN_18011e180(pIVar19,(((objs->obj).klass)->_1).element_class);
    if (lVar15 == 0) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    objs->m_Items[1] = pIVar19;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = *(Il2CppObject **)(*(longlong *)(param_1 + 0x14) + 0x78);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar19,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pars->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[0] = pIVar19;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    objs->m_Items[2] = (Il2CppObject *)pSVar16;
    local_res10 = (ET_ETTask_o *)((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar19 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar19,(((objs->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)objs->max_length < 4) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    objs->m_Items[3] = pIVar19;
    if (local_res18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(local_res18,0x11,false,objs,(MethodInfo *)0x0);
    lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar15 + 0x10) = 0x3f800000;
    pEVar20 = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
    local_res10 = pEVar20;
    if (pEVar20 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar20->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x16) = pEVar20;
      FUN_1810cc5a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessNightFunction>d__12>__
                   );
      return;
    }
  }
  if (pEVar20 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar20->fields).fromPool);
  if ((pEVar20->fields).callback != (Il2CppObject *)0x0) {
    pIVar19 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar20,method);
    uVar18 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar19,0);
    FUN_1800021e0(uVar18);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar18,0);
  }
  if (param_1[0xe] == 0x2329) {
    __this_02 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(__this_02,(MethodInfo *)0x0);
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_02 = (CCancellationToken_o *)0x0;
  }
  (__this->fields).ctx = __this_02;
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar9->fields).m_SceneManager;
  if (__this_00 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__NightRelease(__this_00,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x14) + 0xb0);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = *(undefined4 *)(lVar15 + 0x18);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar17 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cef00 = pcVar17;
  }
  uVar13 = (*DAT_1826cef00)(0,uVar4);
  nightEventConfig = *(NightEventConfig_o **)(param_1 + 0x14);
  if (nightEventConfig == (NightEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar10 = (nightEventConfig->fields).playAnimArray;
  if (pSVar10 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar10->max_length <= uVar13) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar16 = pSVar10->m_Items[(int)uVar13];
  jumpDay = param_1[0xf];
  pSVar10 = (nightEventConfig->fields).realTimeArray;
  if (pSVar10 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar10->max_length <= uVar13) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar11 = pSVar10->m_Items[(int)uVar13];
  uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  readltime = System_Number__ParseInt32(pSVar11,7,uVar18);
  pEVar20 = NightEventSystem__AddNightStroyPrefab
                      (__this,pSVar16,nightEventConfig,jumpDay,true,readltime,
                       *(UnityEngine_Events_UnityAction_o **)(param_1 + 0x10),SUB41(param_1[0x12],0)
                       ,(__this->fields).ctx,(MethodInfo *)0x0);
  if (pEVar20 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar20;
  if ((pEVar20->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 0x16) = pEVar20;
    FUN_181247940(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessNightFunction>d__12>__
                 );
    return;
  }
LAB_18071c266:
  if (pEVar20 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar20,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<ProcessStoryNight>d__26$$MoveNext -> FUN_18071c490 @ 18071c490

void FUN_18071c490(undefined4 *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar5;
  System_Collections_Generic_List_NightEventConfig__o *pSVar6;
  FrameWork_UIManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  HomeSystem_o *pHVar9;
  FrameWork_AudioManager_o *__this;
  ResTools_o *pRVar10;
  FrameWork_SceneManager_o *pFVar11;
  UnityEngine_GameObject_o *pUVar12;
  FrameWork_CameraManager_o *pFVar13;
  UnityEngine_Camera_o *pUVar14;
  FrameWork_TimerCallback_o *__this_00;
  PlayerConf_o *pPVar15;
  BuffSystem_o *pBVar16;
  PlayerDataSystem_o *pPVar17;
  PlayerDataModel_o *pPVar18;
  Il2CppClass *pIVar19;
  intptr_t *piVar20;
  char cVar21;
  int32_t iVar22;
  longlong lVar23;
  undefined8 uVar24;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  UnityEngine_Events_UnityAction_o *pUVar27;
  LanguageTools_o *pLVar28;
  System_Object_array *pSVar29;
  System_String_o *pSVar30;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar31;
  code *pcVar32;
  UnityEngine_Transform_o *pUVar33;
  longlong lVar34;
  TransitionPanel_o *pTVar35;
  System_Action_o *pSVar36;
  undefined8 uVar37;
  undefined8 *puVar38;
  MethodInfo *method;
  longlong *plVar39;
  int iVar40;
  NightEventSystem_o *__this_01;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  NightEventSystem_o *local_res18;
  UnityEngine_Vector3_Fields local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c42d3 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d3 = '\x01';
  }
  __this_01 = *(NightEventSystem_o **)(param_1 + 10);
  local_res18 = __this_01;
  switch(*param_1) {
  case 0:
    pEVar31 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar31->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar31->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar31);
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pEVar31 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar31->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar31->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar31);
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_18071cca7;
  case 2:
    pEVar31 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar31->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar31->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar31);
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_18071ce07;
  case 3:
    pEVar31 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar31->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar31->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar31);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18071d42e;
  case 4:
    pEVar31 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar31->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar31->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar31);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18071d355;
  case 5:
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18071d7b7;
  case 6:
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18071d812;
  case 7:
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18071d9a7;
  default:
    lVar23 = FUN_18011e230(NightEventSystem_<>c__DisplayClass26_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar23;
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(param_1 + 10);
    lVar23 = *(longlong *)(param_1 + 0xe);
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
    pSVar5 = (pFVar4->fields).nightNewEventDic;
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar24 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar5,param_1[0xc],
                        Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_get_Item__
                       );
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar23 + 0x20) = uVar24;
    if (__this_01 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (__this_01->fields).nightresult;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar6 == (System_Collections_Generic_List_NightEventConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar6,*(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x20));
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar3->fields).m_UIManager;
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
    pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[0] = pIVar26;
    if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar27 = NightEventSystem_<>c_TypeInfo->static_fields->__9__26_0;
    if (pUVar27 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar26 = (Il2CppObject *)NightEventSystem_<>c_TypeInfo->static_fields->__9;
      pUVar27 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar20 = Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_0__;
      (pUVar27->fields).super.super.method_ptr =
           *Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_0__;
      (pUVar27->fields).super.super.method = (intptr_t)piVar20;
      (pUVar27->fields).super.super.m_target = pIVar26;
      NightEventSystem_<>c_TypeInfo->static_fields->__9__26_0 = pUVar27;
      if (pUVar27 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18071c926;
    }
    else {
LAB_18071c926:
      lVar23 = FUN_18011e180(pUVar27,(((pSVar25->obj).klass)->_1).element_class);
      if (lVar23 == 0) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
    }
    if ((uint)pSVar25->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[1] = (Il2CppObject *)pUVar27;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar26 = *(Il2CppObject **)(lVar23 + 0x78);
    if (pSVar29 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar26,(((pSVar29->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar29->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar29->m_Items[0] = pIVar26;
    if (pLVar28 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar30 = LanguageTools__GetLanguage(pLVar28,pSVar29,(MethodInfo *)0x0);
    if ((pSVar30 != (System_String_o *)0x0) &&
       (lVar23 = FUN_18011e180(pSVar30,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar25->max_length < 3) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[2] = (Il2CppObject *)pSVar30;
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  ((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar26 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar25->max_length < 4) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[3] = pIVar26;
    if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(pFVar7,0x11,false,pSVar25,(MethodInfo *)0x0);
    lVar23 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar23 + 0x10) = 0x3f800000;
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar23);
    local_res10 = pEVar31;
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar31->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
      FUN_1810cc790(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessStoryNight>d__26>__
                   );
      return;
    }
  }
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar31->fields).fromPool);
  if ((pEVar31->fields).value.fields.m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar31,method);
    uVar24 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar26,0);
    FUN_1800021e0(uVar24);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar24,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar8->fields)._curmaptype == 9) {
    pHVar9 = (pFVar8->fields).GetHomeSystem;
    if (pHVar9 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78.x = (pHVar9->fields).mainCityPos.fields.x;
    local_78.y = (pHVar9->fields).mainCityPos.fields.y;
    local_78.z = (pHVar9->fields).mainCityPos.fields.z;
    FrameWork_PlayerManager__ChangePlayerPos
              (pFVar8,(UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_curMapType(pFVar8,1,(MethodInfo *)0x0);
    pHVar9 = (pFVar8->fields).GetHomeSystem;
    if (pHVar9 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    HomeSystem__ReleaseJiaJuHandler(pHVar9,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar10 = (pFVar3->fields).m_ResTools;
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar30 = *(System_String_o **)(lVar23 + 0x70);
  pFVar11 = (pFVar3->fields).m_SceneManager;
  if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar12 = (pFVar11->fields).currentScene;
  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar32 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cbf40 = pcVar32;
  }
  lVar23 = (*DAT_1826cbf40)(pUVar12);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar32 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cabe8 = pcVar32;
  }
  pUVar33 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar23);
  if (pRVar10 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78.x = 150.0;
  local_78.y = 0.0;
  local_78.z = 150.0;
  pEVar31 = ResTools__InstantiatePrefabTest
                      (pRVar10,pSVar30,pUVar33,(UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0)
  ;
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar31;
  if ((pEVar31->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
    FUN_181247b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_NightEventSystem_<ProcessStoryNight>d__26>__
                 );
    return;
  }
LAB_18071cca7:
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_68);
  lVar23 = *(longlong *)(param_1 + 0xe);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar23 + 0x10) = local_68;
  *(undefined8 *)(lVar23 + 0x18) = uStack_60;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar8,false,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = FUN_1817d3be0(*(longlong *)(param_1 + 0xe) + 0x10,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                        );
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar21 = UnityEngine_Object__op_Equality(lVar23,0,0);
  if (cVar21 != '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar10 = (pFVar3->fields).m_ResTools;
    pFVar11 = (pFVar3->fields).m_SceneManager;
    if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = (pFVar11->fields).currentScene;
    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = UnityEngine_GameObject__get_transform(pUVar12,0);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar33 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar23,0);
    if (pRVar10 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78.x = 150.0;
    local_78.y = 0.0;
    local_78.z = 150.0;
    pEVar31 = ResTools__InstantiatePrefabTest
                        (pRVar10,STR_Night_Test_27341b8,pUVar33,(UnityEngine_Vector3_o *)&local_78,
                         (MethodInfo *)0x0);
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar31;
    if ((pEVar31->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
      FUN_181247b30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_NightEventSystem_<ProcessStoryNight>d__26>__
                   );
      return;
    }
LAB_18071ce07:
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_68,pEVar31,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    lVar23 = *(longlong *)(param_1 + 0xe);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar23 + 0x10) = local_68;
    *(undefined8 *)(lVar23 + 0x18) = uStack_60;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = FUN_1817d3be0(*(longlong *)(param_1 + 0xe) + 0x10,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                          );
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar3->fields).m_SceneManager;
  if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar12 = (pFVar11->fields).LightParent;
  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(pUVar12,0,0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar3->fields).m_CameraManager;
  if (pFVar13 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar14 = (pFVar13->fields).MainCamera;
  if (pUVar14 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar32 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cda70 = pcVar32;
  }
  lVar34 = (*DAT_1826cda70)(pUVar14);
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar34,0,0);
  plVar39 = (longlong *)(param_1 + 0xe);
  lVar34 = *plVar39;
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar23,Method_UnityEngine_GameObject_GetComponent<NightStoryConfig>__);
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar34 + 0x30) = uVar24;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar3->fields).m_UIManager;
  if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pTVar35 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (pFVar7,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (pTVar35 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pTVar35->fields).type == 1) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(pTVar35->fields).confirmAction,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    (pTVar35->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = *(undefined8 *)(*plVar39 + 0x30);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar21 = UnityEngine_Object__op_Equality(uVar24,0,0);
  if (cVar21 == '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar3->fields).m_UIManager;
    if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar7->fields).currentCorePanel == 0x18) {
      pTVar35 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar7,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
      if (pTVar35 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      TransitionPanel__CloseTopUI(pTVar35,(MethodInfo *)0x0);
    }
    else {
      if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar36 = NightEventSystem_<>c_TypeInfo->static_fields->__9__26_2;
      if (pSVar36 == (System_Action_o *)0x0) {
        if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar26 = (Il2CppObject *)NightEventSystem_<>c_TypeInfo->static_fields->__9;
        pSVar36 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar20 = Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_2__;
        (pSVar36->fields).super.super.method_ptr =
             *Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_2__;
        (pSVar36->fields).super.super.method = (intptr_t)piVar20;
        (pSVar36->fields).super.super.m_target = pIVar26;
        NightEventSystem_<>c_TypeInfo->static_fields->__9__26_2 = pSVar36;
      }
      pSVar25 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      FrameWork_UIManager__ShowPanel(pFVar7,0x18,pSVar36,pSVar25,(MethodInfo *)0x0);
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar3->fields).m_UIManager;
    if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar36 = NightEventSystem_<>c_TypeInfo->static_fields->__9__26_1;
    if (pSVar36 == (System_Action_o *)0x0) {
      if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar26 = (Il2CppObject *)NightEventSystem_<>c_TypeInfo->static_fields->__9;
      pSVar36 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar20 = Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_1__;
      (pSVar36->fields).super.super.method_ptr =
           *Method_NightEventSystem_<>c_<ProcessStoryNight>b__26_1__;
      (pSVar36->fields).super.super.method = (intptr_t)piVar20;
      (pSVar36->fields).super.super.m_target = pIVar26;
      NightEventSystem_<>c_TypeInfo->static_fields->__9__26_1 = pSVar36;
    }
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*plVar39 + 0x20);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar23 + 0x80));
    pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[0] = pIVar26;
    if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar26 = *(Il2CppObject **)(*plVar39 + 0x20);
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar25->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar25->m_Items[1] = pIVar26;
    if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar7,0x15,pSVar36,pSVar25,(MethodInfo *)0x0);
  }
  if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = *(undefined8 *)(*plVar39 + 0x30);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar21 = UnityEngine_Object__op_Equality(uVar24,0,0);
  lVar23 = *plVar39;
  if (cVar21 == '\0') {
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar23 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = *(undefined4 *)(*(longlong *)(lVar23 + 0x30) + 0x28);
    lVar23 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar23 + 0x10) = uVar1;
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar23,0);
    local_res10 = pEVar31;
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar31->fields).fromPool == false) {
      *param_1 = 4;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
      FUN_1810cc790(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessStoryNight>d__26>__
                   );
      return;
    }
LAB_18071d355:
    __this_01 = local_res18;
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar31,0);
  }
  else {
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar23 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0x20) + 0xb8);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar23 + 0x18) == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    uVar24 = *(undefined8 *)(lVar23 + 0x20);
    uVar37 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar40 = System_Number__ParseInt32(uVar24,7,uVar37);
    lVar23 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)(lVar23 + 0x10) = (float)iVar40;
    pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar23,0);
    local_res10 = pEVar31;
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar31->fields).fromPool == false) {
      *param_1 = 3;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
      FUN_1810cc790(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<ProcessStoryNight>d__26>__
                   );
      return;
    }
LAB_18071d42e:
    __this_01 = local_res18;
    if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar31,0);
  }
  plVar39 = (longlong *)(param_1 + 0xe);
  if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this_01 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NightEventSystem__ProcessNightConfig
            (__this_01,*(NightEventConfig_o **)(*plVar39 + 0x20),(MethodInfo *)0x0);
  if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = *(undefined8 *)(*plVar39 + 0x30);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar21 = UnityEngine_Object__op_Equality(uVar24,0);
  if (cVar21 == '\0') {
    if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*plVar39 + 0x30);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar23 + 0x2c) != 0) {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar21 = UnityEngine_Object__op_Inequality(lVar23,0,0);
      if (cVar21 != '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_UIManager;
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
        local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,2)
        ;
        lVar23 = FUN_18011de60(DialogOpenModel_TypeInfo,&local_res10);
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar23 != 0) &&
           (lVar34 = FUN_18011e180(lVar23,(((pSVar25->obj).klass)->_1).element_class), lVar34 == 0))
        {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        FUN_180002480(pSVar25,0,lVar23);
        if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(*plVar39 + 0x30);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(lVar23 + 0x20);
        if ((lVar23 != 0) &&
           (lVar34 = FUN_18011e180(lVar23,(((pSVar25->obj).klass)->_1).element_class), lVar34 == 0))
        {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        FUN_180002480(pSVar25,1,lVar23);
        if (*plVar39 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(*plVar39 + 0x30);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar23 = *(longlong *)(lVar23 + 0x18);
        if ((lVar23 != 0) &&
           (lVar34 = FUN_18011e180(lVar23,(((pSVar25->obj).klass)->_1).element_class), lVar34 == 0))
        {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        FUN_180002480(pSVar25,2,lVar23);
        lVar23 = *plVar39;
        lVar34 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar38 = Method_NightEventSystem_<>c__DisplayClass26_0_<ProcessStoryNight>b__4__;
        *(undefined8 *)(lVar34 + 0x10) =
             *Method_NightEventSystem_<>c__DisplayClass26_0_<ProcessStoryNight>b__4__;
        *(undefined8 **)(lVar34 + 0x28) = puVar38;
        *(longlong *)(lVar34 + 0x20) = lVar23;
        lVar23 = FUN_18011e180(lVar34,(((pSVar25->obj).klass)->_1).element_class);
        if (lVar23 == 0) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        FUN_180002480(pSVar25,3);
        if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar7,3,false,pSVar25,(MethodInfo *)0x0);
      }
      goto LAB_18071dbe2;
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar15 = (pFVar8->fields).PlayerConf;
  if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar40 = 0x18 - (pPVar15->fields).hour;
  if (iVar40 < 1) {
    iVar40 = 0;
  }
  pBVar16 = (pFVar8->fields).PlayerBuffSystem;
  if (pBVar16 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BuffSystem__NightDebuffCheck(pBVar16,(iVar40 + 7) * 0xc,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pBVar16 = (pFVar8->fields).PlayerBuffSystem;
  if (pBVar16 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BuffSystem__ProcessNightDebuffResult(pBVar16,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar17 = (pFVar8->fields).GetPlayerDataSystem;
  if (pPVar17 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar18 = (pPVar17->fields).model;
  pPVar15 = (pFVar8->fields).PlayerConf;
  if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pPVar18 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar18->fields).lastdaymoney = (pPVar15->fields)._money;
  pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            NightEventSystem__UpdateData(__this_01,1,(MethodInfo *)0x0);
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar31;
  if ((pEVar31->fields).state == 0) {
    *param_1 = 5;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
    FUN_181247b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessStoryNight>d__26>__
                 );
    return;
  }
LAB_18071d7b7:
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar31,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar3->fields).m_SceneManager;
  if (pFVar11 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            FrameWork_SceneManager__NightLoadData(pFVar11,(MethodInfo *)0x0);
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar31;
  if ((pEVar31->fields).state == 0) {
    *param_1 = 6;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
    FUN_181247b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessStoryNight>d__26>__
                 );
    return;
  }
LAB_18071d812:
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar31,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar15 = (pFVar8->fields).PlayerConf;
  pUVar12 = (pFVar8->fields).PlayerPrefab;
  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = UnityEngine_GameObject__get_transform(pUVar12,0);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar38 = (undefined8 *)UnityEngine_Transform__get_position(&local_68,lVar23);
  if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = *puVar38;
  (pPVar15->fields).PlayerBornPos.fields.x = (float)(int)uVar24;
  (pPVar15->fields).PlayerBornPos.fields.y = (float)(int)((ulonglong)uVar24 >> 0x20);
  (pPVar15->fields).PlayerBornPos.fields.z = *(float *)(puVar38 + 1);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar24 = *(undefined8 *)(lVar23 + 0xa0);
  uVar1 = *(undefined4 *)(lVar23 + 0xa8);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar38 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
  local_78._0_8_ = *puVar38;
  local_78.z = *(float *)(puVar38 + 1);
  uStack_60 = CONCAT44(uStack_60._4_4_,uVar1);
  local_68 = uVar24;
  cVar21 = UnityEngine_Vector3__op_Inequality(&local_68);
  if (cVar21 != '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar3->fields).m_PlayerManager;
    if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar15 = (pFVar8->fields).PlayerConf;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x20);
    if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar24 = *(undefined8 *)(lVar23 + 0xa0);
    (pPVar15->fields).PlayerBornPos.fields.x = (float)(int)uVar24;
    (pPVar15->fields).PlayerBornPos.fields.y = (float)(int)((ulonglong)uVar24 >> 0x20);
    (pPVar15->fields).PlayerBornPos.fields.z = *(float *)(lVar23 + 0xa8);
  }
  if (__this_01 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar31 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            NightEventSystem__SaveData(__this_01,(MethodInfo *)0x0);
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar31;
  if ((pEVar31->fields).state == 0) {
    *param_1 = 7;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar31;
    FUN_181247b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_NightEventSystem_<ProcessStoryNight>d__26>__
                 );
    return;
  }
LAB_18071d9a7:
  if (pEVar31 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)pEVar31,(MethodInfo *)0x0);
  if (__this_01 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_01->fields).actJudgeFirst = (ActionJudgeConfig_o *)0x0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar3->fields).m_UIManager;
  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
  pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar26 != (Il2CppObject *)0x0) &&
     (lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar25->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar25->m_Items[0] = pIVar26;
  pIVar19 = *(Il2CppClass **)(param_1 + 0xe);
  pIVar26 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar38 = Method_NightEventSystem_<>c__DisplayClass26_0_<ProcessStoryNight>b__3__;
  pIVar26[1].klass =
       (Il2CppClass *)*Method_NightEventSystem_<>c__DisplayClass26_0_<ProcessStoryNight>b__3__;
  pIVar26[2].monitor = puVar38;
  pIVar26[2].klass = pIVar19;
  lVar23 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class);
  if (lVar23 == 0) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar25->max_length < 2) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar25->m_Items[1] = pIVar26;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar29 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  if (pSVar29 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR___0___2734240 != (Il2CppObject *)0x0) && (lVar23 = FUN_18011e180(), lVar23 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar29->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar29->m_Items[0] = STR___0___2734240;
  pPVar15 = (local_res18->fields).playerConf;
  if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar22 = PlayerConf__get_Days(pPVar15,(MethodInfo *)0x0);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,iVar22);
  pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar26 != (Il2CppObject *)0x0) &&
     (lVar23 = FUN_18011e180(pIVar26,(((pSVar29->obj).klass)->_1).element_class), lVar23 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar29->max_length < 2) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar29->m_Items[1] = pIVar26;
  if (pLVar28 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar30 = LanguageTools__GetLanguage(pLVar28,pSVar29,(MethodInfo *)0x0);
  if ((pSVar30 != (System_String_o *)0x0) &&
     (lVar23 = FUN_18011e180(pSVar30,(((pSVar25->obj).klass)->_1).element_class), lVar23 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar25->max_length < 3) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar25->m_Items[2] = (Il2CppObject *)pSVar30;
  if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(pFVar7,0x11,false,pSVar25,(MethodInfo *)0x0);
LAB_18071dbe2:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightEventSystem.<SaveData>d__10$$MoveNext -> FUN_18071e220 @ 18071e220

void FUN_18071e220(NightEventSystem__SaveData_d__10_o *param_1,
                  System_Runtime_CompilerServices_TaskAwaiter_o param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  NightEventSystem_o *pNVar4;
  System_Boolean_array *pSVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  FrameWork_TaskManager_o *pFVar7;
  FrameWork_knapsackManager_o *pFVar8;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar9;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_PlayerManager_o *pFVar12;
  PlayerDataSystem_o *pPVar13;
  PlayerDataModel_o *pPVar14;
  BuffSystem_o *pBVar15;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar16;
  ET_ETTask_o *__this;
  intptr_t *piVar17;
  char cVar18;
  PlayerConf_o *pPVar19;
  System_Collections_Generic_List_string__o *pSVar20;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar21;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar22;
  longlong lVar23;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar24;
  System_Action_o *pSVar25;
  Il2CppObject *pIVar26;
  undefined8 uVar27;
  System_Runtime_CompilerServices_TaskAwaiter_o __this_00;
  MethodInfo *method;
  System_Runtime_CompilerServices_TaskAwaiter_o SVar28;
  System_Runtime_CompilerServices_TaskAwaiter_o local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10.fields.m_task = param_2.fields.m_task;
  if (DAT_1826c42f1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50394 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f1 = '\x01';
  }
  iVar3 = (param_1->fields).__1__state;
  pNVar4 = (param_1->fields).__4__this;
  if (iVar3 == 0) {
    SVar28.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)(param_1->fields).__u__1;
    if (SVar28.fields.m_task == (System_Threading_Tasks_Task_o *)0x0) {
      SVar28.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
      (param_1->fields).__u__1 = (Il2CppObject *)0x0;
      (param_1->fields).__1__state = -1;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar28.fields.m_task + 0x128) < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar28.fields.m_task + 200) + -8 + (ulonglong)bVar2 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar28.fields.m_task);
      }
      (param_1->fields).__u__1 = (Il2CppObject *)0x0;
      (param_1->fields).__1__state = -1;
    }
  }
  else {
    if (iVar3 == 1) {
      SVar28.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_Fields)
           (param_1->fields).__u__2.fields.m_task;
      (param_1->fields).__u__2.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
      (param_1->fields).__1__state = -1;
      goto LAB_18071e7fa;
    }
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar11->fields).m_PlayerManager;
    if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar19 = (pFVar12->fields).PlayerConf;
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (pPVar19->fields).isOneDaySave;
    if (pSVar5 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pFVar11->fields).StroyID;
    if ((uint)pSVar5->max_length <= iVar3 - 1U) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    pSVar5->m_Items[(longlong)iVar3 + -1] = true;
    if (pNVar4 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar19 = (pNVar4->fields).playerConf;
    if (pPVar19 == (PlayerConf_o *)0x0) {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar11->fields).m_PlayerManager;
      if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar19 = (pFVar12->fields).PlayerConf;
      (pNVar4->fields).playerConf = pPVar19;
      if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    pSVar6 = (pPVar19->fields).taskid;
    if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar6->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar11->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar7->fields).holdtasklist;
    pSVar20 = (System_Collections_Generic_List_string__o *)
              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar20,pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).taskid = pSVar20;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar11->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar7->fields).completetasklist;
    pSVar20 = (System_Collections_Generic_List_string__o *)
              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar20,pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).completetaskid = pSVar20;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar11->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar7->fields).signaltasklist;
    pSVar20 = (System_Collections_Generic_List_string__o *)
              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar20,pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).signaltasklist = pSVar20;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar11->fields).m_TaskManager;
    if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar7->fields).taskswithoutRewards;
    pSVar20 = (System_Collections_Generic_List_string__o *)
              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar20,pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).taskswithoutRewards = pSVar20;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar11->fields).m_KnapsackManager;
    if (pFVar8 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pFVar8->fields).holdItemList;
    pSVar21 = (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<knapsackManager_StallItemInfo>_TypeInfo)
    ;
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar21,pSVar9,
               Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).holdItemList = pSVar21;
    pPVar19 = (pNVar4->fields).playerConf;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar11->fields).m_KnapsackManager;
    if (pFVar8 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pFVar8->fields).holdItemGarbageList;
    pSVar22 = (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<knapsackManager_GarbageInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar22,pSVar10,
               Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>__ctor__);
    if (pPVar19 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar19->fields).holdgarbageList = pSVar22;
    lVar23 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar23 + 0x10) = 0x3c23d70a;
    SVar28.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)
         IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar23);
    local_res10.fields.m_task = SVar28.fields.m_task;
    if (SVar28.fields.m_task == (System_Threading_Tasks_Task_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&((Il2CppObject *)((longlong)SVar28.fields.m_task + 0x10))->klass == '\0') {
      (param_1->fields).__1__state = 0;
      (param_1->fields).__u__1 = (Il2CppObject *)SVar28.fields.m_task;
      FUN_18042f5f0(&(param_1->fields).__t__builder,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<SaveData>d__10>__
                   );
      return;
    }
  }
  if (SVar28.fields.m_task == (System_Threading_Tasks_Task_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            (*(undefined1 *)&((Il2CppObject *)((longlong)SVar28.fields.m_task + 0x10))->klass);
  if (*(Il2CppObject **)((longlong)SVar28.fields.m_task + 0x18) != (Il2CppObject *)0x0) {
    pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)SVar28.fields.m_task,
                         method);
    uVar27 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar26,0);
    FUN_1800021e0(uVar27);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar27,0);
  }
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar11->fields).m_PlayerManager;
  if (pFVar12 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar13 = (pFVar12->fields).GetPlayerDataSystem;
  if (pPVar13 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar14 = (pPVar13->fields).model;
  pBVar15 = (pFVar12->fields).PlayerBuffSystem;
  if (pBVar15 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar16 = (pBVar15->fields).CurBuffList;
  pSVar24 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
            FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo);
  System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
            (pSVar24,pSVar16,Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
  if (pPVar14 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar14->fields).CurPlayerBuffList = pSVar24;
  if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar25 = NightEventSystem_<>c_TypeInfo->static_fields->__9__10_0;
  if (pSVar25 == (System_Action_o *)0x0) {
    if ((((NightEventSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((NightEventSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar26 = (Il2CppObject *)NightEventSystem_<>c_TypeInfo->static_fields->__9;
    pSVar25 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar17 = Method_NightEventSystem_<>c_<SaveData>b__10_0__;
    (pSVar25->fields).super.super.method_ptr = *Method_NightEventSystem_<>c_<SaveData>b__10_0__;
    (pSVar25->fields).super.super.method = (intptr_t)piVar17;
    (pSVar25->fields).super.super.m_target = pIVar26;
    NightEventSystem_<>c_TypeInfo->static_fields->__9__10_0 = pSVar25;
  }
  if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  SVar28.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)System_Threading_Tasks_Task__Run(pSVar25)
  ;
  if (SVar28.fields.m_task == (System_Threading_Tasks_Task_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00.fields.m_task = SVar28.fields.m_task;
  local_res10.fields.m_task = SVar28.fields.m_task;
  cVar18 = System_Threading_Tasks_Task__get_IsCompleted();
  if (cVar18 == '\0') {
    (param_1->fields).__1__state = 1;
    (param_1->fields).__u__2.fields.m_task = (System_Threading_Tasks_Task_o *)SVar28.fields.m_task;
    FUN_18000ff50((ET_ETAsyncTaskMethodBuilder_o)__this_00.fields.m_task,&local_res10,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_NightEventSystem_<SaveData>d__10>__
                 );
    return;
  }
LAB_18071e7fa:
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(SVar28.fields.m_task);
  (param_1->fields).__1__state = -2;
  __this = (param_1->fields).__t__builder.fields.tcs;
  if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(__this,(MethodInfo *)0x0);
  return;
}


// ==== NightEventSystem.<UpdateData>d__9$$MoveNext -> FUN_18071e990 @ 18071e990

/* WARNING: Type propagation algorithm not settling */

void FUN_18071e990(undefined4 *param_1)

{
  int32_t *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  byte bVar4;
  uint uVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  FrameWork_SaveManager_o *pFVar9;
  FrameWork_GameOtherData_o *pFVar10;
  PlayerDataSystem_o *pPVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  PlayerDataModel_o *pPVar13;
  System_Single_array *pSVar14;
  FrameWork_GameTimeManager_o *__this;
  FrameWork_SceneManager_o *pFVar15;
  System_Collections_Generic_List_TakeOutNode__o *pSVar16;
  TakeOutNode_o *pTVar17;
  System_Collections_Generic_List_MovingFurnitureNode__o *pSVar18;
  MovingFurnitureNode_o *pMVar19;
  FrameWork_TaskManager_o *pFVar20;
  System_Collections_Generic_List_string__o *pSVar21;
  FrameWork_knapsackManager_o *pFVar22;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar23;
  OnLineShopSystem_o *pOVar24;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar25;
  EmotionSystem_o *__this_00;
  FrameWork_MessageManager_o *pFVar26;
  FrameWork_UIManager_o *pFVar27;
  MainBottomDetail_o *__this_01;
  OnLineShopModel_o *pOVar28;
  StallSystem_o *__this_02;
  WarehouseSystem_o *__this_03;
  PurchaseSystem_o *__this_04;
  RecruitEmployeesSystem_o *__this_05;
  RestaurantSystem_o *__this_06;
  HomeSystem_o *__this_07;
  HomeModel_o *pHVar29;
  FriendInfo_o *__this_08;
  CookInfo_o *__this_09;
  CarRepirSystem_o *__this_10;
  MahjongSystem_o *pMVar30;
  CarSystem_o *__this_11;
  RainSkyController_o *__this_12;
  BuffSystem_o *pBVar31;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar32;
  FrameWork_DataManager_o *pFVar33;
  System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *pSVar34;
  System_Collections_Generic_Dictionary_string__int__o *pSVar35;
  NPCObjectActive_o *taskid;
  char cVar36;
  int32_t iVar37;
  uint uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  int iVar42;
  FrameWork_GameRecordInfo_o *pFVar43;
  System_String_o *pSVar44;
  undefined8 uVar45;
  System_String_o *endPath;
  longlong lVar46;
  System_DateTime_Fields SVar47;
  System_Object_array *pSVar48;
  GameMainPanel_o *__this_13;
  TransitionPanel_o *pTVar49;
  npcBriefConfig_o *pnVar50;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar51;
  longlong lVar52;
  longlong lVar53;
  undefined8 uVar54;
  Il2CppObject *pIVar55;
  uint uVar56;
  MethodInfo *pMVar57;
  float fVar58;
  int local_res10;
  System_DateTime_Fields local_res20;
  undefined8 in_stack_fffffffffffffe98;
  undefined4 uVar59;
  ulonglong in_stack_fffffffffffffea8;
  int local_148 [16];
  longlong local_108;
  System_Collections_Generic_Dictionary_string__TaskData__o *local_100;
  ulonglong uStack_f8;
  NPCObjectActive_o *local_f0;
  longlong lStack_e8;
  undefined8 local_e0;
  int *local_d8;
  longlong local_d0;
  System_Collections_Generic_Dictionary_string__TaskData__o *local_c8;
  ulonglong uStack_c0;
  NPCObjectActive_o *local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  longlong local_98;
  undefined1 *local_90;
  
  if (DAT_1826c42cd == '\0') {
    local_100 = (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0;
    uStack_f8 = 0;
    local_f0 = (NPCObjectActive_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53950 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42cd = '\x01';
  }
  uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  local_d8 = local_148;
  local_90 = (undefined1 *)local_148;
  local_108 = 0;
  local_res10 = -1;
  lVar52 = *(longlong *)(param_1 + 6);
  local_d0 = lVar52;
  local_98 = lVar52;
  switch(*param_1) {
  case 0:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    break;
  case 1:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_18071f69c;
  case 2:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_18071f7a3;
  case 3:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_18071fa95;
  case 4:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_18071fc07;
  case 5:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_18071fca7;
  case 6:
    SVar47.dateData = *(uint64_t *)(param_1 + 8);
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      SVar47.dateData = 0;
    }
    else {
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)SVar47.dateData + 0x128) < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           (*(longlong *)(*(longlong *)SVar47.dateData + 200) + -8 + (ulonglong)bVar4 * 8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(SVar47.dateData);
      }
    }
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    goto LAB_1807200e5;
  case 7:
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    SVar47.dateData = FUN_1800021a0(*(undefined8 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    *param_1 = 0xffffffff;
    goto LAB_180720ed4;
  default:
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_d8 = local_148;
    local_90 = (undefined1 *)local_148;
    if ((pFVar6->fields).isRecordGameData != false) {
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar8 = (pFVar7->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) {
        local_d8 = local_148;
        local_90 = (undefined1 *)local_148;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_d8 = local_148;
      local_90 = (undefined1 *)local_148;
      iVar37 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
      if (iVar37 == 1) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar9 = (pFVar6->fields).m_SaveManager;
        if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar9->fields).gameotherdata;
        if (pFVar10 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        piVar1 = &(pFVar10->fields).recordIndex;
        *piVar1 = *piVar1 + 1;
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar9 = (pFVar6->fields).m_SaveManager;
        pFVar43 = (FrameWork_GameRecordInfo_o *)FUN_18011e230(FrameWork_GameRecordInfo_TypeInfo);
        FrameWork_GameRecordInfo___ctor(pFVar43,(MethodInfo *)0x0);
        if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pFVar9->fields).recordInfo = pFVar43;
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if (pFVar43 == (FrameWork_GameRecordInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar7->fields).PlayerConf == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar43->fields).everyMoney == (System_Collections_Generic_List_float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003630();
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if (pFVar43 == (FrameWork_GameRecordInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar11->fields).model == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar43->fields).everyAddMoney == (System_Collections_Generic_List_float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003630();
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if (pFVar43 == (FrameWork_GameRecordInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar43->fields).everySkillnum;
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pPVar11->fields).model;
      if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar12,(pPVar13->fields).DaySkillNum);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if (pFVar43 == (FrameWork_GameRecordInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pFVar43->fields).StroyId = (pFVar6->fields).StroyID;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pPVar11->fields).model;
      if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar14 = (pPVar13->fields).smallGameExp;
      fVar58 = 0.0;
      uVar56 = 0;
      uVar38 = 0;
      if (pSVar14 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; uVar5 = (uint)pSVar14->max_length, (int)uVar38 < (int)uVar5; uVar38 = uVar38 + 1) {
        if (uVar5 <= uVar38) {
          uVar54 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar54,0);
        }
        if (fVar58 < pSVar14->m_Items[(int)uVar38]) {
          if (uVar5 <= uVar38) {
            uVar54 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar54,0);
          }
          fVar58 = pSVar14->m_Items[(int)uVar38];
          uVar56 = uVar38;
        }
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar37 = PlayerDataSystem__GetSmallGameProficiency(pPVar11,uVar56 + 1,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if (pFVar43 == (FrameWork_GameRecordInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar43->fields).everyHightestWorkDifficult;
      if (pSVar12 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar12,iVar37);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar6->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c3368 == '\0') {
        local_100 = (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0;
        uStack_f8 = 0;
        local_f0 = (NPCObjectActive_o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a88 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40a8c + DAT_1826bf490),
                      &local_100);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3368 = '\x01';
      }
      pFVar43 = (pFVar9->fields).recordInfo;
      if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar44 = (System_String_o *)Newtonsoft_Json_JsonConvert__SerializeObject(pFVar43,1);
      pFVar10 = (pFVar9->fields).gameotherdata;
      if (pFVar10 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res20.dateData._0_4_ = (pFVar10->fields).recordIndex;
      uVar45 = FUN_18011de60(int_TypeInfo,&local_res20);
      uVar54 = STR_recorddata_0__json_2727358;
      local_100 = (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0;
      uStack_f8 = 0;
      local_f0 = (NPCObjectActive_o *)0x0;
      lStack_e8 = 0;
      FUN_181694ea0(&local_100,uVar45);
      local_c8 = local_100;
      uStack_c0 = uStack_f8;
      local_b8 = local_f0;
      lStack_b0 = lStack_e8;
      endPath = (System_String_o *)System_String__FormatHelper(0,uVar54,&local_c8);
      FrameWork_SaveManager__CreateSavePathData(pFVar9,pSVar44,endPath,(MethodInfo *)0x0);
    }
    lVar52 = local_d0;
    __this = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
    if (__this == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_GameTimeManager__UpdateDay(__this,param_1[4],(MethodInfo *)0x0);
    if (lVar52 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(longlong *)(lVar52 + 0x20) != 0) && (param_1[4] == 1)) {
      piVar2 = (int *)(*(longlong *)(lVar52 + 0x20) + 0x14);
      *piVar2 = *piVar2 + 1;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar15 = (pFVar6->fields).m_SceneManager;
    if (pFVar15 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = (pFVar15->fields).takeOutNodes;
    if (pSVar16 == (System_Collections_Generic_List_TakeOutNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < (pSVar16->fields)._size) {
      for (uVar56 = 0; uVar38 = (pSVar16->fields)._size, (int)uVar56 < (int)uVar38;
          uVar56 = uVar56 + 1) {
        if (uVar38 <= uVar56) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pTVar17 = ((pSVar16->fields)._items)->m_Items[(int)uVar56];
        if (pTVar17 == (TakeOutNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pTVar17->fields).isComplete = false;
      }
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar15 = (pFVar6->fields).m_SceneManager;
    if (pFVar15 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = (pFVar15->fields).movingFurnitureNodes;
    if (pSVar18 == (System_Collections_Generic_List_MovingFurnitureNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < (pSVar18->fields)._size) {
      for (uVar56 = 0; uVar38 = (pSVar18->fields)._size, (int)uVar56 < (int)uVar38;
          uVar56 = uVar56 + 1) {
        if (uVar38 <= uVar56) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pMVar19 = ((pSVar18->fields)._items)->m_Items[(int)uVar56];
        if (pMVar19 == (MovingFurnitureNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pMVar19->fields).isComplete = false;
      }
    }
    *(undefined4 *)(lVar52 + 0x18) = 0xffffffff;
    if (*(longlong *)(lVar52 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar46 = *(longlong *)(*(longlong *)(lVar52 + 0x10) + 200);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar46 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar46 + 0x10),0);
      *(undefined4 *)(lVar46 + 0x18) = 0;
    }
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    lVar46 = *(longlong *)(lVar52 + 0x10);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar20 = (pFVar6->fields).m_TaskManager;
    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = (pFVar20->fields).holdtasklist;
    uVar54 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (uVar54,pSVar21,Method_System_Collections_Generic_List<string>__ctor__);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar46 + 200) = uVar54;
    lVar46 = *(longlong *)(lVar52 + 0x10);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar20 = (pFVar6->fields).m_TaskManager;
    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = (pFVar20->fields).completetasklist;
    uVar54 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (uVar54,pSVar21,Method_System_Collections_Generic_List<string>__ctor__);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar46 + 0xd0) = uVar54;
    lVar46 = *(longlong *)(lVar52 + 0x10);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar20 = (pFVar6->fields).m_TaskManager;
    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = (pFVar20->fields).signaltasklist;
    uVar54 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (uVar54,pSVar21,Method_System_Collections_Generic_List<string>__ctor__);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar46 + 0xe0) = uVar54;
    lVar46 = *(longlong *)(lVar52 + 0x10);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar22 = (pFVar6->fields).m_KnapsackManager;
    if (pFVar22 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar23 = (pFVar22->fields).holdItemList;
    uVar54 = FUN_18011e230(System_Collections_Generic_List<knapsackManager_StallItemInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (uVar54,pSVar23,
               Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>__ctor__);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar46 + 0xf8) = uVar54;
    lVar46 = *(longlong *)(lVar52 + 0x10);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar6->fields).m_KnapsackManager == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar54 = FUN_18011e230(System_Collections_Generic_List<knapsackManager_GarbageInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(uVar54);
    if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar46 + 0x100) = uVar54;
    if (*(longlong *)(lVar52 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar52 + 0x10) + 0x80) = 0x15180;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pFVar7->fields).PlayerConf;
    if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar8->fields).hour = 0x18;
    lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
    SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
    local_res20.dateData = SVar47.dateData;
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(SVar47.dateData + 0x10) == '\0') {
      *param_1 = 0;
      *(uint64_t *)(param_1 + 8) = SVar47.dateData;
      FUN_18042f760(param_1 + 2,&local_res20,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                   );
      return;
    }
  }
  if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
      (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar57 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
  if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->fields).
      m_type != (System_Type_o *)0x0) {
    pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData,
                         pMVar57);
    uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
    FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar6->fields).m_PlayerManager;
  if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pOVar24 = (pFVar7->fields).GetOnLineShopSystem;
  if (pOVar24 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  in_stack_fffffffffffffea8 = 0;
  in_stack_fffffffffffffe98 = CONCAT71((int7)((ulonglong)in_stack_fffffffffffffe98 >> 8),1);
  OnLineShopSystem__UpdateDate(pOVar24,true,false,false,true,true,(MethodInfo *)0x0);
  lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
  SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
  local_res20.dateData = SVar47.dateData;
  if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
      (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)(SVar47.dateData + 0x10) == '\0') {
    *param_1 = 1;
    *(uint64_t *)(param_1 + 8) = SVar47.dateData;
    FUN_18042f760(param_1 + 2,&local_res20,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                 );
  }
  else {
LAB_18071f69c:
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar57 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
    if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->fields).
        m_type != (System_Type_o *)0x0) {
      pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData,
                           pMVar57);
      uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
      FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
    }
    if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar52 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = (undefined8 *)(*(longlong *)(lVar52 + 0x10) + 0x78);
    uVar54 = FUN_181499300(puVar3,(double)(int)param_1[4],86400000);
    *puVar3 = uVar54;
    if (*(PlayerConf_o **)(lVar52 + 0x10) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar37 = PlayerConf__get_Days(*(PlayerConf_o **)(lVar52 + 0x10),(MethodInfo *)0x0);
    if (1 < iVar37) {
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar13 = (pPVar11->fields).model;
      if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar13->fields).isJumpCityArtyAnim == false) {
        (pPVar13->fields).isJumpCityArtyAnim = true;
      }
    }
    lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
    SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
    local_res20.dateData = SVar47.dateData;
    if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
        (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(SVar47.dateData + 0x10) == '\0') {
      *param_1 = 2;
      *(uint64_t *)(param_1 + 8) = SVar47.dateData;
      FUN_18042f760(param_1 + 2,&local_res20,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                   );
    }
    else {
LAB_18071f7a3:
      if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
          (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar57 = (MethodInfo *)0x0;
      IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
      uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->fields).
          m_type != (System_Type_o *)0x0) {
        pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData,
                             pMVar57);
        uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
        FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
        System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar15 = (pFVar6->fields).m_SceneManager;
      if (pFVar15 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar25 = (System_Collections_Generic_Dictionary_string__TaskData__o *)
                (pFVar15->fields).npcObjectActivesList;
      if (pSVar25 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0 < *(int *)&(pSVar25->fields).entries) {
        uStack_f8 = (ulonglong)(uint)*(int32_t *)((longlong)&(pSVar25->fields).entries + 4);
        uStack_c0 = uStack_f8 << 0x20;
        local_b8 = (NPCObjectActive_o *)0x0;
        uStack_f8 = uStack_f8 << 0x20;
        local_f0 = (NPCObjectActive_o *)0x0;
        local_100 = pSVar25;
        local_c8 = pSVar25;
        while( true ) {
          cVar36 = FUN_180c27ae0(&local_100);
          piVar2 = local_d8;
          uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
          if (cVar36 == '\0') break;
          if (local_f0 == (NPCObjectActive_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          NPCObjectActive__UpdateDay(local_f0,(MethodInfo *)0x0);
        }
        local_res10 = 0;
        *local_d8 = 0x554;
        local_108 = 0;
        if (*piVar2 == 0x554) {
          local_res10 = -1;
          local_108 = 0;
        }
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar7->fields).emotionSystem;
      if (__this_00 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      EmotionSystem__UpdateDay(__this_00,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar26 = (pFVar6->fields).m_MessageManager;
      pSVar48 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar26 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar26,0xfa1,pSVar48,(MethodInfo *)0x0);
      if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar52 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar52 + 0x10) + 0x80) = 0x6270;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar27 = (pFVar6->fields).m_UIManager;
      if (pFVar27 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_13 = (GameMainPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar27,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if (*(longlong *)(lVar52 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this_13 == (GameMainPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (__this_13->fields).BottomDetail;
      if (__this_01 == (MainBottomDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      MainBottomDetail__UpdateTime
                (__this_01,*(int32_t *)(*(longlong *)(lVar52 + 0x10) + 0x80),true,(MethodInfo *)0x0)
      ;
      GameMainPanel__CheckNightOverInfo(__this_13,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar27 = (pFVar6->fields).m_UIManager;
      if (pFVar27 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar49 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar27,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if (pTVar49 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pTVar49[1].monitor == (MainBottomDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      MainBottomDetail__UpdateDayData
                (pTVar49[1].monitor,*(PlayerConf_o **)(lVar52 + 0x10),(MethodInfo *)0x0);
      lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
      SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
      local_res20.dateData = SVar47.dateData;
      if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
          (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(SVar47.dateData + 0x10) == '\0') {
        *param_1 = 3;
        *(uint64_t *)(param_1 + 8) = SVar47.dateData;
        FUN_18042f760(param_1 + 2,&local_res20,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                     );
      }
      else {
LAB_18071fa95:
        if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
            (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pMVar57 = (MethodInfo *)0x0;
        IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
        if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->fields
            ).m_type != (System_Type_o *)0x0) {
          pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData,
                               pMVar57);
          uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
          FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
          System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (param_1[4] == 1) {
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar6->fields).m_PlayerManager;
          if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pOVar24 = (pFVar7->fields).GetOnLineShopSystem;
          if (pOVar24 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          OnLineShopSystem__UpdateDate(pOVar24,false,false,false,true,true,(MethodInfo *)0x0);
        }
        else {
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar6->fields).m_PlayerManager;
          if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar8 = (pFVar7->fields).PlayerConf;
          pOVar24 = (pFVar7->fields).GetOnLineShopSystem;
          if (pOVar24 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pOVar28 = (pOVar24->fields)._model;
          if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar39 = FUN_18149a4a0(&(pPVar8->fields).NowTime,0);
          uVar40 = FUN_18149a4a0(&(pPVar8->fields).NowTime,2);
          uVar41 = FUN_18149a4a0(&(pPVar8->fields).NowTime,3);
          local_res20.dateData = 0;
          FUN_181498180(&local_res20,uVar39,uVar40,uVar41,CONCAT44(uVar59,(pPVar8->fields).hour),0,
                        in_stack_fffffffffffffea8 & 0xffffffff00000000);
          if (pOVar28 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (pOVar28->fields)._UpdateTime.fields.dateData = local_res20.dateData;
          lVar52 = local_d0;
        }
        lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
        SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
        local_res20.dateData = SVar47.dateData;
        if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
            (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)(SVar47.dateData + 0x10) == '\0') {
          *param_1 = 4;
          *(uint64_t *)(param_1 + 8) = SVar47.dateData;
          FUN_18042f760(param_1 + 2,&local_res20,param_1,
                        Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                       );
        }
        else {
LAB_18071fc07:
          if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
              (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pMVar57 = (MethodInfo *)0x0;
          IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
          if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->
              fields).m_type != (System_Type_o *)0x0) {
            pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)
                                 SVar47.dateData,pMVar57);
            uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
            FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
            System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
          }
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar6->fields).m_PlayerManager;
          if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_02 = (pFVar7->fields).GetStallSystem;
          if (__this_02 == (StallSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          StallSystem__UpdateDay(__this_02,(MethodInfo *)0x0);
          lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
          SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
          local_res20.dateData = SVar47.dateData;
          if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
              (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(char *)(SVar47.dateData + 0x10) == '\0') {
            *param_1 = 5;
            *(uint64_t *)(param_1 + 8) = SVar47.dateData;
            FUN_18042f760(param_1 + 2,&local_res20,param_1,
                          Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                         );
          }
          else {
LAB_18071fca7:
            if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
                (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pMVar57 = (MethodInfo *)0x0;
            IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
            if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->
                fields).m_type != (System_Type_o *)0x0) {
              pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                                  ((System_Runtime_Serialization_SerializationEntry_o *)
                                   SVar47.dateData,pMVar57);
              uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
              FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
              System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
            }
            if (param_1[4] == 1) {
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar7 = (pFVar6->fields).m_PlayerManager;
              if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              __this_03 = (pFVar7->fields).GetWarehouseSystem;
              if (__this_03 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              WarehouseSystem__UpdateDay(__this_03,(MethodInfo *)0x0);
            }
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_04 = (pFVar7->fields).GetPurchaseSystem;
            if (__this_04 == (PurchaseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            PurchaseSystem__UpdateDate(__this_04,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_05 = (pFVar7->fields).RecruitEmployeesSystem;
            if (__this_05 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            RecruitEmployeesSystem__UpdateDay(__this_05,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_06 = (pFVar7->fields).restaurantSystem;
            if (__this_06 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            RestaurantSystem__UpdateDay(__this_06,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_07 = (pFVar7->fields).GetHomeSystem;
            if (__this_07 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826c3fda == '\0') {
              local_100 = (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0;
              uStack_f8 = 0;
              local_f0 = (NPCObjectActive_o *)0x0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x279c8 + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3fda = '\x01';
            }
            (__this_07->fields)._houseconfig = (HouseConfig_o *)0x0;
            HomeSystem__ReleaseJiaJuHandler(__this_07,(MethodInfo *)0x0);
            pHVar29 = (__this_07->fields).model;
            if (pHVar29 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (pHVar29->fields).isfriendcooking = false;
            pHVar29 = (__this_07->fields).model;
            if (pHVar29 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pHVar29->fields).isfriendCook == false) {
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar7 = (pFVar6->fields).m_PlayerManager;
              if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pPVar11->fields).model;
              if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              __this_08 = (pPVar13->fields).curFriend;
              if (__this_08 != (FriendInfo_o *)0x0) {
                pnVar50 = FriendInfo__get_config(__this_08,(MethodInfo *)0x0);
                if (pnVar50 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar44 = (pnVar50->fields).GfCook;
                if ((pSVar44 != (System_String_o *)0x0) && ((pSVar44->fields).m_stringLength != 0))
                {
                  pHVar29 = (__this_07->fields).model;
                  if (pHVar29 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if (0 < (pHVar29->fields).ElectFeets) {
                    CookPanel__AutoCookByGirl((MethodInfo *)0x0);
                  }
                }
              }
            }
            pHVar29 = (__this_07->fields).model;
            if (pHVar29 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_09 = (pHVar29->fields).cookInfo;
            if (__this_09 == (CookInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            CookInfo__UpdateFoodEveryDay(__this_09,(MethodInfo *)0x0);
            pHVar29 = (__this_07->fields).model;
            if (pHVar29 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (pHVar29->fields).isfriendCook = false;
            HomeSystem__CheckLoanTask(__this_07,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            PlayerDataSystem__UpdateData(pPVar11,param_1[4],(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_10 = (pFVar7->fields).carRepirSystem;
            if (__this_10 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            CarRepirSystem__UpdateDay(__this_10,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pMVar30 = (pFVar7->fields).mahjongSystem;
            if (pMVar30 == (MahjongSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (pMVar30->fields).haveAddQMDToday = false;
            (pMVar30->fields).haveAdd20NumToday = false;
            (pMVar30->fields).isCatchedToday = false;
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar6->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_11 = (pFVar7->fields).GetCarSystem;
            if (__this_11 == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            CarSystem__CheckLoanTask(__this_11,(MethodInfo *)0x0);
            if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(RainSkyController_TypeInfo);
            }
            __this_12 = RainSkyController_TypeInfo->static_fields->Inst;
            if (__this_12 == (RainSkyController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            RainSkyController__UpdateDay(__this_12,(MethodInfo *)0x0);
            lVar46 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
            *(undefined4 *)(lVar46 + 0x10) = 0x3727c5ac;
            SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar46);
            local_res20.dateData = SVar47.dateData;
            if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
                (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(char *)(SVar47.dateData + 0x10) == '\0') {
              *param_1 = 6;
              *(uint64_t *)(param_1 + 8) = SVar47.dateData;
              FUN_18042f760(param_1 + 2,&local_res20,param_1,
                            Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                           );
            }
            else {
LAB_1807200e5:
              if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
                  (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pMVar57 = (MethodInfo *)0x0;
              IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
              if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))->
                  fields).m_type != (System_Type_o *)0x0) {
                pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)
                                     SVar47.dateData,pMVar57);
                uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar55,0);
                FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
                System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
              }
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar7 = (pFVar6->fields).m_PlayerManager;
              if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar7->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar13 = (pPVar11->fields).model;
              pBVar31 = (pFVar7->fields).PlayerBuffSystem;
              if (pBVar31 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar32 = (pBVar31->fields).CurBuffList;
              pSVar51 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
                        FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo);
              System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                        (pSVar51,pSVar32,
                         Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
              if (pPVar13 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              (pPVar13->fields).CurPlayerBuffList = pSVar51;
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar20 = (pFVar6->fields).m_TaskManager;
              if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar21 = (pFVar20->fields).completetasklist;
              if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar36 = System_Collections_Generic_List<Node>__Contains
                                 (pSVar21,STR_____1_2722e90,
                                  Method_System_Collections_Generic_List<string>_Contains__);
              lVar46 = Method_System_Collections_Generic_List<string>_Remove__;
              if (cVar36 != '\0') {
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar21 = (pFVar20->fields).completetasklist;
                if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                puVar3 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<string>_Remove__ + 0x18) +
                            0xc0) + 0x110);
                iVar42 = (*(code *)*puVar3)(pSVar21,STR_____1_2722e90,puVar3);
                if (-1 < iVar42) {
                  puVar3 = *(undefined8 **)
                            (*(longlong *)(*(longlong *)(lVar46 + 0x18) + 0xc0) + 0x120);
                  (*(code *)*puVar3)(pSVar21,iVar42,puVar3);
                }
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar21 = (pFVar20->fields).completetasklist;
                if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar36 = System_Collections_Generic_List<Node>__Contains
                                   (pSVar21,STR_____1_2722338,
                                    Method_System_Collections_Generic_List<string>_Contains__);
                if (cVar36 != '\0') {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar21 = (pFVar20->fields).completetasklist;
                  if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FUN_18000aca0(pSVar21,STR_____1_2722338);
                }
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar21 = (pFVar20->fields).holdtasklist;
                if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar36 = System_Collections_Generic_List<Node>__Contains
                                   (pSVar21,STR_______2734230,
                                    Method_System_Collections_Generic_List<string>_Contains__);
                if (cVar36 != '\0') {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((pFVar20->fields).holdtasklist ==
                      (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FUN_18000aca0();
                }
              }
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar7 = (pFVar6->fields).m_PlayerManager;
              if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar8 = (pFVar7->fields).PlayerConf;
              if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              iVar37 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar33 = (pFVar6->fields).m_DataManager;
              if (pFVar33 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar34 = (pFVar33->fields).questDayDic;
              if (pSVar34 ==
                  (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar3 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88);
              iVar42 = (*(code *)*puVar3)(pSVar34,iVar37,puVar3);
              if (-1 < iVar42) {
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar33 = (pFVar6->fields).m_DataManager;
                if (pFVar33 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar34 = (pFVar33->fields).questDayDic;
                if (pSVar34 ==
                    (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar46 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar34,iVar37);
                if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar44 = *(System_String_o **)(lVar46 + 0x18);
                if ((pSVar44 != (System_String_o *)0x0) && ((pSVar44->fields).m_stringLength != 0))
                {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_TaskManager__AddTaskToList(pFVar20,pSVar44,(MethodInfo *)0x0);
                }
                pSVar44 = *(System_String_o **)(lVar46 + 0x20);
                if ((pSVar44 != (System_String_o *)0x0) && ((pSVar44->fields).m_stringLength != 0))
                {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_TaskManager__AddCompleteTaskToList
                            (pFVar20,pSVar44,1,false,(MethodInfo *)0x0);
                }
              }
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar20 = (pFVar6->fields).m_TaskManager;
              if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar25 = (pFVar20->fields).taskdataCheckDic;
              if (pSVar25 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_f0 = (NPCObjectActive_o *)0x0;
              lStack_e8 = 0;
              local_e0 = 2;
              uStack_f8 = (ulonglong)(uint)(pSVar25->fields).version;
              uStack_c0 = uStack_f8;
              local_b8 = (NPCObjectActive_o *)0x0;
              lStack_b0 = 0;
              local_a8 = 2;
              local_100 = pSVar25;
              local_c8 = pSVar25;
              while( true ) {
                cVar36 = FUN_180c85da0(&local_c8);
                lVar46 = lStack_b0;
                piVar2 = local_d8;
                if (cVar36 == '\0') break;
                if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((0 < *(int *)(lStack_b0 + 0x1c)) && (0 < *(int *)(lStack_b0 + 0x18))) {
                  if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if (*(PlayerConf_o **)(lVar52 + 0x10) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar37 = PlayerConf__get_Days(*(PlayerConf_o **)(lVar52 + 0x10),(MethodInfo *)0x0)
                  ;
                  if (*(int *)(lVar46 + 0x1c) <= iVar37 - *(int *)(lVar46 + 0x18)) {
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar20 = (pFVar6->fields).m_TaskManager;
                    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FrameWork_TaskManager__AddCompleteTaskToList
                              (pFVar20,(System_String_o *)local_b8,1,true,(MethodInfo *)0x0);
                  }
                }
              }
              iVar42 = local_res10 + 1;
              local_d8[(longlong)local_res10 + 1] = 0xab4;
              if (local_108 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(local_108,0);
              }
              if (((iVar42 != -1) && (local_d8[iVar42] == 0xab4)) && (-1 < iVar42)) {
                iVar42 = local_res10;
              }
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar20 = (pFVar6->fields).m_TaskManager;
              if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar35 = (pFVar20->fields).CacheTaskDic;
              if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_res10 = iVar42;
              if (0 < (pSVar35->fields).count - (pSVar35->fields).freeCount) {
                lVar52 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (lVar52,Method_System_Collections_Generic_List<string>__ctor__);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                local_d0 = lVar52;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((pFVar20->fields).CacheTaskDic ==
                    (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar46 = FUN_180017890();
                if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_100 = *(System_Collections_Generic_Dictionary_string__TaskData__o **)
                             (lVar46 + 0x10);
                local_f0 = (NPCObjectActive_o *)0x0;
                if (local_100 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uStack_c0 = (ulonglong)(uint)(local_100->fields).version;
                uStack_f8 = uStack_c0 << 0x20;
                local_f0 = (NPCObjectActive_o *)0x0;
                uStack_c0 = uStack_c0 << 0x20;
                local_b8 = (NPCObjectActive_o *)0x0;
                local_c8 = local_100;
                while (cVar36 = FUN_180c89170(&local_c8,
                                              Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_int>_MoveNext__
                                             ), cVar36 != '\0') {
                  if (lVar52 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar52,local_b8,Method_System_Collections_Generic_List<string>_Add__);
                }
                local_res10 = iVar42 + 1;
                piVar2[(longlong)iVar42 + 1] = 0xb21;
                if (((local_res10 != -1) && (piVar2[local_res10] == 0xb21)) && (-1 < local_res10)) {
                  local_res10 = iVar42;
                }
                uVar56 = 0;
                if (lVar52 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                for (; (int)uVar56 < (int)*(uint *)(lVar52 + 0x18); uVar56 = uVar56 + 1) {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar35 = (pFVar20->fields).CacheTaskDic;
                  if (*(uint *)(lVar52 + 0x18) <= uVar56) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  uVar54 = *(undefined8 *)
                            (*(longlong *)(lVar52 + 0x10) + 0x20 + (longlong)(int)uVar56 * 8);
                  if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar42 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                     (pSVar35,uVar54,
                                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                     );
                  puVar3 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<string,_int>_set_Item__
                                + 0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar3)(pSVar35,uVar54,iVar42 - param_1[4],
                                     CONCAT71((int7)((ulonglong)
                                                     *(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_set_Item__
                                                  + 0x18) >> 8),1),puVar3);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar35 = (pFVar20->fields).CacheTaskDic;
                  if (*(uint *)(lVar52 + 0x18) <= uVar56) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar42 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                     (pSVar35,*(undefined8 *)
                                               (*(longlong *)(lVar52 + 0x10) + 0x20 +
                                               (longlong)(int)uVar56 * 8),
                                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                     );
                  if (iVar42 < 1) {
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar20 = (pFVar6->fields).m_TaskManager;
                    pSVar44 = (System_String_o *)FUN_180002a10(lVar52,uVar56);
                    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FrameWork_TaskManager__AddCompleteTaskToList
                              (pFVar20,pSVar44,1,false,(MethodInfo *)0x0);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar20 = (pFVar6->fields).m_TaskManager;
                    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pSVar35 = (pFVar20->fields).CacheTaskDic;
                    uVar54 = FUN_180002a10(lVar52,uVar56);
                    if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_Dictionary<string,_int>__Remove
                              (pSVar35,uVar54,
                               Method_System_Collections_Generic_Dictionary<string,_int>_Remove__);
                  }
                }
              }
              piVar2 = local_d8;
              lVar52 = local_108;
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar20 = (pFVar6->fields).m_TaskManager;
              if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar35 = (pFVar20->fields).CacheAcceptDic;
              if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (0 < (pSVar35->fields).count - (pSVar35->fields).freeCount) {
                lVar46 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (lVar46,Method_System_Collections_Generic_List<string>__ctor__);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((pFVar20->fields).CacheAcceptDic ==
                    (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar53 = FUN_180017890();
                if (lVar53 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_100 = *(System_Collections_Generic_Dictionary_string__TaskData__o **)
                             (lVar53 + 0x10);
                local_f0 = (NPCObjectActive_o *)0x0;
                if (local_100 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uStack_c0 = (ulonglong)(uint)(local_100->fields).version;
                uStack_f8 = uStack_c0 << 0x20;
                local_f0 = (NPCObjectActive_o *)0x0;
                uStack_c0 = uStack_c0 << 0x20;
                local_b8 = (NPCObjectActive_o *)0x0;
                local_c8 = local_100;
                while (cVar36 = FUN_180c89170(&local_c8,
                                              Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_int>_MoveNext__
                                             ), cVar36 != '\0') {
                  if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar46,local_b8,Method_System_Collections_Generic_List<string>_Add__);
                }
                iVar42 = local_res10 + 1;
                piVar2[(longlong)local_res10 + 1] = 0xc37;
                if (lVar52 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(lVar52,0);
                }
                if (((iVar42 != -1) && (piVar2[iVar42] == 0xc37)) && (-1 < iVar42)) {
                  iVar42 = local_res10;
                }
                local_res10 = iVar42;
                uVar56 = 0;
                if (lVar46 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                for (; (int)uVar56 < (int)*(uint *)(lVar46 + 0x18); uVar56 = uVar56 + 1) {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar35 = (pFVar20->fields).CacheAcceptDic;
                  if (*(uint *)(lVar46 + 0x18) <= uVar56) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  uVar54 = *(undefined8 *)
                            (*(longlong *)(lVar46 + 0x10) + 0x20 + (longlong)(int)uVar56 * 8);
                  if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar42 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                     (pSVar35,uVar54,
                                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                     );
                  puVar3 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<string,_int>_set_Item__
                                + 0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar3)(pSVar35,uVar54,iVar42 - param_1[4],
                                     CONCAT71((int7)((ulonglong)
                                                     *(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_set_Item__
                                                  + 0x18) >> 8),1),puVar3);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar35 = (pFVar20->fields).CacheAcceptDic;
                  if (*(uint *)(lVar46 + 0x18) <= uVar56) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar42 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                     (pSVar35,*(undefined8 *)
                                               (*(longlong *)(lVar46 + 0x10) + 0x20 +
                                               (longlong)(int)uVar56 * 8));
                  if (iVar42 < 1) {
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar20 = (pFVar6->fields).m_TaskManager;
                    pSVar44 = (System_String_o *)FUN_180002a10(lVar46,uVar56);
                    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FrameWork_TaskManager__AddTaskToList(pFVar20,pSVar44,(MethodInfo *)0x0);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar20 = (pFVar6->fields).m_TaskManager;
                    if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pSVar35 = (pFVar20->fields).CacheAcceptDic;
                    uVar54 = FUN_180002a10(lVar46,uVar56);
                    if (pSVar35 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_Dictionary<string,_int>__Remove
                              (pSVar35,uVar54,
                               Method_System_Collections_Generic_Dictionary<string,_int>_Remove__);
                  }
                }
              }
              piVar2 = local_d8;
              lVar52 = local_108;
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar33 = (pFVar6->fields).m_DataManager;
              if (pFVar33 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar25 = (System_Collections_Generic_Dictionary_string__TaskData__o *)
                        (pFVar33->fields).looptasklist;
              if (pSVar25 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uStack_f8 = (ulonglong)(uint)*(int32_t *)((longlong)&(pSVar25->fields).entries + 4) <<
                          0x20;
              local_f0 = (NPCObjectActive_o *)0x0;
              uStack_c0 = uStack_f8;
              local_b8 = (NPCObjectActive_o *)0x0;
              local_100 = pSVar25;
              local_c8 = pSVar25;
              while( true ) {
                cVar36 = FUN_180c27ae0(&local_c8);
                taskid = local_b8;
                if (cVar36 == '\0') break;
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar20 = (pFVar6->fields).m_TaskManager;
                if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar21 = (pFVar20->fields).completetasklist;
                if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar36 = System_Collections_Generic_List<Node>__Contains(pSVar21,local_b8);
                if (cVar36 != '\0') {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar21 = (pFVar20->fields).completetasklist;
                  if (pSVar21 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FUN_18000aca0(pSVar21,taskid);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar20 = (pFVar6->fields).m_TaskManager;
                  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_TaskManager__AddTaskToList
                            (pFVar20,(System_String_o *)taskid,(MethodInfo *)0x0);
                }
              }
              piVar2[(longlong)local_res10 + 1] = 0xd5c;
              if (lVar52 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(lVar52,0);
              }
              lVar52 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(undefined4 *)(lVar52 + 0x10) = 0x3727c5ac;
              SVar47.dateData = IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar52);
              local_res20.dateData = SVar47.dateData;
              if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
                  (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(char *)(SVar47.dateData + 0x10) == '\0') {
                *param_1 = 7;
                *(uint64_t *)(param_1 + 8) = SVar47.dateData;
                FUN_18042f760(param_1 + 2,&local_res20,param_1,
                              Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightEventSystem_<UpdateData>d__9>__
                             );
              }
              else {
LAB_180720ed4:
                if ((System_Runtime_Serialization_SerializationEntry_o *)SVar47.dateData ==
                    (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pMVar57 = (MethodInfo *)0x0;
                IEnumeratorAwaitExtensions__Assert(*(undefined1 *)(SVar47.dateData + 0x10));
                if ((((System_Runtime_Serialization_SerializationEntry_o *)(SVar47.dateData + 0x18))
                    ->fields).m_type != (System_Type_o *)0x0) {
                  pIVar55 = System_Runtime_Serialization_SerializationEntry__get_Value
                                      ((System_Runtime_Serialization_SerializationEntry_o *)
                                       SVar47.dateData,pMVar57);
                  uVar54 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture
                                     (pIVar55,0);
                  FUN_1800021e0(uVar54);
                    /* WARNING: Subroutine does not return */
                  System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar54,0);
                }
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar26 = (pFVar6->fields).m_MessageManager;
                pSVar48 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar26 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar26,0x139e,pSVar48,(MethodInfo *)0x0);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar26 = (pFVar6->fields).m_MessageManager;
                pSVar48 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar26 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar26,0x13ab,pSVar48,(MethodInfo *)0x0);
                *param_1 = 0xfffffffe;
                if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== NightEventSystem.<isCheckChallengeOver>d__19$$MoveNext -> FUN_1807218c0 @ 1807218c0

void FUN_1807218c0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  NightEventSystem_o *__this;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_EvaluationNode_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *pPVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  FrameWork_SaveManager_o *pFVar10;
  FrameWork_GameOtherData_o *pFVar11;
  FrameWork_GameManager_o *pFVar12;
  FrameWork_UIManager_o *pFVar13;
  ulonglong uVar14;
  char cVar15;
  int32_t iVar16;
  TimeAsyncUtil_o *pTVar17;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar18;
  System_String_o *pSVar19;
  Il2CppObject *pIVar20;
  System_Object_array *pSVar21;
  undefined8 uVar22;
  ET_ETTask_bool__o *pEVar23;
  ET_ETTask_bool__o *local_res10;
  NightEventSystem_o *local_res18;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int32_t iStack_4c;
  ulonglong local_48;
  
  local_res10 = param_2;
  if (DAT_1826c42da == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42da = '\x01';
  }
  __this = *(NightEventSystem_o **)(param_1 + 4);
  local_res18 = __this;
  if (*param_1 == 0) {
    pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 8);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
      pEVar23 = (ET_ETTask_bool__o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
LAB_180721ea4:
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar23);
    pFVar12 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar12 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar13 = (pFVar12->fields).m_UIManager;
    pSVar21 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar13,0xb5,false,pSVar21,(MethodInfo *)0x0);
    uVar22 = 1;
  }
  else {
    if (*param_1 == 1) {
      pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 8);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
        pEVar23 = (ET_ETTask_bool__o *)0x0;
        param_1[8] = 0;
        param_1[9] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar23);
        }
        param_1[8] = 0;
        param_1[9] = 0;
        *param_1 = -1;
      }
    }
    else {
      pFVar12 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar12 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar12->fields).StroyID != 4) {
        uVar22 = 0;
        goto LAB_180721f2d;
      }
      pFVar3 = (pFVar12->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).GetRankLabelSystem;
      if (pFVar4 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields)._CurEvaluationNode;
      if (pFVar5 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar5->fields)._Rid == 0x2be) {
        pPVar8 = (pFVar3->fields).PlayerConf;
        if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pPVar8->fields).unlabellist;
        if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iStack_4c = (pSVar9->fields)._version;
        local_70 = SUB84(pSVar9,0);
        uStack_6c = (undefined4)((ulonglong)pSVar9 >> 0x20);
        local_58 = local_70;
        uStack_54 = uStack_6c;
        uStack_50 = 0;
        local_48 = 0;
        while (cVar15 = FUN_180003910(&local_58), uVar14 = local_48, cVar15 != '\0') {
          pFVar12 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar12 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar12->fields).m_SaveManager;
          if (pFVar10 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar11 = (pFVar10->fields).gameotherdata;
          if (pFVar11 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar9 = (pFVar11->fields).passthroughLabelList;
          if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar15 = FUN_180002540(pSVar9,local_48 & 0xffffffff);
          if (cVar15 == '\0') {
            pFVar12 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar12 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar12->fields).m_SaveManager;
            if (pFVar10 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar10->fields).gameotherdata;
            if (pFVar11 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar9 = (pFVar11->fields).passthroughLabelList;
            if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(pSVar9,uVar14 & 0xffffffff);
          }
        }
        if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar17 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar17 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar23 = TimeAsyncUtil__WaitAsync
                            (pTVar17,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
        if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar23;
        if ((pEVar23->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_bool__o **)(param_1 + 8) = pEVar23;
          FUN_180432830(param_1 + 2,&local_res10,param_1,
                        Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<isCheckChallengeOver>d__19>__
                       );
          return;
        }
        goto LAB_180721ea4;
      }
      pPVar6 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar6 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar7 = (pPVar6->fields).model;
      if (pPVar7 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pPVar7->fields).totalDays;
      pPVar8 = (pFVar3->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
      if (0 < (iVar2 - iVar16) - param_1[6]) {
        uVar22 = 0;
        goto LAB_180721f2d;
      }
      if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar17 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar17 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar23 = TimeAsyncUtil__WaitAsync
                          (pTVar17,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar23;
      if ((pEVar23->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_bool__o **)(param_1 + 8) = pEVar23;
        FUN_180432830(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<isCheckChallengeOver>d__19>__
                     );
        return;
      }
    }
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar23);
    pFVar12 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar12 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar13 = (pFVar12->fields).m_UIManager;
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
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
    if ((STR___________27341a0 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR___________27341a0,(((pars->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pars->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pars->m_Items[0] = STR___________27341a0;
    if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
    if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar18 = FUN_18011e180(pSVar19,(((pSVar21->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar21->m_Items[0] = (Il2CppObject *)pSVar19;
    if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR_jjt_01_26e2cd8,(((pSVar21->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((uint)pSVar21->max_length < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar21->m_Items[1] = STR_jjt_01_26e2cd8;
    local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar20 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar20,(((pSVar21->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((uint)pSVar21->max_length < 3) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar21->m_Items[2] = pIVar20;
    if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar13,0x44,false,pSVar21,(MethodInfo *)0x0);
    uVar22 = 1;
  }
LAB_180721f2d:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,uVar22,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== NightEventSystem.<isGameOver>d__20$$MoveNext -> FUN_1807220c0 @ 1807220c0

void FUN_1807220c0(int *param_1,ET_ETTask_bool__o *param_2)

{
  ulonglong uVar1;
  byte bVar2;
  NightEventSystem_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_EvaluationNode_o *pFVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_SaveManager_o *pFVar9;
  FrameWork_GameOtherData_o *pFVar10;
  PlayerDataSystem_o *pPVar11;
  PlayerDataModel_o *pPVar12;
  FrameWork_TaskManager_o *pFVar13;
  System_Collections_Generic_List_string__o *pSVar14;
  FrameWork_UIManager_o *pFVar15;
  char cVar16;
  int32_t iVar17;
  TimeAsyncUtil_o *pTVar18;
  ET_ETTask_bool__o *pEVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  System_String_o *pSVar23;
  Il2CppObject *pIVar24;
  System_Object_array *pSVar25;
  undefined8 uVar26;
  int iVar27;
  ET_ETTask_bool__o *local_res10;
  NightEventSystem_o *local_res18;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  ulonglong local_48;
  
  local_res10 = param_2;
  if (DAT_1826c42d6 == '\0') {
    local_70 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53be4 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d6 = '\x01';
  }
  iVar27 = *param_1;
  __this = *(NightEventSystem_o **)(param_1 + 4);
  local_res18 = __this;
  if (iVar27 == 0) {
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 6);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = -1;
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (iVar27 == 1) {
      pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 6);
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
        pEVar19 = (ET_ETTask_bool__o *)0x0;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar19);
        }
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_180722e2c:
      FUN_1800028d0(pEVar19);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar15 = (pFVar3->fields).m_UIManager;
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR___________27341a0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR___________27341a0,(((pSVar21->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar21->m_Items[0] = STR___________27341a0;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar23 != (System_String_o *)0x0) &&
         (lVar22 = FUN_18011e180(pSVar23,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar25->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[0] = (Il2CppObject *)pSVar23;
      if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR_jjt_01_26e2cd8,(((pSVar25->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar25->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[1] = STR_jjt_01_26e2cd8;
      local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(pIVar24,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar25->max_length < 3) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[2] = pIVar24;
      if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar15,0x44,false,pSVar25,(MethodInfo *)0x0);
LAB_180722fd1:
      uVar26 = 1;
      goto LAB_180723080;
    }
    if (iVar27 == 2) {
      pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 6);
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
        pEVar19 = (ET_ETTask_bool__o *)0x0;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar19->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar19);
        }
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
      if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_180722c30:
      FUN_1800028d0(pEVar19);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar15 = (pFVar3->fields).m_UIManager;
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR___________27341a0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR___________27341a0,(((pSVar21->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar21->m_Items[0] = STR___________27341a0;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar23 != (System_String_o *)0x0) &&
         (lVar22 = FUN_18011e180(pSVar23,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar25->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[0] = (Il2CppObject *)pSVar23;
      if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR_jjt_01_26e2cd8,(((pSVar25->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar25->max_length < 2) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[1] = STR_jjt_01_26e2cd8;
      local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(pIVar24,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((uint)pSVar25->max_length < 3) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar25->m_Items[2] = pIVar24;
      if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar15,0x44,false,pSVar25,(MethodInfo *)0x0);
      uVar26 = 1;
      goto LAB_180723080;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).GetRankLabelSystem;
    if (pFVar5 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields)._CurEvaluationNode;
    if (pFVar6 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pFVar6->fields)._Rid != 0x2be) || ((pFVar3->fields).StroyID != 4)) {
      if ((pFVar3->fields).StroyID != 5) {
        pPVar11 = (pFVar4->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pPVar11->fields).model;
        if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar27 = (pPVar12->fields).totalDays;
        pPVar7 = (pFVar4->fields).PlayerConf;
        if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar17 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
        iVar27 = iVar27 - iVar17;
        if (iVar27 < 1) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pFVar3->fields).StroyID != 1) {
            if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
            if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
            if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pEVar19 = TimeAsyncUtil__WaitAsync
                                (pTVar18,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0
                                );
            if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_res10 = pEVar19;
            if ((pEVar19->fields).state == 0) {
              *param_1 = 1;
              *(ET_ETTask_bool__o **)(param_1 + 6) = pEVar19;
              FUN_1804329a0(param_1 + 2,&local_res10,param_1,
                            Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<isGameOver>d__20>__
                           );
              return;
            }
            goto LAB_180722e2c;
          }
          pFVar15 = (pFVar3->fields).m_UIManager;
          pSVar25 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowPanel(pFVar15,0x65,false,pSVar25,(MethodInfo *)0x0);
          goto LAB_180722fd1;
        }
        if (iVar27 < 3) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar7 = (pFVar4->fields).PlayerConf;
          if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar8 = (pPVar7->fields).unlabellist;
          if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar16 = FUN_180002540(pSVar8,0xbbf);
          if (cVar16 != '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar13 = (pFVar3->fields).m_TaskManager;
            if (pFVar13 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar14 = (pFVar13->fields).signaltasklist;
            if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar16 = System_Collections_Generic_List<Node>__Contains
                               (pSVar14,STR______2726b68,
                                Method_System_Collections_Generic_List<string>_Contains__);
            if (cVar16 != '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar7 = (pFVar4->fields).PlayerConf;
              if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar1 = ((pPVar7->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000
                      + 1;
              if ((int)uVar1 + (int)(uVar1 / 7) * -7 == 5) {
                if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
                if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
                if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pEVar19 = TimeAsyncUtil__WaitAsync
                                    (pTVar18,DAT_182366168,(CCancellationToken_o *)0x0,
                                     (MethodInfo *)0x0);
                if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_res10 = pEVar19;
                if ((pEVar19->fields).state == 0) {
                  *param_1 = 2;
                  *(ET_ETTask_bool__o **)(param_1 + 6) = pEVar19;
                  FUN_1804329a0(param_1 + 2,&local_res10,param_1,
                                Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<isGameOver>d__20>__
                               );
                  return;
                }
                goto LAB_180722c30;
              }
            }
          }
        }
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar3->fields).StroyID == 1) {
        pFVar13 = (pFVar3->fields).m_TaskManager;
        if (pFVar13 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar14 = (pFVar13->fields).holdtasklist;
        if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = System_Collections_Generic_List<Node>__Contains(pSVar14,STR______27273f0);
        if (cVar16 != '\0') {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar4->fields).GetPlayerDataSystem;
          if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar12 = (pPVar11->fields).model;
          if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pPVar12->fields).sunhuaitaskDays < 1) {
            pFVar15 = (pFVar3->fields).m_UIManager;
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_______________2733e80 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR_______________2733e80,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar21->m_Items[0] = STR_______________2733e80;
            if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
            if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar23 != (System_String_o *)0x0) &&
               (lVar22 = FUN_18011e180(pSVar23,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[0] = (Il2CppObject *)pSVar23;
            if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar25->obj).klass)->_1).element_class
                                      ), lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((uint)pSVar25->max_length < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[1] = STR_jjt_05_26dadb8;
            local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
            pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
            if ((pIVar24 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar24,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((uint)pSVar25->max_length < 3) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[2] = pIVar24;
            if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowPanel(pFVar15,0x44,false,pSVar25,(MethodInfo *)0x0);
            uVar26 = 1;
            goto LAB_180723080;
          }
        }
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar7 = (pFVar4->fields).PlayerConf;
      if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar7->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 != '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar7 = (pFVar4->fields).PlayerConf;
        if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar1 = ((pPVar7->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000 + 1;
        if ((int)uVar1 + (int)(uVar1 / 7) * -7 == 0) {
          pFVar13 = (pFVar3->fields).m_TaskManager;
          if (pFVar13 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar14 = (pFVar13->fields).signaltasklist;
          if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar16 = System_Collections_Generic_List<Node>__Contains(pSVar14,STR_______27275e8);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (cVar16 != '\0') {
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar15 = (pFVar3->fields).m_UIManager;
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR________________2733c70 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR________________2733c70,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar21->m_Items[0] = STR________________2733c70;
            if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
            if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar23 != (System_String_o *)0x0) &&
               (lVar22 = FUN_18011e180(pSVar23,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[0] = (Il2CppObject *)pSVar23;
            if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar25->obj).klass)->_1).element_class
                                      ), lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((uint)pSVar25->max_length < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[1] = STR_jjt_05_26dadb8;
            local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffffffffff00);
            pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
            if ((pIVar24 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar24,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            if ((uint)pSVar25->max_length < 3) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar25->m_Items[2] = pIVar24;
            if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowPanel(pFVar15,0x44,false,pSVar25,(MethodInfo *)0x0);
            uVar26 = 1;
            goto LAB_180723080;
          }
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar13 = (pFVar3->fields).m_TaskManager;
          if (pFVar13 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_TaskManager__AddSignalToList(pFVar13,STR_______27275e8,false,(MethodInfo *)0x0);
        }
      }
      uVar26 = 0;
      goto LAB_180723080;
    }
    pPVar7 = (pFVar4->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pPVar7->fields).unlabellist;
    if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_4c = (pSVar8->fields)._version;
    lStack_68 = (ulonglong)uStack_4c << 0x20;
    local_60 = 0;
    local_70._0_4_ = SUB84(pSVar8,0);
    local_70._4_4_ = (undefined4)((ulonglong)pSVar8 >> 0x20);
    local_58 = (undefined4)local_70;
    uStack_54 = local_70._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_70 = pSVar8;
    while (cVar16 = FUN_180003910(&local_58), uVar1 = local_48, cVar16 != '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar3->fields).m_SaveManager;
      if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar9->fields).gameotherdata;
      if (pFVar10 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pFVar10->fields).passthroughLabelList;
      if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540(pSVar8,local_48 & 0xffffffff);
      if (cVar16 == '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar9 = (pFVar3->fields).m_SaveManager;
        if (pFVar9 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar9->fields).gameotherdata;
        if (pFVar10 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar8 = (pFVar10->fields).passthroughLabelList;
        if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(pSVar8,uVar1 & 0xffffffff);
      }
    }
    if (__this == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightClock(__this,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync
                        (pTVar18,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 6) = pEVar19;
      FUN_1804329a0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_NightEventSystem_<isGameOver>d__20>__
                   );
      return;
    }
  }
  FUN_1800028d0(pEVar19);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar15 = (pFVar3->fields).m_UIManager;
  pSVar25 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar15 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar15,0xb5,false,pSVar25,(MethodInfo *)0x0);
  uVar26 = 1;
LAB_180723080:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,uVar26,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


