// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext -> FUN_18011de60 @ 18011de60

longlong FUN_18011de60(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *local_res8;
  
  if ((*(byte *)(param_1 + 0x12e) & 4) == 0) {
    local_res8 = &DAT_1826beba8;
    EnterCriticalSection(DAT_1826beba8);
    FUN_180112de0(param_1,&local_res8);
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_res8);
  }
  if ((*(byte *)(param_1 + 0x12e) & 2) == 0) {
    return *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar2 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar2 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8),1);
      FUN_180113110(param_1);
      if (*(char *)(((ulonglong)*(uint *)(param_1 + 0xf4) - 0x10) + (longlong)param_2) == '\0') {
        return 0;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  lVar2 = FUN_18011e230(param_1);
  FUN_180240fc0(lVar2 + 0x10,param_2,(longlong)iVar1 + -0x10);
  return lVar2;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext -> FUN_180c85da0 @ 180c85da0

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


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$MoveNext -> FUN_18011c660 @ 18011c660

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


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$MoveNext -> FUN_180c85da0 @ 180c85da0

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


