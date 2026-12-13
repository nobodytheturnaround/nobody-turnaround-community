// ==== TaskTriggerAsset$$.ctor @ 1808112f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerAsset___ctor
               (TaskTriggerAsset_o *__this,System_Collections_Generic_List_TaskTriggerNodeConf__o *n
               ,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  TaskTriggerData_array *pTVar4;
  undefined8 *puVar5;
  System_Collections_Generic_List_TaskTriggerData__o *pSVar6;
  TaskTriggerData_o *pTVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c4819 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4819 = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar6 = (System_Collections_Generic_List_TaskTriggerData__o *)
           FUN_18011e230(System_Collections_Generic_List<TaskTriggerData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar6);
  (__this->fields).triggerDatas = pSVar6;
  if (n != (System_Collections_Generic_List_TaskTriggerNodeConf__o *)0x0) {
    lVar9 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar10) {
        return;
      }
      pSVar6 = (__this->fields).triggerDatas;
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pTVar7 = TaskTriggerData__FromTaskTriggerData
                         (*(TaskTriggerNodeConf_o **)
                           ((longlong)((n->fields)._items)->m_Items + lVar9 + -0x20),
                          (MethodInfo *)0x0);
      if ((pSVar6 == (System_Collections_Generic_List_TaskTriggerData__o *)0x0) ||
         (pTVar4 = (pSVar6->fields)._items, pTVar4 == (TaskTriggerData_array *)0x0)) break;
      iVar3 = (pSVar6->fields)._size;
      if (iVar3 == (int)pTVar4->max_length) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<TaskTriggerData>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar5)(pSVar6,iVar3 + 1,puVar5);
      }
      pTVar4 = (pSVar6->fields)._items;
      uVar2 = (pSVar6->fields)._size;
      (pSVar6->fields)._size = uVar2 + 1;
      if (pTVar4 == (TaskTriggerData_array *)0x0) break;
      if ((uint)pTVar4->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pTVar4->m_Items[(int)uVar2] = pTVar7;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskTriggerAsset$$Load @ 180811470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TaskTriggerAsset_o * TaskTriggerAsset__Load(MethodInfo *method)

{
  TaskTriggerAsset_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c485d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485d = '\x01';
  }
  pTVar1 = (TaskTriggerAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_tasktriggerdata_27179b0,
                      Method_UnityEngine_Resources_Load<TaskTriggerAsset>__);
  return pTVar1;
}


// ==== TaskTriggerAsset$$.cctor @ 1808114f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c480f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480f = '\x01';
  }
  TaskTriggerAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_t_2716e18;
  return;
}


