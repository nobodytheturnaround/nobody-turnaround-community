// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$.ctor @ 180279780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<GetEnumerator>d__15___ctor
               (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  (__this->fields).__1__state = __1__state;
  return;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$System.Collections.IEnumerator.get_Current @ 1802799c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
SimpleJSON_JSONClass_<GetEnumerator>d__15__System_Collections_IEnumerator_get_Current
          (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$.ctor @ 1807326d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<get_Childs>d__14___ctor
               (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  longlong lVar1;
  
  (__this->fields).__1__state = __1__state;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 != 0) {
    lVar1 = System_Threading_Thread__get_Internal(lVar1,0);
    if (lVar1 != 0) {
      (__this->fields).__l__initialThreadId = *(int32_t *)(lVar1 + 0xb8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$get_Item @ 180732a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONClass__get_Item
          (SimpleJSON_JSONClass_o *__this,System_String_o *aKey,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  SimpleJSON_JSONNode_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43cf = '\x01';
  }
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,aKey,puVar2);
    if (iVar3 < 0) {
      pSVar4 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONLazyCreator_TypeInfo);
      pSVar4[1].klass = (SimpleJSON_JSONNode_c *)__this;
      pSVar4[1].monitor = aKey;
      return pSVar4;
    }
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
      pSVar4 = (SimpleJSON_JSONNode_o *)
               System_Collections_Generic_Dictionary<object,_object>__get_Item
                         (pSVar1,aKey,
                          Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__)
      ;
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$set_Item @ 180732b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass__set_Item
               (SimpleJSON_JSONClass_o *__this,System_String_o *aKey,SimpleJSON_JSONNode_o *value,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4399 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4399 = '\x01';
  }
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
LAB_180732c83:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__ + 0x18
                ) + 0xc0) + 0x88);
  iVar2 = (*(code *)*puVar4)(pSVar1,aKey,puVar4);
  pSVar1 = (__this->fields).m_Dict;
  if (iVar2 < 0) {
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0)
    goto LAB_180732c83;
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__ + 0x18) +
                0xc0) + 0x90);
    uVar3 = 2;
  }
  else {
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0)
    goto LAB_180732c83;
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__ + 0x18)
                + 0xc0) + 0x90);
    uVar3 = 1;
  }
  (*(code *)*puVar4)(pSVar1,aKey,value,uVar3,puVar4);
  return;
}


// ==== SimpleJSON.JSONClass$$get_Item @ 180732c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONClass__get_Item(SimpleJSON_JSONClass_o *__this,int32_t aIndex,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 local_28;
  SimpleJSON_JSONNode_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4358 == '\0') {
    local_28 = 0;
    local_20 = (SimpleJSON_JSONNode_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4358 = '\x01';
  }
  if (-1 < aIndex) {
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (aIndex < (pSVar1->fields).count - (pSVar1->fields).freeCount) {
      System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>>
                (&local_28,pSVar1,aIndex,
                 Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
      return local_20;
    }
  }
  return (SimpleJSON_JSONNode_o *)0x0;
}


// ==== SimpleJSON.JSONClass$$set_Item @ 180732d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass__set_Item
               (SimpleJSON_JSONClass_o *__this,int32_t aIndex,SimpleJSON_JSONNode_o *value,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4389 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4389 = '\x01';
  }
  if (-1 < aIndex) {
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
LAB_180732e31:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (aIndex < (pSVar1->fields).count - (pSVar1->fields).freeCount) {
      System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>>
                (&local_28,pSVar1,aIndex,
                 Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
      pSVar1 = (__this->fields).m_Dict;
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0)
      goto LAB_180732e31;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__ +
                    0x18) + 0xc0) + 0x90);
      (*(code *)*puVar2)(pSVar1,local_28,value,1,puVar2);
    }
  }
  return;
}


// ==== SimpleJSON.JSONClass$$get_Count @ 180732e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SimpleJSON_JSONClass__get_Count(SimpleJSON_JSONClass_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c431b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431b = '\x01';
  }
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields).count - (pSVar1->fields).freeCount;
}


