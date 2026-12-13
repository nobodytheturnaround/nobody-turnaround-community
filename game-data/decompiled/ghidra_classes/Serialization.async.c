// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryIterator<int,-object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryIterator<int,-object>$$MoveNext -> FUN_180c828a0 @ 180c828a0

undefined8 FUN_180c828a0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong local_28 [4];
  
  if (DAT_1826c6746 == '\0') {
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f87c + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c6746 = '\x01';
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((int)param_1[1] != *(int *)(lVar3 + 0x24)) {
      uVar6 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar6,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,
                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_object>_MoveNext__)
      ;
    }
    uVar5 = *(uint *)((longlong)param_1 + 0xc);
    while( true ) {
      if (*(uint *)(lVar3 + 0x20) <= uVar5) {
        *(uint *)((longlong)param_1 + 0xc) = *(uint *)(lVar3 + 0x20) + 1;
        param_1[2] = 0;
        param_1[3] = 0;
        return 0;
      }
      lVar4 = *(longlong *)(lVar3 + 0x18);
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar1 = lVar4 + (longlong)(int)uVar5 * 0x18;
      if (-1 < *(int *)(lVar1 + 0x20)) {
        uVar2 = *(undefined4 *)(lVar1 + 0x28);
        lVar3 = *(longlong *)(lVar4 + 0x30 + (longlong)(int)uVar5 * 0x18);
        local_28[0] = local_28[0] & 0xffffffff;
        if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        local_28[0] = CONCAT44(local_28[0]._4_4_,uVar2);
        param_1[2] = local_28[0];
        param_1[3] = lVar3;
        *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
        return 1;
      }
      uVar5 = uVar5 + 1;
      *(uint *)((longlong)param_1 + 0xc) = uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryIterator<object,-object>$$MoveNext -> FUN_180c85da0 @ 180c85da0

undefined8 FUN_180c85da0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c67ac == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f9a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f9ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c67ac = '\x01';
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if ((int)param_1[1] != *(int *)(lVar2 + 0x24)) {
      uVar5 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar5,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,
                    Method_System_Collections_Generic_Dictionary_Enumerator<object,_object>_MoveNext__
                   );
    }
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    while( true ) {
      if (*(uint *)(lVar2 + 0x20) <= uVar4) {
        *(uint *)((longlong)param_1 + 0xc) = *(uint *)(lVar2 + 0x20) + 1;
        param_1[2] = 0;
        param_1[3] = 0;
        return 0;
      }
      lVar3 = *(longlong *)(lVar2 + 0x18);
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      lVar1 = lVar3 + (longlong)(int)uVar4 * 0x18;
      if (-1 < *(int *)(lVar1 + 0x20)) {
        lVar2 = *(longlong *)(lVar1 + 0x28);
        lVar3 = *(longlong *)(lVar3 + 0x30 + (longlong)(int)uVar4 * 0x18);
        if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        param_1[2] = lVar2;
        param_1[3] = lVar3;
        *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
        return 1;
      }
      uVar4 = uVar4 + 1;
      *(uint *)((longlong)param_1 + 0xc) = uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryIterator<object,-object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryValueIterator<object,-object>$$MoveNext -> FUN_180c85da0 @ 180c85da0

undefined8 FUN_180c85da0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c67ac == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f9a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f9ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c67ac = '\x01';
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if ((int)param_1[1] != *(int *)(lVar2 + 0x24)) {
      uVar5 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar5,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,
                    Method_System_Collections_Generic_Dictionary_Enumerator<object,_object>_MoveNext__
                   );
    }
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    while( true ) {
      if (*(uint *)(lVar2 + 0x20) <= uVar4) {
        *(uint *)((longlong)param_1 + 0xc) = *(uint *)(lVar2 + 0x20) + 1;
        param_1[2] = 0;
        param_1[3] = 0;
        return 0;
      }
      lVar3 = *(longlong *)(lVar2 + 0x18);
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      lVar1 = lVar3 + (longlong)(int)uVar4 * 0x18;
      if (-1 < *(int *)(lVar1 + 0x20)) {
        lVar2 = *(longlong *)(lVar1 + 0x28);
        lVar3 = *(longlong *)(lVar3 + 0x30 + (longlong)(int)uVar4 * 0x18);
        if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        param_1[2] = lVar2;
        param_1[3] = lVar3;
        *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
        return 1;
      }
      uVar4 = uVar4 + 1;
      *(uint *)((longlong)param_1 + 0xc) = uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.DictionaryValueIterator<object,-object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.HashsetIterator<object>$$MoveNext -> FUN_1818513e0 @ 1818513e0

undefined8 FUN_1818513e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf926 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf926 = '\x01';
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) != *(int *)(lVar1 + 0x38)) {
      uVar4 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar4,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,Method_System_Collections_Generic_HashSet_Enumerator<object>_MoveNext__);
    }
    uVar3 = *(uint *)(param_1 + 1);
    while( true ) {
      if (*(int *)(lVar1 + 0x24) <= (int)uVar3) {
        *(int *)(param_1 + 1) = *(int *)(lVar1 + 0x24) + 1;
        param_1[2] = 0;
        return 0;
      }
      lVar2 = *(longlong *)(lVar1 + 0x18);
      if (lVar2 == 0) break;
      if (*(uint *)(lVar2 + 0x18) <= uVar3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (-1 < *(int *)(lVar2 + ((longlong)(int)uVar3 + 2) * 0x10)) {
        param_1[2] = *(longlong *)(lVar2 + 0x28 + (longlong)(int)uVar3 * 0x10);
        *(uint *)(param_1 + 1) = uVar3 + 1;
        return CONCAT71((uint7)(uint3)(uVar3 + 1 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 1) = uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.HashsetIterator<object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.ListIterator<object>$$MoveNext -> FUN_180c27ae0 @ 180c27ae0

undefined8 FUN_180c27ae0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) == *(int *)(lVar2 + 0x1c)) {
      uVar1 = *(uint *)(param_1 + 1);
      if (uVar1 < *(uint *)(lVar2 + 0x18)) {
        lVar2 = *(longlong *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar1) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          lVar2 = *(longlong *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 8);
          *(uint *)(param_1 + 1) = uVar1 + 1;
          param_1[2] = lVar2;
          return CONCAT71((uint7)(uint3)(uVar1 + 1 >> 8),1);
        }
        goto LAB_180c27b6e;
      }
    }
    if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x12e) & 1) == 0) {
      FUN_180114120();
    }
    lVar2 = *param_1;
    if (lVar2 != 0) {
      if (*(int *)((longlong)param_1 + 0xc) != *(int *)(lVar2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowInvalidOperationException(0x20);
      }
      *(int *)(param_1 + 1) = *(int *)(lVar2 + 0x18) + 1;
      param_1[2] = 0;
      return 0;
    }
  }
