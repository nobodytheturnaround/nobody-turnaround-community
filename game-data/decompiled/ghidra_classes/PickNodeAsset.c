// ==== PickNodeAsset.<AsyncLoad>d__5$$MoveNext @ 18000adc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNodeAsset_<AsyncLoad>d__5__MoveNext
               (PickNodeAsset__AsyncLoad_d__5_o *__this,MethodInfo *method)

{
  FUN_180368140(&(__this->fields)._rr_5__2);
  return;
}


// ==== PickNodeAsset.<AsyncLoad>d__5$$SetStateMachine @ 18000add0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNodeAsset_<AsyncLoad>d__5__SetStateMachine
               (PickNodeAsset__AsyncLoad_d__5_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc5 = '\x01';
  }
  return;
}


// ==== PickNodeAsset$$.ctor @ 180367e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNodeAsset___ctor
               (PickNodeAsset_o *__this,System_Collections_Generic_List_PickNodeConf__o *n,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  PickNodeData_array *pPVar4;
  undefined8 *puVar5;
  System_Collections_Generic_List_PickNodeData__o *pSVar6;
  PickNodeData_o *pPVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c2d81 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cc4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d81 = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar6 = (System_Collections_Generic_List_PickNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<PickNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar6);
  (__this->fields).picknodes = pSVar6;
  if (n != (System_Collections_Generic_List_PickNodeConf__o *)0x0) {
    lVar9 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar10) {
        return;
      }
      pSVar6 = (__this->fields).picknodes;
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar7 = PickNodeData__FromPickNodeData
                         (*(PickNodeConf_o **)
                           ((longlong)((n->fields)._items)->m_Items + lVar9 + -0x20),
                          (MethodInfo *)0x0);
      if ((pSVar6 == (System_Collections_Generic_List_PickNodeData__o *)0x0) ||
         (pPVar4 = (pSVar6->fields)._items, pPVar4 == (PickNodeData_array *)0x0)) break;
      iVar3 = (pSVar6->fields)._size;
      if (iVar3 == (int)pPVar4->max_length) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<PickNodeData>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar5)(pSVar6,iVar3 + 1,puVar5);
      }
      pPVar4 = (pSVar6->fields)._items;
      uVar2 = (pSVar6->fields)._size;
      (pSVar6->fields)._size = uVar2 + 1;
      if (pPVar4 == (PickNodeData_array *)0x0) break;
      if ((uint)pPVar4->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pPVar4->m_Items[(int)uVar2] = pPVar7;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNodeAsset$$Load @ 180367fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickNodeAsset_o * PickNodeAsset__Load(MethodInfo *method)

{
  PickNodeAsset_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dcb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dcb = '\x01';
  }
  pPVar1 = (PickNodeAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_picknodedata_26f4678,
                      Method_UnityEngine_Resources_Load<PickNodeAsset>__);
  return pPVar1;
}


// ==== PickNodeAsset$$AsyncLoad @ 180368020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_PickNodeAsset__o * PickNodeAsset__AsyncLoad(MethodInfo *method)

{
  ulonglong local_28;
  ET_ETTask_PickNodeAsset__o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c2d48 == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_PickNodeAsset__o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d48 = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = (ET_ETTask_PickNodeAsset__o *)
             ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                       (Method_ET_ETAsyncTaskMethodBuilder<PickNodeAsset>_Create__);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180368140(&local_28);
  return local_20;
}


// ==== PickNodeAsset$$.cctor @ 1803680c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNodeAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dfe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dfe = '\x01';
  }
  PickNodeAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_p_26f5ca0;
  return;
}


