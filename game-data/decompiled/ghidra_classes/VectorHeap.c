// ==== LOLMini.VectorHeap$$.ctor @ 180ed00d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VectorHeap___ctor(LOLMini_VectorHeap_o *__this,int32_t capacity,MethodInfo *method)

{
  LOLMini_VectorHeap_IndexNode_array *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7933 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7933 = '\x01';
  }
  pLVar1 = (LOLMini_VectorHeap_IndexNode_array *)
           FUN_18010dcc0(LOLMini_VectorHeap_IndexNode___TypeInfo,capacity);
  (__this->fields).mItems = pLVar1;
  return;
}


// ==== LOLMini.VectorHeap$$Enqueue @ 180ed0160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VectorHeap__Enqueue
               (LOLMini_VectorHeap_o *__this,int32_t dp,int32_t dx,int32_t dy,
               LOLMiniMath_Vector2_o value,MethodInfo *method)

{
  LOLMini_VectorHeap_IndexNode_array **ppLVar1;
  LOLMini_VectorHeap_IndexNode_array *pLVar2;
  Il2CppClass *pIVar3;
  LOLMini_VectorHeap_IndexNode_c *pLVar4;
  void *pvVar5;
  char cVar6;
  LOLMini_VectorHeap_IndexNode_o *pLVar7;
  longlong lVar8;
  LOLMini_VectorHeap_IndexNode_o *pLVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  LOLMini_VectorHeap_IndexNode_o *pLVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c784b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cd4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784b = '\x01';
  }
  ppLVar1 = &(__this->fields).mItems;
  if (*ppLVar1 != (LOLMini_VectorHeap_IndexNode_array *)0x0) {
    iVar11 = (int)(*ppLVar1)->max_length;
    if ((__this->fields).mCount == iVar11) {
      System_Array__Resize<Texture2D>
                (ppLVar1,iVar11 * 2,Method_System_Array_Resize<VectorHeap_IndexNode>__);
    }
    uVar12 = (__this->fields).mCount;
    uVar13 = (ulonglong)(int)uVar12;
    (__this->fields).mCount = uVar12 + 1;
    iVar11 = (__this->fields).mMaxCount;
    if ((int)uVar12 < iVar11) {
      pLVar2 = *ppLVar1;
      if (pLVar2 == (LOLMini_VectorHeap_IndexNode_array *)0x0) goto LAB_180ed041b;
      if ((uint)pLVar2->max_length <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pLVar7 = pLVar2->m_Items[uVar13];
    }
    else {
      (__this->fields).mMaxCount = iVar11 + 1;
      pLVar7 = (LOLMini_VectorHeap_IndexNode_o *)
               FUN_18011e230(LOLMini_VectorHeap_IndexNode_TypeInfo);
    }
    if (pLVar7 != (LOLMini_VectorHeap_IndexNode_o *)0x0) {
      (pLVar7->fields).dp = dp;
      (pLVar7->fields).dx = dx;
      (pLVar7->fields).dy = dy;
      iVar11 = dy;
      if (dy <= dx) {
        iVar11 = dx;
        dx = dy;
      }
      iVar11 = iVar11 * 1000 + dx * 0x19e + dp;
      (pLVar7->fields).weight = iVar11;
      (pLVar7->fields).value.fields = value.fields;
      if (0 < (int)uVar12) {
        do {
          uVar12 = (uint)uVar13;
          pLVar2 = *ppLVar1;
          if (pLVar2 == (LOLMini_VectorHeap_IndexNode_array *)0x0) goto LAB_180ed041b;
          if ((uint)pLVar2->max_length <= uVar12 - 1) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pLVar14 = pLVar2->m_Items[(longlong)(int)uVar12 + -1];
          if (pLVar14 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed041b;
          if (iVar11 <= (pLVar14->fields).weight) break;
          pIVar3 = (((pLVar2->obj).klass)->_1).element_class;
          pLVar4 = pLVar14->klass;
          cVar6 = FUN_180110520(pIVar3);
          if (cVar6 == '\0') {
            if (((pLVar4->_2).bitflags2 & 8) == 0) {
LAB_180ed0431:
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((((((pIVar3->_2).flags & 0x20) == 0) &&
                 (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13'))
                && (cVar6 != '\x1e')) ||
               (((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar5 + 0x28) == 0)) ||
                (lVar8 = FUN_180137c50(pLVar14), lVar8 == 0)))) {
              pLVar9 = (LOLMini_VectorHeap_IndexNode_o *)0x0;
              if (pIVar3 == DAT_1826be1d8) {
                pLVar9 = pLVar14;
              }
              if (pLVar9 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed0431;
            }
          }
          if ((uint)pLVar2->max_length <= uVar12) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pLVar2->m_Items[(int)uVar12] = pLVar14;
          uVar12 = uVar12 - 1;
          uVar13 = (ulonglong)uVar12;
        } while (0 < (int)uVar12);
      }
      pLVar2 = *ppLVar1;
      if (pLVar2 != (LOLMini_VectorHeap_IndexNode_array *)0x0) {
        pIVar3 = (((pLVar2->obj).klass)->_1).element_class;
        pLVar4 = pLVar7->klass;
        cVar6 = FUN_180110520(pIVar3,pLVar4);
        if (cVar6 == '\0') {
          if (((pLVar4->_2).bitflags2 & 8) == 0) {
LAB_180ed0461:
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((((((pIVar3->_2).flags & 0x20) == 0) &&
               (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13')) &&
              (cVar6 != '\x1e')) ||
             (((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
               (*(longlong *)((longlong)pvVar5 + 0x28) == 0)) ||
              (lVar8 = FUN_180137c50(pLVar7), lVar8 == 0)))) {
            pLVar14 = (LOLMini_VectorHeap_IndexNode_o *)0x0;
            if (pIVar3 == DAT_1826be1d8) {
              pLVar14 = pLVar7;
            }
            if (pLVar14 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed0461;
          }
        }
        if ((uint)pLVar2->max_length <= uVar12) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pLVar2->m_Items[(int)uVar12] = pLVar7;
        return;
      }
    }
  }
LAB_180ed041b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.VectorHeap$$Dequeue @ 180ed0480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMiniMath_Vector2_o
LOLMini_VectorHeap__Dequeue(LOLMini_VectorHeap_o *__this,int32_t *dx,int32_t *dy,MethodInfo *method)

{
  int iVar1;
  LOLMini_VectorHeap_IndexNode_array *pLVar2;
  LOLMini_VectorHeap_IndexNode_o *pLVar3;
  undefined8 uVar4;
  
  iVar1 = (__this->fields).mCount;
  pLVar2 = (__this->fields).mItems;
  (__this->fields).mCount = iVar1 + -1;
  if (pLVar2 != (LOLMini_VectorHeap_IndexNode_array *)0x0) {
    if ((uint)pLVar2->max_length <= iVar1 - 1U) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pLVar3 = pLVar2->m_Items[(longlong)iVar1 + -1];
    if (pLVar3 != (LOLMini_VectorHeap_IndexNode_o *)0x0) {
      *dx = (pLVar3->fields).dx;
      *dy = (pLVar3->fields).dy;
      return (LOLMiniMath_Vector2_o)(pLVar3->fields).value.fields;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.VectorHeap$$Update @ 180ed04e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VectorHeap__Update
               (LOLMini_VectorHeap_o *__this,int32_t from,int32_t dp,int32_t dx,int32_t dy,
               LOLMiniMath_Vector2_o value,MethodInfo *method)

{
  LOLMini_VectorHeap_IndexNode_array *pLVar1;
  LOLMini_VectorHeap_IndexNode_o *__this_00;
  LOLMini_VectorHeap_IndexNode_o *pLVar2;
  LOLMini_VectorHeap_IndexNode_c *pLVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  LOLMini_VectorHeap_IndexNode_o *pLVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar12 = (__this->fields).mCount - 1;
  if ((int)uVar12 < 0) {
    return;
  }
  pLVar1 = (__this->fields).mItems;
  if (pLVar1 == (LOLMini_VectorHeap_IndexNode_array *)0x0) {
LAB_180ed06c5:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    if ((uint)pLVar1->max_length <= uVar12) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    __this_00 = pLVar1->m_Items[(int)uVar12];
    if (__this_00 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed06c5;
    iVar8 = (__this_00->fields).dp;
    if (from < iVar8) {
      return;
    }
    if (((iVar8 == from) && ((__this_00->fields).value.fields.x == value.fields.x)) &&
       ((__this_00->fields).value.fields.y == value.fields.y)) break;
    uVar12 = uVar12 - 1;
    if ((int)uVar12 < 0) {
      return;
    }
  }
  LOLMini_VectorHeap_IndexNode__Set(__this_00,dp,dx,dy,value,(MethodInfo *)0x0);
  uVar6 = uVar12;
  if ((__this->fields).mCount <= (int)(uVar12 + 1)) {
    return;
  }
  do {
    pLVar1 = (__this->fields).mItems;
    if (pLVar1 == (LOLMini_VectorHeap_IndexNode_array *)0x0) goto LAB_180ed06c5;
    if ((uint)pLVar1->max_length <= uVar6 + 1) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pLVar2 = pLVar1->m_Items[(longlong)(int)uVar6 + 1];
    if (pLVar2 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed06c5;
    uVar13 = uVar6;
    if ((pLVar2->fields).weight <= (__this_00->fields).weight) break;
    pLVar3 = pLVar2->klass;
    pIVar4 = (((pLVar1->obj).klass)->_1).element_class;
    cVar7 = FUN_180110520(pIVar4);
    if (cVar7 == '\0') {
      if (((pLVar3->_2).bitflags2 & 8) == 0) {
LAB_180ed06cb:
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (((((((pIVar4->_2).flags & 0x20) == 0) &&
            (cVar7 = *(char *)((longlong)&(pIVar4->_1).byval_arg.bits + 2), cVar7 != '\x13')) &&
           (cVar7 != '\x1e')) ||
          ((pvVar5 = (pIVar4->_1).interopData, pvVar5 == (void *)0x0 ||
           (*(longlong *)((longlong)pvVar5 + 0x28) == 0)))) ||
         (lVar9 = FUN_180137c50(pLVar2), lVar9 == 0)) {
        pLVar10 = (LOLMini_VectorHeap_IndexNode_o *)0x0;
        if (pIVar4 == DAT_1826be1d8) {
          pLVar10 = pLVar2;
        }
        if (pLVar10 == (LOLMini_VectorHeap_IndexNode_o *)0x0) goto LAB_180ed06cb;
      }
    }
    if ((uint)pLVar1->max_length <= uVar6) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    uVar13 = uVar6 + 1;
    pLVar1->m_Items[(int)uVar6] = pLVar2;
    iVar8 = uVar6 + 2;
    uVar6 = uVar13;
  } while (iVar8 < (__this->fields).mCount);
  if (uVar12 != uVar13) {
    pLVar1 = (__this->fields).mItems;
    if (pLVar1 == (LOLMini_VectorHeap_IndexNode_array *)0x0) goto LAB_180ed06c5;
    lVar9 = FUN_18011e180(__this_00,(((pLVar1->obj).klass)->_1).element_class);
    if (lVar9 == 0) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)pLVar1->max_length <= uVar13) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pLVar1->m_Items[(int)uVar13] = __this_00;
  }
  return;
}


// ==== LOLMini.VectorHeap$$Clear @ 180ed0730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VectorHeap__Clear(LOLMini_VectorHeap_o *__this,MethodInfo *method)

{
  (__this->fields).mCount = 0;
  return;
}


// ==== LOLMini.VectorHeap.IndexNode$$Set @ 180ed0740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VectorHeap_IndexNode__Set
               (LOLMini_VectorHeap_IndexNode_o *__this,int32_t dp,int32_t dx,int32_t dy,
               LOLMiniMath_Vector2_o value,MethodInfo *method)

{
  (__this->fields).dp = dp;
  (__this->fields).dx = dx;
  (__this->fields).dy = dy;
  if (dx < dy) {
    (__this->fields).weight = dy * 1000 + dx * 0x19e + dp;
    (__this->fields).value.fields = value.fields;
    return;
  }
  (__this->fields).weight = dx * 1000 + dy * 0x19e + dp;
  (__this->fields).value.fields = value.fields;
  return;
}


