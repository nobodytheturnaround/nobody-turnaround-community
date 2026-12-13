// ==== LOLMini.LJsonObject.<>c__DisplayClass41_0$$<IsHaveValue>b__0 @ 18054d3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonObject_<>c__DisplayClass41_0__<IsHaveValue>b__0
               (LOLMini_LJsonObject___c__DisplayClass41_0_o *__this,LOLMini_LJsonValue_o *x,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  uint16_t *puVar3;
  int iVar4;
  uint16_t *puVar5;
  longlong lVar6;
  
  if (x == (LOLMini_LJsonValue_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (x->fields).name;
  pSVar2 = (__this->fields).name;
  if (pSVar1 == pSVar2) {
    return true;
  }
  if (((pSVar1 == (System_String_o *)0x0) || (pSVar2 == (System_String_o *)0x0)) ||
     (iVar4 = (pSVar1->fields).m_stringLength, iVar4 != (pSVar2->fields).m_stringLength)) {
    return false;
  }
  puVar3 = &(pSVar1->fields).m_firstChar;
  puVar5 = &(pSVar2->fields).m_firstChar;
  for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
    if (*(longlong *)puVar3 != *(longlong *)puVar5) {
      return false;
    }
    if (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4)) {
      return false;
    }
    if (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8)) {
      return false;
    }
    puVar3 = puVar3 + 0xc;
    puVar5 = puVar5 + 0xc;
  }
  if (0 < iVar4) {
    lVar6 = (longlong)puVar5 - (longlong)puVar3;
    do {
      if (*(int *)puVar3 != *(int *)(lVar6 + (longlong)puVar3)) break;
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + -2;
    } while (0 < iVar4);
  }
  return iVar4 < 1;
}


// ==== LOLMini.LJsonObject$$get_Type @ 180a7d8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonObject__get_Type(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  return 9;
}


// ==== LOLMini.LJsonObject$$.ctor @ 180ec5390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject___ctor(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c1 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_LJsonValue__o *)
           FUN_18011e230(System_Collections_Generic_List<LJsonValue>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<LJsonValue>__ctor__);
  (__this->fields).value = pSVar1;
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,LOLMini_LJsonValue_o *val,
               MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f5 = '\x01';
  }
  if (val == (LOLMini_LJsonValue_o *)0x0) {
    val = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
    *(undefined4 *)&val[1].klass = 0;
    val[1].monitor = (void *)0x0;
    if (val == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec54f3;
  }
  (val->fields).name = name;
  pSVar1 = (__this->fields).value;
  if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,val,Method_System_Collections_Generic_List<LJsonValue>_Add__);
    return;
  }
LAB_180ec54f3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,bool val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7924 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e024 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7924 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec55c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,int8_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c787e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e03c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787e = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(int)val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,uint8_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c786d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e00c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c786d = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(uint)val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,int16_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c788b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e02c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788b = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(int)val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,uint16_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c789e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e044 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c789e = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,(uint)val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec58c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,int32_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c792f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e04c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792f = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,uint32_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c788c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dffc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788c = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,int64_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7887 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e034 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7887 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,uint64_t val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c7843 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dfec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7843 = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,float val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2dff4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78af = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,double val,MethodInfo *method)

