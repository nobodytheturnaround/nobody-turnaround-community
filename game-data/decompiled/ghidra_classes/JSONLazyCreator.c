// ==== SimpleJSON.JSONLazyCreator$$GetHashCode @ 1802ac740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SimpleJSON_JSONLazyCreator__GetHashCode
                  (SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  return ((uint)((ulonglong)__this >> 3) & 0x1fffffff) * -0x61c8864f;
}


// ==== SimpleJSON.JSONLazyCreator$$.ctor @ 1804c4760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator___ctor
               (SimpleJSON_JSONLazyCreator_o *__this,SimpleJSON_JSONNode_o *aNode,
               System_String_o *aKey,MethodInfo *method)

{
  (__this->fields).m_Node = aNode;
  (__this->fields).m_Key = aKey;
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$.ctor @ 180734fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator___ctor
               (SimpleJSON_JSONLazyCreator_o *__this,SimpleJSON_JSONNode_o *aNode,MethodInfo *method
               )

{
  (__this->fields).m_Node = aNode;
  (__this->fields).m_Key = (System_String_o *)0x0;
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$Set @ 180734fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__Set
               (SimpleJSON_JSONLazyCreator_o *__this,SimpleJSON_JSONNode_o *aVal,MethodInfo *method)

{
  System_String_o *pSVar1;
  SimpleJSON_JSONNode_o *pSVar2;
  
  pSVar1 = (__this->fields).m_Key;
  pSVar2 = (__this->fields).m_Node;
  if (pSVar1 == (System_String_o *)0x0) {
    if (pSVar2 != (SimpleJSON_JSONNode_o *)0x0) {
      (*(pSVar2->klass->vtable)._12_Add.methodPtr)
                (pSVar2,aVal,(pSVar2->klass->vtable)._12_Add.method);
      (__this->fields).m_Node = (SimpleJSON_JSONNode_o *)0x0;
      return;
    }
  }
  else if (pSVar2 != (SimpleJSON_JSONNode_o *)0x0) {
    (*(pSVar2->klass->vtable)._4_Add.methodPtr)
              (pSVar2,pSVar1,aVal,(pSVar2->klass->vtable)._4_Add.method);
    (__this->fields).m_Node = (SimpleJSON_JSONNode_o *)0x0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONLazyCreator$$get_Item @ 180735020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONLazyCreator__get_Item
          (SimpleJSON_JSONLazyCreator_o *__this,int32_t aIndex,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b2 = '\x01';
  }
  pSVar1 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONLazyCreator_TypeInfo);
  pSVar1[1].klass = (SimpleJSON_JSONNode_c *)__this;
  pSVar1[1].monitor = (void *)0x0;
  return pSVar1;
}


// ==== SimpleJSON.JSONLazyCreator$$set_Item @ 1807350b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_Item
               (SimpleJSON_JSONLazyCreator_o *__this,int32_t aIndex,SimpleJSON_JSONNode_o *value,
               MethodInfo *method)

{
  SimpleJSON_JSONArray_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b04c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c0 = '\x01';
  }
  __this_00 = (SimpleJSON_JSONArray_o *)FUN_18011e230(SimpleJSON_JSONArray_TypeInfo);
  SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (SimpleJSON_JSONArray_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(__this_00->klass->vtable)._12_Add.methodPtr)(__this_00,value);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$get_Item @ 180735180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONLazyCreator__get_Item
          (SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4366 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b01c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4366 = '\x01';
  }
  pSVar1 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONLazyCreator_TypeInfo);
  pSVar1[1].klass = (SimpleJSON_JSONNode_c *)__this;
  pSVar1[1].monitor = aKey;
  return pSVar1;
}


// ==== SimpleJSON.JSONLazyCreator$$set_Item @ 180735210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_Item
               (SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,
               SimpleJSON_JSONNode_o *value,MethodInfo *method)

{
  SimpleJSON_JSONClass_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4375 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b044 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4375 = '\x01';
  }
  __this_00 = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
  SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (SimpleJSON_JSONClass_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(__this_00->klass->vtable)._4_Add.methodPtr)
            (__this_00,aKey,value,(__this_00->klass->vtable)._4_Add.method);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$Add @ 1807352f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__Add
               (SimpleJSON_JSONLazyCreator_o *__this,SimpleJSON_JSONNode_o *aItem,MethodInfo *method
               )

{
  SimpleJSON_JSONArray_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ad = '\x01';
  }
  __this_00 = (SimpleJSON_JSONArray_o *)FUN_18011e230(SimpleJSON_JSONArray_TypeInfo);
  SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (SimpleJSON_JSONArray_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(__this_00->klass->vtable)._12_Add.methodPtr)(__this_00,aItem);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$Add @ 1807353c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__Add
               (SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,
               SimpleJSON_JSONNode_o *aItem,MethodInfo *method)