// ==== SimpleJSON.JSONClass$$Add @ 180732ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass__Add
               (SimpleJSON_JSONClass_o *__this,System_String_o *aKey,SimpleJSON_JSONNode_o *aItem,
               MethodInfo *method)

{
  int iVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826c437d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437d = '\x01';
  }
  local_48 = 0;
  uStack_40 = 0;
  pSVar3 = (__this->fields).m_Dict;
  if ((aKey == (System_String_o *)0x0) || ((aKey->fields).m_stringLength == 0)) {
    if ((((System_Guid_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Guid_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar2 = (undefined8 *)System_Guid__NewGuid(&local_38,0);
    local_48 = *puVar2;
    uStack_40 = puVar2[1];
    if (DAT_1826ca900 == '\0') {
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26d70 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26d74 + DAT_1826bf490),&local_20)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826ca900 = '\x01';
    }
    aKey = (System_String_o *)FUN_1814cb500(&local_48,STR_D_270a888,0,0);
    if (pSVar3 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__ + 0x18) +
                  0xc0) + 0x90);
      uVar4 = 2;
      goto LAB_180733087;
    }
  }
  else if (pSVar3 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar1 = (*(code *)*puVar2)(pSVar3,aKey,puVar2);
    pSVar3 = (__this->fields).m_Dict;
    if (iVar1 < 0) {
      if (pSVar3 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0)
      goto LAB_1807330d0;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__ + 0x18) +
                  0xc0) + 0x90);
      uVar4 = 2;
    }
    else {
      if (pSVar3 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0)
      goto LAB_1807330d0;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__ +
                    0x18) + 0xc0) + 0x90);
      uVar4 = 1;
    }
LAB_180733087:
    (*(code *)*puVar2)(pSVar3,aKey,aItem,uVar4,puVar2);
    return;
  }
