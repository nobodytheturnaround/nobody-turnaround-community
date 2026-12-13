// ==== ClawCraneCamera$$Init @ 1806b6250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneCamera__Init(ClawCraneCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4117 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1134c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4117 = '\x01';
  }
  (__this->fields).IsChange = false;
  (__this->fields).isUpdate = false;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).nowEvent = pUVar1;
  return;
}


// ==== ClawCraneCamera$$ClickChangeBtn @ 1806b6300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneCamera__ClickChangeBtn
               (ClawCraneCamera_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  bVar1 = (__this->fields).IsChange;
  (__this->fields).IsChange = bVar1 == false;
  if (bVar1 == false) {
    fVar3 = (__this->fields).lateralPos.fields.y;
    fVar4 = (__this->fields).lateralPos.fields.z;
    (__this->fields).targetPos.fields.x = (__this->fields).lateralPos.fields.x;
    (__this->fields).targetPos.fields.y = fVar3;
    (__this->fields).targetPos.fields.z = fVar4;
    uVar5._0_4_ = (__this->fields).lateralRot.fields.x;
    uVar5._4_4_ = (__this->fields).lateralRot.fields.y;
    fVar4 = (__this->fields).lateralRot.fields.z;
  }
  else {
    fVar3 = (__this->fields).defaultPos.fields.y;
    fVar4 = (__this->fields).defaultPos.fields.z;
    (__this->fields).targetPos.fields.x = (__this->fields).defaultPos.fields.x;
    (__this->fields).targetPos.fields.y = fVar3;
    (__this->fields).targetPos.fields.z = fVar4;
    uVar5._0_4_ = (__this->fields).defayltRot.fields.x;
    uVar5._4_4_ = (__this->fields).defayltRot.fields.y;
    fVar4 = (__this->fields).defayltRot.fields.z;
  }
  (__this->fields).targetAngle.fields.x = (float)(int)uVar5;
  (__this->fields).targetAngle.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->fields).targetAngle.fields.z = fVar4;
  (__this->fields).isUpdate = true;
  pUVar2 = (__this->fields).nowEvent;
  if (pUVar2 == (UnityEngine_Events_UnityEvent_o *)0x0) {
LAB_1806b6395:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
  if (action != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar2 = (__this->fields).nowEvent;
    if (pUVar2 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_1806b6395;
    UnityEngine_Events_UnityEvent__AddListener(pUVar2,action,0);
  }
  return;
}


// ==== ClawCraneCamera$$ClickChangeBtn @ 1806b63a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneCamera__ClickChangeBtn(ClawCraneCamera_o *__this,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_18;
  float local_10;
  
  bVar1 = (__this->fields).IsChange;
  (__this->fields).IsChange = bVar1 == false;
  if (bVar1 == false) {
    fVar2 = (__this->fields).lateralPos.fields.y;
    fVar3 = (__this->fields).lateralPos.fields.z;
    (__this->fields).targetPos.fields.x = (__this->fields).lateralPos.fields.x;
    (__this->fields).targetPos.fields.y = fVar2;
    (__this->fields).targetPos.fields.z = fVar3;
    uVar6._0_4_ = (__this->fields).lateralRot.fields.x;
    uVar6._4_4_ = (__this->fields).lateralRot.fields.y;
    fVar3 = (__this->fields).lateralRot.fields.z;
  }
  else {
    fVar2 = (__this->fields).defaultPos.fields.y;
    fVar3 = (__this->fields).defaultPos.fields.z;
    (__this->fields).targetPos.fields.x = (__this->fields).defaultPos.fields.x;
    (__this->fields).targetPos.fields.y = fVar2;
    (__this->fields).targetPos.fields.z = fVar3;
    uVar6._0_4_ = (__this->fields).defayltRot.fields.x;
    uVar6._4_4_ = (__this->fields).defayltRot.fields.y;
    fVar3 = (__this->fields).defayltRot.fields.z;
  }
  (__this->fields).targetAngle.fields.x = (float)(int)uVar6;
  (__this->fields).targetAngle.fields.y = (float)(int)((ulonglong)uVar6 >> 0x20);
  (__this->fields).targetAngle.fields.z = fVar3;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_18._0_4_ = (__this->fields).targetPos.fields.x;
    local_18._4_4_ = (__this->fields).targetPos.fields.y;
    local_10 = (__this->fields).targetPos.fields.z;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(lVar5,&local_18);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_10 = (__this->fields).targetAngle.fields.z;
      local_18._0_4_ = (__this->fields).targetAngle.fields.x;
      local_18._4_4_ = (__this->fields).targetAngle.fields.y;
      UnityEngine_Transform__set_localEulerAngles(lVar5,&local_18,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneCamera$$.ctor @ 1806b6530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneCamera___ctor(ClawCraneCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40cd = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).nowEvent = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


