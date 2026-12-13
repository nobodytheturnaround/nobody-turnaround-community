// ==== DelayMove$$SetEvent @ 1803cf700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayMove__SetEvent(DelayMove_o *__this,float _time,UnityEngine_Events_UnityAction_o *action,
                        MethodInfo *method)

{
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_o *pUVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f3a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3a = '\x01';
  }
  if (action != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar2 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar1 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar2->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar2->fields).super.super.method = (intptr_t)piVar1;
    (pUVar2->fields).super.super.m_target = (Il2CppObject *)action;
    (__this->fields).m_action = pUVar2;
  }
  (__this->fields).time = _time;
  (__this->fields).moveTime = 0.0;
  (__this->fields).IsUpdate = true;
  return;
}


// ==== DelayMove$$Loading @ 1803cf7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayMove__Loading(DelayMove_o *__this,MethodInfo *method)

{
  float fVar1;
  GameVoiceListener_onMaxData_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f72 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f72 = '\x01';
  }
  if ((__this->fields).IsUpdate != false) {
    fVar1 = (__this->fields).moveTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb4a8)();
    fVar4 = fVar4 + fVar1;
    (__this->fields).moveTime = fVar4;
    __this_00 = (GameVoiceListener_onMaxData_o *)(__this->fields).m_loading;
    if (__this_00 != (GameVoiceListener_onMaxData_o *)0x0) {
      GameVoiceListener_onMaxData__Invoke
                (__this_00,fVar4 / (__this->fields).time,Method_System_Action<float>_Invoke__);
    }
    if ((__this->fields).time <= (__this->fields).moveTime) {
      (__this->fields).moveTime = 0.0;
      (__this->fields).IsUpdate = false;
      (__this->fields).m_loading = (System_Action_float__o *)0x0;
      __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).m_action;
      if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== DelayMove$$ResetParameter @ 1803cf8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayMove__ResetParameter(DelayMove_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f93 = '\x01';
  }
  uVar1 = UnityEngine_Object__get_name(__this,0);
  uVar1 = System_String__Concat(STR_ResetParameter__26dc1c0,uVar1,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar1,0);
  (__this->fields).IsUpdate = false;
  (__this->fields).moveTime = 0.0;
  return;
}


