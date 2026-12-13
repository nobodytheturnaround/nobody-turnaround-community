// ==== ET.ETCancellationToken$$IsCancel @ 180ae96a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ET_ETCancellationToken__IsCancel(ET_ETCancellationToken_o *__this,MethodInfo *method)

{
  return (__this->fields).actions == (System_Collections_Generic_HashSet_Action__o *)0x0;
}


// ==== ET.ETCancellationToken$$Add @ 181d86700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETCancellationToken__Add
               (ET_ETCancellationToken_o *__this,System_Action_o *callback,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Action__o *pSVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a0 = '\x01';
  }
  pSVar1 = (__this->fields).actions;
  if (pSVar1 == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_HashSet<Action>_Add__ + 0x18) + 0xc0)
            + 0x70);
                    /* WARNING: Could not recover jumptable at 0x000181d86799. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(pSVar1,callback,puVar2);
  return;
}


// ==== ET.ETCancellationToken$$Remove @ 181d867b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETCancellationToken__Remove
               (ET_ETCancellationToken_o *__this,System_Action_o *callback,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Action__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a06 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a06 = '\x01';
  }
  pSVar1 = (__this->fields).actions;
  if (pSVar1 != (System_Collections_Generic_HashSet_Action__o *)0x0) {
    System_Collections_Generic_HashSet<Text>__Remove
              (pSVar1,callback,Method_System_Collections_Generic_HashSet<Action>_Remove__);
  }
  return;
}


// ==== ET.ETCancellationToken$$Cancel @ 181d86840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETCancellationToken__Cancel(ET_ETCancellationToken_o *__this,MethodInfo *method)

{
  if ((__this->fields).actions == (System_Collections_Generic_HashSet_Action__o *)0x0) {
    return;
  }
  ET_ETCancellationToken__Invoke(__this,(MethodInfo *)0x0);
  return;
}


// ==== ET.ETCancellationToken$$Invoke @ 181d86850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETCancellationToken__Invoke(ET_ETCancellationToken_o *__this,MethodInfo *method)

{
  ET_ETCancellationToken_Fields EVar1;
  char cVar2;
  ET_ETCancellationToken_Fields local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  FrameWork_TimerCallback_o *local_18;
  
  if (DAT_1826d59e2 == '\0') {
    local_40.actions = (System_Collections_Generic_HashSet_Action__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca5c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e2 = '\x01';
  }
  EVar1.actions = (__this->fields).actions;
  (__this->fields).actions = (System_Collections_Generic_HashSet_Action__o *)0x0;
  if (EVar1.actions == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_1c = ((EVar1.actions)->fields)._version;
  lStack_38 = (ulonglong)uStack_1c << 0x20;
  local_30 = 0;
  local_40.actions._0_4_ = SUB84(EVar1.actions,0);
  local_40.actions._4_4_ = (undefined4)((ulonglong)EVar1.actions >> 0x20);
  local_28 = local_40.actions._0_4_;
  uStack_24 = local_40.actions._4_4_;
  uStack_20 = 0;
  local_18 = (FrameWork_TimerCallback_o *)0x0;
  local_40.actions = EVar1.actions;
  while( true ) {
    cVar2 = FUN_1818513e0(&local_28);
    if (cVar2 == '\0') {
      return;
    }
    if (local_18 == (FrameWork_TimerCallback_o *)0x0) break;
    FrameWork_TimerCallback__Invoke(local_18,(MethodInfo *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ET.ETCancellationToken$$.ctor @ 181d869c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ET_ETCancellationToken___ctor(ET_ETCancellationToken_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Collections_Generic_HashSet_Action__o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5998 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ca6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5998 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_HashSet_Action__o *)
           FUN_18011e230(System_Collections_Generic_HashSet<Action>_TypeInfo);
  lVar2 = Method_System_Collections_Generic_HashSet<Action>__ctor__;
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_HashSet<Action>__ctor__ + 0x18) + 0xc0
             );
  uVar4 = (*(code *)*puVar1)(puVar1);
  if (pSVar3 == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar2 + 0x18) + 0xc0) + 0x10);
  (*(code *)*puVar1)(pSVar3,uVar4,puVar1);
  (__this->fields).actions = pSVar3;
  return;
}


