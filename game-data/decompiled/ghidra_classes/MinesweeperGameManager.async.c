// ==== MinesweeperGameManager.<ClickLeft>d__42$$MoveNext -> FUN_1807567a0 @ 1807567a0

void FUN_1807567a0(int *param_1,System_Threading_Tasks_Task_bool__o *param_2)

{
  uint i;
  uint j;
  MinesweeperGameManager_o *__this;
  System_Int32_array *pSVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  System_Threading_Tasks_Task_bool__o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  System_Threading_Tasks_Task_bool__o *local_res10;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  MinesweeperGameManager_o *local_40;
  longlong local_38;
  undefined8 local_30;
  
  local_res10 = param_2;
  if (DAT_1826c4434 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4ac + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4434 = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar5 = *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar1 = (__this->fields).____;
    lVar6 = *(longlong *)(param_1 + 0xc);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    i = *(uint *)(lVar6 + 0x18);
    j = *(uint *)(lVar6 + 0x1c);
    if (pSVar1 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar1->bounds->length <= i) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar2 = pSVar1->bounds[1].length;
    if ((uint)lVar2 <= j) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pSVar1->m_Items[lVar2 * (int)i + (longlong)(int)j] == -1) {
      if (DAT_1826c4429 == '\0') {
        local_98 = (longlong *)0x0;
        uStack_90 = 0;
        uStack_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32e38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32e3c + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4429 = '\x01';
      }
      local_64 = 0;
      local_30 = 0;
      local_40 = __this;
      local_38 = lVar6;
      lVar6 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(lVar6 + 0x40) != 0) &&
          (plVar7 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18), plVar7 != (longlong *)0x0))
         || (plVar7 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
            plVar7 != (longlong *)0x0)) {
        (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(*plVar7 + 0x198));
      }
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_98._0_4_ = SUB84(plVar7,0);
      local_98._4_4_ = (undefined4)((ulonglong)plVar7 >> 0x20);
      local_60 = (undefined4)local_98;
      uStack_5c = local_98._4_4_;
      uStack_58 = 0;
      uStack_54 = 0;
      local_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      local_68 = 0xffffffff;
      local_98 = plVar7;
      FUN_180c23770(&local_98,&local_68,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MinesweeperGameManager_<ClickMine>d__53>__
                   );
      goto LAB_180756ab1;
    }
    if (0 < pSVar1->m_Items[lVar2 * (int)i + (longlong)(int)j]) {
      MinesweeperGameManager__ShowMine(__this,i,j,(MethodInfo *)0x0);
      goto LAB_180756ab1;
    }
    iVar4 = FUN_180015b40();
    if (iVar4 != 0) goto LAB_180756ab1;
    MinesweeperGameManager______________(__this,true,(MethodInfo *)0x0);
    lVar6 = *(longlong *)(param_1 + 0xc);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    MinesweeperGameManager__ShowMine
              (__this,*(int32_t *)(lVar6 + 0x18),*(int32_t *)(lVar6 + 0x1c),(MethodInfo *)0x0);
    lVar6 = *(longlong *)(param_1 + 0xc);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = MinesweeperGameManager__JudgeZero
                       (__this,*(int32_t *)(lVar6 + 0x18),*(int32_t *)(lVar6 + 0x1c),
                        (MethodInfo *)0x0);
    if (pSVar5 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar5;
    cVar3 = System_Threading_Tasks_Task__get_IsCompleted(pSVar5,0);
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_bool__o **)(param_1 + 0xe) = pSVar5;
      FUN_180c19b70(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<bool>,_MinesweeperGameManager_<ClickLeft>d__42>__
                   );
      return;
    }
  }
  lVar6 = Method_System_Runtime_CompilerServices_TaskAwaiter<bool>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar5,0);
  if (pSVar5 == (System_Threading_Tasks_Task_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar6 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar6 = *(longlong *)(lVar6 + 0x18);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar6);
  }
  (**(code **)**(undefined8 **)(lVar6 + 0xc0))(pSVar5);
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields).IsCountdown != false) {
    MinesweeperGameManager______________(__this,false,(MethodInfo *)0x0);
  }
LAB_180756ab1:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== MinesweeperGameManager.<ClickLeftAndRight>d__41$$MoveNext -> FUN_180756b80 @ 180756b80

