// ==== NPCBirthData$$FromNPCBirthData @ 1804f41f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NPCBirthData_o *
NPCBirthData__FromNPCBirthData
          (NPCBirthNode_o *n,System_Collections_Generic_Dictionary_int__List_PathNode___o *LineDic,
          MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_Generic_List_BirthInfo__o *pSVar3;
  undefined4 uVar4;
  NPCBirthData_o *pNVar5;
  System_Collections_Generic_List_ContainNodeData__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  System_Collections_Generic_List_PathNode__o *pSVar11;
  BirthInfo_array *pBVar12;
  BirthInfo_o *pBVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  longlong local_res8;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  uVar16 = 0;
  if (DAT_1826c36d7 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ff4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d7 = '\x01';
  }
  pNVar5 = (NPCBirthData_o *)FUN_18011e230(NPCBirthData_TypeInfo);
  if (DAT_1826c36ce == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ffc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ce = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_ContainNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
  (pNVar5->fields).containsnode = pSVar6;
  if (n != (NPCBirthNode_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(n);
    if (lVar8 != 0) {
      local_58 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar14 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_58);
      (pNVar5->fields).pos.fields.x = (float)(undefined4)local_58;
      (pNVar5->fields).pos.fields.y = (float)local_58._4_4_;
      (pNVar5->fields).pos.fields.z = (float)local_50;
      (pNVar5->fields).localxscale = (n->fields).XScale;
      (pNVar5->fields).localyscale = (n->fields).YScale;
      (pNVar5->fields).localzscale = (n->fields).ZScale;
      (pNVar5->fields).BitrhTime = (n->fields).BitrhTime;
      pSVar6 = (System_Collections_Generic_List_ContainNodeData__o *)
               FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar6,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
      (pNVar5->fields).containsnode = pSVar6;
      pSVar11 = (n->fields).containnodelist;
      if (pSVar11 != (System_Collections_Generic_List_PathNode__o *)0x0) {
        local_res8 = 0x20;
        if ((pSVar11->fields)._size < 1) {
LAB_1804f44b8:
          pSVar3 = (n->fields).birthinfolist;
          if ((pSVar3 == (System_Collections_Generic_List_BirthInfo__o *)0x0) ||
             (iVar1 = (pSVar3->fields)._size, iVar1 < 1)) {
            return pNVar5;
          }
          pBVar12 = (BirthInfo_array *)FUN_18010dcc0(BirthInfo___TypeInfo,iVar1);
          (pNVar5->fields).birthinfoArray = pBVar12;
          while (pSVar3 = (n->fields).birthinfolist,
                pSVar3 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
            uVar15 = (pSVar3->fields)._size;
            if ((int)uVar15 <= (int)uVar16) {
              return pNVar5;
            }
            if (uVar15 <= uVar16) {
LAB_1804f45f4:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar8 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + local_res8 + -0x20)
            ;
            pBVar12 = (pNVar5->fields).birthinfoArray;
            if (pBVar12 == (BirthInfo_array *)0x0) break;
            if ((uint)pBVar12->max_length <= uVar16) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if (pBVar12->m_Items[(int)uVar16] == (BirthInfo_o *)0x0) {
              pBVar13 = (BirthInfo_o *)FUN_18011e230(BirthInfo_TypeInfo);
              if ((pBVar13 != (BirthInfo_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pBVar13,(((pBVar12->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((uint)pBVar12->max_length <= uVar16) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pBVar12->m_Items[(int)uVar16] = pBVar13;
            }
            pBVar12 = (pNVar5->fields).birthinfoArray;
            if (pBVar12 == (BirthInfo_array *)0x0) break;
            if ((uint)pBVar12->max_length <= uVar16) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((lVar8 == 0) || (pBVar12->m_Items[(int)uVar16] == (BirthInfo_o *)0x0)) break;
            (pBVar12->m_Items[(int)uVar16]->fields).conf = *(NPCConf_o **)(lVar8 + 0x10);
            pBVar12 = (pNVar5->fields).birthinfoArray;
            if (pBVar12 == (BirthInfo_array *)0x0) break;
            if ((uint)pBVar12->max_length <= uVar16) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if (pBVar12->m_Items[(int)uVar16] == (BirthInfo_o *)0x0) break;
            (pBVar12->m_Items[(int)uVar16]->fields).probability = *(int32_t *)(lVar8 + 0x18);
            uVar16 = uVar16 + 1;
            local_res8 = local_res8 + 8;
          }
        }
        else {
          uVar15 = 0;
          lVar8 = 0x20;
          while (pSVar11 != (System_Collections_Generic_List_PathNode__o *)0x0) {
            if ((pSVar11->fields)._size <= (int)uVar15) goto LAB_1804f44b8;
            lVar9 = FUN_18011e230(ContainNodeData_TypeInfo);
            pSVar11 = (n->fields).containnodelist;
            if (pSVar11 == (System_Collections_Generic_List_PathNode__o *)0x0) break;
            if ((uint)(pSVar11->fields)._size <= uVar15) goto LAB_1804f45f4;
            lVar2 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar8 + -0x20);
            if (lVar2 == 0) break;
            iVar1 = *(int *)(lVar2 + 0x24);
            if (iVar1 != 0) {
              if (((LineDic == (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0)
                  || (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (LineDic,iVar1,
                                          Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                                         ), lVar10 == 0)) ||
                 (uVar4 = FUN_180003cb0(lVar10,lVar2), lVar9 == 0)) break;
              *(int *)(lVar9 + 0x10) = iVar1;
              *(undefined4 *)(lVar9 + 0x14) = uVar4;
              pSVar6 = (pNVar5->fields).containsnode;
              if (pSVar6 == (System_Collections_Generic_List_ContainNodeData__o *)0x0) break;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar6,lVar9,Method_System_Collections_Generic_List<ContainNodeData>_Add__)
              ;
              pSVar11 = (n->fields).containnodelist;
            }
            uVar15 = uVar15 + 1;
            lVar8 = lVar8 + 8;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthData$$.ctor @ 1804f4680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthData___ctor(NPCBirthData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ContainNodeData__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ce = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ContainNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
  (__this->fields).containsnode = pSVar1;
  return;
}


