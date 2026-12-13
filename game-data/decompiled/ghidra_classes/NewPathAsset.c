// ==== NewPathAsset$$.ctor @ 180514840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewPathAsset___ctor(NewPathAsset_o *__this,
                        System_Collections_Generic_Dictionary_int__List_PathNode___o *dic,
                        System_Collections_Generic_List_WayPointLine__o *s,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  PathNodeDicData_array *pPVar4;
  longlong lVar5;
  undefined8 *puVar6;
  WayPointLineData_array *pWVar7;
  char cVar8;
  int32_t iVar9;
  System_Collections_Generic_List_PathNodeDicData__o *pSVar10;
  PathNodeDicData_o *pPVar11;
  System_Collections_Generic_List_WayPointLineData__o *pSVar12;
  WayPointLineData_o *pWVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  System_Collections_Generic_Dictionary_int__List_PathNode___o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  System_Collections_Generic_Dictionary_int__List_PathNode___o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  System_Collections_Generic_List_PathNode__o *pSStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3713 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3713 = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar10 = (System_Collections_Generic_List_PathNodeDicData__o *)
            FUN_18011e230(System_Collections_Generic_List<PathNodeDicData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar10,Method_System_Collections_Generic_List<PathNodeDicData>__ctor__);
  (__this->fields).nodedic = pSVar10;
  if (dic != (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0) {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 2;
    uStack_90 = (ulonglong)(uint)(dic->fields).version;
    uStack_60 = uStack_90;
    local_58 = 0;
    pSStack_50 = (System_Collections_Generic_List_PathNode__o *)0x0;
    local_48 = 2;
    local_98 = dic;
    local_68 = dic;
    while( true ) {
      cVar8 = FUN_180c828a0(&local_68,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<PathNode>>_MoveNext__
                           );
      if (cVar8 == '\0') break;
      pSVar10 = (__this->fields).nodedic;
      pPVar11 = PathNodeDicData__FromPathNodeDic((int32_t)local_58,pSStack_50,(MethodInfo *)0x0);
      if (pSVar10 == (System_Collections_Generic_List_PathNodeDicData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pSVar10->fields)._size;
      pPVar4 = (pSVar10->fields)._items;
      if (pPVar4 == (PathNodeDicData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (iVar2 == (int)pPVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<PathNodeDicData>_Add__ + 0x18) +
                      0xc0) + 0x60))(pSVar10,iVar2 + 1);
      }
      pPVar4 = (pSVar10->fields)._items;
      uVar17 = (pSVar10->fields)._size;
      (pSVar10->fields)._size = uVar17 + 1;
      if (pPVar4 == (PathNodeDicData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pPVar4->max_length <= uVar17) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pPVar4->m_Items[(int)uVar17] = pPVar11;
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    pSVar12 = (System_Collections_Generic_List_WayPointLineData__o *)
              FUN_18011e230(System_Collections_Generic_List<WayPointLineData>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar12,Method_System_Collections_Generic_List<WayPointLineData>__ctor__);
    (__this->fields).streeline = pSVar12;
    uVar17 = 0;
    if (s != (System_Collections_Generic_List_WayPointLine__o *)0x0) {
      lVar16 = 0x20;
      while( true ) {
        uVar3 = (s->fields)._size;
        if ((int)uVar3 <= (int)uVar17) {
          return;
        }
        pSVar12 = (__this->fields).streeline;
        if (uVar3 <= uVar17) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((s->fields)._items)->m_Items + lVar16 + -0x20);
        if (DAT_1826c0b48 == '\0') {
          local_98 = (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0;
          uStack_90 = 0;
          local_88 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577e0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577e4 + DAT_1826bf490),
                        &local_98);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c0b48 = '\x01';
        }
        pWVar13 = (WayPointLineData_o *)FUN_18011e230(WayPointLineData_TypeInfo);
        if ((lVar5 == 0) || (pWVar13 == (WayPointLineData_o *)0x0)) break;
        iVar9 = *(int32_t *)(lVar5 + 0x28);
        (pWVar13->fields).LineIndex = iVar9;
        lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (dic,iVar9,
                            Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                           );
        if (lVar14 == 0) break;
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<PathNode>_IndexOf__ + 0x18) + 0xc0) +
                  0x108);
        iVar9 = (*(code *)*puVar6)(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar5 + 0x10),0,
                                   *(undefined4 *)(lVar14 + 0x18),puVar6);
        (pWVar13->fields).start = iVar9;
        lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (dic,(pWVar13->fields).LineIndex,
                            Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                           );
        if (lVar14 == 0) break;
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<PathNode>_IndexOf__ + 0x18) + 0xc0) +
                  0x108);
        iVar9 = (*(code *)*puVar6)(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar5 + 0x18),0,
                                   *(undefined4 *)(lVar14 + 0x18),puVar6);
        (pWVar13->fields).end = iVar9;
        if ((pSVar12 == (System_Collections_Generic_List_WayPointLineData__o *)0x0) ||
           (pWVar7 = (pSVar12->fields)._items, pWVar7 == (WayPointLineData_array *)0x0)) break;
        iVar2 = (pSVar12->fields)._size;
        if (iVar2 == (int)pWVar7->max_length) {
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<WayPointLineData>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar6)(pSVar12,iVar2 + 1,puVar6);
        }
        pWVar7 = (pSVar12->fields)._items;
        uVar3 = (pSVar12->fields)._size;
        (pSVar12->fields)._size = uVar3 + 1;
        if (pWVar7 == (WayPointLineData_array *)0x0) break;
        if ((uint)pWVar7->max_length <= uVar3) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pWVar7->m_Items[(int)uVar3] = pWVar13;
        piVar1 = &(pSVar12->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar17 = uVar17 + 1;
        lVar16 = lVar16 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NewPathAsset$$Load @ 180514c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NewPathAsset_o * NewPathAsset__Load(MethodInfo *method)

{
  NewPathAsset_o *pNVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3714 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3714 = '\x01';
  }
  pNVar1 = (NewPathAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_newpathdata_2711310,
                      Method_UnityEngine_Resources_Load<NewPathAsset>__);
  return pNVar1;
}


// ==== NewPathAsset$$.cctor @ 180514cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewPathAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3704 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3704 = '\x01';
  }
  NewPathAsset_TypeInfo->static_fields->Path = STR_Assets_Resources_assetdata_mapconf_n_2710ff0;
  return;
}


