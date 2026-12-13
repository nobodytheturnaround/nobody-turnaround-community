// ==== TrafficSystem$$.ctor @ 180422ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficSystem___ctor(TrafficSystem_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c308a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308a = '\x01';
  }
  (__this->fields).selectTraffic = 1;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).mainCityPos.fields.x = (float)(int)uVar1;
  (__this->fields).mainCityPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).mainCityPos.fields.z = *(float *)(puVar2 + 1);
  return;
}


// ==== TrafficSystem$$Release @ 180422b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficSystem__Release(TrafficSystem_o *__this,bool isover,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  ResTools_o *__this_00;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c30c7 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c7 = '\x01';
  }
  if (isover) {
    (__this->fields).isshipment = false;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_ResTools, __this_00 == (ResTools_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28.fields.m_InternalOp = (__this->fields).handler.fields.m_InternalOp;
  local_28.fields.m_Version = (__this->fields).handler.fields.m_Version;
  local_28.fields._12_4_ = *(undefined4 *)&(__this->fields).handler.fields.field_0xc;
  ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
  return;
}


