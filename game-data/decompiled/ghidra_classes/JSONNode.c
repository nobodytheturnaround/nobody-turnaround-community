// ==== SimpleJSON.JSONNode$$Equals @ 180326860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode__Equals(SimpleJSON_JSONNode_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  return (Il2CppObject *)__this == obj;
}


// ==== SimpleJSON.JSONNode$$Remove @ 18039e3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__Remove(SimpleJSON_JSONNode_o *__this,int32_t aIndex,MethodInfo *method)

{
  return (SimpleJSON_JSONNode_o *)0x0;
}


// ==== SimpleJSON.JSONNode$$get_Value @ 180735c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONNode__get_Value(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4308 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b114 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4308 = '\x01';
  }
  return STR__270fd88;
}


// ==== SimpleJSON.JSONNode$$Add @ 180735ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__Add
               (SimpleJSON_JSONNode_o *__this,SimpleJSON_JSONNode_o *aItem,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4320 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4320 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x000180735d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._4_Add.methodPtr)
            (__this,STR__270fd88,aItem,(__this->klass->vtable)._4_Add.method);
  return;
}


// ==== SimpleJSON.JSONNode$$Remove @ 180735d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__Remove
          (SimpleJSON_JSONNode_o *__this,SimpleJSON_JSONNode_o *aNode,MethodInfo *method)

{
  return aNode;
}


// ==== SimpleJSON.JSONNode$$get_Childs @ 180735d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
SimpleJSON_JSONNode__get_Childs(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_JSONNode__o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4305 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4305 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_IEnumerable_JSONNode__o *)
           FUN_18011e230(SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0xfffffffe;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 != 0) {
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 != 0) {
      *(undefined4 *)&pSVar1[2].klass = *(undefined4 *)(lVar2 + 0xb8);
      return pSVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONNode$$get_DeepChilds @ 180735e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
SimpleJSON_JSONNode__get_DeepChilds(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_JSONNode__o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4396 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b10c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4396 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_IEnumerable_JSONNode__o *)
           FUN_18011e230(SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0xfffffffe;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 != 0) {
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 != 0) {
      *(undefined4 *)&pSVar1[2].klass = *(undefined4 *)(lVar2 + 0xb8);
      pSVar1[2].monitor = __this;
      return pSVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONNode$$ToString @ 180735f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONNode__ToString(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4306 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4306 = '\x01';
  }
  return STR_JSONNode_272e120;
}


// ==== SimpleJSON.JSONNode$$ToString @ 180735f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONNode__ToString
          (SimpleJSON_JSONNode_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c434d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434d = '\x01';
  }
  return STR_JSONNode_272e120;
}


// ==== SimpleJSON.JSONNode$$get_AsInt @ 180735fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SimpleJSON_JSONNode__get_AsInt(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t local_res8 [2];
  
  local_res8[0] = 0;
  uVar2 = (*(__this->klass->vtable)._9_get_Value.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_Value.method);
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar1 = System_Number__TryParseInt32(uVar2,7,uVar3,local_res8,0);
  if (cVar1 == '\0') {
    local_res8[0] = 0;
  }
  return local_res8[0];
}


// ==== SimpleJSON.JSONNode$$set_AsInt @ 180736040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__set_AsInt(SimpleJSON_JSONNode_o *__this,int32_t value,MethodInfo *method)

{
  undefined8 uVar1;
  
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar1 = System_Number__FormatInt32(value,0,uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x00018073607f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}


// ==== SimpleJSON.JSONNode$$get_AsFloat @ 180736090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SimpleJSON_JSONNode__get_AsFloat(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res8 [8];
  
  local_res8[0] = 0.0;
  uVar2 = (*(__this->klass->vtable)._9_get_Value.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_Value.method);
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar1 = System_Single__TryParse(uVar2,0xe7,uVar3,local_res8,0);
  if (cVar1 == '\0') {
    return 0.0;
  }
  return local_res8[0];
}


// ==== SimpleJSON.JSONNode$$set_AsFloat @ 1807360f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__set_AsFloat(SimpleJSON_JSONNode_o *__this,float value,MethodInfo *method)

