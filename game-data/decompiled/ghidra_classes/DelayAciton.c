// ==== DelayAciton$$SetEvent @ 1803cf520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton__SetEvent
               (DelayAciton_o *__this,float _time,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  
  pUVar1 = (__this->fields).m_event;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
    pUVar1 = (__this->fields).m_event;
    if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar1,action,0);
      (__this->fields).time = _time;
      (__this->fields).moveTime = 0.0;
      (__this->fields).IsUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DelayAciton$$Loading @ 1803cf590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton__Loading(DelayAciton_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).IsUpdate != false) {
    fVar1 = (__this->fields).moveTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    fVar5 = fVar5 + fVar1;
    (__this->fields).moveTime = fVar5;
    if ((__this->fields).time <= fVar5) {
      pUVar2 = (__this->fields).m_event;
      (__this->fields).moveTime = 0.0;
      (__this->fields).IsUpdate = false;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      }
    }
  }
  return;
}


// ==== DelayAciton$$ResetParameter @ 1803cf620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton__ResetParameter(DelayAciton_o *__this,MethodInfo *method)

{
  (__this->fields).IsUpdate = false;
  (__this->fields).moveTime = 0.0;
  return;
}


// ==== DelayAciton$$OnStop @ 1803cf630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton__OnStop(DelayAciton_o *__this,MethodInfo *method)

{
  (__this->fields).isStopSave = (__this->fields).IsUpdate;
  (__this->fields).IsUpdate = false;
  return;
}


// ==== DelayAciton$$OnContinue @ 1803cf640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton__OnContinue(DelayAciton_o *__this,MethodInfo *method)

{
  (__this->fields).IsUpdate = (__this->fields).isStopSave;
  return;
}


// ==== DelayAciton$$.ctor @ 1803cf650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelayAciton___ctor(DelayAciton_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f88 = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).m_event = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


