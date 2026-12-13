// ==== TimeAsyncUtil.<WaitAsync>d__12$$MoveNext -> FUN_1804133b0 @ 1804133b0

/* WARNING: Removing unreachable block (ram,0x000180413798) */

void FUN_1804133b0(int *param_1)

{
  byte bVar1;
  CCancellationToken_o *pCVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  undefined1 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  System_Action_o *pSVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  longlong local_b8 [4];
  longlong *local_98;
  longlong *local_90;
  undefined1 *local_88;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c30c4 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a04 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c4 = '\x01';
  }
  plVar12 = local_b8;
  local_90 = local_b8;
  local_88 = (undefined1 *)local_b8;
  uVar5 = 0;
  iVar13 = *param_1;
  local_98 = *(longlong **)(param_1 + 4);
  plVar10 = local_b8;
  plVar11 = local_b8;
  if (iVar13 != 0) {
    lVar6 = FUN_18011e230(TimeAsyncUtil_<>c__DisplayClass12_0_TypeInfo);
    plVar10 = (longlong *)(param_1 + 10);
    *plVar10 = lVar6;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_1 + 4);
    if ((float)param_1[6] == 0.0) {
      uVar5 = 1;
      goto LAB_180413705;
    }
    lVar6 = *plVar10;
    if ((((ET_ETTask<bool>_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ET_ETTask<bool>_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = ET_ETTask<Wait_NightSettment>__Create(0,Method_ET_ETTask<bool>_Create__);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar6 + 0x20) = uVar7;
    lVar6 = *plVar10;
    lVar8 = FUN_18011e230(TimerAction_TypeInfo);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar8 + 0x10) = 1;
    *(int *)(lVar8 + 0x20) = param_1[6];
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(*plVar10 + 0x20);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar6 + 0x18) = lVar8;
    if (local_98 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (local_98[2] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (local_98[2],*(undefined8 *)(*plVar10 + 0x18),
               Method_System_Collections_Generic_List<TimerAction>_Add__);
    plVar10 = local_90;
    plVar11 = (longlong *)local_88;
  }
  local_88 = (undefined1 *)plVar11;
  local_90 = plVar10;
  plVar10 = (longlong *)(param_1 + 10);
  local_98 = plVar10;
  if (iVar13 == 0) {
    plVar11 = *(longlong **)(param_1 + 0xc);
    if (plVar11 == (longlong *)0x0) {
      plVar11 = (longlong *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
         (*(ET_ETTask_bool__c **)(*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar11);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    iVar13 = -1;
    *param_1 = -1;
LAB_18041362a:
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = FUN_1800028d0(plVar11);
    *(int *)plVar12 = 0x14f;
    if ((iVar13 < 0) &&
       (pCVar2 = *(CCancellationToken_o **)(param_1 + 8), pCVar2 != (CCancellationToken_o *)0x0)) {
      pIVar3 = (Il2CppObject *)*plVar10;
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_TimeAsyncUtil_<>c__DisplayClass12_0_<WaitAsync>g__CancelAction_0__;
      (pSVar9->fields).super.super.method_ptr =
           *Method_TimeAsyncUtil_<>c__DisplayClass12_0_<WaitAsync>g__CancelAction_0__;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = pIVar3;
      CCancellationToken__Remove(pCVar2,pSVar9,(MethodInfo *)0x0);
    }
  }
  else {
    pCVar2 = *(CCancellationToken_o **)(param_1 + 8);
    plVar12 = local_b8;
    if (pCVar2 != (CCancellationToken_o *)0x0) {
      pIVar3 = (Il2CppObject *)*plVar10;
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_TimeAsyncUtil_<>c__DisplayClass12_0_<WaitAsync>g__CancelAction_0__;
      (pSVar9->fields).super.super.method_ptr =
           *Method_TimeAsyncUtil_<>c__DisplayClass12_0_<WaitAsync>g__CancelAction_0__;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = pIVar3;
      CCancellationToken__Add(pCVar2,pSVar9,(MethodInfo *)0x0);
      plVar12 = local_90;
    }
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar11 = *(longlong **)(*plVar10 + 0x20);
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_90 = plVar11;
    if (*(char *)((longlong)plVar11 + 0x11) != '\0') goto LAB_18041362a;
    *param_1 = 0;
    *(longlong **)(param_1 + 0xc) = plVar11;
    FUN_180432de0(param_1 + 2,&local_90,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_TimeAsyncUtil_<WaitAsync>d__12>__
                 );
    *(int *)plVar12 = 0x180;
  }
  if ((int)*plVar12 == 0x180) {
    return;
  }
LAB_180413705:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,uVar5,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== TimeAsyncUtil.<WaitAsyncFrame>d__11$$MoveNext -> FUN_1804137b0 @ 1804137b0

/* WARNING: Removing unreachable block (ram,0x000180413b8b) */

void FUN_1804137b0(int *param_1)

{
  byte bVar1;
  CCancellationToken_o *pCVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  undefined1 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  System_Action_o *pSVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  longlong local_b8 [4];
  longlong *local_98;
  longlong *local_90;
  undefined1 *local_88;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3063 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539f4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3063 = '\x01';
  }
  plVar12 = local_b8;
  local_90 = local_b8;
  local_88 = (undefined1 *)local_b8;
  uVar5 = 0;
  iVar13 = *param_1;
  local_98 = *(longlong **)(param_1 + 4);
  plVar10 = local_b8;
  plVar11 = local_b8;
  if (iVar13 != 0) {
    lVar6 = FUN_18011e230(TimeAsyncUtil_<>c__DisplayClass11_0_TypeInfo);
    plVar10 = (longlong *)(param_1 + 10);
    *plVar10 = lVar6;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_1 + 4);
    if (param_1[6] == 0) {
      uVar5 = 1;
      goto LAB_180413af8;
    }
    lVar6 = *plVar10;
    if ((((ET_ETTask<bool>_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ET_ETTask<bool>_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = ET_ETTask<Wait_NightSettment>__Create(0,Method_ET_ETTask<bool>_Create__);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar6 + 0x20) = uVar7;
    lVar6 = *plVar10;
    lVar8 = FUN_18011e230(TimerAction_TypeInfo);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar8 + 0x10) = 0;
    *(int *)(lVar8 + 0x24) = param_1[6];
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(*plVar10 + 0x20);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar6 + 0x18) = lVar8;
    if (local_98 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (local_98[2] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (local_98[2],*(undefined8 *)(*plVar10 + 0x18),
               Method_System_Collections_Generic_List<TimerAction>_Add__);
    plVar10 = local_90;
    plVar11 = (longlong *)local_88;
  }
  local_88 = (undefined1 *)plVar11;
  local_90 = plVar10;
  plVar10 = (longlong *)(param_1 + 10);
  local_98 = plVar10;
  if (iVar13 == 0) {
    plVar11 = *(longlong **)(param_1 + 0xc);
    if (plVar11 == (longlong *)0x0) {
      plVar11 = (longlong *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar11 + 0x128) < bVar1) ||
         (*(ET_ETTask_bool__c **)(*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar11);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    iVar13 = -1;
    *param_1 = -1;
LAB_180413a1d:
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = FUN_1800028d0(plVar11);
    *(int *)plVar12 = 0x14a;
    if ((iVar13 < 0) &&
       (pCVar2 = *(CCancellationToken_o **)(param_1 + 8), pCVar2 != (CCancellationToken_o *)0x0)) {
      pIVar3 = (Il2CppObject *)*plVar10;
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_TimeAsyncUtil_<>c__DisplayClass11_0_<WaitAsyncFrame>g__CancelAction_0__;
      (pSVar9->fields).super.super.method_ptr =
           *Method_TimeAsyncUtil_<>c__DisplayClass11_0_<WaitAsyncFrame>g__CancelAction_0__;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = pIVar3;
      CCancellationToken__Remove(pCVar2,pSVar9,(MethodInfo *)0x0);
    }
  }
  else {
    pCVar2 = *(CCancellationToken_o **)(param_1 + 8);
    plVar12 = local_b8;
    if (pCVar2 != (CCancellationToken_o *)0x0) {
      pIVar3 = (Il2CppObject *)*plVar10;
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_TimeAsyncUtil_<>c__DisplayClass11_0_<WaitAsyncFrame>g__CancelAction_0__;
      (pSVar9->fields).super.super.method_ptr =
           *Method_TimeAsyncUtil_<>c__DisplayClass11_0_<WaitAsyncFrame>g__CancelAction_0__;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = pIVar3;
      CCancellationToken__Add(pCVar2,pSVar9,(MethodInfo *)0x0);
      plVar12 = local_90;
    }
    if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar11 = *(longlong **)(*plVar10 + 0x20);
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_90 = plVar11;
    if (*(char *)((longlong)plVar11 + 0x11) != '\0') goto LAB_180413a1d;
    *param_1 = 0;
    *(longlong **)(param_1 + 0xc) = plVar11;
    FUN_180432f50(param_1 + 2,&local_90,param_1,
                  Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<bool>,_TimeAsyncUtil_<WaitAsyncFrame>d__11>__
                 );
    *(int *)plVar12 = 0x17b;
  }
  if ((int)*plVar12 == 0x17b) {
    return;
  }
LAB_180413af8:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,uVar5,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== TimeAsyncUtil.<Wait>d__8<Wait_AttenClass>$$MoveNext -> FUN_1813e5ed0 @ 1813e5ed0

/* WARNING: Removing unreachable block (ram,0x0001813e649a) */

void FUN_1813e5ed0(int *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  CCancellationToken_o *pCVar3;
  intptr_t *piVar4;
  char cVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  System_Action_o *pSVar9;
  int *piVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  int local_b8 [4];
  Il2CppObject *local_a8;
  int *local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  longlong *local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if (DAT_1826ca18d == '\0') {
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a54 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca18d = '\x01';
  }
  local_98 = 0;
  uVar6 = 0;
  local_90 = 0;
  local_a0 = local_b8;
  local_8c = 0xffffffff;
  iVar13 = *param_1;
  local_a8 = *(Il2CppObject **)(param_1 + 4);
  plVar12 = (longlong *)(param_2 + 0x18);
  local_88 = local_a0;
  if (iVar13 != 0) {
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar11 = **(longlong **)(lVar11 + 0xc0);
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar7 = FUN_18011e230(lVar11);
    lVar11 = *plVar12;
    local_98 = lVar7;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 8))
              (lVar7,*(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 8));
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    uVar8 = *(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar8 = System_Type__GetTypeFromHandle(uVar8,0);
    if (local_a8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (local_a8[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Type,_object>_Add__ + 0x18) + 0xc0)
              + 0x90);
    (*(code *)*puVar2)(local_a8[1].monitor,uVar8,lVar7,2,puVar2);
  }
  local_80 = plVar12;
  if (iVar13 == 0) {
    lVar7 = *(longlong *)(param_1 + 8);
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar1 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x40);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if (lVar7 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = FUN_18011e180(lVar7,lVar1);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar7,lVar1);
      }
    }
    param_1[8] = 0;
    param_1[9] = 0;
    iVar13 = -1;
    *param_1 = -1;
  }
  else {
    pCVar3 = *(CCancellationToken_o **)(param_1 + 6);
    if (pCVar3 != (CCancellationToken_o *)0x0) {
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      lVar11 = *plVar12;
      if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar11);
      }
      piVar4 = *(intptr_t **)(*(longlong *)(lVar11 + 0xc0) + 0x18);
      (pSVar9->fields).super.super.method_ptr = *piVar4;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = local_a8;
      CCancellationToken__Add(pCVar3,pSVar9,(MethodInfo *)0x0);
    }
    lVar11 = local_98;
    if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar11 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x20))
                       (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x20));
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar11 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x28))
                       (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x28));
    local_98 = lVar11;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    cVar5 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x30))
                      (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x30));
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 8) = lVar11;
      lVar11 = *plVar12;
      if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar11);
      }
      FUN_1804348e0(param_1 + 2,&local_98,param_1,
                    *(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x38));
      piVar10 = local_a0;
      *local_a0 = 0x105;
      goto LAB_1813e63d5;
    }
  }
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = *plVar12;
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar7);
  }
  lVar1 = *plVar12;
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  uVar6 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x48))
                    (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x48));
  *local_a0 = 0xd3;
  if ((iVar13 < 0) &&
     (pCVar3 = *(CCancellationToken_o **)(param_1 + 6), pCVar3 != (CCancellationToken_o *)0x0)) {
    pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    piVar4 = *(intptr_t **)(*(longlong *)(lVar11 + 0xc0) + 0x18);
    (pSVar9->fields).super.super.method_ptr = *piVar4;
    (pSVar9->fields).super.super.method = (intptr_t)piVar4;
    (pSVar9->fields).super.super.m_target = local_a8;
    CCancellationToken__Remove(pCVar3,pSVar9,(MethodInfo *)0x0);
  }
  piVar10 = local_a0;
