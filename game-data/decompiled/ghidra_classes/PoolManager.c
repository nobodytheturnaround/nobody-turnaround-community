// ==== FrameWork.PoolManager.<InitPoolManager>d__3$$MoveNext @ 18023ce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PoolManager_<InitPoolManager>d__3__MoveNext
               (FrameWork_PoolManager__InitPoolManager_d__3_o *__this,MethodInfo *method)

{
  FUN_181d102a0(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.PoolManager$$InitPoolManager @ 181d0fe40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_PoolManager__InitPoolManager(FrameWork_PoolManager_o *__this,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETAsyncTaskMethodBuilder_o local_28;
  FrameWork_PoolManager_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d5716 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ccc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d5716 = '\x01';
  }
  local_2c = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  local_28 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_30 = 0xffffffff;
  FUN_181d102a0(&local_30,0);
  return local_28.fields.tcs.tcs;
}


// ==== FrameWork.PoolManager$$Pop @ 181d0fef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
FrameWork_PoolManager__Pop(FrameWork_PoolManager_o *__this,int32_t type,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5764 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5764 = '\x01';
  }
  if (type == 0) {
    pSVar2 = (__this->fields).npccontentlist;
  }
  else if (type == 1) {
    pSVar2 = (__this->fields).npccontentPicturelist;
  }
  else {
    if (type != 2) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pSVar2 = (__this->fields).playertopuilist;
  }
  if (pSVar2 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar2->fields)._size < 1) {
    return (UnityEngine_GameObject_o *)0x0;
  }
  pUVar1 = (UnityEngine_GameObject_o *)
           System_Collections_Generic_Stack<object>__Pop
                     (pSVar2,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
  return pUVar1;
}


// ==== FrameWork.PoolManager$$Push @ 181d0ffb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PoolManager__Push
               (FrameWork_PoolManager_o *__this,UnityEngine_GameObject_o *go,int32_t type,
               MethodInfo *method)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5767 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5767 = '\x01';
  }
  if (type == 0) {
    pSVar4 = (__this->fields).npccontentlist;
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_181d1016b;
    iVar2 = (pSVar4->fields)._size;
    if ((iVar2 != 0) &&
       (puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) + 0xc0
                    ) + 0x18),
       iVar2 = (*(code *)*puVar1)((pSVar4->fields)._array,go,iVar2 + -1,puVar1), iVar2 != -1)) {
      return;
    }
    pSVar4 = (__this->fields).npccontentlist;
  }
  else if (type == 1) {
    pSVar4 = (__this->fields).npccontentPicturelist;
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_181d1016b;
    iVar2 = (pSVar4->fields)._size;
    if ((iVar2 != 0) &&
       (puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) + 0xc0
                    ) + 0x18),
       iVar2 = (*(code *)*puVar1)((pSVar4->fields)._array,go,iVar2 + -1,puVar1), iVar2 != -1)) {
      return;
    }
    pSVar4 = (__this->fields).npccontentPicturelist;
  }
  else {
    if (type != 2) {
      return;
    }
    pSVar4 = (__this->fields).playertopuilist;
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_181d1016b;
    iVar2 = (pSVar4->fields)._size;
    if ((iVar2 != 0) &&
       (puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) + 0xc0
                    ) + 0x18),
       iVar2 = (*(code *)*puVar1)((pSVar4->fields)._array,go,iVar2 + -1,puVar1), iVar2 != -1)) {
      return;
    }
    if ((go == (UnityEngine_GameObject_o *)0x0) ||
       (plVar3 = (longlong *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (go,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
       plVar3 == (longlong *)0x0)) goto LAB_181d1016b;
    (**(code **)(*plVar3 + 0x1e0))(plVar3,*(undefined8 *)(*plVar3 + 0x1e8));
    pSVar4 = (__this->fields).playertopuilist;
  }
  if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    System_Collections_Generic_Stack<Node>__Push
              (pSVar4,go,Method_System_Collections_Generic_Stack<GameObject>_Push__);
    return;
  }
LAB_181d1016b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PoolManager$$.ctor @ 181d10180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PoolManager___ctor(FrameWork_PoolManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d572e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572e = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
               0xc0);
    pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
    (pSVar2->fields)._array = pUVar3;
    (__this->fields).npccontentlist = pSVar2;
    pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
             FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
    if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18)
                 + 0xc0);
      pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
      (pSVar2->fields)._array = pUVar3;
      (__this->fields).npccontentPicturelist = pSVar2;
      pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
               FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
      if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) + 0xc0);
        pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
        (pSVar2->fields)._array = pUVar3;
        (__this->fields).playertopuilist = pSVar2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


