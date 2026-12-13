// ==== ChessToMove$$Init @ 181d49bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessToMove__Init(ChessToMove_o *__this,UnityEngine_Vector3_o *v3,float t,
                      UnityEngine_Events_UnityAction_o *_action,MethodInfo *method)

{
  float fVar1;
  intptr_t *piVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826d583f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583f = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = local_30 & 0xffffffff00000000;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cade8 = pcVar3;
  }
  (*DAT_1826cade8)(lVar4,&local_38);
  (__this->fields).awakeV3.fields.x = (float)(undefined4)local_38;
  (__this->fields).awakeV3.fields.y = (float)local_38._4_4_;
  (__this->fields).awakeV3.fields.z = (float)local_30;
  (__this->fields).time = t;
  fVar1 = (v3->fields).y;
  (__this->fields).targetV3.fields.x = (v3->fields).x;
  (__this->fields).targetV3.fields.y = fVar1;
  (__this->fields).targetV3.fields.z = (v3->fields).z;
  (__this->fields).isUpdate = true;
  (__this->fields).moveTime = 0.0;
  if (_action == (UnityEngine_Events_UnityAction_o *)0x0) {
    (__this->fields).m_action = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  else {
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar5->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = (Il2CppObject *)_action;
    (__this->fields).m_action = pUVar5;
  }
  return;
}


// ==== ChessToMove$$Update @ 181d49da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessToMove__Update(ChessToMove_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  ChessToMove__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== ChessToMove$$Loading @ 181d49db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessToMove__Loading(ChessToMove_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826d588e == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f2c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d588e = '\x01';
  }
  fVar1 = (__this->fields).moveTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  (__this->fields).moveTime = fVar5 + fVar1;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb220 = pcVar2;
  }
  (*DAT_1826cb220)(lVar3);
  if ((__this->fields).time <= (__this->fields).moveTime) {
    (__this->fields).moveTime = 0.0;
    (__this->fields).isUpdate = false;
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).m_action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    (__this->fields).m_action = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  return;
}


// ==== ChessToMove$$ResetParameter @ 181d4a020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessToMove__ResetParameter(ChessToMove_o *__this,MethodInfo *method)

{
  (__this->fields).moveTime = 0.0;
  (__this->fields).isUpdate = false;
  return;
}


