// ==== RainSkyController.<ShowShanDian>d__29$$MoveNext -> FUN_1805c48b0 @ 1805c48b0

void FUN_1805c48b0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_AudioManager_o *__this;
  int iVar5;
  TimeAsyncUtil_o *pTVar6;
  ET_ETTask_bool__o *pEVar7;
  code *pcVar8;
  undefined8 uVar9;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3b08 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50544 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b08 = '\x01';
  }
  iVar5 = *param_1;
  lVar2 = *(longlong *)(param_1 + 10);
  if (iVar5 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar7);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
LAB_1805c4b77:
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar7);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar2 + 0x20),false,(MethodInfo *)0x0);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    iVar5 = (*DAT_1826cef00)(0,100);
    if (iVar5 < 0x1e) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar6 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar6 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar7 = TimeAsyncUtil__WaitAsync
                         (pTVar6,DAT_18236609c,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar7;
      if ((pEVar7->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar7;
        FUN_1812497c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_RainSkyController_<ShowShanDian>d__29>__
                     );
        return;
      }
LAB_1805c4c37:
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar7);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar2 + 0x20),true,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar6 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar6 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar7 = TimeAsyncUtil__WaitAsync
                         (pTVar6,DAT_182365d78,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar7;
      if ((pEVar7->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar7;
        FUN_1812497c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_RainSkyController_<ShowShanDian>d__29>__
                     );
        return;
      }
LAB_1805c4cbd:
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar7);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar2 + 0x20),false,(MethodInfo *)0x0);
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar6 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar6 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (pTVar6,DAT_1823663b4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 3;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar7;
      FUN_1812497c0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_RainSkyController_<ShowShanDian>d__29>__
                   );
      return;
    }
  }
  else {
    if (iVar5 == 1) {
      pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
        pEVar7 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar7);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1805c4c37;
    }
    if (iVar5 == 2) {
      pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
        pEVar7 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar7);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1805c4cbd;
    }
    if (iVar5 != 3) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_UIManager;
      if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar4->fields).currentCorePanel != 7) goto LAB_1805c4d8e;
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar2 + 0x20),true,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar6 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar6 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar7 = TimeAsyncUtil__WaitAsync
                         (pTVar6,DAT_182365d78,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar7;
      if ((pEVar7->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar7;
        FUN_1812497c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_RainSkyController_<ShowShanDian>d__29>__
                     );
        return;
      }
      goto LAB_1805c4b77;
    }
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar7);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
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
  FrameWork_AudioManager__PlaySound(__this,STR_Thunder_1_26fb500,(MethodInfo *)0x0);
LAB_1805c4d8e:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


