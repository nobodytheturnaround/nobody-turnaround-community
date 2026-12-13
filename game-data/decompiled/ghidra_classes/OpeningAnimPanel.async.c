// ==== OpeningAnimPanel.<ShowPanel>d__2$$MoveNext -> FUN_18062d910 @ 18062d910

void FUN_18062d910(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  PlayerMoveController_o *pPVar4;
  UnityEngine_Animator_o *animator;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Camera_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar8;
  TimeAsyncUtil_o *__this_01;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  ET_ETTask_bool__o *pEVar12;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  
  local_res10 = param_2;
  if (DAT_1826c3e6a == '\0') {
    local_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6a = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
      pEVar12 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar7->fields).m_PlayerManager;
    if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = (pFVar2->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d31b0 = pcVar8;
    }
    (*DAT_1826d31b0)(lVar9,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8 = (longlong *)CONCAT44(DAT_182366410,DAT_182366a64);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,DAT_182366a54);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ca9c0 = pcVar8;
    }
    (*DAT_1826ca9c0)(lVar9,&local_b8);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8 = (longlong *)((ulonglong)DAT_1823665c0 << 0x20);
    uStack_b0 = uStack_b0 & 0xffffffff00000000;
    UnityEngine_Transform__set_localEulerAngles(lVar9,&local_b8);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar7->fields).m_PlayerManager;
    if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar4 = (pFVar2->fields).PlayerMove;
    if (pPVar4 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    animator = (pPVar4->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(animator,STR_sleep_26ef738,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar7->fields).m_PlayerManager;
    if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
       (pPVar4 = (pFVar2->fields).PlayerMove, pPVar4 != (PlayerMoveController_o *)0x0)) {
      PlayerMoveController__CheckMainPlayerRainState(pPVar4,(MethodInfo *)0x0);
    }
    uVar11 = STR_BUS_ANI_26ef180;
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cc5b8 = pcVar8;
    }
    lVar9 = (*DAT_1826cc5b8)(uVar11);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar7->fields).m_CameraManager;
    if (pFVar5 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar5->fields).isUpdate = false;
    pUVar6 = (pFVar5->fields).MainCamera;
    if (pUVar6 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pUVar6);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8 = (longlong *)CONCAT44(DAT_1823665cc,DAT_182366a58);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,DAT_182366a60);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ca9c0 = pcVar8;
    }
    (*DAT_1826ca9c0)(lVar9,&local_b8);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar12 = TimeAsyncUtil__WaitAsync
                        (__this_01,*(float *)&__this[1].klass,(CCancellationToken_o *)0x0,
                         (MethodInfo *)0x0);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    if ((pEVar12->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar12;
      FUN_181247f00(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_OpeningAnimPanel_<ShowPanel>d__2>__
                   );
      return;
    }
  }
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar12);
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar7->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar11 = STR_FreeZhongjie_26ee628;
  if (DAT_1826c2f7e == '\0') {
    local_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199d4 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7e = '\x01';
  }
  local_84 = 0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_60 = uVar11;
  local_58 = 4;
  lVar9 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((*(longlong *)(lVar9 + 0x40) != 0) &&
      (plVar10 = *(longlong **)(*(longlong *)(lVar9 + 0x40) + 0x18), plVar10 != (longlong *)0x0)) ||
     (plVar10 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
     plVar10 != (longlong *)0x0)) {
    (**(code **)(*plVar10 + 400))(plVar10,*(undefined8 *)(*plVar10 + 0x198));
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_b8._0_4_ = SUB84(plVar10,0);
  local_b8._4_4_ = (undefined4)((ulonglong)plVar10 >> 0x20);
  local_80 = (undefined4)local_b8;
  uStack_7c = local_b8._4_4_;
  uStack_78 = 0;
  uStack_74 = 0;
  local_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  local_88 = 0xffffffff;
  local_b8 = plVar10;
  FUN_180c1e400(&local_b8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogHelp_<answerPhone>d__5>__
               );
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