{
  LOLMini_LJsonDataValue_o *__this_00;
  
  if (DAT_1826c78ac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e01c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ac = '\x01';
  }
  __this_00 = (LOLMini_LJsonDataValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  LOLMini_LJsonDataValue___ctor(__this_00,val,(MethodInfo *)0x0);
  LOLMini_LJsonObject__AddValue(__this,name,(LOLMini_LJsonValue_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,System_String_o *val,
               MethodInfo *method)

{
  LOLMini_LJsonValue_o *val_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ef = '\x01';
  }
  val_00 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  if (val == (System_String_o *)0x0) {
    *(undefined4 *)&val_00[1].klass = 0;
    val_00[1].monitor = (void *)0x0;
  }
  else {
    *(undefined4 *)&val_00[1].klass = 2;
    val_00[1].monitor = val;
  }
  LOLMini_LJsonObject__AddValue(__this,name,val_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$AddValue @ 180ec5e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__AddValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,System_Byte_array *val,
               MethodInfo *method)

{
  LOLMini_LJsonValue_o *val_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7856 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7856 = '\x01';
  }
  val_00 = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
  if (val == (System_Byte_array *)0x0) {
    *(undefined4 *)&val_00[1].klass = 0;
    val_00[1].monitor = (void *)0x0;
  }
  else {
    *(undefined4 *)&val_00[1].klass = 0xb;
    val_00[1].monitor = val;
  }
  LOLMini_LJsonObject__AddValue(__this,name,val_00,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.LJsonObject$$InsertValue @ 180ec5ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__InsertValue
               (LOLMini_LJsonObject_o *__this,int32_t idx,System_String_o *name,
               LOLMini_LJsonValue_o *val,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b5 = '\x01';
  }
  if (val == (LOLMini_LJsonValue_o *)0x0) {
    val = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
    *(undefined4 *)&val[1].klass = 0;
    val[1].monitor = (void *)0x0;
    if (val == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec5f94;
  }
  (val->fields).name = name;
  pSVar1 = (__this->fields).value;
  if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    System_Collections_Generic_List<SerieData>__Insert
              (pSVar1,idx,val,Method_System_Collections_Generic_List<LJsonValue>_Insert__);
    return;
  }
LAB_180ec5f94:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$SetValue @ 180ec5fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__SetValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,LOLMini_LJsonValue_o *val,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  uint16_t *puVar5;
  int iVar6;
  uint uVar7;
  uint16_t *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c7932 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7932 = '\x01';
  }
  if (val == (LOLMini_LJsonValue_o *)0x0) {
    val = (LOLMini_LJsonValue_o *)FUN_18011e230(LOLMini_LJsonDataValue_TypeInfo);
    *(undefined4 *)&val[1].klass = 0;
    val[1].monitor = (void *)0x0;
    if (val == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec6159;
  }
  (val->fields).name = name;
  pSVar2 = (__this->fields).value;
  if (pSVar2 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar10 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar2,val,Method_System_Collections_Generic_List<LJsonValue>_Add__);
        return;
      }
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar9 == 0) break;
      pSVar3 = *(System_String_o **)(lVar9 + 0x10);
      if (pSVar3 == name) {
LAB_180ec611b:
        FUN_180014840(pSVar2,uVar7,val);
        return;
      }
      if (((pSVar3 == (System_String_o *)0x0) || (name == (System_String_o *)0x0)) ||
         (iVar6 = (pSVar3->fields).m_stringLength, iVar6 != (name->fields).m_stringLength)) {
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + 8;
      }
      else {
        puVar5 = &(pSVar3->fields).m_firstChar;
        puVar8 = &(name->fields).m_firstChar;
        for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
          if (((*(longlong *)puVar5 != *(longlong *)puVar8) ||
              (*(longlong *)(puVar5 + 4) != *(longlong *)(puVar8 + 4))) ||
             (*(longlong *)(puVar5 + 8) != *(longlong *)(puVar8 + 8))) {
            bVar4 = false;
            goto LAB_180ec60f8;
          }
          puVar5 = puVar5 + 0xc;
          puVar8 = puVar8 + 0xc;
        }
        if (0 < iVar6) {
          lVar9 = (longlong)puVar8 - (longlong)puVar5;
          do {
            if (*(int *)puVar5 != *(int *)(lVar9 + (longlong)puVar5)) break;
            puVar5 = puVar5 + 2;
            iVar6 = iVar6 + -2;
          } while (0 < iVar6);
        }
        bVar4 = iVar6 < 1;
LAB_180ec60f8:
        if (bVar4) goto LAB_180ec611b;
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + 8;
      }
    }
  }
LAB_180ec6159:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$GetBool @ 180ec6160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonObject__GetBool
               (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  bool bVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return false;
  }
  bVar1 = LOLMini_LJsonValue__ToBool(__this_00,(MethodInfo *)0x0);
  return bVar1;
}


// ==== LOLMini.LJsonObject$$GetBool @ 180ec6190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonObject__GetBool
               (LOLMini_LJsonObject_o *__this,System_String_o *name,bool def,MethodInfo *method)

{
  bool bVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return def;
  }
  bVar1 = LOLMini_LJsonValue__ToBool(__this_00,(MethodInfo *)0x0);
  return bVar1;
}


