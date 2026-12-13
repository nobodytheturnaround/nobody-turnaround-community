// ==== SearchEngine.<SearchAGoodMove>d__15$$MoveNext -> FUN_181d198e0 @ 181d198e0

void FUN_181d198e0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  TimeAsyncUtil_o *__this;
  ET_ETTask_bool__o *pEVar12;
  int iVar13;
  uint uVar14;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826d57ed == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503ac + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ed = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (*param_1 == 1) {
      pEVar12 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
      if (pEVar12 != (ET_ETTask_bool__o *)0x0) {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar12);
        }
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
      goto LAB_181d19e0f;
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(*(longlong *)(lVar2 + 0x18) + 0x18);
    for (iVar7 = 0; iVar7 < 10; iVar7 = iVar7 + 1) {
      for (iVar13 = 0; iVar13 < 9; iVar13 = iVar13 + 1) {
        lVar11 = *(longlong *)(lVar2 + 0x58);
        if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar6 = FUN_180015b40(*(longlong *)(param_1 + 10),(longlong)iVar7,(longlong)iVar13);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180015b90(lVar11,(longlong)iVar7,(longlong)iVar13,uVar6);
      }
    }
    lVar11 = FUN_18011e230(System_Action_TypeInfo);
    puVar4 = Method_SearchEngine_<SearchAGoodMove>b__15_0__;
    *(undefined8 *)(lVar11 + 0x10) = *Method_SearchEngine_<SearchAGoodMove>b__15_0__;
    *(undefined8 **)(lVar11 + 0x28) = puVar4;
    *(longlong *)(lVar11 + 0x20) = lVar2;
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pEVar12 = (ET_ETTask_bool__o *)System_Threading_Tasks_Task__Run(lVar11,0);
    if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    cVar5 = System_Threading_Tasks_Task__get_IsCompleted(pEVar12,0);
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar12;
      FUN_1810c2840(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_AwaitUnsafeOnCompleted<TaskAwaiter,_SearchEngine_<SearchAGoodMove>d__15>__
                   );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pEVar12,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x18) + 0x40);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar14 = (uint)**(undefined8 **)(lVar11 + 0x10);
  if (uVar14 <= *(uint *)(lVar2 + 0x20)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  lVar9 = (*(undefined8 **)(lVar11 + 0x10))[2];
  if ((uint)lVar9 <= *(uint *)(lVar2 + 0x24)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  lVar3 = *(longlong *)
           (lVar11 + 0x20 +
           (lVar9 * (int)*(uint *)(lVar2 + 0x20) + (longlong)(int)*(uint *)(lVar2 + 0x24)) * 8);
  if (uVar14 <= *(uint *)(lVar2 + 0x28)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((uint)lVar9 <= *(uint *)(lVar2 + 0x2c)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  lVar11 = *(longlong *)
            (lVar11 + 0x20 +
            (lVar9 * (int)*(uint *)(lVar2 + 0x28) + (longlong)(int)*(uint *)(lVar2 + 0x2c)) * 8);
  *(longlong *)(lVar2 + 0x30) = lVar3;
  *(longlong *)(lVar2 + 0x38) = lVar11;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(lVar3);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar8;
  }
  lVar9 = (*DAT_1826cac48)(lVar9,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  uVar10 = (*DAT_1826cda70)(lVar9);
  *(undefined8 *)(lVar2 + 0x40) = uVar10;
  lVar9 = *(longlong *)(param_1 + 10);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (**(uint **)(lVar9 + 0x10) <= *(uint *)(lVar2 + 0x20)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  lVar3 = *(longlong *)(*(uint **)(lVar9 + 0x10) + 4);
  if ((uint)lVar3 <= *(uint *)(lVar2 + 0x24)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  *(undefined4 *)(lVar2 + 0x50) =
       *(undefined4 *)
        (lVar9 + 0x20 +
        (lVar3 * (int)*(uint *)(lVar2 + 0x20) + (longlong)(int)*(uint *)(lVar2 + 0x24)) * 4);
  lVar9 = *(longlong *)(param_1 + 10);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (**(uint **)(lVar9 + 0x10) <= *(uint *)(lVar2 + 0x28)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  lVar3 = *(longlong *)(*(uint **)(lVar9 + 0x10) + 4);
  if ((uint)lVar3 <= *(uint *)(lVar2 + 0x2c)) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  *(undefined4 *)(lVar2 + 0x54) =
       *(undefined4 *)
        (lVar9 + 0x20 +
        (lVar3 * (int)*(uint *)(lVar2 + 0x28) + (longlong)(int)*(uint *)(lVar2 + 0x2c)) * 4);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar9 = (*DAT_1826cbf40)(lVar11);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ca918 = pcVar8;
  }
  iVar7 = (*DAT_1826ca918)(lVar9);
  if (iVar7 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar11 = (*DAT_1826cbf40)(lVar11);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar8;
    }
    lVar11 = (*DAT_1826cac48)(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    uVar10 = (*DAT_1826cda70)(lVar11);
    *(undefined8 *)(lVar2 + 0x48) = uVar10;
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
  pEVar12 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar12;
  if ((pEVar12->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar12;
    FUN_1810c26a0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_AwaitUnsafeOnCompleted<ETTask<bool>,_SearchEngine_<SearchAGoodMove>d__15>__
                 );
    return;
  }
LAB_181d19e0f:
  if (pEVar12 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar12);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78 = *(undefined4 *)(lVar2 + 0x20);
  uStack_74 = *(undefined4 *)(lVar2 + 0x24);
  uStack_70 = *(undefined4 *)(lVar2 + 0x28);
  uStack_6c = *(undefined4 *)(lVar2 + 0x2c);
  local_68 = *(undefined4 *)(lVar2 + 0x30);
  uStack_64 = *(undefined4 *)(lVar2 + 0x34);
  uStack_60 = *(undefined4 *)(lVar2 + 0x38);
  uStack_5c = *(undefined4 *)(lVar2 + 0x3c);
  local_58 = *(undefined4 *)(lVar2 + 0x40);
  uStack_54 = *(undefined4 *)(lVar2 + 0x44);
  uStack_50 = *(undefined4 *)(lVar2 + 0x48);
  uStack_4c = *(undefined4 *)(lVar2 + 0x4c);
  local_48 = *(undefined8 *)(lVar2 + 0x50);
  *param_1 = -2;
  FUN_181588870(param_1 + 2,&local_78,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_SetResult__
               );
  return;
}


