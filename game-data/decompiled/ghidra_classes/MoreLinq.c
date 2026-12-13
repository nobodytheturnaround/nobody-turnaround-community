// ==== MoreLinq$$MinBy<object,-object> @ 1807a6370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
MoreLinq__MinBy<object,_object>
          (System_Collections_Generic_IEnumerable_TSource__o *source,
          System_Func_TSource__TKey__o *selector,MethodInfo_7A6370 *method)

{
  MethodInfo *pMVar1;
  undefined8 uVar2;
  Il2CppObject *pIVar3;
  
  pMVar1 = method->rgctx_data->_0_System_Collections_Generic_Comparer_TKey__get_Default;
  uVar2 = (*pMVar1->methodPointer)(pMVar1);
  pMVar1 = method->rgctx_data->_2_MoreLinq_MaxBy_TSource__TKey_;
                    /* WARNING: Could not recover jumptable at 0x0001807a63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar3 = (Il2CppObject *)(*pMVar1->methodPointer)(source,selector,uVar2,pMVar1);
  return pIVar3;
}


// ==== MoreLinq$$MaxBy<object,-object> @ 1807a63c0

/* WARNING: Removing unreachable block (ram,0x0001807a667e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
MoreLinq__MaxBy<object,_object>
          (System_Collections_Generic_IEnumerable_TSource__o *source,
          System_Func_TSource__TKey__o *selector,
          System_Collections_Generic_IComparer_TKey__o *comparer,MethodInfo_7A63C0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined8 local_res8;
  undefined4 local_88 [4];
  Il2CppObject *local_78;
  undefined4 *local_70;
  longlong local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c456b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x338d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x338dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c456b = '\x01';
  }
  local_78 = (Il2CppObject *)0x0;
  local_70 = local_88;
  if (source == (System_Collections_Generic_IEnumerable_TSource__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_source_26f0038,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MaxBy<object,_object>__);
  }
  if (selector == (System_Func_TSource__TKey__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_selector_26efeb8,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MaxBy<object,_object>__);
  }
  if (comparer == (System_Collections_Generic_IComparer_TKey__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_comparer_2723078,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MaxBy<object,_object>__);
  }
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_IEnumerable_TSource_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  lVar5 = FUN_1800022d0(0,pIVar1,source);
  local_68 = lVar5;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar5);
  if (cVar3 == '\0') {
    uVar8 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
    System_Net_ProtocolViolationException___ctor(uVar8,STR_Sequence_contains_no_elements_2721e18,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MaxBy<object,_object>__);
  }
  pIVar1 = method->rgctx_data->_1_System_Collections_Generic_IEnumerator_TSource_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pIVar6 = (Il2CppObject *)FUN_1800022d0(0,pIVar1,lVar5);
  pMVar2 = method->rgctx_data->_2_System_Func_TSource__TKey__Invoke;
  local_res8 = (*pMVar2->methodPointer)(selector,pIVar6,pMVar2);
  while (cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar5), cVar3 != '\0') {
    pIVar1 = method->rgctx_data->_1_System_Collections_Generic_IEnumerator_TSource_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pIVar7 = (Il2CppObject *)FUN_1800022d0(0,pIVar1,lVar5);
    pMVar2 = method->rgctx_data->_2_System_Func_TSource__TKey__Invoke;
    uVar8 = (*pMVar2->methodPointer)(selector,pIVar7,pMVar2);
    pIVar1 = method->rgctx_data->_3_System_Collections_Generic_IComparer_TKey_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120();
    }
    iVar4 = FUN_18000b750(0,pIVar1,comparer,uVar8,local_res8);
    if (0 < iVar4) {
      pIVar6 = pIVar7;
      local_res8 = uVar8;
    }
  }
  local_78 = pIVar6;
  *local_70 = 0x8d;
  FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar5);
  return local_78;
}


// ==== MoreLinq$$MinBy<object,-object> @ 1807a66f0

/* WARNING: Removing unreachable block (ram,0x0001807a69ae) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
MoreLinq__MinBy<object,_object>
          (System_Collections_Generic_IEnumerable_TSource__o *source,
          System_Func_TSource__TKey__o *selector,
          System_Collections_Generic_IComparer_TKey__o *comparer,MethodInfo_7A66F0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined8 local_res8;
  undefined4 local_88 [4];
  Il2CppObject *local_78;
  undefined4 *local_70;
  longlong local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c45d5 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x338e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x338e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c45d5 = '\x01';
  }
  local_78 = (Il2CppObject *)0x0;
  local_70 = local_88;
  if (source == (System_Collections_Generic_IEnumerable_TSource__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_source_26f0038,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MinBy<object,_object>__);
  }
  if (selector == (System_Func_TSource__TKey__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_selector_26efeb8,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MinBy<object,_object>__);
  }
  if (comparer == (System_Collections_Generic_IComparer_TKey__o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_comparer_2723078,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MinBy<object,_object>__);
  }
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_IEnumerable_TSource_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  lVar5 = FUN_1800022d0(0,pIVar1,source);
  local_68 = lVar5;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar5);
  if (cVar3 == '\0') {
    uVar8 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
    System_Net_ProtocolViolationException___ctor(uVar8,STR_Sequence_contains_no_elements_2721e18,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_MoreLinq_MinBy<object,_object>__);
  }
  pIVar1 = method->rgctx_data->_1_System_Collections_Generic_IEnumerator_TSource_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pIVar6 = (Il2CppObject *)FUN_1800022d0(0,pIVar1,lVar5);
  pMVar2 = method->rgctx_data->_2_System_Func_TSource__TKey__Invoke;
  local_res8 = (*pMVar2->methodPointer)(selector,pIVar6,pMVar2);
  while (cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar5), cVar3 != '\0') {
    pIVar1 = method->rgctx_data->_1_System_Collections_Generic_IEnumerator_TSource_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar1);
    }
    pIVar7 = (Il2CppObject *)FUN_1800022d0(0,pIVar1,lVar5);
    pMVar2 = method->rgctx_data->_2_System_Func_TSource__TKey__Invoke;
    uVar8 = (*pMVar2->methodPointer)(selector,pIVar7,pMVar2);
    pIVar1 = method->rgctx_data->_3_System_Collections_Generic_IComparer_TKey_;
    if (((pIVar1->_2).bitflags1 & 1) == 0) {
      FUN_180114120();
    }
    iVar4 = FUN_18000b750(0,pIVar1,comparer,uVar8,local_res8);
    if (iVar4 < 0) {
      pIVar6 = pIVar7;
      local_res8 = uVar8;
    }
  }
  local_78 = pIVar6;
  *local_70 = 0x8d;
  FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar5);
  return local_78;
}