// ==== LOLMini.LJsonObject$$GetInt @ 180ec61c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonObject__GetInt
                  (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  int32_t iVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar1 = LOLMini_LJsonValue__ToInt(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ==== LOLMini.LJsonObject$$GetUInt @ 180ec61f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t LOLMini_LJsonObject__GetUInt
                   (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  uint32_t uVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar1 = LOLMini_LJsonValue__ToUInt(__this_00,(MethodInfo *)0x0);
  return uVar1;
}


// ==== LOLMini.LJsonObject$$GetInt @ 180ec6220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonObject__GetInt
                  (LOLMini_LJsonObject_o *__this,System_String_o *name,int32_t def,
                  MethodInfo *method)

{
  int32_t iVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return def;
  }
  iVar1 = LOLMini_LJsonValue__ToInt(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ==== LOLMini.LJsonObject$$GetUInt @ 180ec6250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t LOLMini_LJsonObject__GetUInt
                   (LOLMini_LJsonObject_o *__this,System_String_o *name,uint32_t def,
                   MethodInfo *method)

{
  uint32_t uVar1;
  LOLMini_LJsonValue_o *__this_00;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return def;
  }
  uVar1 = LOLMini_LJsonValue__ToUInt(__this_00,(MethodInfo *)0x0);
  return uVar1;
}


// ==== LOLMini.LJsonObject$$GetLong @ 180ec6280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t LOLMini_LJsonObject__GetLong
                  (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  int64_t iVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  iVar1 = LOLMini_LJsonValue__ToLong(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ==== LOLMini.LJsonObject$$GetULong @ 180ec62b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t LOLMini_LJsonObject__GetULong
                   (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  uint64_t uVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0;
  }
  uVar1 = LOLMini_LJsonValue__ToULong(__this_00,(MethodInfo *)0x0);
  return uVar1;
}


// ==== LOLMini.LJsonObject$$GetFloat @ 180ec62e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_LJsonObject__GetFloat
                (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  float fVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0.0;
  }
  fVar1 = LOLMini_LJsonValue__ToFloat(__this_00,(MethodInfo *)0x0);
  return fVar1;
}


// ==== LOLMini.LJsonObject$$GetDouble @ 180ec6310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double LOLMini_LJsonObject__GetDouble
                 (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  double dVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return 0.0;
  }
  dVar1 = LOLMini_LJsonValue__ToDouble(__this_00,(MethodInfo *)0x0);
  return dVar1;
}


// ==== LOLMini.LJsonObject$$GetString @ 180ec6340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJsonObject__GetString
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *pLVar1;
  System_String_o *pSVar2;
  
  pLVar1 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (pLVar1 == (LOLMini_LJsonValue_o *)0x0) {
    return (System_String_o *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ec6367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_String_o *)
           (*(pLVar1->klass->vtable)._3_ToString.methodPtr)
                     (pLVar1,(pLVar1->klass->vtable)._3_ToString.method);
  return pSVar2;
}


// ==== LOLMini.LJsonObject$$GetSafeString @ 180ec6370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJsonObject__GetSafeString
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *pLVar1;
  System_String_o *pSVar2;
  
  if (DAT_1826c7863 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e074 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7863 = '\x01';
  }
  pLVar1 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if ((pLVar1 == (LOLMini_LJsonValue_o *)0x0) ||
     (pSVar2 = (System_String_o *)
               (*(pLVar1->klass->vtable)._3_ToString.methodPtr)
                         (pLVar1,(pLVar1->klass->vtable)._3_ToString.method),
     pSVar2 == (System_String_o *)0x0)) {
    return STR__270fd88;
  }
  return pSVar2;
}


// ==== LOLMini.LJsonObject$$GetObject @ 180ec6420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonObject_o *
LOLMini_LJsonObject__GetObject
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  LOLMini_LJsonObject_o *pLVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (LOLMini_LJsonObject_o *)0x0;
  }
  pLVar1 = LOLMini_LJsonValue__ToObject(__this_00,(MethodInfo *)0x0);
  return pLVar1;
}


// ==== LOLMini.LJsonObject$$GetArray @ 180ec6450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonArray_o *
LOLMini_LJsonObject__GetArray
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  LOLMini_LJsonArray_o *pLVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (LOLMini_LJsonArray_o *)0x0;
  }
  pLVar1 = LOLMini_LJsonValue__ToArray(__this_00,(MethodInfo *)0x0);
  return pLVar1;
}