LAB_1807330d0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$Remove @ 1807330e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONClass__Remove
          (SimpleJSON_JSONClass_o *__this,System_String_o *aKey,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  SimpleJSON_JSONNode_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b9 = '\x01';
  }
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,aKey,puVar2);
    if (iVar3 < 0) {
      return (SimpleJSON_JSONNode_o *)0x0;
    }
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
      pSVar4 = (SimpleJSON_JSONNode_o *)
               System_Collections_Generic_Dictionary<object,_object>__get_Item
                         (pSVar1,aKey,
                          Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__)
      ;
      pSVar1 = (__this->fields).m_Dict;
      if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
        System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                  (pSVar1,aKey,
                   Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
        return pSVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$Remove @ 1807331e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONClass__Remove(SimpleJSON_JSONClass_o *__this,int32_t aIndex,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 local_28;
  SimpleJSON_JSONNode_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c436c == '\0') {
    local_28 = 0;
    local_20 = (SimpleJSON_JSONNode_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436c = '\x01';
  }
  if (aIndex < 0) {
    return (SimpleJSON_JSONNode_o *)0x0;
  }
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
    if ((pSVar1->fields).count - (pSVar1->fields).freeCount <= aIndex) {
      return (SimpleJSON_JSONNode_o *)0x0;
    }
    System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>>
              (&local_28,pSVar1,aIndex,
               Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
      System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                (pSVar1,local_28,
                 Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
      return local_20;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$Remove @ 1807332c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONClass__Remove
          (SimpleJSON_JSONClass_o *__this,SimpleJSON_JSONNode_o *aNode,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a7 = '\x01';
  }
  lVar3 = FUN_18011e230(SimpleJSON_JSONClass_<>c__DisplayClass12_0_TypeInfo);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(SimpleJSON_JSONNode_o **)(lVar3 + 0x10) = aNode;
  pSVar1 = (__this->fields).m_Dict;
  lVar4 = FUN_18011e230(System_Func<KeyValuePair<string,_JSONNode>,_bool>_TypeInfo);
  puVar2 = Method_SimpleJSON_JSONClass_<>c__DisplayClass12_0_<Remove>b__0__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_SimpleJSON_JSONClass_<>c__DisplayClass12_0_<Remove>b__0__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(longlong *)(lVar4 + 0x20) = lVar3;
  uVar5 = System_Linq_Enumerable__Where<KeyValuePair<object,_object>>
                    (pSVar1,lVar4,
                     Method_System_Linq_Enumerable_Where<KeyValuePair<string,_JSONNode>>__);
  System_Linq_Enumerable__First<KeyValuePair<object,_object>>
            (&local_28,uVar5,Method_System_Linq_Enumerable_First<KeyValuePair<string,_JSONNode>>__);
  pSVar1 = (__this->fields).m_Dict;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
            (pSVar1,local_28,Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__
            );
  return *(SimpleJSON_JSONNode_o **)(lVar3 + 0x10);
}


// ==== SimpleJSON.JSONClass$$get_Childs @ 1807333f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
SimpleJSON_JSONClass__get_Childs(SimpleJSON_JSONClass_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_JSONNode__o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4340 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4340 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_IEnumerable_JSONNode__o *)
           FUN_18011e230(SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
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


// ==== SimpleJSON.JSONClass$$GetEnumerator @ 1807334b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONClass__GetEnumerator(SimpleJSON_JSONClass_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c437b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437b = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONClass_<GetEnumerator>d__15_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SimpleJSON.JSONClass$$ToString @ 180733540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONClass__ToString(SimpleJSON_JSONClass_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  char cVar3;
  System_String_o *pSVar4;
  longlong *plVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  SimpleJSON_JSONClass_Fields local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  SimpleJSON_JSONClass_Fields local_58;
  ulonglong uStack_50;
  System_String_o *local_48;
  longlong *plStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4376 == '\0') {
    local_80.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af54 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4376 = '\x01';
  }
  local_58.m_Dict = (__this->fields).m_Dict;
  if (local_58.m_Dict == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 2;
  uStack_78 = (ulonglong)(uint)((local_58.m_Dict)->fields).version;
  uStack_50 = uStack_78;
  local_48 = (System_String_o *)0x0;
  plStack_40 = (longlong *)0x0;
  local_38 = 2;
  pSVar7 = STR___26eaf50;
  local_80.m_Dict = local_58.m_Dict;
  while( true ) {
    cVar3 = FUN_180c85da0(&local_58,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__
                         );
    pSVar4 = STR___27104f8;
    pSVar9 = STR____26ff3a8;
    if (cVar3 == '\0') {
      uVar11 = 0x88;
      if (DAT_1826c7a10 == '\0') {
        local_80.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
        uStack_78 = 0;
        local_70 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_80);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar7 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar7->fields).m_stringLength, iVar1 == 0)) {
        if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields).m_stringLength == 0)) {
          pSVar4 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar4 == (System_String_o *)0x0) ||
              (iVar2 = (pSVar4->fields).m_stringLength, iVar2 == 0)) {
        pSVar4 = pSVar7;
      }
      else {
        pSVar9 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar9,0,pSVar7,0,uVar11);
        System_String__FillStringChecked(pSVar9,iVar1,pSVar4,0);
        pSVar4 = pSVar9;
      }
      return pSVar4;
    }
    if (pSVar7 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (2 < (pSVar7->fields).m_stringLength) {
      if (DAT_1826c7a10 == '\0') {
        local_80.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
        uStack_78 = 0;
        local_70 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_80);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar1 = (pSVar7->fields).m_stringLength;
      if (iVar1 == 0) {
        if ((pSVar9 == (System_String_o *)0x0) ||
           (pSVar7 = pSVar9, (pSVar9->fields).m_stringLength == 0)) {
          pSVar7 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if (pSVar9 != (System_String_o *)0x0) {
        iVar2 = (pSVar9->fields).m_stringLength;
        if (iVar2 != 0) {
          pSVar4 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
          System_String__FillStringChecked(pSVar4,0,pSVar7,0);
          System_String__FillStringChecked(pSVar4,iVar1,pSVar9);
          pSVar7 = pSVar4;
        }
      }
    }
    plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar7 != (System_String_o *)0x0) && (lVar6 = FUN_18011e180(pSVar7), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar5[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar5[4] = (longlong)pSVar7;
    if ((STR___26ffa48 != 0) && (lVar6 = FUN_18011e180(), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar5 + 3) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar5[5] = STR___26ffa48;
    pSVar7 = SimpleJSON_JSONNode__Escape(local_48,(MethodInfo *)0x0);
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar5 + 3) < 3) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar5[6] = (longlong)pSVar7;
    if ((STR____272e2c8 != 0) &&
       (lVar6 = FUN_18011e180(STR____272e2c8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) break;
    if (*(uint *)(plVar5 + 3) < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar5[7] = STR____272e2c8;
    if (plStack_40 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = (**(code **)(*plStack_40 + 0x160))(plStack_40,*(undefined8 *)(*plStack_40 + 0x168));
    if ((lVar6 != 0) && (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
    {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar5 + 3) < 5) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar5[8] = lVar6;
    pSVar7 = (System_String_o *)System_String__Concat(plVar5,0);
  }
  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar10,0);
}


// ==== SimpleJSON.JSONClass$$ToString @ 180733a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONClass__ToString
          (SimpleJSON_JSONClass_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *pSVar3;
  char cVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  SimpleJSON_JSONClass_Fields local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  SimpleJSON_JSONClass_Fields local_68;
  ulonglong uStack_60;
  System_String_o *local_58;
  longlong *plStack_50;
  undefined8 local_48;
  
  if (DAT_1826c43cc == '\0') {
    local_90.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af5c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43cc = '\x01';
  }
  local_68.m_Dict = (__this->fields).m_Dict;
  if (local_68.m_Dict == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 2;
  uStack_88 = (ulonglong)(uint)((local_68.m_Dict)->fields).version;
  uStack_60 = uStack_88;
  local_58 = (System_String_o *)0x0;
  plStack_50 = (longlong *)0x0;
  local_48 = 2;
  pSVar9 = STR____272f268;
  local_90.m_Dict = local_68.m_Dict;
  while( true ) {
    cVar4 = FUN_180c85da0(&local_68,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__
                         );
    pSVar3 = STR____26ff3a8;
    if (cVar4 == '\0') {
      pSVar9 = (System_String_o *)
               System_String__Concat(pSVar9,STR___270a5d0,aPrefix,STR___27104f8,0);
      return pSVar9;
    }
    if (pSVar9 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (3 < (pSVar9->fields).m_stringLength) {
      if (DAT_1826c7a10 == '\0') {
        local_90.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
        uStack_88 = 0;
        local_80 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_90);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar1 = (pSVar9->fields).m_stringLength;
      if (iVar1 == 0) {
        if ((pSVar3 == (System_String_o *)0x0) ||
           (pSVar9 = pSVar3, (pSVar3->fields).m_stringLength == 0)) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar3 != (System_String_o *)0x0) &&
              (iVar2 = (pSVar3->fields).m_stringLength, iVar2 != 0)) {
        pSVar5 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar5,0,pSVar9,0);
        System_String__FillStringChecked(pSVar5,iVar1,pSVar3,0);
        pSVar9 = pSVar5;
      }
    }
    lVar6 = System_String__Concat(pSVar9,STR___270a5d0,aPrefix,STR_____272e7e0,0);
    plVar7 = (longlong *)FUN_18010dcc0(string___TypeInfo);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((lVar6 != 0) && (lVar8 = FUN_18011e180(lVar6), lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar7[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar7[4] = lVar6;
    if ((STR___26ffa48 != 0) && (lVar6 = FUN_18011e180(), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar7 + 3) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar7[5] = STR___26ffa48;
    pSVar9 = SimpleJSON_JSONNode__Escape(local_58,(MethodInfo *)0x0);
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar7 + 3) < 3) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar7[6] = (longlong)pSVar9;
    if ((STR______272e708 != 0) &&
       (lVar6 = FUN_18011e180(STR______272e708,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0)) break;
    if (*(uint *)(plVar7 + 3) < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar7[7] = STR______272e708;
    uVar10 = System_String__Concat(aPrefix,STR_____272e7e0,0);
    if (plStack_50 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = (**(code **)(*plStack_50 + 0x240))
                      (plStack_50,uVar10,*(undefined8 *)(*plStack_50 + 0x248));
    if ((lVar6 != 0) && (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0))
    {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar7 + 3) < 5) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar7[8] = lVar6;
    pSVar9 = (System_String_o *)System_String__Concat(plVar7,0);
  }
  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar10,0);
}


// ==== SimpleJSON.JSONClass$$Serialize @ 180733ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass__Serialize
               (SimpleJSON_JSONClass_o *__this,System_IO_BinaryWriter_o *aWriter,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  System_IO_BinaryWriter_o *pSVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined8 local_28;
  
  pSVar6 = aWriter;
  if (DAT_1826c434c == '\0') {
    pSVar6 = (System_IO_BinaryWriter_o *)
             (ulonglong)
             *(uint *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af4c + DAT_1826bf490);
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af48 + DAT_1826bf490),pSVar6,
                  &local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434c = '\x01';
  }
  if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
    (*(aWriter->klass->vtable)._9_Write.methodPtr)
              (aWriter,CONCAT71((int7)((ulonglong)pSVar6 >> 8),2),
               (aWriter->klass->vtable)._9_Write.method);
    pSVar1 = (__this->fields).m_Dict;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
      (*(aWriter->klass->vtable)._17_Write.methodPtr)
                (aWriter,(ulonglong)(uint)((pSVar1->fields).count - (pSVar1->fields).freeCount),
                 (aWriter->klass->vtable)._17_Write.method);
      pSVar1 = (__this->fields).m_Dict;
      if (pSVar1 != (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
        lVar4 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Keys
                          (pSVar1,
                           Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Keys__
                          );
        if (lVar4 != 0) {
          lVar4 = *(longlong *)(lVar4 + 0x10);
          local_40 = 0;
          local_50 = lVar4;
          if (lVar4 != 0) {
            uStack_2c = *(uint *)(lVar4 + 0x24);
            lStack_48 = (ulonglong)uStack_2c << 0x20;
            local_40 = 0;
            local_50._0_4_ = (undefined4)lVar4;
            local_50._4_4_ = (undefined4)((ulonglong)lVar4 >> 0x20);
            local_38 = (undefined4)local_50;
            uStack_34 = local_50._4_4_;
            uStack_30 = 0;
            local_28 = 0;
            while( true ) {
              cVar3 = FUN_180c89290(&local_38,
                                    Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_MoveNext__
                                   );
              uVar2 = local_28;
              if (cVar3 == '\0') {
                return;
              }
              (*(aWriter->klass->vtable)._22_Write.methodPtr)
                        (aWriter,local_28,(aWriter->klass->vtable)._22_Write.method);
              pSVar1 = (__this->fields).m_Dict;
              if (pSVar1 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) break;
              plVar5 = (longlong *)
                       System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (pSVar1,uVar2,
                                  Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__
                                 );
              if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0(0);
              }
              (**(code **)(*plVar5 + 0x2f0))(plVar5,aWriter,*(undefined8 *)(*plVar5 + 0x2f8));
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONClass$$.ctor @ 180734080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass___ctor(SimpleJSON_JSONClass_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c435d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435d = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__JSONNode__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_JSONNode>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_JSONNode>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).m_Dict = pSVar2;
  return;
}


// ==== SimpleJSON.JSONClass.<>c__DisplayClass12_0$$<Remove>b__0 @ 180734140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONClass_<>c__DisplayClass12_0__<Remove>b__0
               (SimpleJSON_JSONClass___c__DisplayClass12_0_o *__this,
               System_Collections_Generic_KeyValuePair_string__JSONNode__o *k,MethodInfo *method)

{
  byte bVar1;
  SimpleJSON_JSONNode_o *pSVar2;
  SimpleJSON_JSONNode_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b4 = '\x01';
  }
  pSVar2 = (k->fields).value;
  pSVar3 = (__this->fields).aNode;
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
  if ((pSVar3 == (SimpleJSON_JSONNode_o *)0x0) && (pSVar2 != (SimpleJSON_JSONNode_o *)0x0)) {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (pSVar2->klass->_2).typeHierarchyDepth) &&
       ((pSVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return true;
    }
  }
  return pSVar2 == pSVar3;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$System.IDisposable.Dispose @ 180734270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<GetEnumerator>d__15__System_IDisposable_Dispose
               (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    SimpleJSON_JSONClass_<GetEnumerator>d__15__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$MoveNext @ 1807342b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONClass_<GetEnumerator>d__15__MoveNext
               (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  SimpleJSON_JSONClass_o *pSVar2;
  SimpleJSON_JSONClass_Fields SVar3;
  char cVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__o *pSVar6;
  SimpleJSON_JSONClass_Fields local_40;
  Il2CppObject *pIStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c43ae == '\0') {
    local_40.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
    pIStack_38 = (Il2CppObject *)0x0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9c4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ae = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (SimpleJSON_JSONClass_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SVar3.m_Dict = (pSVar2->fields).m_Dict;
    if (SVar3.m_Dict == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 2;
    pIStack_38 = (Il2CppObject *)(ulonglong)(uint)((SVar3.m_Dict)->fields).version;
    (__this->fields).__7__wrap1.fields.dictionary =
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)SVar3.m_Dict;
    *(Il2CppObject **)&(__this->fields).__7__wrap1.fields.version = pIStack_38;
    (__this->fields).__7__wrap1.fields.current.fields.key = (Il2CppObject *)0x0;
    (__this->fields).__7__wrap1.fields.current.fields.value = (Il2CppObject *)0x0;
    *(undefined8 *)&(__this->fields).__7__wrap1.fields.getEnumeratorRetType = 2;
    local_40.m_Dict = SVar3.m_Dict;
  }
  else if (iVar1 != 1) {
    return false;
  }
  pSVar6 = &(__this->fields).__7__wrap1;
  (__this->fields).__1__state = -3;
  cVar4 = FUN_180c85da0(pSVar6);
  if (cVar4 == '\0') {
    SimpleJSON_JSONClass_<GetEnumerator>d__15__<>m__Finally1(__this,(MethodInfo *)0x0);
    (pSVar6->fields).dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    (__this->fields).__7__wrap1.fields.version = 0;
    (__this->fields).__7__wrap1.fields.index = 0;
    (__this->fields).__7__wrap1.fields.current.fields.key = (Il2CppObject *)0x0;
    (__this->fields).__7__wrap1.fields.current.fields.value = (Il2CppObject *)0x0;
    *(undefined8 *)&(__this->fields).__7__wrap1.fields.getEnumeratorRetType = 0;
  }
  else {
    local_40.m_Dict =
         (System_Collections_Generic_Dictionary_string__JSONNode__o *)
         (__this->fields).__7__wrap1.fields.current.fields.key;
    pIStack_38 = (__this->fields).__7__wrap1.fields.current.fields.value;
    pIVar5 = (Il2CppObject *)
             FUN_18011de60(System_Collections_Generic_KeyValuePair<string,_JSONNode>_TypeInfo,
                           &local_40);
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
  }
  return cVar4 != '\0';
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$<>m__Finally1 @ 180734430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<GetEnumerator>d__15__<>m__Finally1
               (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43be = 1;
    (__this->fields).__1__state = -1;
    return;
  }
  (__this->fields).__1__state = -1;
  return;
}


// ==== SimpleJSON.JSONClass.<GetEnumerator>d__15$$System.Collections.IEnumerator.Reset @ 1807344b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<GetEnumerator>d__15__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONClass__GetEnumerator_d__15_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4377 == '\0') {
    FUN_18011c880(0x9f39);
    DAT_1826c4377 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONClass_<GetEnumerator>d__15_System_Collections_IEnumerator_Reset__
               );
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$System.IDisposable.Dispose @ 180734500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<get_Childs>d__14__System_IDisposable_Dispose
               (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    SimpleJSON_JSONClass_<get_Childs>d__14__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$MoveNext @ 180734540

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONClass_<get_Childs>d__14__MoveNext
               (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  SimpleJSON_JSONClass_o *pSVar2;
  SimpleJSON_JSONClass_Fields SVar3;
  char cVar4;
  System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__o *pSVar5;
  SimpleJSON_JSONClass_Fields local_40;
  ulonglong uStack_38;
  undefined8 local_30;
  undefined8 local_20;
  
  if (DAT_1826c4361 == '\0') {
    local_40.m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0;
    uStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b7c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4361 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (SimpleJSON_JSONClass_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SVar3.m_Dict = (pSVar2->fields).m_Dict;
    if (SVar3.m_Dict == (System_Collections_Generic_Dictionary_string__JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_20 = 2;
    uStack_38 = (ulonglong)(uint)((SVar3.m_Dict)->fields).version;
    (__this->fields).__7__wrap1.fields.dictionary =
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)SVar3.m_Dict;
    (__this->fields).__7__wrap1.fields.version = (undefined4)uStack_38;
    (__this->fields).__7__wrap1.fields.index = uStack_38._4_4_;
    (__this->fields).__7__wrap1.fields.current.fields.key = (Il2CppObject *)0x0;
    (__this->fields).__7__wrap1.fields.current.fields.value = (Il2CppObject *)0x0;
    *(undefined8 *)&(__this->fields).__7__wrap1.fields.getEnumeratorRetType = 2;
    local_40.m_Dict = SVar3.m_Dict;
  }
  else if (iVar1 != 1) {
    return false;
  }
  pSVar5 = &(__this->fields).__7__wrap1;
  (__this->fields).__1__state = -3;
  cVar4 = FUN_180c85da0(pSVar5);
  if (cVar4 == '\0') {
    SimpleJSON_JSONClass_<get_Childs>d__14__<>m__Finally1(__this,(MethodInfo *)0x0);
    (pSVar5->fields).dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    (__this->fields).__7__wrap1.fields.version = 0;
    (__this->fields).__7__wrap1.fields.index = 0;
    (__this->fields).__7__wrap1.fields.current.fields.key = (Il2CppObject *)0x0;
    (__this->fields).__7__wrap1.fields.current.fields.value = (Il2CppObject *)0x0;
    *(undefined8 *)&(__this->fields).__7__wrap1.fields.getEnumeratorRetType = 0;
  }
  else {
    (__this->fields).__2__current =
         (SimpleJSON_JSONNode_o *)(__this->fields).__7__wrap1.fields.current.fields.value;
    (__this->fields).__1__state = 1;
  }
  return cVar4 != '\0';
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$<>m__Finally1 @ 1807346b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<get_Childs>d__14__<>m__Finally1
               (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bb = 1;
    (__this->fields).__1__state = -1;
    return;
  }
  (__this->fields).__1__state = -1;
  return;
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$System.Collections.IEnumerator.Reset @ 180734730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONClass_<get_Childs>d__14__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4300 == '\0') {
    FUN_18011c880(0xa771);
    DAT_1826c4300 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONClass_<get_Childs>d__14_System_Collections_IEnumerator_Reset__
               );
}


// ==== SimpleJSON.JSONClass.<get_Childs>d__14$$System.Collections.IEnumerable.GetEnumerator @ 180734780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONClass_<get_Childs>d__14__System_Collections_IEnumerable_GetEnumerator
          (SimpleJSON_JSONClass__get_Childs_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4373 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4373 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    lVar2 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar2 == 0) goto LAB_180734884;
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 == 0) goto LAB_180734884;
    if (iVar1 == *(int *)(lVar2 + 0xb8)) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  pSVar3 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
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
LAB_180734884:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