{
  undefined8 uVar1;
  
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar1 = System_Number__FormatSingle(value,0,uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x000180736132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}


// ==== SimpleJSON.JSONNode$$get_AsDouble @ 180736140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double SimpleJSON_JSONNode__get_AsDouble(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  double local_res8 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4335 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4335 = '\x01';
  }
  local_res8[0] = 0.0;
  uVar2 = (*(__this->klass->vtable)._9_get_Value.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_Value.method);
  if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) && ((double_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = System_Double__TryParse(uVar2,local_res8,0);
  if (cVar1 == '\0') {
    return 0.0;
  }
  return local_res8[0];
}


// ==== SimpleJSON.JSONNode$$set_AsDouble @ 180736220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__set_AsDouble
               (SimpleJSON_JSONNode_o *__this,double value,MethodInfo *method)

{
  undefined8 uVar1;
  
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar1 = System_Number__FormatDouble(SUB84(value,0),0,uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x000180736262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}


// ==== SimpleJSON.JSONNode$$get_AsBool @ 180736270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode__get_AsBool(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4392 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4392 = '\x01';
  }
  local_res8[0] = 0;
  uVar2 = (*(__this->klass->vtable)._9_get_Value.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_Value.method);
  if ((((bool_TypeInfo->_2).bitflags2 & 2) != 0) && ((bool_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = System_Boolean__TryParse(uVar2,local_res8,0);
  if (cVar1 != '\0') {
    return (bool)local_res8[0];
  }
  lVar3 = (*(__this->klass->vtable)._9_get_Value.methodPtr)
                    (__this,(__this->klass->vtable)._9_get_Value.method);
  if (lVar3 == 0) {
    return false;
  }
  return *(int *)(lVar3 + 0x10) != 0;
}


// ==== SimpleJSON.JSONNode$$set_AsBool @ 180736370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__set_AsBool(SimpleJSON_JSONNode_o *__this,bool value,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c438a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b12c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438a = '\x01';
  }
  uVar1 = STR_false_26fe5f8;
  if (value) {
    uVar1 = STR_true_26ff3d8;
  }
  if (__this == (SimpleJSON_JSONNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180736408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}


// ==== SimpleJSON.JSONNode$$get_AsArray @ 180736420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONArray_o *
SimpleJSON_JSONNode__get_AsArray(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  SimpleJSON_JSONArray_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c435a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435a = '\x01';
  }
  pSVar3 = (SimpleJSON_JSONArray_o *)0x0;
  if (__this != (SimpleJSON_JSONNode_o *)0x0) {
    bVar1 = (SimpleJSON_JSONArray_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)SimpleJSON_JSONArray_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar3 = (SimpleJSON_JSONArray_o *)__this;
    }
  }
  return pSVar3;
}


// ==== SimpleJSON.JSONNode$$get_AsObject @ 1807364d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONClass_o *
SimpleJSON_JSONNode__get_AsObject(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  SimpleJSON_JSONClass_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c435e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435e = '\x01';
  }
  pSVar3 = (SimpleJSON_JSONClass_o *)0x0;
  if (__this != (SimpleJSON_JSONNode_o *)0x0) {
    bVar1 = (SimpleJSON_JSONClass_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)SimpleJSON_JSONClass_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pSVar3 = (SimpleJSON_JSONClass_o *)__this;
    }
  }
  return pSVar3;
}


// ==== SimpleJSON.JSONNode$$op_Implicit @ 180736580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o * SimpleJSON_JSONNode__op_Implicit(System_String_o *s,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4330 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4330 = '\x01';
  }
  pSVar1 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  pSVar1[1].klass = (SimpleJSON_JSONNode_c *)s;
  return pSVar1;
}


// ==== SimpleJSON.JSONNode$$op_Implicit @ 180736600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONNode__op_Implicit(SimpleJSON_JSONNode_o *d,MethodInfo *method)

