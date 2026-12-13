// ==== NPCBirthGroupData$$FromNPCBirthData @ 1804f70a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NPCBirthGroupData_o *
NPCBirthGroupData__FromNPCBirthData
          (NPCBirthGroup_o *n,System_Collections_Generic_Dictionary_int__List_PathNode___o *LineDic,
          MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_Collections_Generic_List_NPCConf__o *pSVar3;
  undefined4 uVar4;
  NPCBirthGroupData_o *pNVar5;
  System_Collections_Generic_List_ContainNodeData__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  System_Collections_Generic_List_PathNode__o *pSVar11;
  System_Collections_Generic_List_NPCConf__o *pSVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  uVar14 = 0;
  if (DAT_1826c36b8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3404c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b8 = '\x01';
  }
  pNVar5 = (NPCBirthGroupData_o *)FUN_18011e230(NPCBirthGroupData_TypeInfo);
  if (DAT_1826c3700 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34054 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3700 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_ContainNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
  (pNVar5->fields).containsnode = pSVar6;
  if (n != (NPCBirthGroup_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(n);
    if (lVar8 != 0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_48);
      (pNVar5->fields).pos.fields.x = (float)(undefined4)local_48;
      (pNVar5->fields).pos.fields.y = (float)local_48._4_4_;
      (pNVar5->fields).pos.fields.z = (float)local_40;
      (pNVar5->fields).localxscale = (n->fields).XScale;
      (pNVar5->fields).localyscale = (n->fields).YScale;
      (pNVar5->fields).localzscale = (n->fields).ZScale;
      pSVar6 = (System_Collections_Generic_List_ContainNodeData__o *)
               FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar6,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
      (pNVar5->fields).containsnode = pSVar6;
      pSVar11 = (n->fields).containnodelist;
      if (pSVar11 != (System_Collections_Generic_List_PathNode__o *)0x0) {
        if ((pSVar11->fields)._size < 1) {
LAB_1804f7343:
          pSVar3 = (n->fields).birthinfolist;
          if ((pSVar3 != (System_Collections_Generic_List_NPCConf__o *)0x0) &&
             (0 < (pSVar3->fields)._size)) {
            pSVar12 = (System_Collections_Generic_List_NPCConf__o *)
                      FUN_18011e230(System_Collections_Generic_List<NPCConf>_TypeInfo);
            System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                      (pSVar12,pSVar3,Method_System_Collections_Generic_List<NPCConf>__ctor__);
            (pNVar5->fields).birthinfoArray = pSVar12;
          }
          return pNVar5;
        }
        lVar8 = 0x20;
        while (pSVar11 != (System_Collections_Generic_List_PathNode__o *)0x0) {
          if ((pSVar11->fields)._size <= (int)uVar14) goto LAB_1804f7343;
          lVar9 = FUN_18011e230(ContainNodeData_TypeInfo);
          pSVar11 = (n->fields).containnodelist;
          if (pSVar11 == (System_Collections_Generic_List_PathNode__o *)0x0) break;
          if ((uint)(pSVar11->fields)._size <= uVar14) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar2 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar8 + -0x20);
          if (lVar2 == 0) break;
          iVar1 = *(int *)(lVar2 + 0x24);
          if (iVar1 != 0) {
            if (LineDic == (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0)
            break;
            lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (LineDic,iVar1,
                                Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                               );
            if (lVar10 == 0) break;
            uVar4 = FUN_180003cb0(lVar10,lVar2);
            if (lVar9 == 0) break;
            *(int *)(lVar9 + 0x10) = iVar1;
            *(undefined4 *)(lVar9 + 0x14) = uVar4;
            pSVar6 = (pNVar5->fields).containsnode;
            if (pSVar6 == (System_Collections_Generic_List_ContainNodeData__o *)0x0) break;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar6,lVar9,Method_System_Collections_Generic_List<ContainNodeData>_Add__);
            pSVar11 = (n->fields).containnodelist;
          }
          uVar14 = uVar14 + 1;
          lVar8 = lVar8 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthGroupData$$.ctor @ 1804f73e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGroupData___ctor(NPCBirthGroupData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ContainNodeData__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3700 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3700 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ContainNodeData__o *)
           FUN_18011e230(System_Collections_Generic_List<ContainNodeData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ContainNodeData>__ctor__);
  (__this->fields).containsnode = pSVar1;
  return;
}