{
  SimpleJSON_JSONClass_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c435c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435c = '\x01';
  }
  __this_00 = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
  SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (SimpleJSON_JSONClass_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(__this_00->klass->vtable)._4_Add.methodPtr)
            (__this_00,aKey,aItem,(__this_00->klass->vtable)._4_Add.method);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$Equals @ 1807354a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONLazyCreator__Equals
               (SimpleJSON_JSONLazyCreator_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  if (obj == (Il2CppObject *)0x0) {
    return true;
  }
  return __this == (SimpleJSON_JSONLazyCreator_o *)obj;
}


// ==== SimpleJSON.JSONLazyCreator$$op_Inequality @ 1807354b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONLazyCreator__op_Inequality
               (SimpleJSON_JSONLazyCreator_o *a,Il2CppObject *b,MethodInfo *method)

{
  if (b == (Il2CppObject *)0x0) {
    return false;
  }
  return a != (SimpleJSON_JSONLazyCreator_o *)b;
}


// ==== SimpleJSON.JSONLazyCreator$$ToString @ 1807354c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONLazyCreator__ToString(SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a8 = '\x01';
  }
  return STR__270fd88;
}


// ==== SimpleJSON.JSONLazyCreator$$ToString @ 180735530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONLazyCreator__ToString
          (SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4353 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4353 = '\x01';
  }
  return STR__270fd88;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsInt @ 1807355a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SimpleJSON_JSONLazyCreator__get_AsInt
                  (SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4395 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4395 = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._19_set_AsInt.methodPtr)(aVal,0);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return 0;
}


// ==== SimpleJSON.JSONLazyCreator$$set_AsInt @ 180735650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_AsInt
               (SimpleJSON_JSONLazyCreator_o *__this,int32_t value,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b03c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c6 = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._19_set_AsInt.methodPtr)(aVal,(ulonglong)(uint)value);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsFloat @ 180735700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SimpleJSON_JSONLazyCreator__get_AsFloat
                (SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4303 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2affc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4303 = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._21_set_AsFloat.methodPtr)(aVal,0);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return 0.0;
}


// ==== SimpleJSON.JSONLazyCreator$$set_AsFloat @ 1807357b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_AsFloat
               (SimpleJSON_JSONLazyCreator_o *__this,float value,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c438e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b034 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438e = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._21_set_AsFloat.methodPtr)(aVal,value);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsDouble @ 180735860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double SimpleJSON_JSONLazyCreator__get_AsDouble
                 (SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c430d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aff4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430d = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._23_set_AsDouble.methodPtr)(aVal,0);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return 0.0;
}


// ==== SimpleJSON.JSONLazyCreator$$set_AsDouble @ 180735910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_AsDouble
               (SimpleJSON_JSONLazyCreator_o *__this,double value,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4352 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b02c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4352 = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._23_set_AsDouble.methodPtr)(aVal,SUB84(value,0));
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsBool @ 1807359c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONLazyCreator__get_AsBool(SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4386 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4386 = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._25_set_AsBool.methodPtr)(aVal,0);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return false;
}


// ==== SimpleJSON.JSONLazyCreator$$set_AsBool @ 180735a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONLazyCreator__set_AsBool
               (SimpleJSON_JSONLazyCreator_o *__this,bool value,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *aVal;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ca = '\x01';
  }
  aVal = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  (*(aVal->klass->vtable)._25_set_AsBool.methodPtr)(aVal,(ulonglong)value);
  SimpleJSON_JSONLazyCreator__Set(__this,aVal,(MethodInfo *)0x0);
  return;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsArray @ 180735b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONArray_o *
SimpleJSON_JSONLazyCreator__get_AsArray(SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONArray_o *__this_00;
  
  if (DAT_1826c4304 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afe0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4304 = '\x01';
  }
  __this_00 = (SimpleJSON_JSONArray_o *)FUN_18011e230(SimpleJSON_JSONArray_TypeInfo);
  SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return __this_00;
}


// ==== SimpleJSON.JSONLazyCreator$$get_AsObject @ 180735bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONClass_o *
SimpleJSON_JSONLazyCreator__get_AsObject(SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  SimpleJSON_JSONClass_o *__this_00;
  
  if (DAT_1826c43a3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b008 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a3 = '\x01';
  }
  __this_00 = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
  SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  SimpleJSON_JSONLazyCreator__Set(__this,(SimpleJSON_JSONNode_o *)__this_00,(MethodInfo *)0x0);
  return __this_00;
}


