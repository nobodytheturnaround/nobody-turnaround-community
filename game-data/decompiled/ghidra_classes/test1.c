// ==== test1.<OnGUI>d__6$$MoveNext @ 1800bff30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test1_<OnGUI>d__6__MoveNext(test1__OnGUI_d__6_o *__this,MethodInfo *method)

{
  FUN_181786ac0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== test1$$Start @ 1805e4fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test1__Start(test1_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  return;
}


// ==== test1$$OnGUI @ 1817869a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test1__OnGUI(test1_o *__this,MethodInfo *method)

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
  
  if (DAT_1826cf44f == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e25c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf44f = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181786a4b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181786a4b:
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
  FUN_181ca2c90(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<test1_<OnGUI>d__6>__
               );
  return;
}


// ==== test1$$.ctor @ 181786ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void test1___ctor(test1_o *__this,MethodInfo *method)

{
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  (__this->fields).index = 10;
  if (DAT_1826ce36a == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12724 + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce36a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) == 0) ||
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


