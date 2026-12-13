// ==== CCancellationToken$$Add @ 180ae9560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCancellationToken__Add
               (CCancellationToken_o *__this,System_Action_o *callback,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Action__o *pSVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a0e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0e = '\x01';
  }
  if (callback != (System_Action_o *)0x0) {
    pSVar1 = (__this->fields).actions;
    if (pSVar1 == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_HashSet<Action>_Add__ + 0x18) +
                0xc0) + 0x70);
    (*(code *)*puVar2)(pSVar1,callback,puVar2);
  }
  return;
}


// ==== CCancellationToken$$Remove @ 180ae9610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCancellationToken__Remove
               (CCancellationToken_o *__this,System_Action_o *callback,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Action__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a01 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a01 = '\x01';
  }
  pSVar1 = (__this->fields).actions;
  if (pSVar1 != (System_Collections_Generic_HashSet_Action__o *)0x0) {
    System_Collections_Generic_HashSet<Text>__Remove
              (pSVar1,callback,Method_System_Collections_Generic_HashSet<Action>_Remove__);
  }
  return;
}


// ==== CCancellationToken$$Cancel @ 180ae96b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCancellationToken__Cancel(CCancellationToken_o *__this,MethodInfo *method)

{
  if ((__this->fields).actions == (System_Collections_Generic_HashSet_Action__o *)0x0) {
    return;
  }
  CCancellationToken__Invoke(__this,(MethodInfo *)0x0);
  return;
}


// ==== CCancellationToken$$Invoke @ 180ae96c0

/* WARNING: Removing unreachable block (ram,0x000180ae98bb) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCancellationToken__Invoke(CCancellationToken_o *__this,MethodInfo *method)

{
  CCancellationToken_Fields CVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  System_Collections_Generic_HashSet_Action__o *pSVar5;
  undefined8 uVar6;
  CCancellationToken_Fields local_78;
  longlong lStack_70;
  undefined8 local_68;
  CCancellationToken_Fields *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  FrameWork_TimerCallback_o *local_40;
  
  if (DAT_1826c59f9 == '\0') {
    local_78.actions = (System_Collections_Generic_HashSet_Action__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde6c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f9 = '\x01';
  }
  local_58 = &__this->fields;
  CVar1.actions = local_58->actions;
  local_58->actions = (System_Collections_Generic_HashSet_Action__o *)0x0;
  if (CVar1.actions == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_44 = ((CVar1.actions)->fields)._version;
  lStack_70 = (ulonglong)uStack_44 << 0x20;
  local_68 = 0;
  local_78.actions._0_4_ = SUB84(CVar1.actions,0);
  local_78.actions._4_4_ = (undefined4)((ulonglong)CVar1.actions >> 0x20);
  local_50 = local_78.actions._0_4_;
  uStack_4c = local_78.actions._4_4_;
  uStack_48 = 0;
  local_40 = (FrameWork_TimerCallback_o *)0x0;
  local_78.actions = CVar1.actions;
  while (cVar4 = FUN_1818513e0(&local_50), cVar4 != '\0') {
    if (local_40 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TimerCallback__Invoke(local_40,(MethodInfo *)0x0);
  }
  pSVar5 = (System_Collections_Generic_HashSet_Action__o *)
           FUN_18011e230(System_Collections_Generic_HashSet<Action>_TypeInfo);
  lVar3 = Method_System_Collections_Generic_HashSet<Action>__ctor__;
  puVar2 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_HashSet<Action>__ctor__ + 0x18) + 0xc0
             );
  uVar6 = (*(code *)*puVar2)(puVar2);
  if (pSVar5 == (System_Collections_Generic_HashSet_Action__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x10);
  (*(code *)*puVar2)(pSVar5,uVar6,puVar2);
  local_58->actions = pSVar5;
  return;
}


// ==== CCancellationToken$$.ctor @ 180ae98d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CCancellationToken___ctor(CCancellationToken_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Collections_Generic_HashSet_Action__o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59bf = '\x01';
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