LAB_1813e63d5:
  if (*piVar10 != 0x105) {
    *param_1 = -2;
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    FUN_18009a0d0(param_1 + 2,uVar6,*(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x58));
  }
  return;
}


// ==== TimeAsyncUtil.<Wait>d__8<Wait_NightSettment>$$MoveNext -> FUN_1813e64b0 @ 1813e64b0

/* WARNING: Removing unreachable block (ram,0x0001813e6a7a) */

void FUN_1813e64b0(int *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  CCancellationToken_o *pCVar3;
  intptr_t *piVar4;
  char cVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  System_Action_o *pSVar9;
  int *piVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  int local_b8 [4];
  Il2CppObject *local_a8;
  int *local_a0;
  longlong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  longlong *local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if (DAT_1826ca17d == '\0') {
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a4c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca17d = '\x01';
  }
  local_98 = 0;
  uVar6 = 0;
  local_90 = 0;
  local_a0 = local_b8;
  local_8c = 0xffffffff;
  iVar13 = *param_1;
  local_a8 = *(Il2CppObject **)(param_1 + 4);
  plVar12 = (longlong *)(param_2 + 0x18);
  local_88 = local_a0;
  if (iVar13 != 0) {
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar11 = **(longlong **)(lVar11 + 0xc0);
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar7 = FUN_18011e230(lVar11);
    lVar11 = *plVar12;
    local_98 = lVar7;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 8))
              (lVar7,*(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 8));
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    uVar8 = *(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar8 = System_Type__GetTypeFromHandle(uVar8,0);
    if (local_a8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (local_a8[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Type,_object>_Add__ + 0x18) + 0xc0)
              + 0x90);
    (*(code *)*puVar2)(local_a8[1].monitor,uVar8,lVar7,2,puVar2);
  }
  local_80 = plVar12;
  if (iVar13 == 0) {
    lVar7 = *(longlong *)(param_1 + 8);
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar1 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x40);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if (lVar7 == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = FUN_18011e180(lVar7,lVar1);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar7,lVar1);
      }
    }
    param_1[8] = 0;
    param_1[9] = 0;
    iVar13 = -1;
    *param_1 = -1;
  }
  else {
    pCVar3 = *(CCancellationToken_o **)(param_1 + 6);
    if (pCVar3 != (CCancellationToken_o *)0x0) {
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      lVar11 = *plVar12;
      if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar11);
      }
      piVar4 = *(intptr_t **)(*(longlong *)(lVar11 + 0xc0) + 0x18);
      (pSVar9->fields).super.super.method_ptr = *piVar4;
      (pSVar9->fields).super.super.method = (intptr_t)piVar4;
      (pSVar9->fields).super.super.m_target = local_a8;
      CCancellationToken__Add(pCVar3,pSVar9,(MethodInfo *)0x0);
    }
    lVar11 = local_98;
    if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar11 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x20))
                       (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x20));
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar11 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x28))
                       (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x28));
    local_98 = lVar11;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *plVar12;
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar7);
    }
    lVar1 = *plVar12;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    cVar5 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x30))
                      (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x30));
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 8) = lVar11;
      lVar11 = *plVar12;
      if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar11);
      }
      FUN_180434a50(param_1 + 2,&local_98,param_1,
                    *(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x38));
      piVar10 = local_a0;
      *local_a0 = 0x105;
      goto LAB_1813e69b5;
    }
  }
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = *plVar12;
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar7);
  }
  lVar1 = *plVar12;
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  uVar6 = (*(code *)**(undefined8 **)(*(longlong *)(lVar1 + 0xc0) + 0x48))
                    (lVar11,*(undefined8 *)(*(longlong *)(lVar7 + 0xc0) + 0x48));
  *local_a0 = 0xd3;
  if ((iVar13 < 0) &&
     (pCVar3 = *(CCancellationToken_o **)(param_1 + 6), pCVar3 != (CCancellationToken_o *)0x0)) {
    pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    piVar4 = *(intptr_t **)(*(longlong *)(lVar11 + 0xc0) + 0x18);
    (pSVar9->fields).super.super.method_ptr = *piVar4;
    (pSVar9->fields).super.super.method = (intptr_t)piVar4;
    (pSVar9->fields).super.super.m_target = local_a8;
    CCancellationToken__Remove(pCVar3,pSVar9,(MethodInfo *)0x0);
  }
  piVar10 = local_a0;
LAB_1813e69b5:
  if (*piVar10 != 0x105) {
    *param_1 = -2;
    lVar11 = *plVar12;
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    FUN_18009a0d0(param_1 + 2,uVar6,*(undefined8 *)(*(longlong *)(lVar11 + 0xc0) + 0x58));
  }
  return;
}


