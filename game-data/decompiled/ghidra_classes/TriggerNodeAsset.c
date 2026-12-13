// ==== TriggerNodeAsset.<AsyncLoad>d__5$$MoveNext @ 18001e290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeAsset_<AsyncLoad>d__5__MoveNext
               (TriggerNodeAsset__AsyncLoad_d__5_o *__this,MethodInfo *method)

{
  FUN_180973cc0(&(__this->fields)._rr_5__2);
  return;
}


// ==== TriggerNodeAsset.<AsyncLoad>d__5$$SetStateMachine @ 18001e2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeAsset_<AsyncLoad>d__5__SetStateMachine
               (TriggerNodeAsset__AsyncLoad_d__5_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c510c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f35c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c510c = '\x01';
  }
  return;
}


// ==== TriggerNodeAsset$$.ctor @ 18042d020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeAsset___ctor
               (TriggerNodeAsset_o *__this,System_Collections_Generic_List_TriggerNodeConf__o *n,
               System_Collections_Generic_List_StallBirthNode__o *stalllist,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  TriggerNodeData_array *pTVar4;
  System_Collections_Generic_List_TriggerNodeData__o *pSVar5;
  TriggerNodeData_o *pTVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  
  uVar9 = 0;
  if (DAT_1826c309b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d43c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c309b = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar5 = (System_Collections_Generic_List_TriggerNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<TriggerNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<TriggerNodeData>__ctor__);
  (__this->fields).triggerNodeConfs = pSVar5;
  if (n != (System_Collections_Generic_List_TriggerNodeConf__o *)0x0) {
    lVar8 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar9) {
        return;
      }
      pSVar5 = (__this->fields).triggerNodeConfs;
      if (uVar2 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pTVar6 = TriggerNodeData__FromTriggerData
                         (*(TriggerNodeConf_o **)
                           ((longlong)((n->fields)._items)->m_Items + lVar8 + -0x20),stalllist,
                          (MethodInfo *)0x0);
      if ((pSVar5 == (System_Collections_Generic_List_TriggerNodeData__o *)0x0) ||
         (pTVar4 = (pSVar5->fields)._items, pTVar4 == (TriggerNodeData_array *)0x0)) break;
      iVar3 = (pSVar5->fields)._size;
      if (iVar3 == (int)pTVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<TriggerNodeData>_Add__ + 0x18) +
                      0xc0) + 0x60))(pSVar5,iVar3 + 1);
      }
      pTVar4 = (pSVar5->fields)._items;
      uVar2 = (pSVar5->fields)._size;
      (pSVar5->fields)._size = uVar2 + 1;
      if (pTVar4 == (TriggerNodeData_array *)0x0) break;
      if ((uint)pTVar4->max_length <= uVar2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pTVar4->m_Items[(int)uVar2] = pTVar6;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNodeAsset$$Load @ 18042d1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TriggerNodeAsset_o * TriggerNodeAsset__Load(MethodInfo *method)

{
  TriggerNodeAsset_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c311c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d42c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c311c = '\x01';
  }
  pTVar1 = (TriggerNodeAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_triggerdata_27328c8,
                      Method_UnityEngine_Resources_Load<TriggerNodeAsset>__);
  return pTVar1;
}


// ==== TriggerNodeAsset$$AsyncLoad @ 18042d230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_TriggerNodeAsset__o * TriggerNodeAsset__AsyncLoad(MethodInfo *method)

{
  ulonglong local_28;
  ET_ETTask_TriggerNodeAsset__o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c30aa == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_TriggerNodeAsset__o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30aa = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = (ET_ETTask_TriggerNodeAsset__o *)
             ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                       (Method_ET_ETAsyncTaskMethodBuilder<TriggerNodeAsset>_Create__);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180973cc0(&local_28);
  return local_20;
}


// ==== TriggerNodeAsset$$.cctor @ 18042d2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ab = '\x01';
  }
  TriggerNodeAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_t_2732140;
  return;
}


