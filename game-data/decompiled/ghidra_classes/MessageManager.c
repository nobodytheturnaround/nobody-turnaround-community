// ==== FrameWork.MessageManager$$OnInitialize @ 181d03060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__OnInitialize(FrameWork_MessageManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar2;
  System_Collections_Generic_Queue__Message__o *pSVar3;
  FrameWork__Message_array *pFVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5702 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5702 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_TypeInfo
                        );
  if (pSVar2 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>__ctor__
                 + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).m_HandlerMap = pSVar2;
    pSVar3 = (System_Collections_Generic_Queue__Message__o *)
             FUN_18011e230(System_Collections_Generic_Queue<_Message>_TypeInfo);
    if (pSVar3 != (System_Collections_Generic_Queue__Message__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_System_Collections_Generic_Queue<_Message>__ctor__ + 0x18) +
                 0xc0);
      pFVar4 = (FrameWork__Message_array *)(*(code *)*puVar1)(puVar1);
      (pSVar3->fields)._array = pFVar4;
      (__this->fields).m_MessageQueue = pSVar3;
      pIVar5 = (Il2CppObject *)FUN_18011e230(object_TypeInfo);
      (__this->fields).m_LockObj = pIVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.MessageManager$$AddHandler @ 181d03160

/* WARNING: Removing unreachable block (ram,0x000181d03401) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__AddHandler
               (FrameWork_MessageManager_o *__this,int32_t pMsgID,
               FrameWork_MessageCallback_o *pCallback,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  FrameWork__MessageHandlerCollection_o *pFVar6;
  System_Collections_Generic_List_MessageCallback__o *pSVar7;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826d5763 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a34 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5763 = '\x01';
  }
  pIVar1 = (__this->fields).m_LockObj;
  if (pIVar1 != (Il2CppObject *)0x0) {
    if (DAT_1826cd02f == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_50)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    cVar4 = FUN_18011d4b0(pIVar1,0xffffffff);
    if ((pCallback != (FrameWork_MessageCallback_o *)0x0) &&
       (pSVar2 = (__this->fields).m_HandlerMap,
       pSVar2 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                 0x0)) {
      iVar5 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))(pSVar2,pMsgID);
      if (iVar5 < 0) {
        pFVar6 = (FrameWork__MessageHandlerCollection_o *)
                 FUN_18011e230(FrameWork__MessageHandlerCollection_TypeInfo);
        if (DAT_1826c4495 == '\0') {
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e4 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4495 = '\x01';
        }
        pSVar7 = (System_Collections_Generic_List_MessageCallback__o *)
                 FUN_18011e230(System_Collections_Generic_List<MessageCallback>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar7,Method_System_Collections_Generic_List<MessageCallback>__ctor__);
        (pFVar6->fields).m_HandlerList = pSVar7;
        FrameWork__MessageHandlerCollection__AddHandler(pFVar6,pCallback,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).m_HandlerMap;
        if (pSVar2 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                       *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar3)(pSVar2,pMsgID,pFVar6,2,puVar3);
      }
      else {
        pSVar2 = (__this->fields).m_HandlerMap;
        if (pSVar2 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                       *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (FrameWork__MessageHandlerCollection_o *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item(pSVar2,pMsgID);
        if (pFVar6 == (FrameWork__MessageHandlerCollection_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork__MessageHandlerCollection__AddHandler(pFVar6,pCallback,(MethodInfo *)0x0);
      }
    }
    if (cVar4 != '\0') {
      FUN_18011d730(pIVar1);
    }
  }
  return;
}


// ==== FrameWork.MessageManager$$RemoveHandler @ 181d03410

/* WARNING: Removing unreachable block (ram,0x000181d03718) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__RemoveHandler
               (FrameWork_MessageManager_o *__this,int32_t pMsgID,
               FrameWork_MessageCallback_o *pCallback,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826d5727 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a64 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5727 = '\x01';
  }
  pIVar1 = (__this->fields).m_LockObj;
  if (pIVar1 != (Il2CppObject *)0x0) {
    if (DAT_1826cd02f == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_50)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    cVar6 = FUN_18011d4b0(pIVar1,0xffffffff);
    if (((pCallback != (FrameWork_MessageCallback_o *)0x0) &&
        (pSVar2 = (__this->fields).m_HandlerMap,
        pSVar2 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                  0x0)) &&
       (puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                      + 0x18) + 0xc0) + 0x88), iVar8 = (*(code *)*puVar3)(pSVar2,pMsgID,puVar3),
       -1 < iVar8)) {
      pSVar2 = (__this->fields).m_HandlerMap;
      if (pSVar2 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                     *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                        (pSVar2,pMsgID,
                         Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_get_Item__
                        );
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c451c == '\0') {
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5dc + DAT_1826bf490),
                      &local_50);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c451c = '\x01';
      }
      if (*(longlong *)(lVar9 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar7 = System_Collections_Generic_List<Node>__Contains
                        (*(longlong *)(lVar9 + 0x10),pCallback,
                         Method_System_Collections_Generic_List<MessageCallback>_Contains__);
      lVar5 = Method_System_Collections_Generic_List<MessageCallback>_Remove__;
      if (cVar7 != '\0') {
        lVar4 = *(longlong *)(lVar9 + 0x10);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<MessageCallback>_Remove__ + 0x18) +
                    0xc0) + 0x110);
        iVar8 = (*(code *)*puVar3)(lVar4,pCallback,puVar3);
        if (-1 < iVar8) {
          puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar3)(lVar4,iVar8,puVar3);
        }
      }
      if (DAT_1826c4538 == '\0') {
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5e8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5ec + DAT_1826bf490),
                      &local_50);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4538 = '\x01';
      }
      if (*(longlong *)(lVar9 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(*(longlong *)(lVar9 + 0x10) + 0x18) == 0) {
        pSVar2 = (__this->fields).m_HandlerMap;
        if (pSVar2 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                       *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_Dictionary<Int32Enum,_object>__Remove
                  (pSVar2,pMsgID,
                   Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_Remove__
                  );
      }
    }
    if (cVar6 != '\0') {
      FUN_18011d730(pIVar1);
    }
  }
  return;
}


// ==== FrameWork.MessageManager$$DelayDispatchMessage @ 181d03750

/* WARNING: Removing unreachable block (ram,0x000181d0399c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__DelayDispatchMessage
               (FrameWork_MessageManager_o *__this,int32_t pMsgID,System_Object_array *pParam,
               MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork__Message_o *pFVar2;
  uint uVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar5;
  undefined8 *puVar6;
  System_Collections_Generic_Queue__Message__o *pSVar7;
  FrameWork__Message_array *pFVar8;
  int iVar9;
  longlong lVar10;
  char cVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (DAT_1826d5749 == '\0') {
    local_50 = 0;
    uStack_48 = (System_Object_array *)0x0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a3c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5749 = '\x01';
  }
  pIVar4 = (__this->fields).m_LockObj;
  if (pIVar4 != (Il2CppObject *)0x0) {
    if (DAT_1826cd02f == '\0') {
      local_50 = 0;
      uStack_48 = (System_Object_array *)0x0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_50)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    cVar11 = FUN_18011d4b0(pIVar4,0xffffffff);
    pSVar5 = (__this->fields).m_HandlerMap;
    if (pSVar5 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                  0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar12 = (*(code *)*puVar6)(pSVar5,pMsgID,puVar6);
    lVar10 = Method_System_Collections_Generic_Queue<_Message>_Enqueue__;
    if (-1 < iVar12) {
      local_50 = (ulonglong)(uint)pMsgID;
      pSVar7 = (__this->fields).m_MessageQueue;
      uStack_48 = pParam;
      if (pSVar7 == (System_Collections_Generic_Queue__Message__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pSVar7->fields)._array;
      if (pFVar8 == (FrameWork__Message_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar12 = (int)pFVar8->max_length;
      if ((pSVar7->fields)._size == iVar12) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Queue<_Message>_Enqueue__ + 0x18) + 0xc0) +
                  0x18);
        iVar9 = iVar12 + 4;
        if (iVar12 + 4 <= iVar12 * 2) {
          iVar9 = iVar12 * 2;
        }
        (*(code *)*puVar6)(pSVar7,iVar9,puVar6);
      }
      pFVar8 = (pSVar7->fields)._array;
      piVar1 = &(pSVar7->fields)._tail;
      uVar3 = *piVar1;
      if (pFVar8 == (FrameWork__Message_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pFVar8->max_length <= uVar3) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pFVar2 = pFVar8->m_Items + (int)uVar3;
      (pFVar2->fields).ID = (int32_t)local_50;
      *(undefined4 *)&(pFVar2->fields).field_0x4 = local_50._4_4_;
      *(undefined4 *)&(pFVar2->fields).Param = (undefined4)uStack_48;
      *(undefined4 *)((longlong)&(pFVar2->fields).Param + 4) = uStack_48._4_4_;
      puVar6 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x20);
      (*(code *)*puVar6)(pSVar7,piVar1,puVar6);
      piVar1 = &(pSVar7->fields)._size;
      *piVar1 = *piVar1 + 1;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    if (cVar11 != '\0') {
      FUN_18011d730(pIVar4);
    }
  }
  return;
}


// ==== FrameWork.MessageManager$$DispatchMessageNoDelay @ 181d039b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__DispatchMessageNoDelay
               (FrameWork_MessageManager_o *__this,int32_t pMsgID,System_Object_array *pParam,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  FrameWork__MessageHandlerCollection_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5736 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5736 = '\x01';
  }
  pSVar1 = (__this->fields).m_HandlerMap;
  if (pSVar1 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,pMsgID,puVar2);
    if (iVar3 < 0) {
      return;
    }
    pSVar1 = (__this->fields).m_HandlerMap;
    if (pSVar1 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                  0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar3 = (*(code *)*puVar2)(pSVar1,pMsgID,puVar2);
      if (iVar3 < 0) {
        return;
      }
      pSVar1 = (__this->fields).m_HandlerMap;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                      *)0x0) &&
         (__this_00 = (FrameWork__MessageHandlerCollection_o *)
                      System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                (pSVar1,pMsgID),
         __this_00 != (FrameWork__MessageHandlerCollection_o *)0x0)) {
        FrameWork__MessageHandlerCollection__DispatchMessage(__this_00,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.MessageManager$$DispatchMessage @ 181d03ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__DispatchMessage
               (FrameWork_MessageManager_o *__this,int32_t pMsgID,System_Object_array *pParam,
               MethodInfo *method)

{
  FrameWork_MessageManager__DelayDispatchMessage(__this,pMsgID,pParam,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.MessageManager$$OnUpdate @ 181d03ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__OnUpdate(FrameWork_MessageManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Queue__Message__o *pSVar3;
  FrameWork__Message_array *pFVar4;
  undefined8 *puVar5;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  FrameWork__MessageHandlerCollection_o *__this_00;
  undefined8 uVar10;
  int iVar11;
  ulonglong local_28;
  System_Object_array *pSStack_20;
  undefined8 local_18;
  
  iVar11 = 0;
  if (DAT_1826d5731 == '\0') {
    local_28 = 0;
    pSStack_20 = (System_Object_array *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5731 = '\x01';
  }
  pSVar3 = (__this->fields).m_MessageQueue;
  if ((pSVar3 != (System_Collections_Generic_Queue__Message__o *)0x0) &&
     ((pSVar3->fields)._size != 0)) {
    do {
      lVar7 = Method_System_Collections_Generic_Queue<_Message>_Dequeue__;
      pSVar3 = (__this->fields).m_MessageQueue;
      if (pSVar3 == (System_Collections_Generic_Queue__Message__o *)0x0) {
LAB_181d03c5d:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar3->fields)._size < 1) {
        return;
      }
      pFVar4 = (pSVar3->fields)._array;
      if (pFVar4 == (FrameWork__Message_array *)0x0) goto LAB_181d03c5d;
      piVar1 = &(pSVar3->fields)._head;
      uVar2 = *piVar1;
      if ((uint)pFVar4->max_length <= uVar2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      local_28 = *(ulonglong *)&pFVar4->m_Items[(int)uVar2].fields;
      pSStack_20 = pFVar4->m_Items[(int)uVar2].fields.Param;
      *(undefined8 *)&pFVar4->m_Items[(int)uVar2].fields = 0;
      pFVar4->m_Items[(int)uVar2].fields.Param = (System_Object_array *)0x0;
      puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x20);
      (*(code *)*puVar5)(pSVar3,piVar1,puVar5);
      uVar8 = local_28;
      piVar1 = &(pSVar3->fields)._size;
      *piVar1 = *piVar1 + -1;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (__this->fields).m_HandlerMap;
      if (pSVar6 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                     *)0x0) goto LAB_181d03c5d;
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<LocalMsgID,__MessageHandlerCollection>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar9 = (*(code *)*puVar5)(pSVar6,local_28 & 0xffffffff,puVar5);
      if (-1 < iVar9) {
        pSVar6 = (__this->fields).m_HandlerMap;
        if ((pSVar6 == (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                        *)0x0) ||
           (__this_00 = (FrameWork__MessageHandlerCollection_o *)
                        System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                  (pSVar6,uVar8 & 0xffffffff),
           __this_00 == (FrameWork__MessageHandlerCollection_o *)0x0)) goto LAB_181d03c5d;
        FrameWork__MessageHandlerCollection__DispatchMessage(__this_00,pSStack_20,(MethodInfo *)0x0)
        ;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 0x18);
  }
  return;
}


// ==== FrameWork.MessageManager$$OnDispose @ 181d03c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_MessageManager__OnDispose(FrameWork_MessageManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_MessageManager_Fields *pFVar2;
  int iVar3;
  System_Collections_Generic_Queue__Message__o *pSVar4;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *pSVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  undefined8 uVar9;
  uint uVar10;
  FrameWork__Message_array *pFVar11;
  int iVar12;
  System_Int32_array *pSVar13;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826d5712 == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)0x0
    ;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32a4c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5712 = '\x01';
  }
  pSVar4 = (__this->fields).m_MessageQueue;
  if (pSVar4 != (System_Collections_Generic_Queue__Message__o *)0x0) {
    iVar3 = (pSVar4->fields)._size;
    if (iVar3 != 0) {
      iVar12 = (pSVar4->fields)._head;
      pFVar11 = (pSVar4->fields)._array;
      if ((pSVar4->fields)._tail <= iVar12) {
        if (pFVar11 == (FrameWork__Message_array *)0x0) goto LAB_181d03f11;
        System_Array__Clear(pFVar11,iVar12,(int)pFVar11->max_length - iVar12,0);
        pFVar11 = (pSVar4->fields)._array;
        iVar3 = (pSVar4->fields)._tail;
        iVar12 = 0;
      }
      System_Array__Clear(pFVar11,iVar12,iVar3,0);
      (pSVar4->fields)._size = 0;
    }
    (pSVar4->fields)._head = 0;
    (pSVar4->fields)._tail = 0;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (__this->fields).m_MessageQueue = (System_Collections_Generic_Queue__Message__o *)0x0;
    pFVar2 = &__this->fields;
    pSVar5 = pFVar2->m_HandlerMap;
    if (pSVar5 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)
                  0x0) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 2;
      uStack_88 = (ulonglong)(uint)(pSVar5->fields).version;
      uStack_60 = uStack_88;
      local_58 = 0;
      lStack_50 = 0;
      local_48 = 2;
      local_90 = pSVar5;
      local_68 = pSVar5;
      while( true ) {
        cVar8 = FUN_180c84870(&local_68,
                              Method_System_Collections_Generic_Dictionary_Enumerator<LocalMsgID,__MessageHandlerCollection>_MoveNext__
                             );
        lVar7 = lStack_50;
        if (cVar8 == '\0') break;
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826c4515 == '\0') {
          local_90 = (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                      *)0x0;
          uStack_88 = 0;
          local_80 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5d4 + DAT_1826bf490),
                        &local_90);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4515 = '\x01';
        }
        lVar6 = *(longlong *)(lVar7 + 0x10);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (0 < *(int *)(lVar6 + 0x18)) {
          System_Array__Clear(*(undefined8 *)(lVar6 + 0x10),0,*(int *)(lVar6 + 0x18),0);
          *(undefined4 *)(lVar6 + 0x18) = 0;
        }
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        *(undefined8 *)(lVar7 + 0x10) = 0;
      }
      pSVar5 = pFVar2->m_HandlerMap;
      if (pSVar5 != (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o
                     *)0x0) {
        if ((pSVar5->fields).count < 1) {
LAB_181d03ee7:
          pFVar2->m_HandlerMap =
               (System_Collections_Generic_Dictionary_LocalMsgID___MessageHandlerCollection__o *)0x0
          ;
          (__this->fields).m_LockObj = (Il2CppObject *)0x0;
          return;
        }
        uVar10 = 0;
        pSVar13 = (pSVar5->fields).buckets;
        if (pSVar13 != (System_Int32_array *)0x0) {
          do {
            if ((int)pSVar13->max_length <= (int)uVar10) {
              System_Array__Clear((pSVar5->fields).entries,0,(pSVar5->fields).count,0,0x4d);
              (pSVar5->fields).freeList = -1;
              (pSVar5->fields).count = 0;
              (pSVar5->fields).freeCount = 0;
              piVar1 = &(pSVar5->fields).version;
              *piVar1 = *piVar1 + 1;
              goto LAB_181d03ee7;
            }
            if (pSVar13 == (System_Int32_array *)0x0) break;
            if ((uint)pSVar13->max_length <= uVar10) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pSVar13->m_Items[(int)uVar10] = -1;
            uVar10 = uVar10 + 1;
            pSVar13 = (pSVar5->fields).buckets;
          } while (pSVar13 != (System_Int32_array *)0x0);
        }
      }
    }
  }
LAB_181d03f11:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


