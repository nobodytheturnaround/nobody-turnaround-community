// ==== LOLMini.LJsonArray$$get_Value @ 180326880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * LOLMini_LJsonArray__get_Value(LOLMini_LJsonArray_o *__this,MethodInfo *method)

{
  return (Il2CppObject *)__this;
}


// ==== LOLMini.LJsonArray$$.ctor @ 180ec32f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray___ctor(LOLMini_LJsonArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7879 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7879 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_LJsonValue__o *)
           FUN_18011e230(System_Collections_Generic_List<LJsonValue>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<LJsonValue>__ctor__);
  (__this->fields).value = pSVar1;
  return;
}


// ==== LOLMini.LJsonArray$$get_Type @ 180ec3390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonArray__get_Type(LOLMini_LJsonArray_o *__this,MethodInfo *method)

{
  return 10;
}


// ==== LOLMini.LJsonArray$$get_Count @ 180ec33a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonArray__get_Count(LOLMini_LJsonArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c788e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788e = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== LOLMini.LJsonArray$$Clear @ 180ec3420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__Clear(LOLMini_LJsonArray_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_LJsonValue__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7929 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2deec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7929 = '\x01';
  }
  pSVar3 = (__this->fields).value;
  if (pSVar3 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== LOLMini.LJsonArray$$RemoveAt @ 180ec34c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__RemoveAt(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7934 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7934 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar1,index,Method_System_Collections_Generic_List<LJsonValue>_RemoveAt__);
  return;
}


// ==== LOLMini.LJsonArray$$Remove @ 180ec3550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__Remove
               (LOLMini_LJsonArray_o *__this,LOLMini_LJsonValue_o *val,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e2 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<LJsonValue>_Remove__;
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<LJsonValue>_Remove__ + 0x18) +
              0xc0) + 0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,val,puVar2);
  if (-1 < iVar4) {
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  }
  return;
}


// ==== LOLMini.LJsonArray$$get_Item @ 180ec3630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJsonArray__get_Item(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7876 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7876 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return ((pSVar1->fields)._items)->m_Items[index];
}


// ==== LOLMini.LJsonArray$$set_Item @ 180ec36d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__set_Item
               (LOLMini_LJsonArray_o *__this,int32_t index,LOLMini_LJsonValue_o *value,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  LOLMini_LJsonValue_array *pLVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b1 = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar3 = (pSVar2->fields)._items;
    if (pLVar3 != (LOLMini_LJsonValue_array *)0x0) {
      if ((uint)pLVar3->max_length <= (uint)index) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pLVar3->m_Items[index] = value;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec37a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue
               (LOLMini_LJsonArray_o *__this,LOLMini_LJsonValue_o *val,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ded8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78bd = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,val,Method_System_Collections_Generic_List<LJsonValue>_Add__);
  return;
}


// ==== LOLMini.LJsonArray$$SetValue @ 180ec3840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__SetValue
               (LOLMini_LJsonArray_o *__this,int32_t index,LOLMini_LJsonValue_o *val,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  LOLMini_LJsonValue_array *pLVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7935 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7935 = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar3 = (pSVar2->fields)._items;
    if (pLVar3 != (LOLMini_LJsonValue_array *)0x0) {
      if ((uint)pLVar3->max_length <= (uint)index) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pLVar3->m_Items[index] = val;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonArray$$InsertValue @ 180ec3910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__InsertValue
               (LOLMini_LJsonArray_o *__this,int32_t index,LOLMini_LJsonValue_o *val,
               MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7854 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7854 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<SerieData>__Insert
            (pSVar1,index,val,Method_System_Collections_Generic_List<LJsonValue>_Insert__);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec39b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,bool val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2deb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2debc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f6 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,int8_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78d2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2deac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d2 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(int)val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,uint8_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78fb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78fb = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(uint)val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,int16_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7884 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2deb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2deb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7884 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(int)val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,uint16_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c789d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c789d = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(uint)val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,int32_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7911 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7911 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,uint32_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7877 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7877 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,int64_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e0 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,uint64_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2decc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e7 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec3fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,float val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78de == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dea4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78de = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec4090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue(LOLMini_LJsonArray_o *__this,double val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78fa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dee4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78fa = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonArray__AddValue(__this,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec4140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue
               (LOLMini_LJsonArray_o *__this,System_String_o *val,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *val_00;
  
  if (DAT_1826c787d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2de94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787d = '\x01';
  }
  if (val != (System_String_o *)0x0) {
    val_00 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
    *(undefined4 *)&val_00[1].klass = 2;
    val_00[1].monitor = val;
    LOLMini_LJsonArray__AddValue(__this,val_00,(MethodInfo *)0x0);
    return;
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,0,Method_System_Collections_Generic_List<LJsonValue>_Add__);
  return;
}


// ==== LOLMini.LJsonArray$$AddValue @ 180ec4210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonArray__AddValue
               (LOLMini_LJsonArray_o *__this,System_Byte_array *val,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *val_00;
  
  if (DAT_1826c791e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ded0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ded4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c791e = '\x01';
  }
  if (val != (System_Byte_array *)0x0) {
    val_00 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
    *(undefined4 *)&val_00[1].klass = 0xb;
    val_00[1].monitor = val;
    LOLMini_LJsonArray__AddValue(__this,val_00,(MethodInfo *)0x0);
    return;
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,0,Method_System_Collections_Generic_List<LJsonValue>_Add__);
  return;
}


// ==== LOLMini.LJsonArray$$GetBool @ 180ec42e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonArray__GetBool(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  bool bVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7899 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7899 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return false;
  }
  bVar2 = LOLMini_LJsonValue__ToBool(__this_00,(MethodInfo *)0x0);
  return bVar2;
}


// ==== LOLMini.LJsonArray$$GetSByte @ 180ec43a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int8_t LOLMini_LJsonArray__GetSByte(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7852 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7852 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar2 = LOLMini_LJsonValue__ToInt(__this_00,(MethodInfo *)0x0);
  return (int8_t)iVar2;
}


// ==== LOLMini.LJsonArray$$GetByte @ 180ec4460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t LOLMini_LJsonArray__GetByte(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  uint32_t uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7844 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7844 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar2 = LOLMini_LJsonValue__ToUInt(__this_00,(MethodInfo *)0x0);
  return (uint8_t)uVar2;
}


// ==== LOLMini.LJsonArray$$GetShort @ 180ec4520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int16_t LOLMini_LJsonArray__GetShort(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c8 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar2 = LOLMini_LJsonValue__ToInt(__this_00,(MethodInfo *)0x0);
  return (int16_t)iVar2;
}


// ==== LOLMini.LJsonArray$$GetUShort @ 180ec45f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t LOLMini_LJsonArray__GetUShort
                   (LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  uint32_t uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c784c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784c = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar2 = LOLMini_LJsonValue__ToUInt(__this_00,(MethodInfo *)0x0);
  return (uint16_t)uVar2;
}


// ==== LOLMini.LJsonArray$$GetInt @ 180ec46c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonArray__GetInt(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7895 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7895 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar2 = LOLMini_LJsonValue__ToInt(__this_00,(MethodInfo *)0x0);
  return iVar2;
}