LAB_180c27b6e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.Utilities.GarbageFreeIterators.ListIterator<object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.ImmutableList.<System-Collections-Generic-IEnumerable<System-Object>-GetEnumerator>d__25$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.ImmutableList.<System-Collections-Generic-IEnumerable<System-Object>-GetEnumerator>d__25$$MoveNext -> FUN_1800022d0 @ 1800022d0

void FUN_1800022d0(int param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  
  uVar2 = 0;
  lVar1 = *param_3;
  if (*(ushort *)(lVar1 + 0x126) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == param_2) {
        puVar3 = (undefined8 *)
                 (((ulonglong)
                   (uint)(*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) +
                         param_1) + 0x13) * 0x10 + lVar1);
        goto LAB_180002323;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(lVar1 + 0x126));
  }
  puVar3 = (undefined8 *)FUN_180114510(param_3,param_2,param_1);
LAB_180002323:
                    /* WARNING: Could not recover jumptable at 0x000180002334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_3,puVar3[1]);
  return;
}


// ==== Sirenix.Serialization.Utilities.ImmutableList.<System-Collections-Generic-IEnumerable<System-Object>-GetEnumerator>d__25$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.Utilities.ImmutableList.<System-Collections-Generic-IEnumerable<System-Object>-GetEnumerator>d__25$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== System.Runtime.Serialization.LongList$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== System.Runtime.Serialization.LongList$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== System.Runtime.Serialization.LongList$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== System.Runtime.Serialization.ObjectHolderListEnumerator$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== System.Runtime.Serialization.ObjectHolderListEnumerator$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== System.Runtime.Serialization.ObjectHolderListEnumerator$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> FUN_180125050 @ 180125050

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


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> FUN_180c89290 @ 180c89290

undefined8 FUN_180c89290(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c66ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1fa98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1fa9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c66ff = '\x01';
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) != *(int *)(lVar1 + 0x24)) {
      uVar4 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar4,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,
                    Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<object,_object>_MoveNext__
                   );
    }
    uVar3 = *(uint *)(param_1 + 1);
    while( true ) {
      if (*(uint *)(lVar1 + 0x20) <= uVar3) {
        *(uint *)(param_1 + 1) = *(uint *)(lVar1 + 0x20) + 1;
        param_1[2] = 0;
        return 0;
      }
      lVar2 = *(longlong *)(lVar1 + 0x18);
      if (lVar2 == 0) break;
      if (*(uint *)(lVar2 + 0x18) <= uVar3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      lVar2 = lVar2 + (longlong)(int)uVar3 * 0x18;
      if (-1 < *(int *)(lVar2 + 0x20)) {
        param_1[2] = *(longlong *)(lVar2 + 0x28);
        *(uint *)(param_1 + 1) = uVar3 + 1;
        return CONCAT71((uint7)(uint3)(uVar3 + 1 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 1) = uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.DictionaryKeyUtility.<GetPersistentPathKeyTypes>d__14$$MoveNext -> FUN_1818513e0 @ 1818513e0

undefined8 FUN_1818513e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf926 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf926 = '\x01';
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(int *)((longlong)param_1 + 0xc) != *(int *)(lVar1 + 0x38)) {
      uVar4 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
      System_Net_ProtocolViolationException___ctor
                (uVar4,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,Method_System_Collections_Generic_HashSet_Enumerator<object>_MoveNext__);
    }
    uVar3 = *(uint *)(param_1 + 1);
    while( true ) {
      if (*(int *)(lVar1 + 0x24) <= (int)uVar3) {
        *(int *)(param_1 + 1) = *(int *)(lVar1 + 0x24) + 1;
        param_1[2] = 0;
        return 0;
      }
      lVar2 = *(longlong *)(lVar1 + 0x18);
      if (lVar2 == 0) break;
      if (*(uint *)(lVar2 + 0x18) <= uVar3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (-1 < *(int *)(lVar2 + ((longlong)(int)uVar3 + 2) * 0x10)) {
        param_1[2] = *(longlong *)(lVar2 + 0x28 + (longlong)(int)uVar3 * 0x10);
        *(uint *)(param_1 + 1) = uVar3 + 1;
        return CONCAT71((uint7)(uint3)(uVar3 + 1 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 1) = uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_1800022d0 @ 1800022d0

void FUN_1800022d0(int param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  
  uVar2 = 0;
  lVar1 = *param_3;
  if (*(ushort *)(lVar1 + 0x126) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == param_2) {
        puVar3 = (undefined8 *)
                 (((ulonglong)
                   (uint)(*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) +
                         param_1) + 0x13) * 0x10 + lVar1);
        goto LAB_180002323;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(lVar1 + 0x126));
  }
  puVar3 = (undefined8 *)FUN_180114510(param_3,param_2,param_1);
LAB_180002323:
                    /* WARNING: Could not recover jumptable at 0x000180002334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_3,puVar3[1]);
  return;
}


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_180125050 @ 180125050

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


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== Sirenix.Serialization.FormatterLocator.<GetAllPossibleMissingAOTTypes>d__14$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== Sirenix.Serialization.Utilities.LinqExtensions.<Append>d__2<object>$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.LinqExtensions.<Append>d__2<object>$$MoveNext -> FUN_1800022d0 @ 1800022d0

void FUN_1800022d0(int param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  
  uVar2 = 0;
  lVar1 = *param_3;
  if (*(ushort *)(lVar1 + 0x126) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == param_2) {
        puVar3 = (undefined8 *)
                 (((ulonglong)
                   (uint)(*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) +
                         param_1) + 0x13) * 0x10 + lVar1);
        goto LAB_180002323;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(lVar1 + 0x126));
  }
  puVar3 = (undefined8 *)FUN_180114510(param_3,param_2,param_1);
LAB_180002323:
                    /* WARNING: Could not recover jumptable at 0x000180002334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_3,puVar3[1]);
  return;
}


// ==== Sirenix.Serialization.Utilities.LinqExtensions.<Append>d__2<object>$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.Utilities.LinqExtensions.<Append>d__2<object>$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== Sirenix.Serialization.Utilities.LinqExtensions.<Append>d__2<object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_18011e180 @ 18011e180

longlong * FUN_18011e180(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_1 != (longlong *)0x0) {
    lVar2 = *param_1;
    cVar1 = FUN_180110520(param_2,lVar2);
    if (cVar1 != '\0') {
      return param_1;
    }
    if ((*(byte *)(lVar2 + 0x12f) & 8) != 0) {
      if (((((*(byte *)(param_2 + 0x110) & 0x20) != 0) || (*(char *)(param_2 + 0x2a) == '\x13')) ||
          (*(char *)(param_2 + 0x2a) == '\x1e')) &&
         (((*(longlong *)(param_2 + 0x70) != 0 &&
           (*(longlong *)(*(longlong *)(param_2 + 0x70) + 0x28) != 0)) &&
          (lVar2 = FUN_180137c50(param_1), lVar2 != 0)))) {
        return param_1;
      }
      plVar3 = (longlong *)0x0;
      if (param_2 == DAT_1826be1d8) {
        plVar3 = param_1;
      }
      return plVar3;
    }
  }
  return (longlong *)0x0;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_180125050 @ 180125050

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> thunk_FUN_18011e230 @ 18015bcc0

longlong * thunk_FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_18015bf90 @ 18015bf90

void FUN_18015bf90(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [40];
  
  FUN_180151180(local_28,*(undefined8 *)(*param_1 + 0x40),param_2);
  uVar1 = FUN_1800eabe0(local_28);
  uVar1 = FUN_180115750(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,0);
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__49<object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_18011e180 @ 18011e180

longlong * FUN_18011e180(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_1 != (longlong *)0x0) {
    lVar2 = *param_1;
    cVar1 = FUN_180110520(param_2,lVar2);
    if (cVar1 != '\0') {
      return param_1;
    }
    if ((*(byte *)(lVar2 + 0x12f) & 8) != 0) {
      if (((((*(byte *)(param_2 + 0x110) & 0x20) != 0) || (*(char *)(param_2 + 0x2a) == '\x13')) ||
          (*(char *)(param_2 + 0x2a) == '\x1e')) &&
         (((*(longlong *)(param_2 + 0x70) != 0 &&
           (*(longlong *)(*(longlong *)(param_2 + 0x70) + 0x28) != 0)) &&
          (lVar2 = FUN_180137c50(param_1), lVar2 != 0)))) {
        return param_1;
      }
      plVar3 = (longlong *)0x0;
      if (param_2 == DAT_1826be1d8) {
        plVar3 = param_1;
      }
      return plVar3;
    }
  }
  return (longlong *)0x0;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_180125050 @ 180125050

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_18015bf90 @ 18015bf90

void FUN_18015bf90(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [40];
  
  FUN_180151180(local_28,*(undefined8 *)(*param_1 + 0x40),param_2);
  uVar1 = FUN_1800eabe0(local_28);
  uVar1 = FUN_180115750(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,0);
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetCustomAttributes>d__62<object>$$MoveNext -> FUN_180114120 @ 180114120

undefined8 FUN_180114120(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8[0] = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8[0]);
  }
  if ((*(byte *)(param_1 + 0x12f) & 0x20) != 0) {
    uVar1 = FUN_180158830(*(undefined4 *)(param_1 + 0xd8));
                    /* WARNING: Subroutine does not return */
    FUN_180114c40(uVar1,0);
  }
  return 1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__47$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__47$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__47$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetBaseClasses>d__53$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> FUN_1800022d0 @ 1800022d0

