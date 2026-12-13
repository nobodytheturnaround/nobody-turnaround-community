// ==== StallBirthAsset.<AsyncLoad>d__8$$MoveNext -> FUN_180469d00 @ 180469d00

void FUN_180469d00(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  longlong *plVar10;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c3406 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f364 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3406 = '\x01';
  }
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>_TypeInfo->_2).
              typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_Object__c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    uVar8 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                      (STR_assetdata_mapconf_newstallbirthdata_2721ed8);
    *(undefined8 *)(param_1 + 4) = uVar8;
    __this = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiter(uVar8);
    local_res10 = __this;
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = __this;
      FUN_180433220(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>,_StallBirthAsset_<AsyncLoad>d__8>__
                   );
      return;
    }
  }
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
  if (__this[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  lVar3 = *(longlong *)(param_1 + 4);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = *(undefined8 *)(lVar3 + 0x20);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb348 = pcVar6;
  }
  plVar7 = (longlong *)(*DAT_1826cb348)(uVar8,uVar4);
  plVar10 = (longlong *)0x0;
  if (plVar7 != (longlong *)0x0) {
    bVar1 = (StallBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar7 + 0x128) < bVar1) ||
       (*(StallBirthAsset_c **)(*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        StallBirthAsset_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      plVar10 = plVar7;
    }
  }
  *param_1 = -2;
  FUN_181411bc0(param_1 + 2,plVar10,Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_SetResult__)
  ;
  return;
}


// ==== StallBirthAsset.<AsyncLoadTaskNPC>d__9$$MoveNext -> FUN_180469f90 @ 180469f90

void FUN_180469f90(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  longlong *plVar10;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c33ec == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f324 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ec = '\x01';
  }
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>_TypeInfo->_2).
              typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_Object__c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    uVar8 = UnityEngine_Resources__LoadAsync<TriggerNodeAsset>
                      (STR_assetdata_mapconf_newnpcstallbirthda_2722658);
    *(undefined8 *)(param_1 + 4) = uVar8;
    __this = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiter(uVar8);
    local_res10 = __this;
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = __this;
      FUN_180433380(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter<Object>,_StallBirthAsset_<AsyncLoadTaskNPC>d__9>__
                   );
      return;
    }
  }
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
  if (__this[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  lVar3 = *(longlong *)(param_1 + 4);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = *(undefined8 *)(lVar3 + 0x20);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb348 = pcVar6;
  }
  plVar7 = (longlong *)(*DAT_1826cb348)(uVar8,uVar4);
  plVar10 = (longlong *)0x0;
  if (plVar7 != (longlong *)0x0) {
    bVar1 = (StallBirthAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar7 + 0x128) < bVar1) ||
       (*(StallBirthAsset_c **)(*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        StallBirthAsset_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      plVar10 = plVar7;
    }
  }
  *param_1 = -2;
  FUN_181411bc0(param_1 + 2,plVar10,Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_SetResult__)
  ;
  return;
}


