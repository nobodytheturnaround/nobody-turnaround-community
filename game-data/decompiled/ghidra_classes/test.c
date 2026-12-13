// ==== test.<delayDestroyTask>d__2$$MoveNext @ 1800bff10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test_<delayDestroyTask>d__2__MoveNext(test__delayDestroyTask_d__2_o *__this,MethodInfo *method)

{
  FUN_181786470(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== test.<delaySayHello>d__3$$MoveNext @ 1800bff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test_<delaySayHello>d__3__MoveNext(test__delaySayHello_d__3_o *__this,MethodInfo *method)

{
  FUN_181786720(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== test$$Start @ 181785ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test__Start(test_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 local_res8 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  System_Threading_CancellationTokenSource_o *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  test_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826cf3fa == '\0') {
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e26c + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3fa = '\x01';
  }
  local_58 = (System_Threading_CancellationTokenSource_o *)
             FUN_18011e230(System_Threading_CancellationTokenSource_TypeInfo);
  LOCK();
  UNLOCK();
  (local_58->fields).m_threadIDExecutingCallbacks = -1;
  LOCK();
  UNLOCK();
  (local_58->fields).m_state = 1;
  (__this->fields)._sayHelloTokenSource = local_58;
  if (DAT_1826cf414 == '\0') {
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e27c + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf414 = '\x01';
  }
  local_84 = 0;
  local_60 = 5000;
  local_50 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) goto LAB_181786207;
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 != (longlong *)0x0) goto LAB_18178601e;
  }
  else {
LAB_18178601e:
    (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
  }
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  local_e0._0_4_ = SUB84(plVar2,0);
  local_e0._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_80 = (undefined4)local_e0;
  uStack_7c = local_e0._4_4_;
  uStack_78 = 0;
  uStack_74 = 0;
  local_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  local_88 = 0xffffffff;
  local_e0 = plVar2;
  FUN_181ca2ba0(&local_e0,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<test_<delaySayHello>d__3>__
               );
  if (DAT_1826cf40b == '\0') {
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e274 + DAT_1826bf490),&local_a0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf40b = '\x01';
  }
  local_44 = 0;
  local_20 = 2000;
  local_10 = 0;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
LAB_181786207:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18178611f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18178611f:
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  local_c0._0_4_ = SUB84(plVar2,0);
  local_c0._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_c0;
  uStack_3c = local_c0._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_c0 = plVar2;
  FUN_181ca2ab0(&local_c0,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<test_<delayDestroyTask>d__2>__
               );
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  local_res8[0] = (*DAT_1826cb258)();
  uVar4 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar4 = System_String__Concat(STR_Start__272a108,uVar4,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar4,0);
  return;
}


// ==== test$$delayDestroyTask @ 181786210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test__delayDestroyTask(test_o *__this,int32_t ms,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t local_20;
  undefined4 local_1c;
  test_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826cf40b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e274 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf40b = '\x01';
  }
  local_44 = 0;
  local_1c = 0;
  local_10 = 0;
  local_20 = ms;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1817862dc;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1817862dc:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2ab0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<test_<delayDestroyTask>d__2>__
               );
  return;
}


// ==== test$$delaySayHello @ 181786340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test__delaySayHello(test_o *__this,int32_t ms,
                        System_Threading_CancellationTokenSource_o *tokenSource,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t local_20;
  undefined4 local_1c;
  System_Threading_CancellationTokenSource_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826cf414 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e27c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf414 = '\x01';
  }
  local_44 = 0;
  local_1c = 0;
  local_10 = 0;
  local_20 = ms;
  local_18 = tokenSource;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18178640a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18178640a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2ba0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<test_<delaySayHello>d__3>__
               );
  return;
}