void FUN_180756b80(undefined4 *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  uint uVar2;
  MinesweeperGameManager_o *__this;
  System_Int32_array *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  MinesweeperGameManager_MineItem_o *pMVar11;
  TimeAsyncUtil_o *pTVar12;
  ET_ETTask_bool__o *pEVar13;
  Il2CppArrayBounds *pIVar14;
  Il2CppArrayBounds *pIVar15;
  int iVar16;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res10 = param_2;
  if (DAT_1826c446c == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4a4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c446c = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 0xc);
  switch(*param_1) {
  case 0:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
LAB_1807570e4:
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar13);
    break;
  case 1:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_180757205;
  case 2:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1807573ab;
  case 3:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_180757535;
  case 4:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_1807576d6;
  case 5:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_18075784e;
  case 6:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0xffffffff;
    goto LAB_1807579b0;
  case 7:
    pEVar13 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
      pEVar13 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180757b3c;
  default:
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10._0_4_ = *(undefined4 *)(*(longlong *)(param_1 + 10) + 0x18);
    uVar8 = FUN_18011de60(int_TypeInfo,&local_res10);
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_bool__o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 10) + 0x1c));
    uVar9 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar6 = STR_ClickLeftAndRight___0____1___272a810;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694f60(&local_78,uVar8,uVar9);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar8 = System_String__FormatHelper(0,uVar6,&local_58,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar8,0);
    lVar10 = *(longlong *)(param_1 + 10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = *(int *)(lVar10 + 0x18);
    param_1[0xe] = iVar16;
    uVar2 = *(uint *)(lVar10 + 0x1c);
    param_1[0xf] = uVar2;
    if (-1 < iVar16 + -1) {
      if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (__this->fields).userMine;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar3->bounds->length <= (uint)((longlong)iVar16 + -1)) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar10 = pSVar3->bounds[1].length;
      if ((uint)lVar10 <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar3->m_Items[lVar10 * ((longlong)iVar16 + -1) + (longlong)(int)uVar2] == -2) {
        pUVar4 = (__this->fields).content;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_Transform__GetChild
                           (pUVar4,uVar2 + (iVar16 + -1) * (__this->fields).width);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pMVar11 = (MinesweeperGameManager_MineItem_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar10,
                             Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                            );
        if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar16 = (pMVar11->fields).state;
        if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
          MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
        }
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                            (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
        if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar13;
        if ((pEVar13->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
          FUN_181246240(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                       );
          return;
        }
        goto LAB_1807570e4;
      }
    }
  }
  iVar16 = param_1[0xe] + -1;
  if ((-1 < iVar16) && (-1 < param_1[0xf] + -1)) {
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (__this->fields).userMine;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = FUN_180015b40(pSVar3,(longlong)iVar16);
    if (iVar16 == -2) {
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__GetChild
                         (pUVar4,param_1[0xf] + (param_1[0xe] + -1) * (__this->fields).width + -1);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar11 = (MinesweeperGameManager_MineItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,
                           Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                          );
      if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pMVar11->fields).state;
      if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
        MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar13;
      if ((pEVar13->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
        FUN_181246240(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                     );
        return;
      }
LAB_180757205:
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar13);
    }
  }
  iVar16 = param_1[0xe] + -1;
  if (-1 < iVar16) {
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (__this->fields).____;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pSVar3->obj).klass)->_2).rank < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    if (pSVar3->bounds == (Il2CppArrayBounds *)0x0) {
      iVar7 = (int)pSVar3->max_length;
    }
    else {
      iVar7 = (int)pSVar3->bounds[1].length;
    }
    if (param_1[0xf] + 1 < iVar7) {
      pSVar3 = (__this->fields).userMine;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = FUN_180015b40(pSVar3,(longlong)iVar16);
      if (iVar16 == -2) {
        pUVar4 = (__this->fields).content;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_Transform__GetChild
                           (pUVar4,param_1[0xf] + (param_1[0xe] + -1) * (__this->fields).width + 1);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pMVar11 = (MinesweeperGameManager_MineItem_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar10,
                             Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                            );
        if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar16 = (pMVar11->fields).state;
        if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
          MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
        }
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                            (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
        if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar13;
        if ((pEVar13->fields).state == 0) {
          *param_1 = 2;
          *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
          FUN_181246240(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                       );
          return;
        }
LAB_1807573ab:
        if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_1800028d0(pEVar13);
      }
    }
  }
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (__this->fields).____;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((pSVar3->obj).klass)->_2).rank == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar8,0);
  }
  pIVar15 = pSVar3->bounds;
  if (pIVar15 == (Il2CppArrayBounds *)0x0) {
    pIVar15 = (Il2CppArrayBounds *)&pSVar3->max_length;
  }
  iVar16 = param_1[0xe] + 1;
  if (iVar16 < (int)pIVar15->length) {
    pSVar3 = (__this->fields).userMine;
    uVar2 = param_1[0xf];
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = (longlong)(int)param_1[0xe] + 1;
    if ((uint)pSVar3->bounds->length <= (uint)lVar10) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar5 = pSVar3->bounds[1].length;
    if ((uint)lVar5 <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pSVar3->m_Items[lVar5 * lVar10 + (longlong)(int)uVar2] == -2) {
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__GetChild(pUVar4,iVar16 * (__this->fields).width + uVar2);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar11 = (MinesweeperGameManager_MineItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,
                           Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                          );
      if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pMVar11->fields).state;
      if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
        MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar13;
      if ((pEVar13->fields).state == 0) {
        *param_1 = 3;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
        FUN_181246240(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                     );
        return;
      }
LAB_180757535:
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar13);
    }
  }
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (__this->fields).____;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (((pSVar3->obj).klass)->_2).rank;
  if (bVar1 == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar8,0);
  }
  pIVar15 = pSVar3->bounds;
  pIVar14 = (Il2CppArrayBounds *)&pSVar3->max_length;
  if (pIVar15 != (Il2CppArrayBounds *)0x0) {
    pIVar14 = pIVar15;
  }
  iVar16 = param_1[0xe] + 1;
  if (iVar16 < (int)pIVar14->length) {
    if (bVar1 < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    if (pIVar15 == (Il2CppArrayBounds *)0x0) {
      iVar7 = (int)pSVar3->max_length;
    }
    else {
      iVar7 = (int)pIVar15[1].length;
    }
    if (param_1[0xf] + 1 < iVar7) {
      pSVar3 = (__this->fields).userMine;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = FUN_180015b40(pSVar3,(longlong)iVar16);
      if (iVar16 == -2) {
        pUVar4 = (__this->fields).content;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_Transform__GetChild
                           (pUVar4,param_1[0xf] + 1 + (param_1[0xe] + 1) * (__this->fields).width);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pMVar11 = (MinesweeperGameManager_MineItem_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar10,
                             Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                            );
        if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar16 = (pMVar11->fields).state;
        if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
          MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
        }
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                            (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
        if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar13;
        if ((pEVar13->fields).state == 0) {
          *param_1 = 4;
          *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
          FUN_181246240(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                       );
          return;
        }
LAB_1807576d6:
        if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_1800028d0(pEVar13);
      }
    }
  }
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (__this->fields).____;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((pSVar3->obj).klass)->_2).rank == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar8,0);
  }
  pIVar15 = pSVar3->bounds;
  if (pIVar15 == (Il2CppArrayBounds *)0x0) {
    pIVar15 = (Il2CppArrayBounds *)&pSVar3->max_length;
  }
  iVar16 = param_1[0xe] + 1;
  if ((iVar16 < (int)pIVar15->length) && (-1 < param_1[0xf] + -1)) {
    pSVar3 = (__this->fields).userMine;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = FUN_180015b40(pSVar3,(longlong)iVar16);
    if (iVar16 == -2) {
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__GetChild
                         (pUVar4,param_1[0xf] + -1 + (param_1[0xe] + 1) * (__this->fields).width);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar11 = (MinesweeperGameManager_MineItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,
                           Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                          );
      if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pMVar11->fields).state;
      if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
        MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar13;
      if ((pEVar13->fields).state == 0) {
        *param_1 = 5;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
        FUN_181246240(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                     );
        return;
      }
LAB_18075784e:
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar13);
    }
  }
  iVar16 = param_1[0xf];
  if (0 < iVar16) {
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (__this->fields).userMine;
    uVar2 = param_1[0xe];
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar3->bounds->length <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar10 = pSVar3->bounds[1].length;
    if ((uint)lVar10 <= iVar16 - 1U) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pSVar3->m_Items[(longlong)iVar16 + lVar10 * (int)uVar2 + -1] == -2) {
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__GetChild(pUVar4,iVar16 + -1 + uVar2 * (__this->fields).width);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar11 = (MinesweeperGameManager_MineItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,
                           Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                          );
      if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pMVar11->fields).state;
      if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
        MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar13;
      if ((pEVar13->fields).state == 0) {
        *param_1 = 6;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
        FUN_181246240(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                     );
        return;
      }
