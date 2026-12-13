// ==== SimpleJSON.JSONArray$$get_Item @ 1807315a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONArray__get_Item(SimpleJSON_JSONArray_o *__this,int32_t aIndex,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_JSONNode__o *pSVar2;
  SimpleJSON_JSONNode_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aefc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c4 = '\x01';
  }
  if (-1 < aIndex) {
    pSVar2 = (__this->fields).m_List;
    if (pSVar2 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if (aIndex < (int)uVar1) {
      if (uVar1 <= (uint)aIndex) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      return ((pSVar2->fields)._items)->m_Items[aIndex];
    }
  }
  pSVar3 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONLazyCreator_TypeInfo);
  pSVar3[1].klass = (SimpleJSON_JSONNode_c *)__this;
  pSVar3[1].monitor = (void *)0x0;
  return pSVar3;
}


// ==== SimpleJSON.JSONArray$$set_Item @ 180731670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray__set_Item
               (SimpleJSON_JSONArray_o *__this,int32_t aIndex,SimpleJSON_JSONNode_o *value,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_JSONNode__o *pSVar3;
  SimpleJSON_JSONNode_array *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c434b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c434b = '\x01';
  }
  if (-1 < aIndex) {
    pSVar3 = (__this->fields).m_List;
    if (pSVar3 == (System_Collections_Generic_List_JSONNode__o *)0x0) goto LAB_18073174b;
    uVar2 = (pSVar3->fields)._size;
    if (aIndex < (int)uVar2) {
      if (uVar2 <= (uint)aIndex) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (SimpleJSON_JSONNode_array *)0x0) {
        if ((uint)pSVar4->max_length <= (uint)aIndex) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar4->m_Items[aIndex] = value;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
      goto LAB_18073174b;
    }
  }
  pSVar3 = (__this->fields).m_List;
  if (pSVar3 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar3,value,Method_System_Collections_Generic_List<JSONNode>_Add__);
    return;
  }
LAB_18073174b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONArray$$get_Item @ 180731770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONArray__get_Item
          (SimpleJSON_JSONArray_o *__this,System_String_o *aKey,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a4 = '\x01';
  }
  pSVar1 = (SimpleJSON_JSONNode_o *)FUN_18011e230(SimpleJSON_JSONLazyCreator_TypeInfo);
  pSVar1[1].klass = (SimpleJSON_JSONNode_c *)__this;
  pSVar1[1].monitor = (void *)0x0;
  return pSVar1;
}


// ==== SimpleJSON.JSONArray$$set_Item @ 180731800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray__set_Item
               (SimpleJSON_JSONArray_o *__this,System_String_o *aKey,SimpleJSON_JSONNode_o *value,
               MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2af04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b3 = '\x01';
  }
  pSVar1 = (__this->fields).m_List;
  if (pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,value,Method_System_Collections_Generic_List<JSONNode>_Add__);
  return;
}


// ==== SimpleJSON.JSONArray$$get_Count @ 1807318a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SimpleJSON_JSONArray__get_Count(SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42fd = '\x01';
  }
  pSVar1 = (__this->fields).m_List;
  if (pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== SimpleJSON.JSONArray$$Add @ 180731920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray__Add
               (SimpleJSON_JSONArray_o *__this,System_String_o *aKey,SimpleJSON_JSONNode_o *aItem,
               MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4339 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4339 = '\x01';
  }
  pSVar1 = (__this->fields).m_List;
  if (pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,aItem,Method_System_Collections_Generic_List<JSONNode>_Add__);
  return;
}


// ==== SimpleJSON.JSONArray$$Remove @ 1807319c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONArray__Remove(SimpleJSON_JSONArray_o *__this,int32_t aIndex,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_JSONNode__o *pSVar2;
  SimpleJSON_JSONNode_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a6 = '\x01';
  }
  if (-1 < aIndex) {
    pSVar2 = (__this->fields).m_List;
    if (pSVar2 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if (aIndex < (int)uVar1) {
      if (uVar1 <= (uint)aIndex) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar3 = ((pSVar2->fields)._items)->m_Items[aIndex];
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar2,aIndex,Method_System_Collections_Generic_List<JSONNode>_RemoveAt__);
      return pSVar3;
    }
  }
  return (SimpleJSON_JSONNode_o *)0x0;
}


