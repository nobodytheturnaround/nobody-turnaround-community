// ==== RZInsert.<>c$$<GetListMaxTo>b__6_0 @ 181180720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert_<>c__<GetListMaxTo>b__6_0(RZInsert___c_o *__this,int32_t obj,MethodInfo *method)

{
  return obj;
}


// ==== RZInsert$$IsEqual @ 181db1da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZInsert__IsEqual(float a,float b,float time,MethodInfo *method)

{
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d5a15 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a15 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return (float)((uint)(a - b) & DAT_1823676f0) < time;
}


// ==== RZInsert$$GetSum @ 181db1e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetSum(System_Collections_Generic_List_int__o *list,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar4 = 0;
  if (DAT_1826d5a9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9d = '\x01';
  }
  uVar2 = 0;
  if (list == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (list->fields)._size;
  lVar3 = 0x20;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return iVar4;
    }
    if (uVar1 <= uVar2) break;
    iVar4 = iVar4 + *(int *)((longlong)((list->fields)._items)->m_Items + lVar3 + -0x20);
    uVar2 = uVar2 + 1;
    lVar3 = lVar3 + 4;
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== RZInsert$$GetSum @ 181db1f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetSum(System_Int32_array *arr,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  if (arr == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)arr->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return iVar4;
    }
    if (uVar1 <= uVar2) break;
    iVar4 = iVar4 + arr->m_Items[(int)uVar2];
    uVar2 = uVar2 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== RZInsert$$GetSum @ 181db1f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZInsert__GetSum(System_Single_array *arr,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  
  uVar4 = 0;
  fVar5 = 0.0;
  if (arr == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)arr->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar4) {
      return fVar5;
    }
    if (uVar1 <= uVar4) break;
    lVar2 = (longlong)(int)uVar4;
    uVar4 = uVar4 + 1;
    fVar5 = fVar5 + arr->m_Items[lVar2];
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== RZInsert$$GetListMaxTo @ 181db1fb0

