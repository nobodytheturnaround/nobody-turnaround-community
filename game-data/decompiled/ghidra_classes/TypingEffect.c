// ==== TypingEffect.<DoAnimText>d__7$$MoveNext @ 18001e320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect_<DoAnimText>d__7__MoveNext
               (TypingEffect__DoAnimText_d__7_o *__this,MethodInfo *method)

{
  FUN_18097ce90(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TypingEffect.<DoText>d__8$$MoveNext @ 18001e330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect_<DoText>d__8__MoveNext(TypingEffect__DoText_d__8_o *__this,MethodInfo *method)

{
  FUN_18097d1d0(&(__this->fields).str);
  return;
}


// ==== TypingEffect.<OnEnable>d__5$$MoveNext @ 18001e340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect_<OnEnable>d__5__MoveNext(TypingEffect__OnEnable_d__5_o *__this,MethodInfo *method)

{
  FUN_18097d510(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TypingEffect$$OnEnable @ 18097cb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect__OnEnable(TypingEffect_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  TypingEffect_o *local_10;
  
  if (DAT_1826c512b == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f14c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c512b = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18097cbf3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18097cbf3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181ca1e80(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TypingEffect_<OnEnable>d__5>__
               );
  return;
}


// ==== TypingEffect$$Cancel @ 18097cc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect__Cancel(TypingEffect_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  
  __this_00 = (__this->fields).ctx;
  if ((__this_00 == (CCancellationToken_o *)0x0) ||
     ((__this_00->fields).actions == (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    return;
  }
  CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== TypingEffect$$DoAnimText @ 18097cc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect__DoAnimText(TypingEffect_o *__this,System_String_o *str,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  TypingEffect_o *local_30;
  System_String_o *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5092 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f13c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5092 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = str;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18097cd42;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18097cd42:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca1d90(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TypingEffect_<DoAnimText>d__7>__
               );
  return;
}


// ==== TypingEffect$$DoText @ 18097cdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong TypingEffect__DoText(TypingEffect_o *__this,System_String_o *str,MethodInfo *method)

{
  ulonglong uVar1;
  undefined8 local_38;
  TypingEffect_o *local_30;
  System_String_o *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c50a9 == '\0') {
    local_38 = 0;
    local_30 = (TypingEffect_o *)0x0;
    local_28 = (System_String_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f144 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a9 = '\x01';
  }
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_38 = 0xffffffff;
  local_30 = __this;
  local_28 = str;
  uVar1 = FUN_18097d1d0(&local_38);
  return uVar1 & 0xffffffffffffff00;
}


// ==== TypingEffect$$.ctor @ 18097ce70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypingEffect___ctor(TypingEffect_o *__this,MethodInfo *method)

{
  (__this->fields).isAuto = true;
  (__this->fields).interval = 0.03;
  UnityEngine_Component___ctor(__this,0);
  return;
}


