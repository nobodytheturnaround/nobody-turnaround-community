// ==== FrameWork.CameraManager.<GuideDaMaOver>d__24$$MoveNext -> FUN_1802824b0 @ 1802824b0

void FUN_1802824b0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *pPVar4;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_UIManager_o *pFVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  TimeAsyncUtil_o *pTVar13;
  longlong lVar14;
  code *pcVar15;
  System_Object_array *pSVar16;
  undefined8 uVar17;
  ET_ETTask_bool__o *pEVar18;
  float fVar19;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c08bc == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08bc = '\x01';
  }
  lVar14 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar18 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
      pEVar18 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar18 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
        pEVar18 = (ET_ETTask_bool__o *)0x0;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar18);
        }
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      fVar19 = DAT_182366b58;
      goto LAB_180282998;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar2->fields).m_UIManager;
    pSVar16 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar7,0x18,false,pSVar16,(MethodInfo *)0x0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(lVar14 + 0x38);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cade8 = pcVar15;
    }
    (*DAT_1826cade8)(lVar9,&local_78);
    local_68 = *(undefined8 *)(lVar14 + 0x40);
    fVar19 = *(float *)(lVar14 + 0x48);
    local_60._0_4_ = fVar19;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_60._0_4_ = local_70 + (float)local_60;
    *(ulonglong *)(lVar14 + 0x4c) =
         CONCAT44(local_78._4_4_ + local_68._4_4_,(float)local_78 + (float)local_68);
    *(float *)(lVar14 + 0x54) = (float)local_60;
    lVar9 = *(longlong *)(lVar14 + 0x10);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdc30 = pcVar15;
    }
    uVar17 = (*DAT_1826cdc30)(lVar9);
    local_68 = *(undefined8 *)(lVar14 + 0x4c);
    local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(lVar14 + 0x54));
    lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar17,&local_68,DAT_182366168,0,0);
    if (lVar9 == 0) {
LAB_180282c7b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar9 + 0xe8) == '\0') {
      if (lVar9 == 0) goto LAB_180282c7b;
    }
    else {
      *(undefined4 *)(lVar9 + 0xb4) = 1;
      *(undefined8 *)(lVar9 + 0xb8) = 0;
    }
    if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
      *(undefined1 *)(lVar9 + 0x9c) = 1;
    }
    uVar17 = *(undefined8 *)(lVar9 + 0x80);
    lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar8 = Method_FrameWork_CameraManager_<GuideDaMaOver>b__24_0__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_FrameWork_CameraManager_<GuideDaMaOver>b__24_0__;
    *(undefined8 **)(lVar10 + 0x28) = puVar8;
    *(longlong *)(lVar10 + 0x20) = lVar14;
    plVar11 = (longlong *)System_Delegate__Combine(uVar17);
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
    *(longlong **)(lVar9 + 0x80) = plVar12;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar18 = TimeAsyncUtil__WaitAsync
                        (pTVar13,DAT_182366380,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar18;
      FUN_1812414a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CameraManager_<GuideDaMaOver>d__24>__
                   );
      return;
    }
  }
  if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar18);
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
  pPVar4 = (pFVar3->fields).PlayerMove;
  if (pPVar4 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pPVar4->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar19 = DAT_182366b58;
  Tools__ForceCrossFade(pUVar5,STR_weakUp_2713d68,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar4 = (pFVar3->fields).PlayerMove, pPVar4 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar4,(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar18 = TimeAsyncUtil__WaitAsync
                      (pTVar13,DAT_1823663c8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar18;
  if ((pEVar18->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar18;
    FUN_1812414a0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CameraManager_<GuideDaMaOver>d__24>__
                 );
    return;
  }
LAB_180282998:
  if (pEVar18 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar18);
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
  pPVar4 = (pFVar3->fields).PlayerMove;
  if (pPVar4 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pPVar4->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(pUVar5,STR_idle01_2711618,0.0,0,fVar19,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
     (pPVar4 = (pFVar3->fields).PlayerMove, pPVar4 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(pPVar4,(MethodInfo *)0x0);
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
  pUVar6 = (pFVar3->fields).PlayerPrefab;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                     (pUVar6,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d31b0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826d31b0 = pcVar15;
  }
  (*DAT_1826d31b0)(lVar14,1);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar2->fields).m_UIManager;
  pSVar16 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar7,7,false,pSVar16,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


