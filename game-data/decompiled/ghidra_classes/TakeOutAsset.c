// ==== TakeOutAsset$$.ctor @ 1807f69a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutAsset___ctor(TakeOutAsset_o *__this,
                        System_Collections_Generic_List_TakeOutFoodConfig__o *n,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  TakeOutData_array *pTVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_TakeOutData__o *pSVar7;
  TakeOutData_o *pTVar8;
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
  
  if (DAT_1826c485f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485f = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar7 = (System_Collections_Generic_List_TakeOutData__o *)
           FUN_18011e230(System_Collections_Generic_List<TakeOutData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<TakeOutData>__ctor__);
  (__this->fields).takeOutDatas = pSVar7;
  uVar12 = 0;
  if (n != (System_Collections_Generic_List_TakeOutFoodConfig__o *)0x0) {
    lVar13 = 0x20;
    while( true ) {
      uVar2 = (n->fields)._size;
      if ((int)uVar2 <= (int)uVar12) {
        return;
      }
      pSVar7 = (__this->fields).takeOutDatas;
      if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((n->fields)._items)->m_Items + lVar13 + -0x20);
      if (DAT_1826c4829 == '\0') {
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0a8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0ac + DAT_1826bf490),
                      &local_40);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4829 = '\x01';
      }
      pTVar8 = (TakeOutData_o *)FUN_18011e230(TakeOutData_TypeInfo);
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
      if (pTVar8 == (TakeOutData_o *)0x0) break;
      (pTVar8->fields).pos.fields.x = (float)(undefined4)local_58;
      (pTVar8->fields).pos.fields.y = (float)local_58._4_4_;
      (pTVar8->fields).pos.fields.z = (float)local_50;
      (pTVar8->fields).pCConf = *(NPCConf_o **)(lVar4 + 0x18);
      if ((pSVar7 == (System_Collections_Generic_List_TakeOutData__o *)0x0) ||
         (pTVar5 = (pSVar7->fields)._items, pTVar5 == (TakeOutData_array *)0x0)) break;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pTVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<TakeOutData>_Add__ + 0x18)
                    + 0xc0) + 0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pTVar5 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar2 + 1;
      if (pTVar5 == (TakeOutData_array *)0x0) break;
      if ((uint)pTVar5->max_length <= uVar2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pTVar5->m_Items[(int)uVar2] = pTVar8;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutAsset$$Load @ 1807f6c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TakeOutAsset_o * TakeOutAsset__Load(MethodInfo *method)

{
  TakeOutAsset_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c482b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482b = '\x01';
  }
  pTVar1 = (TakeOutAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_takeoutnodedata_27175e0,
                      Method_UnityEngine_Resources_Load<TakeOutAsset>__);
  return pTVar1;
}


// ==== TakeOutAsset$$.cctor @ 1807f6ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4804 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4804 = '\x01';
  }
  TakeOutAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_t_2716c28;
  return;
}