{
  byte bVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bd = '\x01';
  }
  if (d != (SimpleJSON_JSONNode_o *)0x0) {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if (((d->klass->_2).typeHierarchyDepth < bVar1) ||
       ((d->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)SimpleJSON_JSONLazyCreator_TypeInfo)) {
                    /* WARNING: Could not recover jumptable at 0x0001807366a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar2 = (System_String_o *)
               (*(d->klass->vtable)._9_get_Value.methodPtr)
                         (d,(d->klass->vtable)._9_get_Value.method);
      return pSVar2;
    }
  }
  return (System_String_o *)0x0;
}


// ==== SimpleJSON.JSONNode$$op_Equality @ 1807366b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode__op_Equality(SimpleJSON_JSONNode_o *a,Il2CppObject *b,MethodInfo *method)

{
  byte bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bd = '\x01';
  }
  if ((b == (Il2CppObject *)0x0) && (a != (SimpleJSON_JSONNode_o *)0x0)) {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (a->klass->_2).typeHierarchyDepth) &&
       ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return true;
    }
  }
  return (Il2CppObject *)a == b;
}


// ==== SimpleJSON.JSONNode$$op_Inequality @ 180736770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode__op_Inequality(SimpleJSON_JSONNode_o *a,Il2CppObject *b,MethodInfo *method)

{
  byte bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bd = '\x01';
  }
  if ((b == (Il2CppObject *)0x0) && (a != (SimpleJSON_JSONNode_o *)0x0)) {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (a->klass->_2).typeHierarchyDepth) &&
       ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return false;
    }
  }
  return (Il2CppObject *)a != b;
}


// ==== SimpleJSON.JSONNode$$Escape @ 180736830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONNode__Escape(System_String_o *aText,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  int iVar3;
  short local_res8 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c4349 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4349 = '\x01';
  }
  pSVar2 = STR__270fd88;
  if (aText == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if ((aText->fields).m_stringLength <= iVar3) {
      return pSVar2;
    }
    local_res8[0] = System_String__get_Chars(aText,iVar3,0);
    switch(local_res8[0]) {
    case 8:
      uVar1 = STR__b_272e920;
      break;
    case 9:
      uVar1 = STR__t_272e340;
      break;
    case 10:
      uVar1 = STR__n_270aca0;
      break;
    case 0xb:
switchD_1807368e8_caseD_b:
      uVar1 = FUN_181402b30(local_res8);
      break;
    case 0xc:
      uVar1 = STR__f_272e138;
      break;
    case 0xd:
      uVar1 = STR__r_272e090;
      break;
    default:
      if (local_res8[0] == 0x22) {
        uVar1 = STR____272f028;
      }
      else {
        if (local_res8[0] != 0x5c) goto switchD_1807368e8_caseD_b;
        uVar1 = STR____272e278;
      }
    }
    pSVar2 = (System_String_o *)System_String__Concat(pSVar2,uVar1);
    iVar3 = iVar3 + 1;
  } while( true );
}


// ==== SimpleJSON.JSONNode$$Parse @ 180736990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o * SimpleJSON_JSONNode__Parse(System_String_o *aJSON,MethodInfo *method)

{
  byte bVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  longlong lVar6;
  undefined8 uVar7;
  SimpleJSON_JSONClass_o *__this;
  System_String_o *pSVar8;
  SimpleJSON_JSONNode_o *a;
  SimpleJSON_JSONNode_o *pSVar9;
  SimpleJSON_JSONArray_o *__this_00;
  uint16_t *puVar10;
  System_String_o *s;
  int iVar11;
  int iVar12;
  int iVar13;
  System_String_o *pSVar14;
  uint16_t *puVar15;
  longlong lVar16;
  bool bVar17;
  ushort local_res18 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  a = (SimpleJSON_JSONNode_o *)0x0;
  if (DAT_1826c43d2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b09c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d2 = '\x01';
  }
  lVar6 = FUN_18011e230(System_Collections_Generic_Stack<JSONNode>_TypeInfo);
  if (lVar6 == 0) {
LAB_1807373d4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Stack<JSONNode>__ctor__ + 0x18) + 0xc0
             );
  uVar7 = (*(code *)*puVar2)(puVar2);
  *(undefined8 *)(lVar6 + 0x10) = uVar7;
  iVar13 = 0;
  bVar17 = false;
  if (aJSON == (System_String_o *)0x0) goto LAB_1807373d4;
  pSVar8 = STR__270fd88;
  pSVar14 = STR__270fd88;
  bVar3 = false;
LAB_180736a51:
  s = pSVar8;
  if ((aJSON->fields).m_stringLength <= iVar13) {
    if (!bVar3) {
      return a;
    }
    uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar7,STR_JSON_Parse__Quotation_marks_seems_to_272f510,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,Method_SimpleJSON_JSONNode_Parse__);
  }
  uVar5 = System_String__get_Chars(aJSON,iVar13);
  iVar11 = iVar13;
  if (uVar5 < 0x2d) {
    if (uVar5 < 0x21) {
      if (uVar5 == 9) {
LAB_180737343:
        if (bVar3) goto LAB_180737348;
      }
      else if (uVar5 != 10) {
        if ((uVar5 != 0xb) && (uVar5 != 0xc)) {
          if (uVar5 == 0xd) goto LAB_18073737b;
          if (uVar5 == 0x20) goto LAB_180737343;
        }
        goto LAB_180737348;
      }
      goto LAB_18073737b;
    }
    if (uVar5 == 0x22) {
      bVar17 = bVar17 == false;
      iVar13 = iVar13 + 1;
      pSVar8 = s;
      bVar3 = bVar17;
      goto LAB_180736a51;
    }
    if ((uVar5 != 0x2c) || (bVar3)) goto LAB_180737348;
    if (s != STR__270fd88) {
      if (((s != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
         (iVar11 = (s->fields).m_stringLength, iVar11 == (STR__270fd88->fields).m_stringLength)) {
        puVar10 = &(s->fields).m_firstChar;
        puVar15 = &(STR__270fd88->fields).m_firstChar;
        for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
          if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
              (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
             (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
            bVar4 = false;
            goto LAB_1807371d8;
          }
          puVar10 = puVar10 + 0xc;
          puVar15 = puVar15 + 0xc;
        }
        if (0 < iVar11) {
          lVar16 = (longlong)puVar15 - (longlong)puVar10;
          do {
            if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar16)) break;
            puVar10 = puVar10 + 2;
            iVar11 = iVar11 + -2;
          } while (0 < iVar11);
        }
        bVar4 = iVar11 < 1;
LAB_1807371d8:
        if (bVar4) goto LAB_180737310;
      }
      if (a != (SimpleJSON_JSONNode_o *)0x0) {
        bVar1 = (SimpleJSON_JSONArray_TypeInfo->_2).typeHierarchyDepth;
        if (((a->klass->_2).typeHierarchyDepth < bVar1) ||
           ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)SimpleJSON_JSONArray_TypeInfo)) goto LAB_180737247;
        pSVar9 = SimpleJSON_JSONNode__op_Implicit(s,(MethodInfo *)0x0);
        (*(a->klass->vtable)._12_Add.methodPtr)(a,pSVar9);
        iVar13 = iVar13 + 1;
        pSVar8 = STR__270fd88;
        pSVar14 = STR__270fd88;
        goto LAB_180736a51;
      }
LAB_180737247:
      if (pSVar14 == STR__270fd88) goto LAB_180737310;
      if (((pSVar14 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
         (iVar11 = (pSVar14->fields).m_stringLength, iVar11 == (STR__270fd88->fields).m_stringLength
         )) {
        puVar10 = &(pSVar14->fields).m_firstChar;
        puVar15 = &(STR__270fd88->fields).m_firstChar;
        for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
          if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
              (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
             (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
            bVar4 = false;
            goto LAB_1807372d8;
          }
          puVar10 = puVar10 + 0xc;
          puVar15 = puVar15 + 0xc;
        }
        if (0 < iVar11) {
          lVar16 = (longlong)puVar15 - (longlong)puVar10;
          do {
            if (*(int *)puVar10 != *(int *)(lVar16 + (longlong)puVar10)) break;
            puVar10 = puVar10 + 2;
            iVar11 = iVar11 + -2;
          } while (0 < iVar11);
        }
        bVar4 = iVar11 < 1;
LAB_1807372d8:
        if (bVar4) goto LAB_180737310;
      }
      pSVar9 = SimpleJSON_JSONNode__op_Implicit(s,(MethodInfo *)0x0);
      if (a == (SimpleJSON_JSONNode_o *)0x0) goto LAB_1807373d4;
      (*(a->klass->vtable)._4_Add.methodPtr)(a,pSVar14,pSVar9,(a->klass->vtable)._4_Add.method);
    }
LAB_180737310:
    iVar13 = iVar13 + 1;
    pSVar8 = STR__270fd88;
    pSVar14 = STR__270fd88;
    goto LAB_180736a51;
  }
  if (uVar5 < 0x5e) {
    if (uVar5 == 0x3a) {
      if (bVar3) goto LAB_180737348;
      iVar13 = iVar13 + 1;
      pSVar8 = STR__270fd88;
      pSVar14 = s;
      goto LAB_180736a51;
    }
    if (uVar5 == 0x5b) {
      if (bVar3) goto LAB_180737348;
      __this_00 = (SimpleJSON_JSONArray_o *)FUN_18011e230(SimpleJSON_JSONArray_TypeInfo);
      SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
      System_Collections_Generic_Stack<Node>__Push(lVar6);
      bVar4 = SimpleJSON_JSONNode__op_Inequality(a,(Il2CppObject *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        if (pSVar14 == (System_String_o *)0x0) goto LAB_1807373d4;
        pSVar8 = (System_String_o *)System_String__TrimHelper(pSVar14,2);
        if (a != (SimpleJSON_JSONNode_o *)0x0) {
          bVar1 = (SimpleJSON_JSONArray_TypeInfo->_2).typeHierarchyDepth;
          if ((bVar1 <= (a->klass->_2).typeHierarchyDepth) &&
             ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)SimpleJSON_JSONArray_TypeInfo)) {
            uVar7 = FUN_180017b10(lVar6);
            (*(a->klass->vtable)._12_Add.methodPtr)(a,uVar7);
            goto LAB_1807370e7;
          }
        }
        if (pSVar8 != STR__270fd88) {
          if (((pSVar8 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
             (iVar11 = (pSVar8->fields).m_stringLength,
             iVar11 == (STR__270fd88->fields).m_stringLength)) {
            puVar10 = &(pSVar8->fields).m_firstChar;
            puVar15 = &(STR__270fd88->fields).m_firstChar;
            for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
              if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
                  (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
                 (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
                bVar4 = false;
                goto LAB_1807370b8;
              }
              puVar10 = puVar10 + 0xc;
              puVar15 = puVar15 + 0xc;
            }
            if (0 < iVar11) {
              lVar16 = (longlong)puVar15 - (longlong)puVar10;
              do {
                if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar16)) break;
                puVar10 = puVar10 + 2;
                iVar11 = iVar11 + -2;
              } while (0 < iVar11);
            }
            bVar4 = iVar11 < 1;
LAB_1807370b8:
            if (bVar4) goto LAB_1807370e7;
          }
          uVar7 = FUN_180017b10(lVar6);
          if (a == (SimpleJSON_JSONNode_o *)0x0) goto LAB_1807373d4;
          (*(a->klass->vtable)._4_Add.methodPtr)(a,pSVar8,uVar7,(a->klass->vtable)._4_Add.method);
        }
      }
LAB_1807370e7:
      pSVar8 = STR__270fd88;
      a = (SimpleJSON_JSONNode_o *)FUN_180017b10(lVar6);
      iVar13 = iVar13 + 1;
      pSVar14 = pSVar8;
      goto LAB_180736a51;
    }
    if (uVar5 != 0x5c) {
      if (uVar5 == 0x5d) goto LAB_180736c61;
      goto LAB_180737348;
    }
    iVar11 = iVar13 + 1;
    if (!bVar3) goto LAB_18073737b;
    local_res18[0] = System_String__get_Chars(aJSON,iVar11);
    if (local_res18[0] < 0x67) {
      if (local_res18[0] == 0x62) {
        uVar7 = STR___272e198;
      }
      else {
        if (local_res18[0] != 0x66) goto LAB_18073735d;
        uVar7 = STR___272e1c8;
      }
      goto LAB_18073736d;
    }
    if (local_res18[0] == 0x6e) {
      uVar7 = STR___270a5d0;
      goto LAB_18073736d;
    }
    if (local_res18[0] == 0x72) {
      uVar7 = STR___272eb80;
      goto LAB_18073736d;
    }
    if (local_res18[0] != 0x73) {
      if (local_res18[0] == 0x74) {
        uVar7 = STR___272f348;
        goto LAB_18073736d;
      }
      if (local_res18[0] != 0x75) goto LAB_18073735d;
      uVar7 = System_String__Substring(aJSON,iVar13 + 2,4,0);
      local_res18[0] = System_Int32__Parse(uVar7,0x200);
      uVar7 = FUN_181402b30(local_res18);
      pSVar8 = (System_String_o *)System_String__Concat(s,uVar7);
      iVar13 = iVar13 + 6;
      goto LAB_180736a51;
    }
  }
  else {
    if (uVar5 == 0x7b) {
      if (!bVar3) {
        __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
        SimpleJSON_JSONClass___ctor(__this,(MethodInfo *)0x0);
        System_Collections_Generic_Stack<Node>__Push(lVar6);
        bVar4 = SimpleJSON_JSONNode__op_Inequality(a,(Il2CppObject *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          if (pSVar14 == (System_String_o *)0x0) goto LAB_1807373d4;
          pSVar8 = (System_String_o *)System_String__TrimHelper(pSVar14,2);
          if (a != (SimpleJSON_JSONNode_o *)0x0) {
            bVar1 = (SimpleJSON_JSONArray_TypeInfo->_2).typeHierarchyDepth;
            if ((bVar1 <= (a->klass->_2).typeHierarchyDepth) &&
               ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)SimpleJSON_JSONArray_TypeInfo)) {
              uVar7 = FUN_180017b10(lVar6);
              (*(a->klass->vtable)._12_Add.methodPtr)(a,uVar7);
              goto LAB_180736bf7;
            }
          }
          if (pSVar8 != STR__270fd88) {
            if (((pSVar8 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
               (iVar11 = (pSVar8->fields).m_stringLength,
               iVar11 == (STR__270fd88->fields).m_stringLength)) {
              puVar10 = &(pSVar8->fields).m_firstChar;
              puVar15 = &(STR__270fd88->fields).m_firstChar;
              for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
                if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
                    (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
                   (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
                  bVar4 = false;
                  goto LAB_180736bc8;
                }
                puVar10 = puVar10 + 0xc;
                puVar15 = puVar15 + 0xc;
              }
              if (0 < iVar11) {
                lVar16 = (longlong)puVar15 - (longlong)puVar10;
                do {
                  if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar16)) break;
                  puVar10 = puVar10 + 2;
                  iVar11 = iVar11 + -2;
                } while (0 < iVar11);
              }
              bVar4 = iVar11 < 1;
LAB_180736bc8:
              if (bVar4) goto LAB_180736bf7;
            }
            FUN_180017b10(lVar6);
            if (a == (SimpleJSON_JSONNode_o *)0x0) goto LAB_1807373d4;
            (*(a->klass->vtable)._4_Add.methodPtr)(a,pSVar8);
          }
        }
LAB_180736bf7:
        pSVar8 = STR__270fd88;
        a = (SimpleJSON_JSONNode_o *)FUN_180017b10(lVar6);
        iVar13 = iVar13 + 1;
        pSVar14 = pSVar8;
        goto LAB_180736a51;
      }
    }
    else if (uVar5 == 0x7d) {
LAB_180736c61:
      if (!bVar3) {
        if (*(int *)(lVar6 + 0x18) == 0) {
          uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
          System_Exception___ctor(uVar7,STR_JSON_Parse__Too_many_closing_bracket_272e910,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,Method_SimpleJSON_JSONNode_Parse__);
        }
        System_Collections_Generic_Stack<object>__Pop
                  (lVar6,Method_System_Collections_Generic_Stack<JSONNode>_Pop__);
        if (s != STR__270fd88) {
          if (((s != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
             (iVar12 = (s->fields).m_stringLength, iVar12 == (STR__270fd88->fields).m_stringLength))
          {
            puVar10 = &(s->fields).m_firstChar;
            puVar15 = &(STR__270fd88->fields).m_firstChar;
            for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
              if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
                  (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
                 (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
                bVar4 = false;
                goto LAB_180736d18;
              }
              puVar10 = puVar10 + 0xc;
              puVar15 = puVar15 + 0xc;
            }
            if (0 < iVar12) {
              lVar16 = (longlong)puVar15 - (longlong)puVar10;
              do {
                if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar16)) break;
                puVar10 = puVar10 + 2;
                iVar12 = iVar12 + -2;
              } while (0 < iVar12);
            }
            bVar4 = iVar12 < 1;
LAB_180736d18:
            if (bVar4) goto LAB_180736e59;
          }
          if (pSVar14 == (System_String_o *)0x0) goto LAB_1807373d4;
          pSVar8 = (System_String_o *)System_String__TrimHelper(pSVar14);
          if (a != (SimpleJSON_JSONNode_o *)0x0) {
            bVar1 = (SimpleJSON_JSONArray_TypeInfo->_2).typeHierarchyDepth;
            if ((bVar1 <= (a->klass->_2).typeHierarchyDepth) &&
               ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)SimpleJSON_JSONArray_TypeInfo)) {
              pSVar9 = SimpleJSON_JSONNode__op_Implicit(s,(MethodInfo *)0x0);
              (*(a->klass->vtable)._12_Add.methodPtr)(a,pSVar9);
              goto LAB_180736e59;
            }
          }
          if (pSVar8 != STR__270fd88) {
            if (((pSVar8 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
               (iVar12 = (pSVar8->fields).m_stringLength,
               iVar12 == (STR__270fd88->fields).m_stringLength)) {
              puVar10 = &(pSVar8->fields).m_firstChar;
              puVar15 = &(STR__270fd88->fields).m_firstChar;
              for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
                if (((*(longlong *)puVar10 != *(longlong *)puVar15) ||
                    (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar15 + 4))) ||
                   (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar15 + 8))) {
                  bVar4 = false;
                  goto LAB_180736e28;
                }
                puVar10 = puVar10 + 0xc;
                puVar15 = puVar15 + 0xc;
              }
              if (0 < iVar12) {
                lVar16 = (longlong)puVar15 - (longlong)puVar10;
                do {
                  if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar16)) break;
                  puVar10 = puVar10 + 2;
                  iVar12 = iVar12 + -2;
                } while (0 < iVar12);
              }
              bVar4 = iVar12 < 1;
LAB_180736e28:
              if (bVar4) goto LAB_180736e59;
            }
            SimpleJSON_JSONNode__op_Implicit(s,(MethodInfo *)0x0);
            if (a == (SimpleJSON_JSONNode_o *)0x0) goto LAB_1807373d4;
            (*(a->klass->vtable)._4_Add.methodPtr)(a,pSVar8);
          }
        }
LAB_180736e59:
        pSVar8 = STR__270fd88;
        s = STR__270fd88;
        pSVar14 = STR__270fd88;
        if (*(int *)(lVar6 + 0x18) < 1) goto LAB_18073737b;
        a = (SimpleJSON_JSONNode_o *)FUN_180017b10(lVar6);
        iVar13 = iVar13 + 1;
        pSVar14 = pSVar8;
        goto LAB_180736a51;
      }
    }
LAB_180737348:
    local_res18[0] = System_String__get_Chars(aJSON,iVar13);
  }
LAB_18073735d:
  uVar7 = FUN_181402b30(local_res18);
LAB_18073736d:
  s = (System_String_o *)System_String__Concat(s,uVar7);
LAB_18073737b:
  iVar13 = iVar11 + 1;
  pSVar8 = s;
  goto LAB_180736a51;
}


// ==== SimpleJSON.JSONNode$$SaveToStream @ 180737410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__SaveToStream
               (SimpleJSON_JSONNode_o *__this,System_IO_Stream_o *aData,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c1 = '\x01';
  }
  uVar1 = FUN_18011e230(System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(uVar1,aData,0);
                    /* WARNING: Could not recover jumptable at 0x0001807374bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._28_Serialize.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._28_Serialize.method);
  return;
}


// ==== SimpleJSON.JSONNode$$SaveToCompressedStream @ 1807374d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__SaveToCompressedStream
               (SimpleJSON_JSONNode_o *__this,System_IO_Stream_o *aData,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c43bf == '\0') {
    FUN_18011c880(0x5617);
    DAT_1826c43bf = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_SaveToCompressedStream__);
}


// ==== SimpleJSON.JSONNode$$SaveToCompressedFile @ 180737530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__SaveToCompressedFile
               (SimpleJSON_JSONNode_o *__this,System_String_o *aFileName,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4338 == '\0') {
    FUN_18011c880(0x5616);
    DAT_1826c4338 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_SaveToCompressedFile__);
}


// ==== SimpleJSON.JSONNode$$SaveToCompressedBase64 @ 180737590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONNode__SaveToCompressedBase64(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4360 == '\0') {
    FUN_18011c880(0x5615);
    DAT_1826c4360 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_SaveToCompressedBase64__);
}


// ==== SimpleJSON.JSONNode$$SaveToFile @ 1807375f0

/* WARNING: Removing unreachable block (ram,0x0001807378a3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode__SaveToFile
               (SimpleJSON_JSONNode_o *__this,System_String_o *aFileName,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  System_IO_Stream_o *aData;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c430e == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0c4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430e = '\x01';
  }
  lVar1 = FUN_18011e230(System_IO_FileInfo_TypeInfo);
  System_IO_FileInfo___ctor(lVar1,aFileName,0);
  if (lVar1 != 0) {
    if (DAT_1826c9f83 == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23988 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2398c + DAT_1826bf490),&local_40)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c9f83 = '\x01';
    }
    if (DAT_1826c9f7d == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23980 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23984 + DAT_1826bf490),&local_40)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c9f7d = '\x01';
    }
    uVar3 = *(undefined8 *)(lVar1 + 0x48);
    if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar1 = System_IO_Path__GetDirectoryName(uVar3,0);
    if (lVar1 != 0) {
      plVar2 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(plVar2,lVar1,0,0);
      if (plVar2 != (longlong *)0x0) {
        uVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
        System_IO_Directory__CreateDirectory(uVar3,0);
        if (DAT_1826c9ff4 == '\0') {
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23c90 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23c94 + DAT_1826bf490),
                        &local_40);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c9ff4 = '\x01';
        }
        aData = (System_IO_Stream_o *)FUN_18011e230(System_IO_FileStream_TypeInfo);
        System_IO_FileStream___ctor(aData,aFileName,4,2,0,0x1000,0,0,0);
        SimpleJSON_JSONNode__SaveToStream(__this,aData,(MethodInfo *)0x0);
        if (aData != (System_IO_Stream_o *)0x0) {
          FUN_1800022d0(0,System_IDisposable_TypeInfo,aData);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONNode$$SaveToBase64 @ 1807378c0

/* WARNING: Removing unreachable block (ram,0x000180737a16) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONNode__SaveToBase64(SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *aData;
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined8 in_R9;
  
  if (DAT_1826c42fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b0a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42fc = '\x01';
  }
  aData = (System_IO_Stream_o *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(aData,0);
  SimpleJSON_JSONNode__SaveToStream(__this,aData,(MethodInfo *)0x0);
  if (aData == (System_IO_Stream_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(aData->klass->vtable)._12_unknown.methodPtr)(aData,0,(aData->klass->vtable)._12_unknown.method)
  ;
  uVar1 = (*aData->klass[1]._1.this_arg.data)
                    (aData,*(undefined8 *)&aData->klass[1]._1.this_arg.bits);
  if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar2 = (System_String_o *)System_Convert__ToBase64String(uVar1,0);
  FUN_1800022d0(0,System_IDisposable_TypeInfo,aData,in_R9,0x2d);
  return pSVar2;
}


// ==== SimpleJSON.JSONNode$$Deserialize @ 180737a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__Deserialize(System_IO_BinaryReader_o *aReader,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  SimpleJSON_JSONNode_o *pSVar4;
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar5;
  SimpleJSON_JSONClass_o *__this;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar8 = 0;
  if (DAT_1826c4390 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b05c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4390 = '\x01';
  }
  if (aReader == (System_IO_BinaryReader_o *)0x0) {
LAB_180737d7f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (*(aReader->klass->vtable)._10_ReadByte.methodPtr)
                    (aReader,(aReader->klass->vtable)._10_ReadByte.method);
  switch(bVar1) {
  case 1:
    iVar2 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONArray_TypeInfo);
    SimpleJSON_JSONArray___ctor((SimpleJSON_JSONArray_o *)__this,(MethodInfo *)0x0);
    if (0 < iVar2) {
      do {
        pSVar4 = SimpleJSON_JSONNode__Deserialize(aReader,(MethodInfo *)0x0);
        if (__this == (SimpleJSON_JSONClass_o *)0x0) goto LAB_180737d7f;
        (*(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._12_Add.methodPtr)
                  (__this,pSVar4,(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._12_Add.method)
        ;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    break;
  case 2:
    iVar2 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
    SimpleJSON_JSONClass___ctor(__this,(MethodInfo *)0x0);
    if (0 < iVar2) {
      do {
        uVar6 = (*(aReader->klass->vtable)._22_ReadString.methodPtr)(aReader);
        pSVar4 = SimpleJSON_JSONNode__Deserialize(aReader,(MethodInfo *)0x0);
        if (__this == (SimpleJSON_JSONClass_o *)0x0) goto LAB_180737d7f;
        (*(__this->klass->vtable)._4_Add.methodPtr)
                  (__this,uVar6,pSVar4,(__this->klass->vtable)._4_Add.method);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    break;
  case 3:
    pSVar5 = (System_Collections_Generic_Dictionary_string__JSONNode__o *)
             (*(aReader->klass->vtable)._22_ReadString.methodPtr)
                       (aReader,(aReader->klass->vtable)._22_ReadString.method);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
    (__this->fields).m_Dict = pSVar5;
    break;
  case 4:
    uVar3 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)
                      (aReader,(aReader->klass->vtable)._15_ReadInt32.method);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
    (*(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._19_set_AsInt.methodPtr)
              (__this,(ulonglong)uVar3,
               (((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._19_set_AsInt.method);
    break;
  case 5:
    uVar9 = (*(aReader->klass->vtable)._20_ReadDouble.methodPtr)
                      (aReader,(aReader->klass->vtable)._20_ReadDouble.method);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
    (*(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._23_set_AsDouble.methodPtr)
              (__this,uVar9,
               (((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._23_set_AsDouble.method);
    break;
  case 6:
    bVar1 = (*(aReader->klass->vtable)._9_ReadBoolean.methodPtr)
                      (aReader,(aReader->klass->vtable)._9_ReadBoolean.method);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
    (*(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._25_set_AsBool.methodPtr)
              (__this,(ulonglong)bVar1,
               (((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._25_set_AsBool.method);
    break;
  case 7:
    uVar9 = (*(aReader->klass->vtable)._19_ReadSingle.methodPtr)
                      (aReader,(aReader->klass->vtable)._19_ReadSingle.method);
    __this = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
    (*(((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._21_set_AsFloat.methodPtr)
              (__this,uVar9,
               (((SimpleJSON_JSONArray_c *)__this->klass)->vtable)._21_set_AsFloat.method);
    break;
  default:
    local_res8[0] = (uint)bVar1;
    uVar6 = il2cpp_value_box(SimpleJSON_JSONBinaryTag_TypeInfo,local_res8);
    uVar6 = System_String__Concat(STR_Error_deserializing_JSON__Unknown_ta_272e6f0,uVar6,0);
    uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar7,uVar6,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,Method_SimpleJSON_JSONNode_Deserialize__);
  }
  return (SimpleJSON_JSONNode_o *)__this;
}


// ==== SimpleJSON.JSONNode$$LoadFromCompressedFile @ 180737db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromCompressedFile(System_String_o *aFileName,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4329 == '\0') {
    FUN_18011c880(0x560f);
    DAT_1826c4329 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_LoadFromCompressedFile__);
}


// ==== SimpleJSON.JSONNode$$LoadFromCompressedStream @ 180737e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromCompressedStream(System_IO_Stream_o *aData,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c43cb == '\0') {
    FUN_18011c880(0x5610);
    DAT_1826c43cb = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_LoadFromCompressedStream__);
}


// ==== SimpleJSON.JSONNode$$LoadFromCompressedBase64 @ 180737e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromCompressedBase64(System_String_o *aBase64,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4310 == '\0') {
    FUN_18011c880(0x560e);
    DAT_1826c4310 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
  System_Exception___ctor(uVar1,STR_Can_t_use_compressed_functions__You__272e8d8,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SimpleJSON_JSONNode_LoadFromCompressedBase64__);
}


// ==== SimpleJSON.JSONNode$$LoadFromStream @ 180737ed0

/* WARNING: Removing unreachable block (ram,0x000180737fba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromStream(System_IO_Stream_o *aData,MethodInfo *method)

{
  System_IO_BinaryReader_o *aReader;
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 in_R9;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c43a1 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b094 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a1 = '\x01';
  }
  aReader = (System_IO_BinaryReader_o *)FUN_18011e230(System_IO_BinaryReader_TypeInfo);
  System_IO_BinaryReader___ctor(aReader,aData,0);
  pSVar1 = SimpleJSON_JSONNode__Deserialize(aReader,(MethodInfo *)0x0);
  if (aReader != (System_IO_BinaryReader_o *)0x0) {
    FUN_1800022d0(0,System_IDisposable_TypeInfo,aReader,in_R9,0x1a);
  }
  return pSVar1;
}


// ==== SimpleJSON.JSONNode$$LoadFromFile @ 180737fd0

/* WARNING: Removing unreachable block (ram,0x0001807380a9) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromFile(System_String_o *aFileName,MethodInfo *method)

{
  System_IO_Stream_o *aData;
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 in_R9;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4337 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b08c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4337 = '\x01';
  }
  aData = (System_IO_Stream_o *)System_IO_File__OpenRead(aFileName);
  pSVar1 = SimpleJSON_JSONNode__LoadFromStream(aData,(MethodInfo *)0x0);
  if (aData != (System_IO_Stream_o *)0x0) {
    FUN_1800022d0(0,System_IDisposable_TypeInfo,aData,in_R9,0x1a);
  }
  return pSVar1;
}


// ==== SimpleJSON.JSONNode$$LoadFromBase64 @ 1807380c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONNode__LoadFromBase64(System_String_o *aBase64,MethodInfo *method)

{
  undefined8 uVar1;
  System_IO_Stream_o *aData;
  SimpleJSON_JSONNode_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4384 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b06c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4384 = '\x01';
  }
  if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = System_Convert__FromBase64String(aBase64,0);
  aData = (System_IO_Stream_o *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(aData,uVar1,0);
  if (aData == (System_IO_Stream_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(aData->klass->vtable)._12_unknown.methodPtr)(aData,0,(aData->klass->vtable)._12_unknown.method)
  ;
  pSVar2 = SimpleJSON_JSONNode__LoadFromStream(aData,(MethodInfo *)0x0);
  return pSVar2;
}


// ==== SimpleJSON.JSONNode.<get_Childs>d__17$$MoveNext @ 1807381b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode_<get_Childs>d__17__MoveNext
               (SimpleJSON_JSONNode__get_Childs_d__17_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}


// ==== SimpleJSON.JSONNode.<get_Childs>d__17$$System.Collections.IEnumerator.Reset @ 1807381c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONNode__get_Childs_d__17_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4374 == '\0') {
    FUN_18011c880(0xa774);
    DAT_1826c4374 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONNode_<get_Childs>d__17_System_Collections_IEnumerator_Reset__)
  ;
}


// ==== SimpleJSON.JSONNode.<get_Childs>d__17$$System.Collections.IEnumerable.GetEnumerator @ 180738210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerable_GetEnumerator
          (SimpleJSON_JSONNode__get_Childs_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4347 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4347 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    lVar2 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar2 == 0) goto LAB_180738305;
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 == 0) goto LAB_180738305;
    if (iVar1 == *(int *)(lVar2 + 0xb8)) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  pSVar3 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
  *(undefined4 *)&pSVar3[1].klass = 0;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 != 0) {
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 != 0) {
      *(undefined4 *)&pSVar3[2].klass = *(undefined4 *)(lVar2 + 0xb8);
      return pSVar3;
    }
  }
LAB_180738305:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.IDisposable.Dispose @ 180738310

/* WARNING: Removing unreachable block (ram,0x00018073837b) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_IDisposable_Dispose
               (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 + 4U < 2) || (iVar1 == 1)) {
    if ((iVar1 == -4) || (iVar1 == 1)) {
      SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally2(__this,(MethodInfo *)0x0);
    }
    SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$MoveNext @ 1807383b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONNode_<get_DeepChilds>d__19__MoveNext
               (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_IEnumerator_JSONNode__o *pSVar5;
  SimpleJSON_JSONNode_o *pSVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4378 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bac + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4378 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar6 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar6 == (SimpleJSON_JSONNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = (*(pSVar6->klass->vtable)._16_get_Childs.methodPtr)
                      (pSVar6,(pSVar6->klass->vtable)._16_get_Childs.method);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (System_Collections_Generic_IEnumerator_JSONNode__o *)
             FUN_1800022d0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,lVar4);
    (__this->fields).__7__wrap1 = pSVar5;
    (__this->fields).__1__state = -3;
    while( true ) {
      if ((__this->fields).__7__wrap1 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar3 = FUN_1800022d0(0);
      if (cVar3 == '\0') {
        SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally1(__this,(MethodInfo *)0x0);
        (__this->fields).__7__wrap1 = (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
        return false;
      }
      if ((__this->fields).__7__wrap1 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = FUN_1800181a0();
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c4396 == '\0') {
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b108 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b10c + DAT_1826bf490),
                      &local_40);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4396 = '\x01';
      }
      lVar7 = FUN_18011e230(SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
      *(undefined4 *)(lVar7 + 0x10) = 0xfffffffe;
      lVar8 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = System_Threading_Thread__get_Internal(lVar8,0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(lVar8 + 0xb8);
      *(longlong *)(lVar7 + 0x28) = lVar4;
      pSVar5 = (System_Collections_Generic_IEnumerator_JSONNode__o *)
               FUN_1800022d0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,lVar7);
      (__this->fields).__7__wrap2 = pSVar5;
LAB_180738485:
      (__this->fields).__1__state = -4;
      if ((__this->fields).__7__wrap2 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar3 = FUN_1800022d0(0);
      if (cVar3 != '\0') break;
      SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally2(__this,(MethodInfo *)0x0);
      (__this->fields).__7__wrap2 = (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
    }
    if ((__this->fields).__7__wrap2 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (SimpleJSON_JSONNode_o *)FUN_1800181a0();
    (__this->fields).__2__current = pSVar6;
    (__this->fields).__1__state = 1;
    bVar2 = true;
  }
  else {
    if (iVar1 == 1) goto LAB_180738485;
    bVar2 = false;
  }
  return bVar2;
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$<>m__Finally1 @ 180738650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally1
               (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c434f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434f = '\x01';
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields).__7__wrap1 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
    return;
  }
  FUN_1800022d0(0,System_IDisposable_TypeInfo);
  return;
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$<>m__Finally2 @ 1807386e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally2
               (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c8 = '\x01';
  }
  (__this->fields).__1__state = -3;
  if ((__this->fields).__7__wrap2 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
    return;
  }
  FUN_1800022d0(0,System_IDisposable_TypeInfo);
  return;
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.Collections.IEnumerator.Reset @ 180738770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4321 == '\0') {
    FUN_18011c880(0xa777);
    DAT_1826c4321 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONNode_<get_DeepChilds>d__19_System_Collections_IEnumerator_Reset__
               );
}


// ==== SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.Collections.IEnumerable.GetEnumerator @ 1807387c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerable_GetEnumerator
          (SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4323 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4323 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    lVar2 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar2 == 0) goto LAB_1807388c4;
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 == 0) goto LAB_1807388c4;
    if (iVar1 == *(int *)(lVar2 + 0xb8)) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  pSVar3 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
  *(undefined4 *)&pSVar3[1].klass = 0;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 != 0) {
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 != 0) {
      *(undefined4 *)&pSVar3[2].klass = *(undefined4 *)(lVar2 + 0xb8);
      pSVar3[2].monitor = (__this->fields).__4__this;
      return pSVar3;
    }
  }
LAB_1807388c4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


