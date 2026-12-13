// ==== OnlingShopEventConfig$$Init @ 18062cc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlingShopEventConfig__Init(OnlingShopEventConfig_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_String_o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  System_Int32_array *pSVar6;
  undefined8 *puVar7;
  int32_t iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c3e29 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ad4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e29 = '\x01';
  }
  pSVar4 = (__this->fields).eventMutex;
  if ((pSVar4 != (System_String_o *)0x0) && ((pSVar4->fields).m_stringLength != 0)) {
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 == 0) goto LAB_18062cfcd;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x23;
    lVar9 = System_String__SplitInternal(pSVar4,lVar9,0x7fffffff,0,0);
    uVar12 = 0;
    if (lVar9 == 0) goto LAB_18062cfcd;
    for (; (int)uVar12 < (int)*(uint *)(lVar9 + 0x18); uVar12 = uVar12 + 1) {
      pSVar5 = (__this->fields).huchieventIdList;
      if (*(uint *)(lVar9 + 0x18) <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      uVar11 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar12 * 8);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar8 = System_Number__ParseInt32(uVar11,7,uVar10);
      if ((pSVar5 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar6 = (pSVar5->fields)._items, pSVar6 == (System_Int32_array *)0x0))
      goto LAB_18062cfcd;
      iVar2 = (pSVar5->fields)._size;
      if (iVar2 == (int)pSVar6->max_length) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar7)(pSVar5,iVar2 + 1,puVar7);
      }
      pSVar6 = (pSVar5->fields)._items;
      uVar3 = (pSVar5->fields)._size;
      (pSVar5->fields)._size = uVar3 + 1;
      if (pSVar6 == (System_Int32_array *)0x0) goto LAB_18062cfcd;
      if ((uint)pSVar6->max_length <= uVar3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[(int)uVar3] = iVar8;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
  }
  pSVar4 = (__this->fields).eventItemUp;
  if ((pSVar4 != (System_String_o *)0x0) && ((pSVar4->fields).m_stringLength != 0)) {
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 == 0) goto LAB_18062cfcd;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x23;
    lVar9 = System_String__SplitInternal(pSVar4,lVar9,0x7fffffff,0,0);
    uVar12 = 0;
    if (lVar9 == 0) goto LAB_18062cfcd;
    for (; (int)uVar12 < (int)*(uint *)(lVar9 + 0x18); uVar12 = uVar12 + 1) {
      pSVar5 = (__this->fields).upreferenceItemList;
      if (*(uint *)(lVar9 + 0x18) <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      uVar11 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar12 * 8);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar8 = System_Number__ParseInt32(uVar11,7,uVar10);
      if ((pSVar5 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar6 = (pSVar5->fields)._items, pSVar6 == (System_Int32_array *)0x0))
      goto LAB_18062cfcd;
      iVar2 = (pSVar5->fields)._size;
      if (iVar2 == (int)pSVar6->max_length) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar7)(pSVar5,iVar2 + 1,puVar7);
      }
      pSVar6 = (pSVar5->fields)._items;
      uVar3 = (pSVar5->fields)._size;
      (pSVar5->fields)._size = uVar3 + 1;
      if (pSVar6 == (System_Int32_array *)0x0) goto LAB_18062cfcd;
      if ((uint)pSVar6->max_length <= uVar3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[(int)uVar3] = iVar8;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
  }
  pSVar4 = (__this->fields).eventItemDown;
  if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields).m_stringLength == 0)) {
    return;
  }
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x23;
    lVar9 = System_String__SplitInternal(pSVar4,lVar9,0x7fffffff,0,0);
    if (lVar9 != 0) {
      while( true ) {
        if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar13) {
          return;
        }
        pSVar5 = (__this->fields).downreferenceItemList;
        if (*(uint *)(lVar9 + 0x18) <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        uVar11 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar13 * 8);
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar8 = System_Number__ParseInt32(uVar11,7,uVar10);
        if ((pSVar5 == (System_Collections_Generic_List_int__o *)0x0) ||
           (pSVar6 = (pSVar5->fields)._items, pSVar6 == (System_Int32_array *)0x0)) break;
        iVar2 = (pSVar5->fields)._size;
        if (iVar2 == (int)pSVar6->max_length) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar7)(pSVar5,iVar2 + 1,puVar7);
        }
        pSVar6 = (pSVar5->fields)._items;
        uVar12 = (pSVar5->fields)._size;
        (pSVar5->fields)._size = uVar12 + 1;
        if (pSVar6 == (System_Int32_array *)0x0) break;
        if ((uint)pSVar6->max_length <= uVar12) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar6->m_Items[(int)uVar12] = iVar8;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar13 = uVar13 + 1;
      }
    }
  }
LAB_18062cfcd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlingShopEventConfig$$.ctor @ 18062d070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlingShopEventConfig___ctor(OnlingShopEventConfig_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e12 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37adc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e12 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).huchieventIdList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).upreferenceItemList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).downreferenceItemList = pSVar1;
  return;
}