void FUN_1800022d0(int param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  
  uVar2 = 0;
  lVar1 = *param_3;
  if (*(ushort *)(lVar1 + 0x126) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == param_2) {
        puVar3 = (undefined8 *)
                 (((ulonglong)
                   (uint)(*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) +
                         param_1) + 0x13) * 0x10 + lVar1);
        goto LAB_180002323;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(lVar1 + 0x126));
  }
  puVar3 = (undefined8 *)FUN_180114510(param_3,param_2,param_1);
LAB_180002323:
                    /* WARNING: Could not recover jumptable at 0x000180002334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_3,puVar3[1]);
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> FUN_180125050 @ 180125050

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> FUN_180019960 @ 180019960

void FUN_180019960(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  
  lVar1 = *param_3;
  uVar2 = 0;
  if (*(ushort *)(lVar1 + 0x126) != 0) {
    do {
      if (*(System_Collections_Generic_IEnumerator_MemberInfo__c **)
           (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) ==
          System_Collections_Generic_IEnumerator<MemberInfo>_TypeInfo) {
        puVar3 = (undefined8 *)
                 (((ulonglong)*(uint *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) +
                  0x13) * 0x10 + lVar1);
                    /* WARNING: Could not recover jumptable at 0x0001800199de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar3)(param_3,puVar3[1]);
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(lVar1 + 0x126));
  }
  puVar3 = (undefined8 *)
           FUN_180114510(param_3,System_Collections_Generic_IEnumerator<MemberInfo>_TypeInfo,0);
                    /* WARNING: Could not recover jumptable at 0x0001800199bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_3,puVar3[1]);
  return;
}


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== Sirenix.Serialization.Utilities.TypeExtensions.<GetAllMembers>d__48$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


