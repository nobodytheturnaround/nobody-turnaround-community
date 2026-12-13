// ==== PathNodeDicData$$FromPathNodeDic @ 1806373d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PathNodeDicData_o *
PathNodeDicData__FromPathNodeDic
          (int32_t _key,System_Collections_Generic_List_PathNode__o *_dic,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  PathNodeData_array *pPVar5;
  undefined8 *puVar6;
  PathNodeDicData_o *pPVar7;
  System_Collections_Generic_List_PathNodeData__o *pSVar8;
  PathNodeData_o *pPVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c3e1f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3841c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1f = '\x01';
  }
  pPVar7 = (PathNodeDicData_o *)FUN_18011e230(PathNodeDicData_TypeInfo);
  pSVar8 = (System_Collections_Generic_List_PathNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<PathNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<PathNodeData>__ctor__);
  if (pPVar7 != (PathNodeDicData_o *)0x0) {
    (pPVar7->fields).streeline = pSVar8;
    (pPVar7->fields).key = _key;
    uVar13 = 0;
    if (_dic != (System_Collections_Generic_List_PathNode__o *)0x0) {
      lVar14 = 0x20;
      while( true ) {
        uVar2 = (_dic->fields)._size;
        if ((int)uVar2 <= (int)uVar13) {
          return pPVar7;
        }
        pSVar8 = (pPVar7->fields).streeline;
        if (uVar2 <= uVar13) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((_dic->fields)._items)->m_Items + lVar14 + -0x20);
        if (DAT_1826c3e9d == '\0') {
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38410 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38414 + DAT_1826bf490),
                        &local_40);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3e9d = '\x01';
        }
        pPVar9 = (PathNodeData_o *)FUN_18011e230(PathNodeData_TypeInfo);
        if (lVar4 == 0) break;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cdc30 = pcVar10;
        }
        lVar11 = (*DAT_1826cdc30)(lVar4);
        if (lVar11 == 0) break;
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar11,&local_58);
        if (pPVar9 == (PathNodeData_o *)0x0) break;
        (pPVar9->fields).pos.fields.x = (float)(undefined4)local_58;
        (pPVar9->fields).pos.fields.y = (float)local_58._4_4_;
        (pPVar9->fields).pos.fields.z = (float)local_50;
        (pPVar9->fields).LineIndex = *(int32_t *)(lVar4 + 0x24);
        if ((pSVar8 == (System_Collections_Generic_List_PathNodeData__o *)0x0) ||
           (pPVar5 = (pSVar8->fields)._items, pPVar5 == (PathNodeData_array *)0x0)) break;
        iVar3 = (pSVar8->fields)._size;
        if (iVar3 == (int)pPVar5->max_length) {
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<PathNodeData>_Add__ + 0x18) + 0xc0)
                    + 0x60);
          (*(code *)*puVar6)(pSVar8,iVar3 + 1,puVar6);
        }
        pPVar5 = (pSVar8->fields)._items;
        uVar2 = (pSVar8->fields)._size;
        (pSVar8->fields)._size = uVar2 + 1;
        if (pPVar5 == (PathNodeData_array *)0x0) break;
        if ((uint)pPVar5->max_length <= uVar2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pPVar5->m_Items[(int)uVar2] = pPVar9;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