// ==== SimpleJSON.JSONArray$$Remove @ 180731a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SimpleJSON_JSONNode_o *
SimpleJSON_JSONArray__Remove
          (SimpleJSON_JSONArray_o *__this,SimpleJSON_JSONNode_o *aNode,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c436e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436e = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<JSONNode>_Remove__;
  pSVar1 = (__this->fields).m_List;
  if (pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<JSONNode>_Remove__ + 0x18) +
              0xc0) + 0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,aNode,puVar2);
  if (-1 < iVar4) {
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  }
  return aNode;
}


// ==== SimpleJSON.JSONArray$$get_Childs @ 180731b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
SimpleJSON_JSONArray__get_Childs(SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_JSONNode__o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c439a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_IEnumerable_JSONNode__o *)
           FUN_18011e230(SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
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


// ==== SimpleJSON.JSONArray$$GetEnumerator @ 180731c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONArray__GetEnumerator(SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c437e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437e = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SimpleJSON.JSONArray$$ToString @ 180731cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONArray__ToString(SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  undefined4 uVar9;
  SimpleJSON_JSONArray_Fields local_60;
  longlong lStack_58;
  undefined8 local_50;
  SimpleJSON_JSONArray_Fields local_48;
  longlong lStack_40;
  longlong *local_38;
  
  if (DAT_1826c438d == '\0') {
    local_60.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aecc + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438d = '\x01';
  }
  local_48.m_List = (__this->fields).m_List;
  if (local_48.m_List == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (ulonglong)(uint)((local_48.m_List)->fields)._version;
  lStack_58 = uVar3 << 0x20;
  local_50 = 0;
  lStack_40 = uVar3 << 0x20;
  local_38 = (longlong *)0x0;
  pSVar7 = STR____272f3c8;
  local_60.m_List = local_48.m_List;
  while( true ) {
    cVar4 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    pSVar5 = STR____272ec98;
    pSVar8 = STR____26ff3a8;
    if (cVar4 == '\0') {
      uVar9 = 0x57;
      if (DAT_1826c7a10 == '\0') {
        local_48.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
        lStack_40 = 0;
        local_38 = (longlong *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar7 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar7->fields).m_stringLength, iVar1 == 0)) {
        if ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields).m_stringLength == 0)) {
          pSVar5 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar5 == (System_String_o *)0x0) ||
              (iVar2 = (pSVar5->fields).m_stringLength, iVar2 == 0)) {
        pSVar5 = pSVar7;
      }
      else {
        pSVar8 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar8,0,pSVar7,0,uVar9);
        System_String__FillStringChecked(pSVar8,iVar1,pSVar5,0);
        pSVar5 = pSVar8;
      }
      return pSVar5;
    }
    if (pSVar7 == (System_String_o *)0x0) break;
    if (2 < (pSVar7->fields).m_stringLength) {
      if (DAT_1826c7a10 == '\0') {
        local_60.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
        lStack_58 = 0;
        local_50 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_60);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar1 = (pSVar7->fields).m_stringLength;
      if (iVar1 == 0) {
        if ((pSVar8 == (System_String_o *)0x0) ||
           (pSVar7 = pSVar8, (pSVar8->fields).m_stringLength == 0)) {
          pSVar7 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if (pSVar8 != (System_String_o *)0x0) {
        iVar2 = (pSVar8->fields).m_stringLength;
        if (iVar2 != 0) {
          pSVar5 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
          System_String__FillStringChecked(pSVar5,0,pSVar7,0);
          System_String__FillStringChecked(pSVar5,iVar1,pSVar8);
          pSVar7 = pSVar5;
        }
      }
    }
    if (local_38 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = (**(code **)(*local_38 + 0x160))(local_38,*(undefined8 *)(*local_38 + 0x168));
    pSVar7 = (System_String_o *)System_String__Concat(pSVar7,uVar6,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONArray$$ToString @ 180731fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONArray__ToString
          (SimpleJSON_JSONArray_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  SimpleJSON_JSONArray_Fields SVar3;
  System_String_o *pSVar4;
  char cVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  SimpleJSON_JSONArray_Fields local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong *local_48;
  
  if (DAT_1826c433d == '\0') {
    local_70.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aed4 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433d = '\x01';
  }
  SVar3.m_List = (__this->fields).m_List;
  if (SVar3.m_List == (System_Collections_Generic_List_JSONNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_4c = ((SVar3.m_List)->fields)._version;
  lStack_68 = (ulonglong)uStack_4c << 0x20;
  local_60 = 0;
  local_70.m_List._0_4_ = SUB84(SVar3.m_List,0);
  local_70.m_List._4_4_ = (undefined4)((ulonglong)SVar3.m_List >> 0x20);
  local_58 = local_70.m_List._0_4_;
  uStack_54 = local_70.m_List._4_4_;
  uStack_50 = 0;
  local_48 = (longlong *)0x0;
  pSVar9 = STR____272f3c8;
  local_70.m_List = SVar3.m_List;
  while( true ) {
    cVar5 = FUN_180c27ae0(&local_58,
                          Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    pSVar4 = STR____26ff3a8;
    if (cVar5 == '\0') {
      pSVar9 = (System_String_o *)
               System_String__Concat(pSVar9,STR___270a5d0,aPrefix,STR___270a6b0,0);
      return pSVar9;
    }
    if (pSVar9 == (System_String_o *)0x0) break;
    if (3 < (pSVar9->fields).m_stringLength) {
      if (DAT_1826c7a10 == '\0') {
        local_70.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
        lStack_68 = 0;
        local_60 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_70);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar1 = (pSVar9->fields).m_stringLength;
      if (iVar1 == 0) {
        if ((pSVar4 == (System_String_o *)0x0) ||
           (pSVar9 = pSVar4, (pSVar4->fields).m_stringLength == 0)) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
      }
      else if ((pSVar4 != (System_String_o *)0x0) &&
              (iVar2 = (pSVar4->fields).m_stringLength, iVar2 != 0)) {
        pSVar6 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar6,0,pSVar9,0);
        System_String__FillStringChecked(pSVar6,iVar1,pSVar4,0);
        pSVar9 = pSVar6;
      }
    }
    uVar7 = System_String__Concat(pSVar9,STR___270a5d0,aPrefix,STR_____272e7e0,0);
    uVar8 = System_String__Concat(aPrefix,STR_____272e7e0,0);
    if (local_48 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = (**(code **)(*local_48 + 0x240))(local_48,uVar8,*(undefined8 *)(*local_48 + 0x248));
    pSVar9 = (System_String_o *)System_String__Concat(uVar7,uVar8,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONArray$$Serialize @ 180732290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray__Serialize
               (SimpleJSON_JSONArray_o *__this,System_IO_BinaryWriter_o *aWriter,MethodInfo *method)

{
  longlong *plVar1;
  System_Collections_Generic_List_JSONNode__o *pSVar2;
  System_IO_BinaryWriter_o *pSVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  pSVar3 = aWriter;
  if (DAT_1826c439d == '\0') {
    pSVar3 = (System_IO_BinaryWriter_o *)
             (ulonglong)
             *(uint *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aec4 + DAT_1826bf490);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aec0 + DAT_1826bf490),pSVar3,
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439d = '\x01';
  }
  if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
    (*(aWriter->klass->vtable)._9_Write.methodPtr)
              (aWriter,CONCAT71((int7)((ulonglong)pSVar3 >> 8),1),
               (aWriter->klass->vtable)._9_Write.method);
    pSVar2 = (__this->fields).m_List;
    if (pSVar2 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
      (*(aWriter->klass->vtable)._17_Write.methodPtr)
                (aWriter,(ulonglong)(uint)(pSVar2->fields)._size,
                 (aWriter->klass->vtable)._17_Write.method);
      pSVar2 = (__this->fields).m_List;
      if (pSVar2 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
        lVar5 = 0x20;
        do {
          if ((pSVar2->fields)._size <= (int)uVar4) {
            return;
          }
          if (pSVar2 == (System_Collections_Generic_List_JSONNode__o *)0x0) break;
          if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar1 = *(longlong **)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
          if (plVar1 == (longlong *)0x0) break;
          (**(code **)(*plVar1 + 0x2f0))(plVar1,aWriter,*(undefined8 *)(*plVar1 + 0x2f8));
          uVar4 = uVar4 + 1;
          lVar5 = lVar5 + 8;
          pSVar2 = (__this->fields).m_List;
        } while (pSVar2 != (System_Collections_Generic_List_JSONNode__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SimpleJSON.JSONArray$$.ctor @ 1807323c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray___ctor(SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c439e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439e = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_JSONNode__o *)
           FUN_18011e230(System_Collections_Generic_List<JSONNode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<JSONNode>__ctor__);
  (__this->fields).m_List = pSVar1;
  return;
}


// ==== SimpleJSON.JSONArray.<GetEnumerator>d__14$$System.IDisposable.Dispose @ 180732460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<GetEnumerator>d__14__System_IDisposable_Dispose
               (SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    SimpleJSON_JSONArray_<GetEnumerator>d__14__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SimpleJSON.JSONArray.<GetEnumerator>d__14$$MoveNext @ 1807324a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONArray_<GetEnumerator>d__14__MoveNext
               (SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  SimpleJSON_JSONArray_o *pSVar2;
  SimpleJSON_JSONArray_Fields SVar3;
  char cVar4;
  System_Collections_Generic_List_Enumerator_JSONNode__o *pSVar5;
  SimpleJSON_JSONArray_Fields local_30;
  longlong lStack_28;
  undefined8 local_20;
  
  if (DAT_1826c436d == '\0') {
    local_30.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
    lStack_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f99c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (SimpleJSON_JSONArray_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SVar3.m_List = (pSVar2->fields).m_List;
    if ((System_Collections_Generic_List_T__o *)SVar3.m_List ==
        (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lStack_28 = (ulonglong)
                (uint)((System_Collections_Generic_List_T__Fields *)&(SVar3.m_List)->fields)->
                      _version << 0x20;
    local_20 = 0;
    (__this->fields).__7__wrap1.fields.list = (System_Collections_Generic_List_T__o *)SVar3.m_List;
    (__this->fields).__7__wrap1.fields.index = (undefined4)lStack_28;
    (__this->fields).__7__wrap1.fields.version = lStack_28._4_4_;
    (__this->fields).__7__wrap1.fields.current = (SimpleJSON_JSONNode_o *)0x0;
    local_30.m_List = SVar3.m_List;
  }
  else if (iVar1 != 1) {
    return false;
  }
  pSVar5 = &(__this->fields).__7__wrap1;
  (__this->fields).__1__state = -3;
  cVar4 = FUN_180c27ae0(pSVar5);
  if (cVar4 == '\0') {
    SimpleJSON_JSONArray_<GetEnumerator>d__14__<>m__Finally1(__this,(MethodInfo *)0x0);
    (pSVar5->fields).list = (System_Collections_Generic_List_T__o *)0x0;
    (__this->fields).__7__wrap1.fields.index = 0;
    (__this->fields).__7__wrap1.fields.version = 0;
    (__this->fields).__7__wrap1.fields.current = (SimpleJSON_JSONNode_o *)0x0;
  }
  else {
    (__this->fields).__2__current = (Il2CppObject *)(__this->fields).__7__wrap1.fields.current;
    (__this->fields).__1__state = 1;
  }
  return cVar4 != '\0';
}


// ==== SimpleJSON.JSONArray.<GetEnumerator>d__14$$<>m__Finally1 @ 180732600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<GetEnumerator>d__14__<>m__Finally1
               (SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4307 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f9ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4307 = 1;
    (__this->fields).__1__state = -1;
    return;
  }
  (__this->fields).__1__state = -1;
  return;
}


// ==== SimpleJSON.JSONArray.<GetEnumerator>d__14$$System.Collections.IEnumerator.Reset @ 180732680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<GetEnumerator>d__14__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4348 == '\0') {
    FUN_18011c880(0x9f34);
    DAT_1826c4348 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONArray_<GetEnumerator>d__14_System_Collections_IEnumerator_Reset__
               );
}


// ==== SimpleJSON.JSONArray.<get_Childs>d__13$$System.IDisposable.Dispose @ 180732710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<get_Childs>d__13__System_IDisposable_Dispose
               (SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    SimpleJSON_JSONArray_<get_Childs>d__13__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SimpleJSON.JSONArray.<get_Childs>d__13$$MoveNext @ 180732750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SimpleJSON_JSONArray_<get_Childs>d__13__MoveNext
               (SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  SimpleJSON_JSONArray_o *pSVar2;
  SimpleJSON_JSONArray_Fields SVar3;
  char cVar4;
  System_Collections_Generic_List_Enumerator_JSONNode__o *pSVar5;
  SimpleJSON_JSONArray_Fields local_30;
  longlong lStack_28;
  undefined8 local_20;
  
  if (DAT_1826c436f == '\0') {
    local_30.m_List = (System_Collections_Generic_List_JSONNode__o *)0x0;
    lStack_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b5c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (SimpleJSON_JSONArray_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SVar3.m_List = (pSVar2->fields).m_List;
    if ((System_Collections_Generic_List_T__o *)SVar3.m_List ==
        (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lStack_28 = (ulonglong)
                (uint)((System_Collections_Generic_List_T__Fields *)&(SVar3.m_List)->fields)->
                      _version << 0x20;
    local_20 = 0;
    (__this->fields).__7__wrap1.fields.list = (System_Collections_Generic_List_T__o *)SVar3.m_List;
    (__this->fields).__7__wrap1.fields.index = (undefined4)lStack_28;
    (__this->fields).__7__wrap1.fields.version = lStack_28._4_4_;
    (__this->fields).__7__wrap1.fields.current = (SimpleJSON_JSONNode_o *)0x0;
    local_30.m_List = SVar3.m_List;
  }
  else if (iVar1 != 1) {
    return false;
  }
  pSVar5 = &(__this->fields).__7__wrap1;
  (__this->fields).__1__state = -3;
  cVar4 = FUN_180c27ae0(pSVar5);
  if (cVar4 == '\0') {
    SimpleJSON_JSONArray_<get_Childs>d__13__<>m__Finally1(__this,(MethodInfo *)0x0);
    (pSVar5->fields).list = (System_Collections_Generic_List_T__o *)0x0;
    (__this->fields).__7__wrap1.fields.index = 0;
    (__this->fields).__7__wrap1.fields.version = 0;
    (__this->fields).__7__wrap1.fields.current = (SimpleJSON_JSONNode_o *)0x0;
  }
  else {
    (__this->fields).__2__current = (__this->fields).__7__wrap1.fields.current;
    (__this->fields).__1__state = 1;
  }
  return cVar4 != '\0';
}


// ==== SimpleJSON.JSONArray.<get_Childs>d__13$$<>m__Finally1 @ 1807328b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<get_Childs>d__13__<>m__Finally1
               (SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f8 = 1;
    (__this->fields).__1__state = -1;
    return;
  }
  (__this->fields).__1__state = -1;
  return;
}


// ==== SimpleJSON.JSONArray.<get_Childs>d__13$$System.Collections.IEnumerator.Reset @ 180732930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerator_Reset
               (SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4371 == '\0') {
    FUN_18011c880(0xa76d);
    DAT_1826c4371 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SimpleJSON_JSONArray_<get_Childs>d__13_System_Collections_IEnumerator_Reset__
               );
}


// ==== SimpleJSON.JSONArray.<get_Childs>d__13$$System.Collections.IEnumerable.GetEnumerator @ 180732980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerable_GetEnumerator
          (SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4372 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4372 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    lVar2 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar2 == 0) goto LAB_180732a84;
    lVar2 = System_Threading_Thread__get_Internal(lVar2,0);
    if (lVar2 == 0) goto LAB_180732a84;
    if (iVar1 == *(int *)(lVar2 + 0xb8)) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  pSVar3 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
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
LAB_180732a84:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