/* WARNING: Removing unreachable block (ram,0x000181db22ef) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_int__o *
RZInsert__GetListMaxTo(System_Collections_Generic_List_int__o *list,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  Il2CppObject *pIVar4;
  System_Int32_array *pSVar5;
  longlong lVar6;
  intptr_t *piVar7;
  char cVar8;
  ushort uVar9;
  int32_t iVar10;
  System_Func_int__int__o *pSVar11;
  longlong lVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826d5a7c == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb64 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7c = '\x01';
  }
  if (list == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181db22c4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((list->fields)._size < 1) {
    pSVar13 = (System_Collections_Generic_List_int__o *)
              FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar13);
  }
  else {
    if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = RZInsert_<>c_TypeInfo->static_fields->__9__6_0;
    if (pSVar11 == (System_Func_int__int__o *)0x0) {
      if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar4 = (Il2CppObject *)RZInsert_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Func_int__int__o *)FUN_18011e230(System_Func<int,_int>_TypeInfo);
      piVar7 = Method_RZInsert_<>c_<GetListMaxTo>b__6_0__;
      (pSVar11->fields).super.super.method_ptr = *Method_RZInsert_<>c_<GetListMaxTo>b__6_0__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar7;
      (pSVar11->fields).super.super.m_target = pIVar4;
      RZInsert_<>c_TypeInfo->static_fields->__9__6_0 = pSVar11;
    }
    lVar6 = Method_System_Linq_Enumerable_OrderByDescending<int,_int>__;
    lVar12 = **(longlong **)(Method_System_Linq_Enumerable_OrderByDescending<int,_int>__ + 0x30);
    if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar12);
    }
    lVar12 = FUN_18011e230(lVar12);
    puVar15 = *(undefined8 **)(*(longlong *)(lVar6 + 0x30) + 8);
    (*(code *)*puVar15)(lVar12,list,pSVar11,0,1,puVar15);
    pSVar13 = (System_Collections_Generic_List_int__o *)
              FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar13);
    if (lVar12 == 0) goto LAB_181db22c4;
    plVar14 = (longlong *)
              FUN_1800022d0(0,System_Collections_Generic_IEnumerable<int>_TypeInfo,lVar12);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while (cVar8 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar14), cVar8 != '\0')
    {
      lVar12 = *plVar14;
      uVar9 = 0;
      if (*(ushort *)(lVar12 + 0x126) != 0) {
        do {
          if (*(System_Collections_Generic_IEnumerator_int__c **)
               (*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
              System_Collections_Generic_IEnumerator<int>_TypeInfo) {
            puVar15 = (undefined8 *)
                      (((ulonglong)
                        *(uint *)(*(longlong *)(lVar12 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 0x13
                       ) * 0x10 + lVar12);
            goto LAB_181db21d7;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(lVar12 + 0x126));
      }
      puVar15 = (undefined8 *)
                FUN_180114510(plVar14,System_Collections_Generic_IEnumerator<int>_TypeInfo,0);
LAB_181db21d7:
      iVar10 = (*(code *)*puVar15)(plVar14,puVar15[1]);
      if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pSVar13->fields)._size;
      pSVar5 = (pSVar13->fields)._items;
      if (pSVar5 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (iVar2 == (int)pSVar5->max_length) {
        puVar15 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0
                     ) + 0x60);
        (*(code *)*puVar15)(pSVar13,iVar2 + 1,puVar15);
      }
      pSVar5 = (pSVar13->fields)._items;
      uVar3 = (pSVar13->fields)._size;
      (pSVar13->fields)._size = uVar3 + 1;
      if (pSVar5 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pSVar5->max_length <= uVar3) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar5->m_Items[(int)uVar3] = iVar10;
      piVar1 = &(pSVar13->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar14);
  }
  return pSVar13;
}


// ==== RZInsert$$GetDictionaryKeySortMaxTo @ 181db2300

/* WARNING: Removing unreachable block (ram,0x000181db25d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__int__o *
RZInsert__GetDictionaryKeySortMaxTo
          (System_Collections_Generic_Dictionary_int__int__o *dic,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  char cVar3;
  System_Func_KeyValuePair_int__int___int__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__int__o *pSVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort uVar10;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826d5a5d == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb44 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5d = '\x01';
  }
  if (dic != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    if ((dic->fields).count - (dic->fields).freeCount < 1) {
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar8 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar8)(pSVar6,0,0,puVar8);
        return pSVar6;
      }
    }
    else {
      if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RZInsert_<>c_TypeInfo->static_fields->__9__7_0 ==
          (System_Func_KeyValuePair_int__int___int__o *)0x0) {
        if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar1 = (Il2CppObject *)RZInsert_<>c_TypeInfo->static_fields->__9;
        pSVar4 = (System_Func_KeyValuePair_int__int___int__o *)
                 FUN_18011e230(System_Func<KeyValuePair<int,_int>,_int>_TypeInfo);
        piVar2 = Method_RZInsert_<>c_<GetDictionaryKeySortMaxTo>b__7_0__;
        (pSVar4->fields).super.super.method_ptr =
             *Method_RZInsert_<>c_<GetDictionaryKeySortMaxTo>b__7_0__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar2;
        (pSVar4->fields).super.super.m_target = pIVar1;
        RZInsert_<>c_TypeInfo->static_fields->__9__7_0 = pSVar4;
      }
      lVar5 = FUN_18023d490(dic);
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if ((pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) &&
         (puVar8 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                     0xc0), (*(code *)*puVar8)(pSVar6,0,0,puVar8), lVar5 != 0)) {
        plVar7 = (longlong *)
                 FUN_1800022d0(0,
                               System_Collections_Generic_IEnumerable<KeyValuePair<int,_int>>_TypeInfo
                               ,lVar5);
        if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        do {
          cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
          if (cVar3 == '\0') {
            FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
            return pSVar6;
          }
          lVar5 = *plVar7;
          uVar10 = 0;
          if (*(ushort *)(lVar5 + 0x126) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_int__int___c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo) {
                puVar8 = (undefined8 *)
                         (((ulonglong)
                           *(uint *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) +
                          0x13) * 0x10 + lVar5);
                goto LAB_181db24f7;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar8 = (undefined8 *)
                   FUN_180114510(plVar7,
                                 System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo
                                 ,0);
LAB_181db24f7:
          uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0
                      ) + 0x90);
          (*(code *)*puVar8)(pSVar6,uVar9 & 0xffffffff,uVar9 >> 0x20,2,puVar8);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetDictionaryKeySortMinTo @ 181db25f0

/* WARNING: Removing unreachable block (ram,0x000181db28c6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__int__o *
RZInsert__GetDictionaryKeySortMinTo
          (System_Collections_Generic_Dictionary_int__int__o *dic,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  char cVar3;
  System_Func_KeyValuePair_int__int___int__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__int__o *pSVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort uVar10;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826d5ae8 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb4c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae8 = '\x01';
  }
  if (dic != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    if ((dic->fields).count - (dic->fields).freeCount < 1) {
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar8 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar8)(pSVar6,0,0,puVar8);
        return pSVar6;
      }
    }
    else {
      if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RZInsert_<>c_TypeInfo->static_fields->__9__8_0 ==
          (System_Func_KeyValuePair_int__int___int__o *)0x0) {
        if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar1 = (Il2CppObject *)RZInsert_<>c_TypeInfo->static_fields->__9;
        pSVar4 = (System_Func_KeyValuePair_int__int___int__o *)
                 FUN_18011e230(System_Func<KeyValuePair<int,_int>,_int>_TypeInfo);
        piVar2 = Method_RZInsert_<>c_<GetDictionaryKeySortMinTo>b__8_0__;
        (pSVar4->fields).super.super.method_ptr =
             *Method_RZInsert_<>c_<GetDictionaryKeySortMinTo>b__8_0__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar2;
        (pSVar4->fields).super.super.m_target = pIVar1;
        RZInsert_<>c_TypeInfo->static_fields->__9__8_0 = pSVar4;
      }
      lVar5 = FUN_18023d510(dic);
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if ((pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) &&
         (puVar8 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                     0xc0), (*(code *)*puVar8)(pSVar6,0,0,puVar8), lVar5 != 0)) {
        plVar7 = (longlong *)
                 FUN_1800022d0(0,
                               System_Collections_Generic_IEnumerable<KeyValuePair<int,_int>>_TypeInfo
                               ,lVar5);
        if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        do {
          cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
          if (cVar3 == '\0') {
            FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
            return pSVar6;
          }
          lVar5 = *plVar7;
          uVar10 = 0;
          if (*(ushort *)(lVar5 + 0x126) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_int__int___c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo) {
                puVar8 = (undefined8 *)
                         (((ulonglong)
                           *(uint *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) +
                          0x13) * 0x10 + lVar5);
                goto LAB_181db27e7;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar8 = (undefined8 *)
                   FUN_180114510(plVar7,
                                 System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo
                                 ,0);
LAB_181db27e7:
          uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0
                      ) + 0x90);
          (*(code *)*puVar8)(pSVar6,uVar9 & 0xffffffff,uVar9 >> 0x20,2,puVar8);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetDictionarySortMaxTo @ 181db28e0

/* WARNING: Removing unreachable block (ram,0x000181db2bb6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__int__o *
RZInsert__GetDictionarySortMaxTo
          (System_Collections_Generic_Dictionary_int__int__o *dic,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  char cVar3;
  System_Func_KeyValuePair_int__int___int__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__int__o *pSVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort uVar10;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826d5a5c == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb54 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5c = '\x01';
  }
  if (dic != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    if ((dic->fields).count - (dic->fields).freeCount < 1) {
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar8 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar8)(pSVar6,0,0,puVar8);
        return pSVar6;
      }
    }
    else {
      if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RZInsert_<>c_TypeInfo->static_fields->__9__9_0 ==
          (System_Func_KeyValuePair_int__int___int__o *)0x0) {
        if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar1 = (Il2CppObject *)RZInsert_<>c_TypeInfo->static_fields->__9;
        pSVar4 = (System_Func_KeyValuePair_int__int___int__o *)
                 FUN_18011e230(System_Func<KeyValuePair<int,_int>,_int>_TypeInfo);
        piVar2 = Method_RZInsert_<>c_<GetDictionarySortMaxTo>b__9_0__;
        (pSVar4->fields).super.super.method_ptr =
             *Method_RZInsert_<>c_<GetDictionarySortMaxTo>b__9_0__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar2;
        (pSVar4->fields).super.super.m_target = pIVar1;
        RZInsert_<>c_TypeInfo->static_fields->__9__9_0 = pSVar4;
      }
      lVar5 = FUN_18023d490(dic);
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if ((pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) &&
         (puVar8 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                     0xc0), (*(code *)*puVar8)(pSVar6,0,0,puVar8), lVar5 != 0)) {
        plVar7 = (longlong *)
                 FUN_1800022d0(0,
                               System_Collections_Generic_IEnumerable<KeyValuePair<int,_int>>_TypeInfo
                               ,lVar5);
        if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        do {
          cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
          if (cVar3 == '\0') {
            FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
            return pSVar6;
          }
          lVar5 = *plVar7;
          uVar10 = 0;
          if (*(ushort *)(lVar5 + 0x126) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_int__int___c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo) {
                puVar8 = (undefined8 *)
                         (((ulonglong)
                           *(uint *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) +
                          0x13) * 0x10 + lVar5);
                goto LAB_181db2ad7;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar8 = (undefined8 *)
                   FUN_180114510(plVar7,
                                 System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo
                                 ,0);
LAB_181db2ad7:
          uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0
                      ) + 0x90);
          (*(code *)*puVar8)(pSVar6,uVar9 & 0xffffffff,uVar9 >> 0x20,2,puVar8);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetDictionarySortMinTo @ 181db2bd0

/* WARNING: Removing unreachable block (ram,0x000181db2ea6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__int__o *
RZInsert__GetDictionarySortMinTo
          (System_Collections_Generic_Dictionary_int__int__o *dic,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  char cVar3;
  System_Func_KeyValuePair_int__int___int__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__int__o *pSVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort uVar10;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826d5a87 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb5c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a87 = '\x01';
  }
  if (dic != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    if ((dic->fields).count - (dic->fields).freeCount < 1) {
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar8 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar8)(pSVar6,0,0,puVar8);
        return pSVar6;
      }
    }
    else {
      if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RZInsert_<>c_TypeInfo->static_fields->__9__10_0 ==
          (System_Func_KeyValuePair_int__int___int__o *)0x0) {
        if ((((RZInsert_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar1 = (Il2CppObject *)RZInsert_<>c_TypeInfo->static_fields->__9;
        pSVar4 = (System_Func_KeyValuePair_int__int___int__o *)
                 FUN_18011e230(System_Func<KeyValuePair<int,_int>,_int>_TypeInfo);
        piVar2 = Method_RZInsert_<>c_<GetDictionarySortMinTo>b__10_0__;
        (pSVar4->fields).super.super.method_ptr =
             *Method_RZInsert_<>c_<GetDictionarySortMinTo>b__10_0__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar2;
        (pSVar4->fields).super.super.m_target = pIVar1;
        RZInsert_<>c_TypeInfo->static_fields->__9__10_0 = pSVar4;
      }
      lVar5 = FUN_18023d510(dic);
      pSVar6 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if ((pSVar6 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) &&
         (puVar8 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                     0xc0), (*(code *)*puVar8)(pSVar6,0,0,puVar8), lVar5 != 0)) {
        plVar7 = (longlong *)
                 FUN_1800022d0(0,
                               System_Collections_Generic_IEnumerable<KeyValuePair<int,_int>>_TypeInfo
                               ,lVar5);
        if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        do {
          cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
          if (cVar3 == '\0') {
            FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
            return pSVar6;
          }
          lVar5 = *plVar7;
          uVar10 = 0;
          if (*(ushort *)(lVar5 + 0x126) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_int__int___c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo) {
                puVar8 = (undefined8 *)
                         (((ulonglong)
                           *(uint *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) +
                          0x13) * 0x10 + lVar5);
                goto LAB_181db2dc7;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar8 = (undefined8 *)
                   FUN_180114510(plVar7,
                                 System_Collections_Generic_IEnumerator<KeyValuePair<int,_int>>_TypeInfo
                                 ,0);
LAB_181db2dc7:
          uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0
                      ) + 0x90);
          (*(code *)*puVar8)(pSVar6,uVar9 & 0xffffffff,uVar9 >> 0x20,2,puVar8);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetIndex @ 181db2ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetIndex(System_Int32_array *arr,int32_t count,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  if (arr == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)arr->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return -1;
    }
    if (uVar1 <= uVar2) break;
    if (arr->m_Items[(int)uVar2] == count) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== RZInsert$$RemoveAt @ 181db2f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array * RZInsert__RemoveAt(System_Int32_array *arr,int32_t _index,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  System_Int32_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5ac5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac5 = '\x01';
  }
  lVar2 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar2);
  if (arr != (System_Int32_array *)0x0) {
    while( true ) {
      uVar1 = (uint)arr->max_length;
      if ((int)uVar1 <= (int)uVar5) break;
      if (uVar5 != _index) {
        if (uVar1 <= uVar5) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (lVar2 == 0) goto LAB_181db2ffa;
        FUN_180003cf0(lVar2);
      }
      uVar5 = uVar5 + 1;
    }
    if (lVar2 != 0) {
      pSVar3 = (System_Int32_array *)FUN_180013510(lVar2);
      return pSVar3;
    }
  }
LAB_181db2ffa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetCnt @ 181db3000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetCnt(System_Int32_array *arr,int32_t range,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  if (arr == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)arr->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return uVar1 - 1;
    }
    if (uVar1 <= uVar2) break;
    iVar4 = iVar4 + arr->m_Items[(int)uVar2];
    if (range <= iVar4) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== RZInsert$$IsContainPosX @ 181db3060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZInsert__IsContainPosX(UnityEngine_Vector3_o *a,UnityEngine_Vector3_o *b,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (b->fields).x;
  fVar2 = (a->fields).x;
  if (fVar1 - DAT_182365cc4 <= fVar2) {
    return fVar2 <= fVar1 + DAT_182365cc4;
  }
  return false;
}


// ==== RZInsert$$IsContainPosYFloat @ 181db3090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZInsert__IsContainPosYFloat
               (UnityEngine_Vector3_o *a,UnityEngine_Vector3_o *b,float number,MethodInfo *method)

{
  undefined4 uVar1;
  
  uVar1 = (a->fields).y;
  if ((b->fields).y - number <= (float)uVar1) {
    return (float)uVar1 <= (b->fields).y + number;
  }
  return false;
}


// ==== RZInsert$$StringToIntArray @ 181db30d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array * RZInsert__StringToIntArray(System_String_o *word,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  System_Int32_array *pSVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5ad5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad5 = '\x01';
  }
  local_res8[0] = 0;
  lVar2 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar2);
  lVar3 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    *(undefined2 *)(lVar3 + 0x20) = 0x2c;
    if (word != (System_String_o *)0x0) {
      lVar3 = System_String__SplitInternal(word,lVar3,0x7fffffff,0,0);
      uVar7 = 0;
      if (lVar3 != 0) {
        for (; (int)uVar7 < (int)*(uint *)(lVar3 + 0x18); uVar7 = uVar7 + 1) {
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar3 + 0x20 + (longlong)(int)uVar7 * 8);
          uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          cVar1 = System_Number__TryParseInt32(uVar6,7,uVar4,local_res8,0);
          if (cVar1 != '\0') {
            if (lVar2 == 0) goto LAB_181db3241;
            FUN_180003cf0(lVar2,local_res8[0]);
          }
        }
        if (lVar2 != 0) {
          pSVar5 = (System_Int32_array *)FUN_180013510(lVar2);
          return pSVar5;
        }
      }
    }
  }
LAB_181db3241:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$IsContainPos @ 181db3260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZInsert__IsContainPos
               (UnityEngine_Vector3_o *a,UnityEngine_Vector3_o *b,float dis,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  fVar1 = (b->fields).x;
  fVar2 = (a->fields).x;
  if ((fVar1 - dis < fVar2) && (fVar2 < fVar1 + dis)) {
    uVar3 = (a->fields).y;
    if ((b->fields).y - dis < (float)uVar3) {
      if ((float)uVar3 < (b->fields).y + dis) {
        if ((b->fields).z - dis < (a->fields).z) {
          if ((a->fields).z < (b->fields).z + dis) {
            return true;
          }
        }
      }
    }
  }
  return false;
}


// ==== RZInsert$$GetMax @ 181db3330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZInsert__GetMax(System_Single_array *floatArr,MethodInfo *method)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  float fVar4;
  
  if (floatArr == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)floatArr->max_length;
  if (uVar1 == 0) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  fVar4 = floatArr->m_Items[0];
  uVar3 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return fVar4;
    }
    if (uVar1 <= uVar3) break;
    if (fVar4 < floatArr->m_Items[(int)uVar3]) {
      fVar4 = floatArr->m_Items[(int)uVar3];
    }
    uVar3 = uVar3 + 1;
  }
  uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar2,0);
}


// ==== RZInsert$$MouseFollow @ 181db33a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
RZInsert__MouseFollow
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *pos,
          MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_20;
  
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar1;
  }
  lVar2 = (*DAT_1826cdb48)();
  if (lVar2 != 0) {
    local_48._0_4_ = (pos->fields).x;
    local_48._4_4_ = (pos->fields).y;
    local_40 = (pos->fields).z;
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdd90 = pcVar1;
    }
    (*DAT_1826cdd90)(lVar2,&local_48,2,&local_38);
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4ac8 = pcVar1;
    }
    (*DAT_1826d4ac8)(&local_48);
    uVar3 = local_48;
    local_20 = local_30;
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdb48 = pcVar1;
    }
    lVar2 = (*DAT_1826cdb48)();
    if (lVar2 != 0) {
      local_48 = 0;
      local_40 = 0.0;
      local_38 = uVar3;
      local_30 = local_20;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ce1c0 = pcVar1;
      }
      (*DAT_1826ce1c0)(lVar2,&local_38,2,&local_48);
      (__return_storage_ptr__->fields).x = (float)local_48;
      (__return_storage_ptr__->fields).z = local_40;
      (__return_storage_ptr__->fields).y = local_48._4_4_;
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$GetAnimatorLength @ 181db35d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZInsert__GetAnimatorLength
                (UnityEngine_Animator_o *animator,System_String_o *name,MethodInfo *method)

{
  longlong lVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  
  if (animator != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::get_runtimeAnimatorController()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Animator::get_runtimeAnimatorController()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1e68 = pcVar3;
    }
    lVar4 = (*DAT_1826d1e68)(animator);
    if (lVar4 != 0) {
      if (DAT_1826d1ce8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.RuntimeAnimatorController::get_animationClips()"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.RuntimeAnimatorController::get_animationClips()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d1ce8 = pcVar3;
      }
      lVar4 = (*DAT_1826d1ce8)(lVar4);
      uVar7 = 0;
      if (lVar4 != 0) {
        while( true ) {
          if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar7) {
            return 0.0;
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          lVar1 = *(longlong *)(lVar4 + 0x20 + (longlong)(int)uVar7 * 8);
          if ((lVar1 == 0) || (lVar5 = UnityEngine_Object__get_name(lVar1,0), lVar5 == 0)) break;
          cVar2 = System_String__Equals(lVar5,name,0);
          if (cVar2 != '\0') {
            fVar8 = (float)UnityEngine_AnimationClip__get_length(lVar1,0);
            return fVar8;
          }
          uVar7 = uVar7 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$NumberToChinese @ 181db3730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RZInsert__NumberToChinese(int32_t num,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aaf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aaf = '\x01';
  }
  switch(num) {
  case 1:
    return STR___2726ef8;
  case 2:
    return STR___2730918;
  case 3:
    return STR___2725610;
  case 4:
    return STR___26da808;
  case 5:
    return STR___2736a30;
  case 6:
    return STR___271f660;
  case 7:
    return STR___26dcec0;
  case 8:
    return STR___2718068;
  case 9:
    return STR___26d6f00;
  case 10:
    return STR___272cfe8;
  default:
    uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pSVar2 = (System_String_o *)System_Number__FormatInt32(num,0,uVar1,0);
    return pSVar2;
  }
}


// ==== RZInsert$$WeekToChinese @ 181db3880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RZInsert__WeekToChinese(int32_t num,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a43 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a43 = '\x01';
  }
  if (5 < num - 1U) {
    uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pSVar2 = (System_String_o *)System_Number__FormatInt32(num,0,uVar1,0);
    return pSVar2;
  }
  pSVar2 = STR__270fd88;
  switch(num) {
  case 1:
    uVar1 = STR___2726ef8;
    break;
  case 2:
    uVar1 = STR___2730918;
    break;
  case 3:
    uVar1 = STR___2725610;
    break;
  case 4:
    uVar1 = STR___26da808;
    break;
  case 5:
    uVar1 = STR___2736a30;
    break;
  case 6:
    uVar1 = STR___271f660;
    break;
  default:
    goto switchD_181db3927_default;
  }
  pSVar2 = (System_String_o *)System_String__Concat(STR__270fd88,uVar1,0);
switchD_181db3927_default:
  return pSVar2;
}


// ==== RZInsert$$ToString @ 181db39a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RZInsert__ToString(System_Int32_array *array,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 uVar2;
  uint uVar3;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar3 = 0;
  if (DAT_1826d5a73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a73 = '\x01';
  }
  pSVar1 = STR__270fd88;
  if (array == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    if ((int)array->max_length <= (int)uVar3) {
      return pSVar1;
    }
    if (0 < (int)uVar3) {
      pSVar1 = (System_String_o *)System_String__Concat(pSVar1,STR___2705e58,0);
    }
    if ((uint)array->max_length <= uVar3) break;
    local_res8[0] = array->m_Items[(int)uVar3];
    uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar2 = System_String__Format(STR__0__26dbc50,uVar2);
    pSVar1 = (System_String_o *)System_String__Concat(pSVar1,uVar2,0);
    uVar3 = uVar3 + 1;
  }
  uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar2,0);
}


// ==== RZInsert$$AddOneDay @ 181db3ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KitCalender_o * RZInsert__AddOneDay(int32_t day,int32_t month,int32_t year,MethodInfo *method)

{
  bool bVar1;
  KitCalender_o *__this;
  RZInsert_c *pRVar2;
  int32_t _day;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ae2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae2 = '\x01';
  }
  if (month == 2) {
    pRVar2 = RZInsert_TypeInfo;
    if (day == 0x1d) {
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(RZInsert_TypeInfo);
      }
      pRVar2 = RZInsert_TypeInfo;
      bVar1 = RZInsert__IsYear(year,(MethodInfo *)0x0);
      if (!bVar1) goto LAB_181db3bb4;
    }
    else {
LAB_181db3bb4:
      if ((((pRVar2->_2).bitflags2 & 2) != 0) && ((pRVar2->_2).cctor_finished == 0)) {
        FUN_180125050(pRVar2);
      }
      bVar1 = RZInsert__IsYear(year,(MethodInfo *)0x0);
      if ((bVar1) || (day != 0x1c)) goto LAB_181db3bea;
    }
    _day = 1;
    month = 3;
  }
  else {
    if ((((uint)month < 10) && ((0x250U >> (month & 0x1fU) & 1) != 0)) || (month == 0xb)) {
      if (day != 0x1e) goto LAB_181db3bea;
    }
    else {
      if (day != 0x1f) {
LAB_181db3bea:
        _day = day + 1;
        goto LAB_181db3bec;
      }
      _day = 1;
      if (month == 0xc) {
        month = 1;
        year = year + 1;
        goto LAB_181db3bec;
      }
    }
    _day = 1;
    month = month + 1;
  }
LAB_181db3bec:
  __this = (KitCalender_o *)FUN_18011e230(KitCalender_TypeInfo);
  KitCalender___ctor(__this,_day,month,year,(MethodInfo *)0x0);
  return __this;
}


// ==== RZInsert$$GetDay @ 181db3c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KitCalender_o * RZInsert__GetDay(int32_t day,int32_t month,int32_t year,MethodInfo *method)

{
  KitCalender_o *__this;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac8 = '\x01';
  }
  __this = (KitCalender_o *)FUN_18011e230(KitCalender_TypeInfo);
  KitCalender___ctor(__this,day,month,year,(MethodInfo *)0x0);
  return __this;
}


// ==== RZInsert$$GetWeek @ 181db3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetWeek(int32_t day,int32_t month,int32_t year,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  RZInsert_c *pRVar3;
  int iVar4;
  int year_00;
  
  iVar4 = 0;
  if (DAT_1826d5a63 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb70 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a63 = '\x01';
  }
  year_00 = 0x7e5;
  pRVar3 = RZInsert_TypeInfo;
  if (0x7e5 < year) {
    do {
      if ((((pRVar3->_2).bitflags2 & 2) != 0) && ((pRVar3->_2).cctor_finished == 0)) {
        FUN_180125050(pRVar3);
        pRVar3 = RZInsert_TypeInfo;
      }
      bVar1 = RZInsert__IsYear(year_00,(MethodInfo *)0x0);
      iVar4 = iVar4 + 0x16d + (uint)bVar1;
      year_00 = year_00 + 1;
    } while (year_00 < year);
  }
  iVar4 = day + -1 + iVar4;
  if (1 < month) {
    while( true ) {
      if ((((pRVar3->_2).bitflags2 & 2) != 0) && ((pRVar3->_2).cctor_finished == 0)) {
        FUN_180125050(pRVar3);
      }
      month = month + -1;
      iVar2 = RZInsert__GetDays(month,year,(MethodInfo *)0x0);
      iVar4 = iVar4 + iVar2;
      if (month < 2) break;
      pRVar3 = RZInsert_TypeInfo;
    }
  }
  return (iVar4 + 5) % 7;
}


// ==== RZInsert$$IsYear @ 181db3e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZInsert__IsYear(int32_t year,MethodInfo *method)

{
  uint uVar1;
  
  if (year == (year / 400) * 400) {
    return true;
  }
  if (year != (year / 100) * 100) {
    uVar1 = year & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    if (uVar1 == 0) {
      return true;
    }
  }
  return false;
}


// ==== RZInsert$$GetDays @ 181db3ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetDays(int32_t month,int32_t year,MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1a = '\x01';
  }
  if ((((uint)month < 10) && ((0x250U >> (month & 0x1fU) & 1) != 0)) || (month == 0xb)) {
    return 0x1e;
  }
  if (month != 2) {
    return 0x1f;
  }
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = RZInsert__IsYear(year,(MethodInfo *)0x0);
  return bVar1 + 0x1c;
}


// ==== RZInsert$$EmotionVal @ 181db3f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__EmotionVal(int32_t i,MethodInfo *method)

{
  if (i == 1) {
    return -0x14;
  }
  if (i == 2) {
    return -0x1e;
  }
  if (i == 3) {
    return -0x32;
  }
  return 0;
}


// ==== RZInsert$$GetNumber @ 181db3fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert__GetNumber(int32_t number,MethodInfo *method)

{
  return (number ^ number >> 0x1f) - (number >> 0x1f);
}


// ==== RZInsert$$EmotionName @ 181db3fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RZInsert__EmotionName(int32_t state,MethodInfo *method)

{
  LanguageTools_o *__this;
  System_Object_array *pars;
  longlong lVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  
  if (DAT_1826d5ab9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bb2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab9 = '\x01';
  }
  if (state == 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db4206;
    if ((STR____2726f40 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR____2726f40,(((pars->obj).klass)->_1).element_class), lVar1 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR____2726f40;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else if (state == 1) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db4206;
    if ((STR____27243b0 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR____27243b0,(((pars->obj).klass)->_1).element_class), lVar1 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR____27243b0;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else {
    if (state != 2) {
      return STR__270fd88;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181db4206;
    if ((STR____2724738 != (Il2CppObject *)0x0) &&
       (lVar1 = FUN_18011e180(STR____2724738,(((pars->obj).klass)->_1).element_class), lVar1 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR____2724738;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  pars->m_Items[0] = pIVar4;
  if (__this != (LanguageTools_o *)0x0) {
    pSVar2 = LanguageTools__GetLanguage(__this,pars,(MethodInfo *)0x0);
    return pSVar2;
  }
LAB_181db4206:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZInsert$$.cctor @ 181db4240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZInsert___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a4b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4b = '\x01';
  }
  RZInsert_TypeInfo->static_fields->PaintRadius = 10;
  RZInsert_TypeInfo->static_fields->PaintBlurLevel = 4;
  return;
}


// ==== RZInsert.<>c$$.cctor @ 181db42d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZInsert_<>c___cctor(MethodInfo *method)

{
  RZInsert___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5358c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a40 = '\x01';
  }
  pRVar1 = (RZInsert___c_o *)FUN_18011e230(RZInsert_<>c_TypeInfo);
  RZInsert_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RZInsert.<>c$$<GetDictionaryKeySortMaxTo>b__7_0 @ 181db4350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert_<>c__<GetDictionaryKeySortMaxTo>b__7_0
                  (RZInsert___c_o *__this,System_Collections_Generic_KeyValuePair_int__int__o objDic
                  ,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a39 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a39 = '\x01';
  }
  return objDic.fields.key;
}


// ==== RZInsert.<>c$$<GetDictionaryKeySortMinTo>b__8_0 @ 181db43c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert_<>c__<GetDictionaryKeySortMinTo>b__8_0
                  (RZInsert___c_o *__this,System_Collections_Generic_KeyValuePair_int__int__o objDic
                  ,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a1c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1c = '\x01';
  }
  return objDic.fields.key;
}


// ==== RZInsert.<>c$$<GetDictionarySortMaxTo>b__9_0 @ 181db4430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert_<>c__<GetDictionarySortMaxTo>b__9_0
                  (RZInsert___c_o *__this,System_Collections_Generic_KeyValuePair_int__int__o objDic
                  ,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a41 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a41 = '\x01';
  }
  return objDic.fields.value;
}


// ==== RZInsert.<>c$$<GetDictionarySortMinTo>b__10_0 @ 181db44a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZInsert_<>c__<GetDictionarySortMinTo>b__10_0
                  (RZInsert___c_o *__this,System_Collections_Generic_KeyValuePair_int__int__o objDic
                  ,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ae4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae4 = '\x01';
  }
  return objDic.fields.value;
}


