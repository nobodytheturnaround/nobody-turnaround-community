// ==== DetectorsInst$$get_Inst @ 1803d0470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DetectorsInst_o * DetectorsInst__get_Inst(MethodInfo *method)

{
  DetectorsInst_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  DetectorsInst_StaticFields *pDVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1988c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa0 = '\x01';
  }
  pDVar3 = DetectorsInst_TypeInfo->static_fields;
  if (pDVar3->_inst == (DetectorsInst_o *)0x0) {
    pDVar1 = (DetectorsInst_o *)FUN_18011e230();
    if (DAT_1826c2f73 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19880 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19884 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2f73 = '\x01';
    }
    (pDVar1->fields).doubleEpsilon = 0.0001;
    (pDVar1->fields).floatEpsilon = 0.0001;
    (pDVar1->fields).vector2Epsilon = 0.1;
    (pDVar1->fields).vector3Epsilon = 0.1;
    (pDVar1->fields).quaternionEpsilon = 0.1;
    pUVar2 = (UnityEngine_Events_UnityEvent_o *)
             FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
    (pUVar2->fields).m_InvokeArray = (System_Object_array *)0x0;
    UnityEngine_Events_UnityEventBase___ctor(pUVar2,0);
    (pDVar1->fields).detectionEvent = pUVar2;
    DetectorsInst_TypeInfo->static_fields->_inst = pDVar1;
    pDVar3 = DetectorsInst_TypeInfo->static_fields;
  }
  return pDVar3->_inst;
}


// ==== DetectorsInst$$OnCheatingDetected @ 1803d05d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DetectorsInst__OnCheatingDetected(DetectorsInst_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  
  pUVar1 = (__this->fields).detectionEvent;
  if (pUVar1 == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar1,0);
  return;
}


// ==== DetectorsInst$$.ctor @ 1803d05f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DetectorsInst___ctor(DetectorsInst_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f73 = '\x01';
  }
  (__this->fields).doubleEpsilon = 0.0001;
  (__this->fields).floatEpsilon = 0.0001;
  (__this->fields).vector2Epsilon = 0.1;
  (__this->fields).vector3Epsilon = 0.1;
  (__this->fields).quaternionEpsilon = 0.1;
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).detectionEvent = pUVar1;
  return;
}