// ==== LOLMini.LJsonArray$$GetUInt @ 180ec4780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t LOLMini_LJsonArray__GetUInt(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  uint32_t uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78db = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar2 = LOLMini_LJsonValue__ToUInt(__this_00,(MethodInfo *)0x0);
  return uVar2;
}


// ==== LOLMini.LJsonArray$$GetLong @ 180ec4840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t LOLMini_LJsonArray__GetLong(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  int64_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c786c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786c = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar2 = LOLMini_LJsonValue__ToLong(__this_00,(MethodInfo *)0x0);
  return iVar2;
}


// ==== LOLMini.LJsonArray$$GetULong @ 180ec4900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t LOLMini_LJsonArray__GetULong(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  uint64_t uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c791a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c791a = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar2 = LOLMini_LJsonValue__ToULong(__this_00,(MethodInfo *)0x0);
  return uVar2;
}


// ==== LOLMini.LJsonArray$$GetFloat @ 180ec49c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_LJsonArray__GetFloat(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7891 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7891 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0.0;
  }
  fVar2 = LOLMini_LJsonValue__ToFloat(__this_00,(MethodInfo *)0x0);
  return fVar2;
}


// ==== LOLMini.LJsonArray$$GetDouble @ 180ec4a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double LOLMini_LJsonArray__GetDouble(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  double dVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7866 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7866 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0.0;
  }
  dVar2 = LOLMini_LJsonValue__ToDouble(__this_00,(MethodInfo *)0x0);
  return dVar2;
}


// ==== LOLMini.LJsonArray$$GetString @ 180ec4b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJsonArray__GetString(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *pLVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7904 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7904 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pLVar2 = ((pSVar1->fields)._items)->m_Items[index];
  if (pLVar2 == (LOLMini_LJsonValue_o *)0x0) {
    return (System_String_o *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ec4be7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String_o *)
           (*(pLVar2->klass->vtable)._3_ToString.methodPtr)
                     (pLVar2,(pLVar2->klass->vtable)._3_ToString.method);
  return pSVar3;
}


// ==== LOLMini.LJsonArray$$GetSafeString @ 180ec4c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJsonArray__GetSafeString(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *pLVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c784e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784e = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pLVar2 = ((pSVar1->fields)._items)->m_Items[index];
  if ((pLVar2 == (LOLMini_LJsonValue_o *)0x0) ||
     (pSVar3 = (System_String_o *)
               (*(pLVar2->klass->vtable)._3_ToString.methodPtr)
                         (pLVar2,(pLVar2->klass->vtable)._3_ToString.method),
     pSVar3 == (System_String_o *)0x0)) {
    return STR__270fd88;
  }
  return pSVar3;
}


// ==== LOLMini.LJsonArray$$GetObject @ 180ec4cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonObject_o *
LOLMini_LJsonArray__GetObject(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  LOLMini_LJsonObject_o *pLVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2df34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a7 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (LOLMini_LJsonObject_o *)0x0;
  }
  pLVar2 = LOLMini_LJsonValue__ToObject(__this_00,(MethodInfo *)0x0);
  return pLVar2;
}


// ==== LOLMini.LJsonArray$$GetArray @ 180ec4d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonArray_o *
LOLMini_LJsonArray__GetArray(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  LOLMini_LJsonArray_o *pLVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2def0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2def4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f1 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (LOLMini_LJsonArray_o *)0x0;
  }
  pLVar2 = LOLMini_LJsonValue__ToArray(__this_00,(MethodInfo *)0x0);
  return pLVar2;
}


// ==== LOLMini.LJsonArray$$GetBinary @ 180ec4e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
LOLMini_LJsonArray__GetBinary(LOLMini_LJsonArray_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *__this_00;
  System_Byte_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c784a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2def8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2defc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784a = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (System_Byte_array *)0x0;
  }
  pSVar2 = LOLMini_LJsonValue__ToBinary(__this_00,(MethodInfo *)0x0);
  return pSVar2;
}


