// ==== MovingfurinAsset$$.ctor @ 180765e60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingfurinAsset___ctor
               (MovingfurinAsset_o *__this,
               System_Collections_Generic_List_MovingFurnitureConfig__o *n,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  MovingFurnitOutData_array *pMVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_MovingFurnitOutData__o *pSVar7;
  MovingFurnitOutData_o *pMVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4403 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4403 = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar7 = (System_Collections_Generic_List_MovingFurnitOutData__o *)
           FUN_18011e230(System_Collections_Generic_List<MovingFurnitOutData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<MovingFurnitOutData>__ctor__);
  (__this->fields).movingFurnitOutDatas = pSVar7;
  uVar12 = 0;
  if (n != (System_Collections_Generic_List_MovingFurnitureConfig__o *)0x0) {
    lVar13 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar12) {
        return;
      }
      pSVar7 = (__this->fields).movingFurnitOutDatas;
      if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((n->fields)._items)->m_Items + lVar13 + -0x20);
      if (DAT_1826c43ea == '\0') {
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b00 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b04 + DAT_1826bf490),
                      &local_40);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c43ea = '\x01';
      }
      pMVar8 = (MovingFurnitOutData_o *)FUN_18011e230(MovingFurnitOutData_TypeInfo);
      if (lVar4 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar10 = (*DAT_1826cdc30)(lVar4);
      if (lVar10 == 0) break;
      local_58 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar10,&local_58);
      if (pMVar8 == (MovingFurnitOutData_o *)0x0) break;
      (pMVar8->fields).pos.fields.x = (float)(undefined4)local_58;
      (pMVar8->fields).pos.fields.y = (float)local_58._4_4_;
      (pMVar8->fields).pos.fields.z = (float)local_50;
      (pMVar8->fields).pCConf = *(NPCConf_o **)(lVar4 + 0x18);
      if ((pSVar7 == (System_Collections_Generic_List_MovingFurnitOutData__o *)0x0) ||
         (pMVar5 = (pSVar7->fields)._items, pMVar5 == (MovingFurnitOutData_array *)0x0)) break;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pMVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<MovingFurnitOutData>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pMVar5 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar2 + 1;
      if (pMVar5 == (MovingFurnitOutData_array *)0x0) break;
      if ((uint)pMVar5->max_length <= uVar2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pMVar5->m_Items[(int)uVar2] = pMVar8;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingfurinAsset$$Load @ 180766120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MovingfurinAsset_o * MovingfurinAsset__Load(MethodInfo *method)

{
  MovingfurinAsset_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4402 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4402 = '\x01';
  }
  pMVar1 = (MovingfurinAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_movingfurnodedata_272a708,
                      Method_UnityEngine_Resources_Load<MovingfurinAsset>__);
  return pMVar1;
}


// ==== MovingfurinAsset$$.cctor @ 1807661a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingfurinAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d6 = '\x01';
  }
  MovingfurinAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_m_272a960;
  return;
}


