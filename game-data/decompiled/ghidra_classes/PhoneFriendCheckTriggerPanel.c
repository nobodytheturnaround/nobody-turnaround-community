// ==== PhoneFriendCheckTriggerPanel.<Check>d__8$$MoveNext @ 18000ad20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel_<Check>d__8__MoveNext
               (PhoneFriendCheckTriggerPanel__Check_d__8_o *__this,MethodInfo *method)

{
  FUN_18035dce0(&(__this->fields).__4__this);
  return;
}


// ==== PhoneFriendCheckTriggerPanel.<Check>d__8$$SetStateMachine @ 18000ad30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel_<Check>d__8__SetStateMachine
               (PhoneFriendCheckTriggerPanel__Check_d__8_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dde == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dde = '\x01';
  }
  return;
}


// ==== PhoneFriendCheckTriggerPanel.<ShowPanel>d__9$$MoveNext @ 18000ada0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel_<ShowPanel>d__9__MoveNext
               (PhoneFriendCheckTriggerPanel__ShowPanel_d__9_o *__this,MethodInfo *method)

{
  FUN_18035e250(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneFriendCheckTriggerPanel$$HidePanel @ 18035d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel__HidePanel
               (PhoneFriendCheckTriggerPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2de2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38968 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de2 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa4,(MethodInfo *)0x0);
  return;
}


// ==== PhoneFriendCheckTriggerPanel$$Check @ 18035d9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o *
PhoneFriendCheckTriggerPanel__Check
          (PhoneFriendCheckTriggerPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETTask_bool__o *local_28;
  PhoneFriendCheckTriggerPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c2d95 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38964 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d95 = '\x01';
  }
  local_2c = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  local_28 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_30 = 0xffffffff;
  FUN_18035dce0(&local_30,0);
  return local_28;
}


// ==== PhoneFriendCheckTriggerPanel$$ShowPanel @ 18035da90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel__ShowPanel
               (PhoneFriendCheckTriggerPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  PhoneFriendCheckTriggerPanel_o *local_30;
  System_Object_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d53 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38974 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d53 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18035db62;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18035db62:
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
  FUN_181c9ce80(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneFriendCheckTriggerPanel_<ShowPanel>d__9>__
               );
  return;
}


// ==== PhoneFriendCheckTriggerPanel.<>c$$.cctor @ 18035dbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel_<>c___cctor(MethodInfo *method)

{
  PhoneFriendCheckTriggerPanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5372c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d88 = '\x01';
  }
  pPVar1 = (PhoneFriendCheckTriggerPanel___c_o *)
           FUN_18011e230(PhoneFriendCheckTriggerPanel_<>c_TypeInfo);
  PhoneFriendCheckTriggerPanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PhoneFriendCheckTriggerPanel.<>c$$<ShowPanel>b__9_0 @ 18035dc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendCheckTriggerPanel_<>c__<ShowPanel>b__9_0
               (PhoneFriendCheckTriggerPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  
  if (DAT_1826c2dda == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51384 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dda = '\x01';
  }
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_GameTimeManager__ExitPanelCheckTime(__this_00,true,(MethodInfo *)0x0);
  return;
}


