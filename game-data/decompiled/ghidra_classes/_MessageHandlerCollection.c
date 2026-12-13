// ==== FrameWork._MessageHandlerCollection$$get_Count @ 180774380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork__MessageHandlerCollection__get_Count
                  (FrameWork__MessageHandlerCollection_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MessageCallback__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4538 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4538 = '\x01';
  }
  pSVar1 = (__this->fields).m_HandlerList;
  if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== FrameWork._MessageHandlerCollection$$.ctor @ 180774400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__MessageHandlerCollection___ctor
               (FrameWork__MessageHandlerCollection_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MessageCallback__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4495 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4495 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_MessageCallback__o *)
           FUN_18011e230(System_Collections_Generic_List<MessageCallback>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<MessageCallback>__ctor__);
  (__this->fields).m_HandlerList = pSVar1;
  return;
}


// ==== FrameWork._MessageHandlerCollection$$AddHandler @ 1807744a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__MessageHandlerCollection__AddHandler
               (FrameWork__MessageHandlerCollection_o *__this,FrameWork_MessageCallback_o *pCallback
               ,MethodInfo *method)

{
  System_Collections_Generic_List_MessageCallback__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e7 = '\x01';
  }
  pSVar1 = (__this->fields).m_HandlerList;
  if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) {
LAB_180774549:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,pCallback,
                     Method_System_Collections_Generic_List<MessageCallback>_Contains__);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).m_HandlerList;
    if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) goto LAB_180774549;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,pCallback,Method_System_Collections_Generic_List<MessageCallback>_Add__);
  }
  return;
}


// ==== FrameWork._MessageHandlerCollection$$RemoveHandler @ 180774550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__MessageHandlerCollection__RemoveHandler
               (FrameWork__MessageHandlerCollection_o *__this,FrameWork_MessageCallback_o *pCallback
               ,MethodInfo *method)

{
  System_Collections_Generic_List_MessageCallback__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c451c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451c = '\x01';
  }
  pSVar1 = (__this->fields).m_HandlerList;
  if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) {
LAB_180774639:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,pCallback,
                     Method_System_Collections_Generic_List<MessageCallback>_Contains__);
  lVar3 = Method_System_Collections_Generic_List<MessageCallback>_Remove__;
  if (cVar4 != '\0') {
    pSVar1 = (__this->fields).m_HandlerList;
    if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) goto LAB_180774639;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<MessageCallback>_Remove__ + 0x18) + 0xc0)
              + 0x110);
    iVar5 = (*(code *)*puVar2)(pSVar1,pCallback,puVar2);
    if (-1 < iVar5) {
      puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
    }
  }
  return;
}


// ==== FrameWork._MessageHandlerCollection$$DispatchMessage @ 180774640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__MessageHandlerCollection__DispatchMessage
               (FrameWork__MessageHandlerCollection_o *__this,System_Object_array *pParam,
               MethodInfo *method)

{
  FrameWork_MessageCallback_o *__this_00;
  System_Collections_Generic_List_MessageCallback__o *pSVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (DAT_1826c447f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c447f = '\x01';
  }
  pSVar1 = (__this->fields).m_HandlerList;
  if (pSVar1 != (System_Collections_Generic_List_MessageCallback__o *)0x0) {
    lVar3 = 0x20;
    do {
      if ((pSVar1->fields)._size <= (int)uVar2) {
        return;
      }
      if (pSVar1 == (System_Collections_Generic_List_MessageCallback__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(FrameWork_MessageCallback_o **)
                   ((longlong)((pSVar1->fields)._items)->m_Items + lVar3 + -0x20);
      if (__this_00 == (FrameWork_MessageCallback_o *)0x0) break;
      FrameWork_MessageCallback__Invoke(__this_00,pParam,(MethodInfo *)0x0);
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
      pSVar1 = (__this->fields).m_HandlerList;
    } while (pSVar1 != (System_Collections_Generic_List_MessageCallback__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork._MessageHandlerCollection$$Dispose @ 180774730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__MessageHandlerCollection__Dispose
               (FrameWork__MessageHandlerCollection_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_MessageCallback__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4515 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4515 = '\x01';
  }
  pSVar3 = (__this->fields).m_HandlerList;
  if (pSVar3 == (System_Collections_Generic_List_MessageCallback__o *)0x0) {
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
  (__this->fields).m_HandlerList = (System_Collections_Generic_List_MessageCallback__o *)0x0;
  return;
}