LAB_1807579b0:
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar13);
    }
  }
  iVar16 = param_1[0xf];
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (__this->fields).____;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((pSVar3->obj).klass)->_2).rank < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar8,0);
  }
  if (pSVar3->bounds == (Il2CppArrayBounds *)0x0) {
    iVar7 = (int)pSVar3->max_length;
  }
  else {
    iVar7 = (int)pSVar3->bounds[1].length;
  }
  if (iVar16 + 1 < iVar7) {
    pSVar3 = (__this->fields).userMine;
    uVar2 = param_1[0xe];
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar3->bounds->length <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    lVar10 = pSVar3->bounds[1].length;
    if ((uint)lVar10 <= iVar16 + 1U) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pSVar3->m_Items[(longlong)iVar16 + lVar10 * (int)uVar2 + 1] == -2) {
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__GetChild(pUVar4,uVar2 * (__this->fields).width + 1 + iVar16);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar11 = (MinesweeperGameManager_MineItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,
                           Method_UnityEngine_Component_GetComponent<MinesweeperGameManager_MineItem>__
                          );
      if (pMVar11 == (MinesweeperGameManager_MineItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pMVar11->fields).state;
      if ((iVar16 == 0) || ((iVar16 == 1 && ((pMVar11->fields).stateValue == 2)))) {
        MinesweeperGameManager__ClickLeft(__this,pMVar11,(MethodInfo *)0x0);
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar12 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar12 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar13 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar12,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar13;
      if ((pEVar13->fields).state == 0) {
        *param_1 = 7;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar13;
        FUN_181246240(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickLeftAndRight>d__41>__
                     );
        return;
      }
LAB_180757b3c:
      if (pEVar13 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar13);
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== MinesweeperGameManager.<ClickMine>d__53$$MoveNext -> FUN_180757e60 @ 180757e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180757e60(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  MinesweeperGameManager_o *__this;
  longlong *plVar2;
  longlong lVar3;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar4;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c440a == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c440a = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar4 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar4 == (ET_ETTask_bool__o *)0x0) {
      pEVar4 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar4->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar4);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).clickZero = true;
    (__this->fields).IsCountdown = false;
    (__this->fields)._overcnt = 0;
    lVar3 = *(longlong *)(param_1 + 0xc);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    MinesweeperGameManager__ShowMine
              (__this,*(int32_t *)(lVar3 + 0x18),*(int32_t *)(lVar3 + 0x1c),(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xc) + 0x48);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
    uStack_30 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
    (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_38);
    MinesweeperGameManager______________(__this,true,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar4 = TimeAsyncUtil__WaitAsyncFrame
                       (__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar4 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar4;
    if ((pEVar4->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar4;
      FUN_181246430(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<ClickMine>d__53>__
                   );
      return;
    }
  }
  if (pEVar4 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar4);
  lVar3 = *(longlong *)(param_1 + 0xc);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MinesweeperGameManager__JudgeAll
            (__this,*(int32_t *)(lVar3 + 0x18),*(int32_t *)(lVar3 + 0x1c),(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== MinesweeperGameManager.<GameOver>d__54$$MoveNext -> FUN_1807580f0 @ 1807580f0

void FUN_1807580f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  TimeAsyncUtil_o *__this;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4457 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f834 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4457 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    uVar6 = STR_____272a958;
    if ((char)param_1[10] != '\0') {
      uVar6 = STR_____272a8e8;
    }
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong **)(lVar4 + 0x30) == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,uVar6);
    }
    (**(code **)(**(longlong **)(lVar4 + 0x30) + 0x5e0))();
    plVar2 = *(longlong **)(lVar4 + 0x30);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = plVar2[0x19];
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar3 + 0x18) != 0x1c) {
      *(undefined4 *)(lVar3 + 0x18) = 0x1c;
      (**(code **)(*plVar2 + 0x2f0))(plVar2,*(undefined8 *)(*plVar2 + 0x2f8));
      (**(code **)(*plVar2 + 0x2e0))(plVar2,*(undefined8 *)(*plVar2 + 0x2e8));
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsync
                       (__this,DAT_182365e44,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_181246610(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<GameOver>d__54>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar4 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (*(longlong *)(lVar4 + 0x68),Method_UnityEngine_Component_GetComponent<Image>__)
  ;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdea0 = pcVar5;
  }
  (*DAT_1826cdea0)(lVar4,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== MinesweeperGameManager.<JudgeMaxAll>d__50$$MoveNext -> FUN_1807583f0 @ 1807583f0

void FUN_1807583f0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  MinesweeperGameManager_o *__this;
  System_Int32_array *pSVar3;
  longlong lVar4;
  uint i;
  int iVar5;
  TimeAsyncUtil_o *__this_00;
  undefined8 uVar6;
  uint j;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c442f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c442f = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 10);
  if (*param_1 != 0) {
    param_1[0xd] = 0;
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar5 = (__this->fields).width * param_1[8] + 1 + param_1[0xc];
    param_1[0xe] = iVar5;
    goto LAB_1807584ee;
  }
  pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
    pEVar7 = (ET_ETTask_bool__o *)0x0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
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
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  do {
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar7);
    do {
      do {
        param_1[0xe] = param_1[0xe] + 1;
        iVar5 = param_1[0xe];
LAB_1807584ee:
        if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar2 = (__this->fields).width;
        if (iVar2 * (__this->fields).height <= iVar5) {
          iVar5 = (__this->fields)._overcnt + 1;
          (__this->fields)._overcnt = iVar5;
          if (1 < iVar5) {
            MinesweeperGameManager__GameOver(__this,false,(MethodInfo *)0x0);
          }
          *param_1 = -2;
          FUN_181645d30(param_1 + 2,1,
                        Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__
                       );
          return;
        }
        pSVar3 = (__this->fields).userMine;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        j = iVar5 % iVar2;
        i = iVar5 / iVar2;
        if ((uint)pSVar3->bounds->length <= i) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        lVar4 = pSVar3->bounds[1].length;
        if ((uint)lVar4 <= j) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      } while (pSVar3->m_Items[lVar4 * (int)i + (longlong)(int)j] != -2);
      MinesweeperGameManager__ShowMine(__this,i,j,(MethodInfo *)0x0);
      iVar5 = param_1[0xd];
      param_1[0xd] = iVar5 + 1U;
    } while ((iVar5 + 1U & 1) != 0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsyncFrame
                       (__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
  } while ((pEVar7->fields).state != 0);
  *param_1 = 0;
  *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar7;
  FUN_1810c2df0(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<JudgeMaxAll>d__50>__
               );
  return;
}


// ==== MinesweeperGameManager.<JudgeMinAll>d__49$$MoveNext -> FUN_1807586c0 @ 1807586c0

void FUN_1807586c0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  MinesweeperGameManager_o *__this;
  System_Int32_array *pSVar3;
  longlong lVar4;
  uint i;
  int iVar5;
  TimeAsyncUtil_o *__this_00;
  undefined8 uVar6;
  uint j;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c441d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcc8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c441d = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 10);
  if (*param_1 != 0) {
    param_1[0xd] = 0;
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar5 = (__this->fields).width * param_1[8] + -1 + param_1[0xc];
    param_1[0xe] = iVar5;
    goto LAB_1807587b9;
  }
  pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
    pEVar7 = (ET_ETTask_bool__o *)0x0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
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
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  do {
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar7);
    do {
      do {
        param_1[0xe] = param_1[0xe] + -1;
        iVar5 = param_1[0xe];
LAB_1807587b9:
        if (iVar5 < 0) {
          if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar5 = (__this->fields)._overcnt + 1;
          (__this->fields)._overcnt = iVar5;
          if (1 < iVar5) {
            MinesweeperGameManager__GameOver(__this,false,(MethodInfo *)0x0);
          }
          *param_1 = -2;
          FUN_181645d30(param_1 + 2,1,
                        Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__
                       );
          return;
        }
        if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (__this->fields).userMine;
        iVar2 = (__this->fields).width;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        j = iVar5 % iVar2;
        i = iVar5 / iVar2;
        if ((uint)pSVar3->bounds->length <= i) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        lVar4 = pSVar3->bounds[1].length;
        if ((uint)lVar4 <= j) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      } while (pSVar3->m_Items[lVar4 * (int)i + (longlong)(int)j] != -2);
      MinesweeperGameManager__ShowMine(__this,i,j,(MethodInfo *)0x0);
      iVar5 = param_1[0xd];
      param_1[0xd] = iVar5 + 1U;
    } while ((iVar5 + 1U & 1) != 0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsyncFrame
                       (__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
  } while ((pEVar7->fields).state != 0);
  *param_1 = 0;
  *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar7;
  FUN_1810c2f90(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<JudgeMinAll>d__49>__
               );
  return;
}


// ==== MinesweeperGameManager.<JudgeZero>d__47$$MoveNext -> FUN_180758990 @ 180758990

void FUN_180758990(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  uint uVar2;
  MinesweeperGameManager_o *__this;
  System_Int32_array *pSVar3;
  longlong lVar4;
  int iVar5;
  Il2CppArrayBounds *pIVar6;
  Il2CppArrayBounds *pIVar7;
  TimeAsyncUtil_o *__this_00;
  undefined8 uVar8;
  longlong lVar9;
  ET_ETTask_bool__o *pEVar10;
  int iVar11;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4428 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcdc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4428 = '\x01';
  }
  __this = *(MinesweeperGameManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar10 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
      pEVar10 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar10->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar10);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    iVar11 = param_1[8] + -1;
    if (-1 < iVar11) {
      if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (__this->fields).userMine;
      uVar2 = param_1[0xc];
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = (longlong)param_1[8] + -1;
      if ((uint)pSVar3->bounds->length <= (uint)lVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar4 = pSVar3->bounds[1].length;
      if ((uint)lVar4 <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar3->m_Items[lVar4 * lVar9 + (longlong)(int)uVar2] == -2) {
        MinesweeperGameManager__ShowMine(__this,iVar11,uVar2,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + -1),(longlong)param_1[0xc]);
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero(__this,param_1[8] + -1,param_1[0xc],(MethodInfo *)0x0);
        }
      }
    }
    if ((-1 < param_1[8] + -1) && (-1 < param_1[0xc] + -1)) {
      if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (__this->fields).userMine;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + -1),(longlong)(param_1[0xc] + -1));
      if (iVar11 == -2) {
        MinesweeperGameManager__ShowMine(__this,param_1[8] + -1,param_1[0xc] + -1,(MethodInfo *)0x0)
        ;
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + -1),(longlong)(param_1[0xc] + -1));
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero
                    (__this,param_1[8] + -1,param_1[0xc] + -1,(MethodInfo *)0x0);
        }
      }
    }
    if (-1 < param_1[8] + -1) {
      if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (__this->fields).____;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pSVar3->obj).klass)->_2).rank < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      if (pSVar3->bounds == (Il2CppArrayBounds *)0x0) {
        iVar11 = (int)pSVar3->max_length;
      }
      else {
        iVar11 = (int)pSVar3->bounds[1].length;
      }
      if (param_1[0xc] + 1 < iVar11) {
        pSVar3 = (__this->fields).userMine;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + -1),(longlong)(param_1[0xc] + 1));
        if (iVar11 == -2) {
          MinesweeperGameManager__ShowMine
                    (__this,param_1[8] + -1,param_1[0xc] + 1,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).____;
          if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + -1),(longlong)(param_1[0xc] + 1));
          if (iVar11 == 0) {
            MinesweeperGameManager__JudgeZero
                      (__this,param_1[8] + -1,param_1[0xc] + 1,(MethodInfo *)0x0);
          }
        }
      }
    }
    if (__this == (MinesweeperGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (__this->fields).____;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pSVar3->obj).klass)->_2).rank == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    pIVar7 = pSVar3->bounds;
    if (pIVar7 == (Il2CppArrayBounds *)0x0) {
      pIVar7 = (Il2CppArrayBounds *)&pSVar3->max_length;
    }
    iVar11 = param_1[8] + 1;
    if (iVar11 < (int)pIVar7->length) {
      pSVar3 = (__this->fields).userMine;
      uVar2 = param_1[0xc];
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = (longlong)param_1[8] + 1;
      if ((uint)pSVar3->bounds->length <= (uint)lVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar4 = pSVar3->bounds[1].length;
      if ((uint)lVar4 <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar3->m_Items[lVar4 * lVar9 + (longlong)(int)uVar2] == -2) {
        MinesweeperGameManager__ShowMine(__this,iVar11,uVar2,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + 1),(longlong)param_1[0xc]);
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero(__this,param_1[8] + 1,param_1[0xc],(MethodInfo *)0x0);
        }
      }
    }
    pSVar3 = (__this->fields).____;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar1 = (((pSVar3->obj).klass)->_2).rank;
    if (bVar1 == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    pIVar7 = pSVar3->bounds;
    pIVar6 = (Il2CppArrayBounds *)&pSVar3->max_length;
    if (pIVar7 != (Il2CppArrayBounds *)0x0) {
      pIVar6 = pIVar7;
    }
    if (param_1[8] + 1 < (int)pIVar6->length) {
      if (bVar1 < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      if (pIVar7 == (Il2CppArrayBounds *)0x0) {
        iVar11 = (int)pSVar3->max_length;
      }
      else {
        iVar11 = (int)pIVar7[1].length;
      }
      if (param_1[0xc] + 1 < iVar11) {
        pSVar3 = (__this->fields).userMine;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + 1),(longlong)(param_1[0xc] + 1));
        if (iVar11 == -2) {
          MinesweeperGameManager__ShowMine(__this,param_1[8] + 1,param_1[0xc] + 1,(MethodInfo *)0x0)
          ;
          pSVar3 = (__this->fields).____;
          if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + 1),(longlong)(param_1[0xc] + 1));
          if (iVar11 == 0) {
            MinesweeperGameManager__JudgeZero
                      (__this,param_1[8] + 1,param_1[0xc] + 1,(MethodInfo *)0x0);
          }
        }
      }
    }
    pSVar3 = (__this->fields).____;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pSVar3->obj).klass)->_2).rank == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    pIVar7 = pSVar3->bounds;
    if (pIVar7 == (Il2CppArrayBounds *)0x0) {
      pIVar7 = (Il2CppArrayBounds *)&pSVar3->max_length;
    }
    if ((param_1[8] + 1 < (int)pIVar7->length) && (-1 < param_1[0xc] + -1)) {
      pSVar3 = (__this->fields).userMine;
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + 1),(longlong)(param_1[0xc] + -1));
      if (iVar11 == -2) {
        MinesweeperGameManager__ShowMine(__this,param_1[8] + 1,param_1[0xc] + -1,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)(param_1[8] + 1),(longlong)(param_1[0xc] + -1));
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero
                    (__this,param_1[8] + 1,param_1[0xc] + -1,(MethodInfo *)0x0);
        }
      }
    }
    iVar11 = param_1[0xc];
    if (-1 < iVar11 + -1) {
      pSVar3 = (__this->fields).userMine;
      uVar2 = param_1[8];
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar3->bounds->length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar9 = pSVar3->bounds[1].length;
      if ((uint)lVar9 <= iVar11 - 1U) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar3->m_Items[(longlong)iVar11 + lVar9 * (int)uVar2 + -1] == -2) {
        MinesweeperGameManager__ShowMine(__this,uVar2,iVar11 + -1,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)param_1[8],(longlong)(param_1[0xc] + -1));
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero(__this,param_1[8],param_1[0xc] + -1,(MethodInfo *)0x0);
        }
      }
    }
    iVar11 = param_1[0xc];
    pSVar3 = (__this->fields).____;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pSVar3->obj).klass)->_2).rank < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    if (pSVar3->bounds == (Il2CppArrayBounds *)0x0) {
      iVar5 = (int)pSVar3->max_length;
    }
    else {
      iVar5 = (int)pSVar3->bounds[1].length;
    }
    if (iVar11 + 1 < iVar5) {
      pSVar3 = (__this->fields).userMine;
      uVar2 = param_1[8];
      if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar3->bounds->length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      lVar9 = pSVar3->bounds[1].length;
      if ((uint)lVar9 <= iVar11 + 1U) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar3->m_Items[(longlong)iVar11 + lVar9 * (int)uVar2 + 1] == -2) {
        MinesweeperGameManager__ShowMine(__this,uVar2,iVar11 + 1,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).____;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = FUN_180015b40(pSVar3,(longlong)param_1[8]);
        if (iVar11 == 0) {
          MinesweeperGameManager__JudgeZero(__this,param_1[8],param_1[0xc] + 1,(MethodInfo *)0x0);
        }
      }
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar10 = TimeAsyncUtil__WaitAsyncFrame
                        (__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar10;
    if ((pEVar10->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar10;
      FUN_1810c3130(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_MinesweeperGameManager_<JudgeZero>d__47>__
                   );
      return;
    }
  }
  if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar10);
  *param_1 = -2;
  FUN_181645d30(param_1 + 2,1,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


