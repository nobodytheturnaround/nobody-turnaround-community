// ==== StallBirthAsset.<AsyncLoad>d__8$$MoveNext @ 1800129f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset_<AsyncLoad>d__8__MoveNext
               (StallBirthAsset__AsyncLoad_d__8_o *__this,MethodInfo *method)

{
  FUN_180469d00(&(__this->fields)._rr_5__2);
  return;
}


// ==== StallBirthAsset.<AsyncLoad>d__8$$SetStateMachine @ 180012a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset_<AsyncLoad>d__8__SetStateMachine
               (StallBirthAsset__AsyncLoad_d__8_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d2 = '\x01';
  }
  return;
}


// ==== StallBirthAsset.<AsyncLoadTaskNPC>d__9$$MoveNext @ 180012a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset_<AsyncLoadTaskNPC>d__9__MoveNext
               (StallBirthAsset__AsyncLoadTaskNPC_d__9_o *__this,MethodInfo *method)

{
  FUN_180469f90(&(__this->fields)._rr_5__2);
  return;
}


// ==== StallBirthAsset.<AsyncLoadTaskNPC>d__9$$SetStateMachine @ 180012a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset_<AsyncLoadTaskNPC>d__9__SetStateMachine
               (StallBirthAsset__AsyncLoadTaskNPC_d__9_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c339c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f32c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339c = '\x01';
  }
  return;
}


// ==== StallBirthAsset$$.ctor @ 1804698a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset___ctor
               (StallBirthAsset_o *__this,System_Collections_Generic_List_StallBirthNode__o *n,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  StallBirthData_array *pSVar4;
  undefined8 *puVar5;
  System_Collections_Generic_List_StallBirthData__o *pSVar6;
  StallBirthData_o *pSVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c33fd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46694 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33fd = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar6 = (System_Collections_Generic_List_StallBirthData__o *)
           FUN_18011e230(System_Collections_Generic_List<StallBirthData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar6);
  (__this->fields).stallbirths = pSVar6;
  if (n != (System_Collections_Generic_List_StallBirthNode__o *)0x0) {
    lVar9 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar10) {
        return;
      }
      pSVar6 = (__this->fields).stallbirths;
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar7 = StallBirthData__FromStallBirthData
                         (*(StallBirthNode_o **)
                           ((longlong)((n->fields)._items)->m_Items + lVar9 + -0x20),
                          (MethodInfo *)0x0);
      if ((pSVar6 == (System_Collections_Generic_List_StallBirthData__o *)0x0) ||
         (pSVar4 = (pSVar6->fields)._items, pSVar4 == (StallBirthData_array *)0x0)) break;
      iVar3 = (pSVar6->fields)._size;
      if (iVar3 == (int)pSVar4->max_length) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<StallBirthData>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar5)(pSVar6,iVar3 + 1,puVar5);
      }
      pSVar4 = (pSVar6->fields)._items;
      uVar2 = (pSVar6->fields)._size;
      (pSVar6->fields)._size = uVar2 + 1;
      if (pSVar4 == (StallBirthData_array *)0x0) break;
      if ((uint)pSVar4->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar4->m_Items[(int)uVar2] = pSVar7;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallBirthAsset$$Load @ 180469a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StallBirthAsset_o * StallBirthAsset__Load(MethodInfo *method)

{
  StallBirthAsset_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c341e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341e = '\x01';
  }
  pSVar1 = (StallBirthAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_newstallbirthdata_2721ed8,
                      Method_UnityEngine_Resources_Load<StallBirthAsset>__);
  return pSVar1;
}


// ==== StallBirthAsset$$LoadTaskNPC @ 180469aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StallBirthAsset_o * StallBirthAsset__LoadTaskNPC(MethodInfo *method)

{
  StallBirthAsset_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4667c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ce = '\x01';
  }
  pSVar1 = (StallBirthAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_newnpcstallbirthda_2722658,
                      Method_UnityEngine_Resources_Load<StallBirthAsset>__);
  return pSVar1;
}


// ==== StallBirthAsset$$AsyncLoad @ 180469b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_StallBirthAsset__o * StallBirthAsset__AsyncLoad(MethodInfo *method)

{
  ulonglong local_28;
  ET_ETTask_StallBirthAsset__o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c33b5 == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_StallBirthAsset__o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b5 = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = (ET_ETTask_StallBirthAsset__o *)
             ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                       (Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_Create__);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180469d00(&local_28);
  return local_20;
}


// ==== StallBirthAsset$$AsyncLoadTaskNPC @ 180469bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_StallBirthAsset__o * StallBirthAsset__AsyncLoadTaskNPC(MethodInfo *method)

{
  ulonglong local_28;
  ET_ETTask_StallBirthAsset__o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c338f == '\0') {
    local_28 = 0;
    local_20 = (ET_ETTask_StallBirthAsset__o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4666c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338f = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = (ET_ETTask_StallBirthAsset__o *)
             ET_ETAsyncTaskMethodBuilder<Wait_NightSettment>__Create
                       (Method_ET_ETAsyncTaskMethodBuilder<StallBirthAsset>_Create__);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180469f90(&local_28);
  return local_20;
}


// ==== StallBirthAsset$$.cctor @ 180469c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3410 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4668c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3410 = '\x01';
  }
  StallBirthAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_n_2722cd0;
  StallBirthAsset_TypeInfo->static_fields->NPCPath =
       STR_Assets_Resources_assetdata_mapconf_n_2722e18;
  return;
}