// ==== LOLMini.LJsonObject$$GetBinary @ 180ec6480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
LOLMini_LJsonObject__GetBinary
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *__this_00;
  System_Byte_array *pSVar1;
  
  __this_00 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  if (__this_00 == (LOLMini_LJsonValue_o *)0x0) {
    return (System_Byte_array *)0x0;
  }
  pSVar1 = LOLMini_LJsonValue__ToBinary(__this_00,(MethodInfo *)0x0);
  return pSVar1;
}


// ==== LOLMini.LJsonObject$$IsHaveValue @ 180ec64b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonObject__IsHaveValue
               (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b9 = '\x01';
  }
  lVar4 = FUN_18011e230(LOLMini_LJsonObject_<>c__DisplayClass41_0_TypeInfo);
  if (lVar4 != 0) {
    *(System_String_o **)(lVar4 + 0x10) = name;
    pSVar1 = (__this->fields).value;
    lVar5 = FUN_18011e230(System_Predicate<LJsonValue>_TypeInfo);
    puVar2 = Method_LOLMini_LJsonObject_<>c__DisplayClass41_0_<IsHaveValue>b__0__;
    *(undefined8 *)(lVar5 + 0x10) =
         *Method_LOLMini_LJsonObject_<>c__DisplayClass41_0_<IsHaveValue>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar4;
    if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<LJsonValue>_FindIndex__ + 0x18) + 0xc0)
                + 0xe0);
      iVar3 = (*(code *)*puVar2)(pSVar1,0,(pSVar1->fields)._size,lVar5,puVar2);
      return -1 < iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$get_Count @ 180ec65b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_LJsonObject__get_Count(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c787a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787a = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== LOLMini.LJsonObject$$get_Item @ 180ec6630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJsonObject__get_Item(LOLMini_LJsonObject_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  int iVar2;
  LOLMini_LJsonValue_o *pLVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ff = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar3 = ((pSVar1->fields)._items)->m_Items[index];
    if (pLVar3 != (LOLMini_LJsonValue_o *)0x0) {
      iVar2 = (*pLVar3->klass[1]._1.image)(pLVar3,pLVar3->klass[1]._1.gc_desc);
      if (iVar2 == 0) {
        pLVar3 = (LOLMini_LJsonValue_o *)0x0;
      }
      return pLVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$get_Item @ 180ec6700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJsonObject__get_Item
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  LOLMini_LJsonValue_o *pLVar1;
  
  pLVar1 = LOLMini_LJsonObject__GetValue(__this,name,(MethodInfo *)0x0);
  return pLVar1;
}


// ==== LOLMini.LJsonObject$$GetValue @ 180ec6710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJsonObject__GetValue
          (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  uint16_t *puVar5;
  int iVar6;
  LOLMini_LJsonValue_o *pLVar7;
  uint16_t *puVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78ba == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e084 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ba = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
LAB_180ec689d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  if (0 < (int)uVar1) {
    lVar12 = 0x20;
    uVar10 = 0;
    lVar11 = 0;
    do {
      if (uVar1 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pLVar7 = *(LOLMini_LJsonValue_o **)
                ((longlong)((pSVar2->fields)._items)->m_Items + lVar12 + -0x20);
      if (pLVar7 == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec689d;
      pSVar3 = (pLVar7->fields).name;
      if (pSVar3 == name) {
LAB_180ec6876:
        iVar6 = (*pLVar7->klass[1]._1.image)(pLVar7,pLVar7->klass[1]._1.gc_desc);
        if (iVar6 == 0) {
          pLVar7 = (LOLMini_LJsonValue_o *)0x0;
        }
        return pLVar7;
      }
      if (((pSVar3 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
         (iVar6 = (pSVar3->fields).m_stringLength, iVar6 == (name->fields).m_stringLength)) {
        puVar5 = &(pSVar3->fields).m_firstChar;
        puVar8 = &(name->fields).m_firstChar;
        for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
          if (((*(longlong *)puVar5 != *(longlong *)puVar8) ||
              (*(longlong *)(puVar5 + 4) != *(longlong *)(puVar8 + 4))) ||
             (*(longlong *)(puVar5 + 8) != *(longlong *)(puVar8 + 8))) {
            bVar4 = false;
            goto LAB_180ec6840;
          }
          puVar5 = puVar5 + 0xc;
          puVar8 = puVar8 + 0xc;
        }
        if (0 < iVar6) {
          lVar9 = (longlong)puVar8 - (longlong)puVar5;
          do {
            if (*(int *)puVar5 != *(int *)(lVar9 + (longlong)puVar5)) break;
            puVar5 = puVar5 + 2;
            iVar6 = iVar6 + -2;
          } while (0 < iVar6);
        }
        bVar4 = iVar6 < 1;
LAB_180ec6840:
        if (bVar4) goto LAB_180ec6876;
      }
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 1;
      lVar12 = lVar12 + 8;
    } while (lVar11 < (int)uVar1);
  }
  return (LOLMini_LJsonValue_o *)0x0;
}


// ==== LOLMini.LJsonObject$$GetValueAt @ 180ec68b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_o *
LOLMini_LJsonObject__GetValueAt(LOLMini_LJsonObject_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  int iVar2;
  LOLMini_LJsonValue_o *pLVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7910 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e07c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7910 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar3 = ((pSVar1->fields)._items)->m_Items[index];
    if (pLVar3 != (LOLMini_LJsonValue_o *)0x0) {
      iVar2 = (*pLVar3->klass[1]._1.image)(pLVar3,pLVar3->klass[1]._1.gc_desc);
      if (iVar2 == 0) {
        pLVar3 = (LOLMini_LJsonValue_o *)0x0;
      }
      return pLVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$GetNameAt @ 180ec6980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LOLMini_LJsonObject__GetNameAt(LOLMini_LJsonObject_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  LOLMini_LJsonValue_o *pLVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7872 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7872 = '\x01';
  }
  pSVar1 = (__this->fields).value;
  if (pSVar1 != (System_Collections_Generic_List_LJsonValue__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar2 = ((pSVar1->fields)._items)->m_Items[index];
    if (pLVar2 != (LOLMini_LJsonValue_o *)0x0) {
      return (pLVar2->fields).name;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.LJsonObject$$GetNames @ 180ec6a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
LOLMini_LJsonObject__GetNames(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  System_String_o *pSVar3;
  Il2CppClass *pIVar4;
  System_String_c *pSVar5;
  void *pvVar6;
  char cVar7;
  System_String_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c7853 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e06c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7853 = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
LAB_180ec6bd3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar2->fields)._size;
  pSVar8 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,iVar1);
  uVar12 = 0;
  if (0 < iVar1) {
    lVar13 = 0;
    lVar14 = 0x20;
    do {
      pSVar2 = (__this->fields).value;
      if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) goto LAB_180ec6bd3;
      if ((uint)(pSVar2->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar14 + -0x20);
      if ((lVar9 == 0) ||
         (pSVar3 = *(System_String_o **)(lVar9 + 0x10), pSVar8 == (System_String_array *)0x0))
      goto LAB_180ec6bd3;
      if (pSVar3 != (System_String_o *)0x0) {
        pIVar4 = (((pSVar8->obj).klass)->_1).element_class;
        pSVar5 = pSVar3->klass;
        cVar7 = FUN_180110520(pIVar4,pSVar5);
        if (cVar7 == '\0') {
          if (((pSVar5->_2).bitflags2 & 8) == 0) {
LAB_180ec6bd9:
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((((((pIVar4->_2).flags & 0x20) == 0) &&
               (cVar7 = *(char *)((longlong)&(pIVar4->_1).byval_arg.bits + 2), cVar7 != '\x13')) &&
              (cVar7 != '\x1e')) ||
             (((pvVar6 = (pIVar4->_1).interopData, pvVar6 == (void *)0x0 ||
               (*(longlong *)((longlong)pvVar6 + 0x28) == 0)) ||
              (lVar9 = FUN_180137c50(pSVar3), lVar9 == 0)))) {
            pSVar10 = (System_String_o *)0x0;
            if (pIVar4 == DAT_1826be1d8) {
              pSVar10 = pSVar3;
            }
            if (pSVar10 == (System_String_o *)0x0) goto LAB_180ec6bd9;
          }
        }
      }
      if ((uint)pSVar8->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar8->m_Items[(int)uVar12] = pSVar3;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 1;
      lVar14 = lVar14 + 8;
    } while (lVar13 < iVar1);
  }
  return pSVar8;
}


// ==== LOLMini.LJsonObject$$GetValues @ 180ec6c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_LJsonValue_array *
LOLMini_LJsonObject__GetValues(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  LOLMini_LJsonValue_o *pLVar3;
  int iVar4;
  LOLMini_LJsonValue_array *pLVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar8 = 0;
  if (DAT_1826c7903 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e08c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7903 = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
LAB_180ec6d44:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar2->fields)._size;
  pLVar5 = (LOLMini_LJsonValue_array *)FUN_18010dcc0(LOLMini_LJsonValue___TypeInfo,iVar1);
  if (0 < iVar1) {
    lVar9 = 0;
    lVar10 = 0x20;
    do {
      pSVar2 = (__this->fields).value;
      if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) goto LAB_180ec6d44;
      if ((uint)(pSVar2->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pLVar3 = *(LOLMini_LJsonValue_o **)
                ((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (pLVar3 == (LOLMini_LJsonValue_o *)0x0) goto LAB_180ec6d44;
      iVar4 = (*pLVar3->klass[1]._1.image)(pLVar3,pLVar3->klass[1]._1.gc_desc);
      if (iVar4 != 0) {
        if (pLVar5 == (LOLMini_LJsonValue_array *)0x0) goto LAB_180ec6d44;
        lVar6 = FUN_18011e180(pLVar3,(((pLVar5->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)pLVar5->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pLVar5->m_Items[(int)uVar8] = pLVar3;
      }
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 8;
    } while (lVar9 < iVar1);
  }
  return pLVar5;
}


// ==== LOLMini.LJsonObject$$Clear @ 180ec6d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__Clear(LOLMini_LJsonObject_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_LJsonValue__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7875 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e05c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7875 = '\x01';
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


// ==== LOLMini.LJsonObject$$Remove @ 180ec6e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_LJsonObject__Remove
               (LOLMini_LJsonObject_o *__this,System_String_o *name,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LJsonValue__o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  uint16_t *puVar5;
  int iVar6;
  uint uVar7;
  uint16_t *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c7922 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7922 = '\x01';
  }
  pSVar2 = (__this->fields).value;
  if (pSVar2 == (System_Collections_Generic_List_LJsonValue__o *)0x0) {
LAB_180ec6f8e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  if (0 < (int)uVar1) {
    lVar11 = 0x20;
    lVar10 = 0;
    do {
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar9 == 0) goto LAB_180ec6f8e;
      pSVar3 = *(System_String_o **)(lVar9 + 0x10);
      if (pSVar3 == name) {
LAB_180ec6f71:
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar7,Method_System_Collections_Generic_List<LJsonValue>_RemoveAt__);
        return true;
      }
      if (((pSVar3 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
         (iVar6 = (pSVar3->fields).m_stringLength, iVar6 == (name->fields).m_stringLength)) {
        puVar5 = &(pSVar3->fields).m_firstChar;
        puVar8 = &(name->fields).m_firstChar;
        for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
          if (((*(longlong *)puVar5 != *(longlong *)puVar8) ||
              (*(longlong *)(puVar5 + 4) != *(longlong *)(puVar8 + 4))) ||
             (*(longlong *)(puVar5 + 8) != *(longlong *)(puVar8 + 8))) {
            bVar4 = false;
            goto LAB_180ec6f40;
          }
          puVar5 = puVar5 + 0xc;
          puVar8 = puVar8 + 0xc;
        }
        if (0 < iVar6) {
          lVar9 = (longlong)puVar8 - (longlong)puVar5;
          do {
            if (*(int *)puVar5 != *(int *)(lVar9 + (longlong)puVar5)) break;
            puVar5 = puVar5 + 2;
            iVar6 = iVar6 + -2;
          } while (0 < iVar6);
        }
        bVar4 = iVar6 < 1;
LAB_180ec6f40:
        if (bVar4) goto LAB_180ec6f71;
      }
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar10 < (int)uVar1);
  }
  return false;
}


// ==== LOLMini.LJsonObject$$RemoveAt @ 180ec6fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_LJsonObject__RemoveAt(LOLMini_LJsonObject_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_LJsonValue__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7908 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7908 = '\x01';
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


