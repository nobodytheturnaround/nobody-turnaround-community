// ==== FriendLiuSuPanel.<<ShowPanel>b__2_0>d$$MoveNext @ 180018570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel_<<ShowPanel>b__2_0>d__MoveNext
               (FriendLiuSuPanel___ShowPanel_b__2_0_d_o *__this,MethodInfo *method)

{
  FUN_180778550(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FriendLiuSuPanel.<<ShowPanel>b__2_1>d$$MoveNext @ 180018580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel_<<ShowPanel>b__2_1>d__MoveNext
               (FriendLiuSuPanel___ShowPanel_b__2_1_d_o *__this,MethodInfo *method)

{
  FUN_180778760(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FriendLiuSuPanel.<ProcessLoadAction>d__4$$MoveNext @ 180018590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel_<ProcessLoadAction>d__4__MoveNext
               (FriendLiuSuPanel__ProcessLoadAction_d__4_o *__this,MethodInfo *method)

{
  FUN_180778b30(&(__this->fields).__4__this);
  return;
}


// ==== FriendLiuSuPanel.<ShowPanel>d__2$$MoveNext @ 1800185a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel_<ShowPanel>d__2__MoveNext
               (FriendLiuSuPanel__ShowPanel_d__2_o *__this,MethodInfo *method)

{
  FUN_1807792d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FriendLiuSuPanel$$HidePanel @ 180778080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel__HidePanel(FriendLiuSuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4558 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24460 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4558 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xe3,(MethodInfo *)0x0);
  return;
}


// ==== FriendLiuSuPanel$$ShowPanel @ 180778130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel__ShowPanel
               (FriendLiuSuPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  FriendLiuSuPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c449e == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24474 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449e = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807781fa;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807781fa:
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
  FUN_180c202f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FriendLiuSuPanel_<ShowPanel>d__2>__
               );
  return;
}


// ==== FriendLiuSuPanel$$ProcessLoadAction @ 180778260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * FriendLiuSuPanel__ProcessLoadAction(FriendLiuSuPanel_o *__this,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETAsyncTaskMethodBuilder_o local_28;
  FriendLiuSuPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ef == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2446c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c44ef = '\x01';
  }
  local_2c = 0;
  local_18 = 0;
  local_20 = __this;
  local_28 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_30 = 0xffffffff;
  FUN_180778b30(&local_30,0);
  return local_28.fields.tcs.tcs;
}


// ==== FriendLiuSuPanel$$<ShowPanel>b__2_0 @ 180778310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel__<ShowPanel>b__2_0(FriendLiuSuPanel_o *__this,MethodInfo *method)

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
  FriendLiuSuPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c453b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2447c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453b = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807783cb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807783cb:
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
  FUN_180c20110(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FriendLiuSuPanel_<<ShowPanel>b__2_0>d>__
               );
  return;
}


// ==== FriendLiuSuPanel$$<ShowPanel>b__2_1 @ 180778430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendLiuSuPanel__<ShowPanel>b__2_1(FriendLiuSuPanel_o *__this,MethodInfo *method)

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
  FriendLiuSuPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c450d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24484 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450d = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807784eb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807784eb:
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
  FUN_180c20200(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FriendLiuSuPanel_<<ShowPanel>b__2_1>d>__
               );
  return;
}


