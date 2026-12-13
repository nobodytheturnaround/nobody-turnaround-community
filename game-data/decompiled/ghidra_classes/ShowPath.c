// ==== astar.ShowPath$$Start @ 1802ee210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__Start(astar_ShowPath_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_Node__o *pSVar2;
  System_Collections_Generic_Stack_Node__o *pSVar3;
  astar_Node_array *paVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0aa4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aa4 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Node__o *)
           FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<Node>__ctor__);
  (__this->fields).open = pSVar2;
  pSVar2 = (System_Collections_Generic_List_Node__o *)
           FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<Node>__ctor__);
  (__this->fields).close = pSVar2;
  pSVar3 = (System_Collections_Generic_Stack_Node__o *)
           FUN_18011e230(System_Collections_Generic_Stack<Node>_TypeInfo);
  if (pSVar3 == (System_Collections_Generic_Stack_Node__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Stack<Node>__ctor__ + 0x18) + 0xc0);
  paVar4 = (astar_Node_array *)(*(code *)*puVar1)(puVar1);
  (pSVar3->fields)._array = paVar4;
  (__this->fields).path = pSVar3;
  return;
}


// ==== astar.ShowPath$$StartFind @ 1802ee310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__StartFind(astar_ShowPath_o *__this,MethodInfo *method)

{
  astar_ShowPath__InitFind(__this,(MethodInfo *)0x0);
  astar_ShowPath__FindPath(__this,(MethodInfo *)0x0);
  return;
}


// ==== astar.ShowPath$$InitFind @ 1802ee330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__InitFind(astar_ShowPath_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  System_Collections_Generic_List_Node__o *pSVar5;
  System_Collections_Generic_Stack_Node__o *pSVar6;
  astar_Map_o *paVar7;
  astar_Node_array *paVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ab6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ab6 = '\x01';
  }
  pSVar5 = (__this->fields).open;
  if (pSVar5 != (System_Collections_Generic_List_Node__o *)0x0) {
    iVar2 = (pSVar5->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this->fields).close;
    if (pSVar5 != (System_Collections_Generic_List_Node__o *)0x0) {
      iVar2 = (pSVar5->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (__this->fields).path;
      if (pSVar6 != (System_Collections_Generic_Stack_Node__o *)0x0) {
        System_Array__Clear((pSVar6->fields)._array,0,(pSVar6->fields)._size,0);
        (pSVar6->fields)._size = 0;
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this->fields).open;
        paVar7 = (__this->fields).map;
        if ((paVar7 != (astar_Map_o *)0x0) &&
           (paVar8 = (paVar7->fields).map, paVar8 != (astar_Node_array *)0x0)) {
          uVar3 = (paVar7->fields).startPoint.fields.m_Y;
          uVar4 = (paVar7->fields).startPoint.fields.m_X;
          if ((uint)paVar8->bounds->length <= uVar4) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          lVar9 = paVar8->bounds[1].length;
          if ((uint)lVar9 <= uVar3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (pSVar5 != (System_Collections_Generic_List_Node__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar5,paVar8->m_Items[(int)uVar4 * lVar9 + (longlong)(int)uVar3],
                       Method_System_Collections_Generic_List<Node>_Add__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$FindPath @ 1802ee4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__FindPath(astar_ShowPath_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  astar_Map_o *paVar4;
  astar_Node_array *paVar5;
  Il2CppArrayBounds *pIVar6;
  astar_Node_o *paVar7;
  UnityEngine_Vector2Int_Fields UVar8;
  UnityEngine_GameObject_array *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  astar_Node_o *paVar11;
  undefined8 *puVar12;
  UnityEngine_Vector2Int_Fields UVar13;
  System_Collections_Generic_List_Node__o *pSVar14;
  char cVar15;
  int iVar16;
  int32_t iVar17;
  longlong lVar18;
  code *pcVar19;
  undefined8 uVar20;
  System_Collections_Generic_List_Node__o *pSVar21;
  uint uVar22;
  longlong lVar23;
  astar_Node_o *_node;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c0b79 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b79 = '\x01';
  }
  paVar4 = (__this->fields).map;
  if (paVar4 != (astar_Map_o *)0x0) {
    paVar5 = (paVar4->fields).map;
    if (paVar5 != (astar_Node_array *)0x0) {
      pIVar6 = paVar5->bounds;
      uVar22 = (uint)pIVar6->length;
      if (uVar22 <= (uint)(paVar4->fields).startPoint.fields.m_X) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((uint)pIVar6[1].length <= (uint)(paVar4->fields).startPoint.fields.m_Y) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      uVar1 = (paVar4->fields).endPoint.fields.m_Y;
      uVar2 = (paVar4->fields).endPoint.fields.m_X;
      if (uVar22 <= uVar2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((uint)pIVar6[1].length <= uVar1) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar21 = (__this->fields).open;
      if (pSVar21 != (System_Collections_Generic_List_Node__o *)0x0) {
        paVar7 = paVar5->m_Items[(longlong)(int)uVar2 * pIVar6[1].length + (longlong)(int)uVar1];
        while( true ) {
          if ((pSVar21->fields)._size < 1) {
            return;
          }
          if ((__this->fields).showOpenClose != false) {
            uVar22 = 0;
            lVar23 = 0x20;
            while( true ) {
              pSVar21 = (__this->fields).open;
              if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
              uVar1 = (pSVar21->fields)._size;
              if ((int)uVar1 <= (int)uVar22) break;
              if (uVar1 <= uVar22) goto LAB_1802eef12;
              lVar18 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20)
              ;
              if (lVar18 == 0) goto LAB_1802eef0c;
              uVar20 = *(undefined8 *)(lVar18 + 0x18);
              paVar4 = (__this->fields).map;
              if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
              UVar8 = (paVar4->fields).startPoint.fields;
              if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar20,UVar8,0);
              if (cVar15 != '\0') {
                pSVar21 = (__this->fields).open;
                if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                lVar18 = *(longlong *)
                          ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                if (lVar18 == 0) goto LAB_1802eef0c;
                uVar20 = *(undefined8 *)(lVar18 + 0x18);
                paVar4 = (__this->fields).map;
                if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                UVar8 = (paVar4->fields).endPoint.fields;
                if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar20,UVar8,0);
                if (cVar15 != '\0') {
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).open;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if ((((lVar18 == 0) || (pUVar9 == (UnityEngine_GameObject_array *)0x0)) ||
                      (lVar18 = FUN_180003be0(pUVar9,(longlong)*(int *)(lVar18 + 0x18),
                                              (longlong)*(int *)(lVar18 + 0x1c)), lVar18 == 0)) ||
                     (lVar18 = UnityEngine_GameObject__get_transform(lVar18,0), lVar18 == 0))
                  goto LAB_1802eef0c;
                  local_78 = 0;
                  local_70 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cade8 = pcVar19;
                  }
                  (*DAT_1826cade8)(lVar18,&local_78);
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).open;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if (lVar18 == 0) goto LAB_1802eef0c;
                  iVar16 = *(int *)(lVar18 + 0x18);
                  iVar3 = *(int *)(lVar18 + 0x1c);
                  pUVar10 = (paVar4->fields).inOpenList;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  uVar20 = UnityEngine_Object__Instantiate<object>
                                     (pUVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
                  if (pUVar9 == (UnityEngine_GameObject_array *)0x0) goto LAB_1802eef0c;
                  FUN_180003c30(pUVar9,(longlong)iVar16,(longlong)iVar3,uVar20);
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).open;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if (((lVar18 == 0) || (pUVar9 == (UnityEngine_GameObject_array *)0x0)) ||
                     ((lVar18 = FUN_180003be0(pUVar9,(longlong)*(int *)(lVar18 + 0x18)), lVar18 == 0
                      || (lVar18 = UnityEngine_GameObject__get_transform(lVar18,0), lVar18 == 0))))
                  goto LAB_1802eef0c;
                  local_58 = local_78;
                  local_50 = local_70;
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cb220 = pcVar19;
                  }
                  (*DAT_1826cb220)();
                }
              }
              uVar22 = uVar22 + 1;
              lVar23 = lVar23 + 8;
            }
            uVar22 = 0;
            lVar23 = 0x20;
            while( true ) {
              pSVar21 = (__this->fields).close;
              if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
              uVar1 = (pSVar21->fields)._size;
              if ((int)uVar1 <= (int)uVar22) break;
              if (uVar1 <= uVar22) goto LAB_1802eef12;
              lVar18 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20)
              ;
              if (lVar18 == 0) goto LAB_1802eef0c;
              uVar20 = *(undefined8 *)(lVar18 + 0x18);
              paVar4 = (__this->fields).map;
              if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
              UVar8 = (paVar4->fields).startPoint.fields;
              if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar20,UVar8,0);
              if (cVar15 != '\0') {
                pSVar21 = (__this->fields).close;
                if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                lVar18 = *(longlong *)
                          ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                if (lVar18 == 0) goto LAB_1802eef0c;
                uVar20 = *(undefined8 *)(lVar18 + 0x18);
                paVar4 = (__this->fields).map;
                if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                UVar8 = (paVar4->fields).endPoint.fields;
                if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar20,UVar8,0);
                if (cVar15 != '\0') {
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).close;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if ((((lVar18 == 0) || (pUVar9 == (UnityEngine_GameObject_array *)0x0)) ||
                      (lVar18 = FUN_180003be0(pUVar9,(longlong)*(int *)(lVar18 + 0x18),
                                              (longlong)*(int *)(lVar18 + 0x1c)), lVar18 == 0)) ||
                     (lVar18 = UnityEngine_GameObject__get_transform(lVar18,0), lVar18 == 0))
                  goto LAB_1802eef0c;
                  local_68 = 0;
                  local_60 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cade8 = pcVar19;
                  }
                  (*DAT_1826cade8)(lVar18,&local_68);
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).close;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if (lVar18 == 0) goto LAB_1802eef0c;
                  iVar16 = *(int *)(lVar18 + 0x18);
                  iVar3 = *(int *)(lVar18 + 0x1c);
                  pUVar10 = (paVar4->fields).inCloseList;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  uVar20 = UnityEngine_Object__Instantiate<object>
                                     (pUVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
                  if (pUVar9 == (UnityEngine_GameObject_array *)0x0) goto LAB_1802eef0c;
                  FUN_180003c30(pUVar9,(longlong)iVar16,(longlong)iVar3,uVar20);
                  paVar4 = (__this->fields).map;
                  if (paVar4 == (astar_Map_o *)0x0) goto LAB_1802eef0c;
                  pUVar9 = (paVar4->fields).gameObjectOnMap;
                  pSVar21 = (__this->fields).close;
                  if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if (((lVar18 == 0) || (pUVar9 == (UnityEngine_GameObject_array *)0x0)) ||
                     ((lVar18 = FUN_180003be0(pUVar9,(longlong)*(int *)(lVar18 + 0x18)), lVar18 == 0
                      || (lVar18 = UnityEngine_GameObject__get_transform(lVar18,0), lVar18 == 0))))
                  goto LAB_1802eef0c;
                  local_48 = local_68;
                  local_40 = CONCAT44(local_40._4_4_,local_60);
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cb220 = pcVar19;
                  }
                  (*DAT_1826cb220)(lVar18);
                }
              }
              uVar22 = uVar22 + 1;
              lVar23 = lVar23 + 8;
            }
          }
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR_1_27046d0);
          pSVar21 = (__this->fields).open;
          lVar23 = 0x20;
          _node = (astar_Node_o *)0x0;
          uVar22 = 0;
          if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) break;
          for (; uVar1 = (pSVar21->fields)._size, (int)uVar22 < (int)uVar1; uVar22 = uVar22 + 1) {
            if (_node == (astar_Node_o *)0x0) {
              if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
              if (uVar1 <= uVar22) goto LAB_1802eef12;
              _node = *(astar_Node_o **)
                       ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
            }
            else {
              if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
              if (uVar1 <= uVar22) goto LAB_1802eef12;
            }
            paVar11 = *(astar_Node_o **)
                       ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
            if ((paVar11 == (astar_Node_o *)0x0) || (_node == (astar_Node_o *)0x0))
            goto LAB_1802eef0c;
            iVar3 = (paVar11->fields).f;
            iVar16 = (_node->fields).f;
            if ((iVar3 < iVar16) || ((iVar3 == iVar16 && ((paVar11->fields).h < (_node->fields).h)))
               ) {
              _node = paVar11;
            }
            lVar23 = lVar23 + 8;
          }
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR_2_2705a28,0);
          lVar23 = Method_System_Collections_Generic_List<Node>_Remove__;
          pSVar21 = (__this->fields).open;
          if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) break;
          puVar12 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)(Method_System_Collections_Generic_List<Node>_Remove__ + 0x18)
                       + 0xc0) + 0x110);
          iVar16 = (*(code *)*puVar12)(pSVar21,_node,puVar12);
          if (-1 < iVar16) {
            puVar12 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar23 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar12)(pSVar21,iVar16,puVar12);
          }
          if ((__this->fields).close == (System_Collections_Generic_List_Node__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add();
          UnityEngine_Debug__Log(STR_3_2706850);
          if ((_node == (astar_Node_o *)0x0) ||
             (UVar8 = (_node->fields).position.fields, paVar7 == (astar_Node_o *)0x0)) break;
          UVar13 = (paVar7->fields).position.fields;
          if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if ((UVar8.m_X == UVar13.m_X) && (UVar8.m_Y == UVar13.m_Y)) {
            astar_ShowPath__GeneratePath(__this,(MethodInfo *)0x0);
            return;
          }
          paVar4 = (__this->fields).map;
          if (paVar4 == (astar_Map_o *)0x0) break;
          pSVar21 = astar_Map__FindNeighbours(paVar4,_node,(MethodInfo *)0x0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR_4_2706b68,0);
          uVar22 = 0;
          lVar23 = 0x20;
          if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) break;
          for (; uVar1 = (pSVar21->fields)._size, (int)uVar22 < (int)uVar1; uVar22 = uVar22 + 1) {
            if (uVar1 <= uVar22) goto LAB_1802eef12;
            lVar18 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
            if (lVar18 == 0) goto LAB_1802eef0c;
            if (*(char *)(lVar18 + 0x2c) != '\0') {
              pSVar14 = (__this->fields).close;
              if (pSVar14 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
              cVar15 = System_Collections_Generic_List<Node>__Contains
                                 (pSVar14,lVar18,
                                  Method_System_Collections_Generic_List<Node>_Contains__);
              if (cVar15 == '\0') {
                if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Debug__Log(STR_5_2706738,0);
                pSVar14 = (__this->fields).open;
                if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                if (pSVar14 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                cVar15 = System_Collections_Generic_List<Node>__Contains
                                   (pSVar14,*(undefined8 *)
                                             ((longlong)((pSVar21->fields)._items)->m_Items +
                                             lVar23 + -0x20));
                if (cVar15 == '\0') {
                  if ((uint)(pSVar21->fields)._size <= uVar22) {
LAB_1802eef12:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  paVar11 = *(astar_Node_o **)
                             ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  iVar17 = astar_ShowPath__GetFCost(__this,paVar11,(MethodInfo *)0x0);
                  if (paVar11 == (astar_Node_o *)0x0) goto LAB_1802eef0c;
                  (paVar11->fields).f = iVar17;
                  pSVar14 = (__this->fields).open;
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  if (pSVar14 == (System_Collections_Generic_List_Node__o *)0x0) goto LAB_1802eef0c;
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar14,*(undefined8 *)
                                      ((longlong)((pSVar21->fields)._items)->m_Items +
                                      lVar23 + -0x20),
                             Method_System_Collections_Generic_List<Node>_Add__);
                  if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_1802eef12;
                  lVar18 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar23 + -0x20);
                  if (lVar18 == 0) goto LAB_1802eef0c;
                  *(astar_Node_o **)(lVar18 + 0x10) = _node;
                }
                if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Debug__Log(STR_6_2706d20,0);
              }
            }
            lVar23 = lVar23 + 8;
          }
          pSVar21 = (__this->fields).open;
          if (pSVar21 == (System_Collections_Generic_List_Node__o *)0x0) break;
        }
      }
    }
  }
LAB_1802eef0c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$GeneratePath @ 1802eefa0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__GeneratePath(astar_ShowPath_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  astar_Map_o *paVar5;
  astar_Node_array *paVar6;
  astar_Node_o *paVar7;
  astar_Node_o *paVar8;
  astar_Node_o *paVar9;
  System_Collections_Generic_Stack_Node__o *pSVar10;
  UnityEngine_Vector2Int_Fields UVar11;
  UnityEngine_Vector2Int_Fields UVar12;
  UnityEngine_GameObject_array *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  char cVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 uVar18;
  longlong lVar19;
  uint uVar20;
  System_Collections_Generic_Stack_Node__o *local_80;
  int32_t local_78;
  System_Collections_Generic_Stack_Node__o *local_68;
  int32_t iStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  System_Collections_Generic_Stack_Node__o *local_48;
  undefined8 uStack_40;
  longlong local_38;
  
  if (DAT_1826c0acc == '\0') {
    local_48 = (System_Collections_Generic_Stack_Node__o *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0acc = '\x01';
  }
  paVar5 = (__this->fields).map;
  if (paVar5 != (astar_Map_o *)0x0) {
    paVar6 = (paVar5->fields).map;
    uVar1 = (paVar5->fields).startPoint.fields.m_X;
    uVar2 = (paVar5->fields).startPoint.fields.m_Y;
    if (paVar6 != (astar_Node_array *)0x0) {
      uVar20 = (uint)paVar6->bounds->length;
      if (uVar20 <= uVar1) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      lVar19 = paVar6->bounds[1].length;
      if ((uint)lVar19 <= uVar2) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      paVar7 = paVar6->m_Items[lVar19 * (int)uVar1 + (longlong)(int)uVar2];
      uVar1 = (paVar5->fields).endPoint.fields.m_X;
      uVar2 = (paVar5->fields).endPoint.fields.m_Y;
      if (uVar20 <= uVar1) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((uint)lVar19 <= uVar2) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      paVar8 = paVar6->m_Items[lVar19 * (int)uVar1 + (longlong)(int)uVar2];
      if (paVar8 != (astar_Node_o *)0x0) {
        paVar9 = (paVar8->fields).parent;
        pSVar10 = (__this->fields).path;
        if (pSVar10 != (System_Collections_Generic_Stack_Node__o *)0x0) {
          System_Collections_Generic_Stack<Node>__Push
                    (pSVar10,paVar8,Method_System_Collections_Generic_Stack<Node>_Push__);
          while( true ) {
            if ((paVar9 == (astar_Node_o *)0x0) ||
               (UVar11 = (paVar9->fields).position.fields, paVar7 == (astar_Node_o *)0x0))
            goto LAB_1802ef431;
            UVar12 = (paVar7->fields).position.fields;
            if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar15 = UnityEngine_Vector2Int__op_Inequality(UVar11,UVar12,0);
            local_68 = (__this->fields).path;
            if (cVar15 == '\0') break;
            if (local_68 == (System_Collections_Generic_Stack_Node__o *)0x0) goto LAB_1802ef431;
            System_Collections_Generic_Stack<Node>__Push(local_68,paVar9);
            paVar9 = (paVar9->fields).parent;
          }
          if (local_68 != (System_Collections_Generic_Stack_Node__o *)0x0) {
            iStack_60 = (local_68->fields)._version;
            uStack_5c = 0xfffffffe;
            local_58 = 0;
            uStack_40 = CONCAT44(0xfffffffe,iStack_60);
            local_38 = 0;
            local_48 = local_68;
            while( true ) {
              do {
                do {
                  cVar15 = FUN_1819947e0(&local_48,
                                         Method_System_Collections_Generic_Stack_Enumerator<Node>_MoveNext__
                                        );
                  lVar19 = local_38;
                  if (cVar15 == '\0') {
                    return;
                  }
                  if (uStack_40 < 0) {
                    lVar19 = FUN_180002230(*(undefined8 *)
                                            (
                                            Method_System_Collections_Generic_Stack_Enumerator<Node>_get_Current__
                                            + 0x18));
                    /* WARNING: Subroutine does not return */
                    FUN_1800ce3c0(&local_48,**(undefined8 **)(lVar19 + 0xc0));
                  }
                  if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  uVar18 = *(undefined8 *)(local_38 + 0x18);
                  paVar5 = (__this->fields).map;
                  if (paVar5 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  UVar11 = (paVar5->fields).startPoint.fields;
                  if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar18,UVar11,0);
                } while (cVar15 == '\0');
                uVar18 = *(undefined8 *)(lVar19 + 0x18);
                paVar5 = (__this->fields).map;
                if (paVar5 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                UVar11 = (paVar5->fields).endPoint.fields;
                if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar15 = UnityEngine_Vector2Int__op_Inequality(uVar18,UVar11,0);
              } while (cVar15 == '\0');
              paVar5 = (__this->fields).map;
              if (paVar5 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pUVar13 = (paVar5->fields).gameObjectOnMap;
              if (pUVar13 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar16 = FUN_180003be0(pUVar13,(longlong)*(int *)(lVar19 + 0x18),
                                     (longlong)*(int *)(lVar19 + 0x1c));
              if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar16 = UnityEngine_GameObject__get_transform(lVar16,0);
              if (lVar16 == 0) break;
              local_80 = (System_Collections_Generic_Stack_Node__o *)0x0;
              local_78 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar18 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cade8 = pcVar17;
              }
              (*DAT_1826cade8)(lVar16,&local_80);
              paVar5 = (__this->fields).map;
              if (paVar5 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pUVar13 = (paVar5->fields).gameObjectOnMap;
              iVar3 = *(int *)(lVar19 + 0x18);
              iVar4 = *(int *)(lVar19 + 0x1c);
              pUVar14 = (paVar5->fields).finalPath;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar18 = UnityEngine_Object__Instantiate<object>
                                 (pUVar14,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if (pUVar13 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FUN_180003c30(pUVar13,(longlong)iVar3,(longlong)iVar4,uVar18);
              paVar5 = (__this->fields).map;
              if (paVar5 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pUVar13 = (paVar5->fields).gameObjectOnMap;
              if (pUVar13 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar19 = FUN_180003be0(pUVar13,(longlong)*(int *)(lVar19 + 0x18));
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar19 = UnityEngine_GameObject__get_transform(lVar19,0);
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_68 = local_80;
              iStack_60 = local_78;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar18 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cb220 = pcVar17;
              }
              (*DAT_1826cb220)(lVar19,&local_68);
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
      }
    }
  }
LAB_1802ef431:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$ResetMap @ 1802ef4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__ResetMap(astar_ShowPath_o *__this,MethodInfo *method)

{
  astar_Map_o *__this_00;
  
  __this_00 = (__this->fields).map;
  if (__this_00 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  astar_Map__CreateMap(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== astar.ShowPath$$GetFCost @ 1802ef4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t astar_ShowPath__GetFCost(astar_ShowPath_o *__this,astar_Node_o *_node,MethodInfo *method)

{
  astar_Node_o *paVar1;
  astar_Map_o *paVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0a88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a88 = '\x01';
  }
  if (_node == (astar_Node_o *)0x0) goto LAB_1802ef6ac;
  paVar1 = (_node->fields).parent;
  if (paVar1 == (astar_Node_o *)0x0) {
    paVar2 = (__this->fields).map;
    if (paVar2 == (astar_Map_o *)0x0) goto LAB_1802ef6ac;
    iVar4 = (paVar2->fields).startPoint.fields.m_X;
    iVar3 = (_node->fields).position.fields.m_X;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = UnityEngine_Mathf__Abs(iVar4 - iVar3,0);
    paVar2 = (__this->fields).map;
    if (paVar2 == (astar_Map_o *)0x0) goto LAB_1802ef6ac;
    iVar4 = UnityEngine_Mathf__Abs
                      ((paVar2->fields).startPoint.fields.m_Y - (_node->fields).position.fields.m_Y,
                       0);
    iVar4 = iVar4 + iVar3;
  }
  else {
    iVar4 = (paVar1->fields).g + 1;
  }
  (_node->fields).g = iVar4;
  if (DAT_1826c0b5a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b5a = '\x01';
  }
  paVar2 = (__this->fields).map;
  if (paVar2 != (astar_Map_o *)0x0) {
    iVar3 = (paVar2->fields).endPoint.fields.m_X;
    iVar5 = (_node->fields).position.fields.m_X;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = UnityEngine_Mathf__Abs(iVar3 - iVar5,0);
    paVar2 = (__this->fields).map;
    if (paVar2 != (astar_Map_o *)0x0) {
      iVar5 = UnityEngine_Mathf__Abs
                        ((paVar2->fields).endPoint.fields.m_Y - (_node->fields).position.fields.m_Y,
                         0);
      (_node->fields).h = iVar5 + iVar3;
      iVar4 = iVar5 + iVar3 + iVar4;
      (_node->fields).f = iVar4;
      return iVar4;
    }
  }
LAB_1802ef6ac:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$GetGCost @ 1802ef6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t astar_ShowPath__GetGCost(astar_ShowPath_o *__this,astar_Node_o *_node,MethodInfo *method)

{
  astar_Node_o *paVar1;
  astar_Map_o *paVar2;
  int iVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0a88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a88 = '\x01';
  }
  if (_node != (astar_Node_o *)0x0) {
    paVar1 = (_node->fields).parent;
    if (paVar1 != (astar_Node_o *)0x0) {
      iVar4 = (paVar1->fields).g + 1;
LAB_1802ef797:
      (_node->fields).g = iVar4;
      return iVar4;
    }
    paVar2 = (__this->fields).map;
    if (paVar2 != (astar_Map_o *)0x0) {
      iVar4 = (paVar2->fields).startPoint.fields.m_X;
      iVar3 = (_node->fields).position.fields.m_X;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar3 = UnityEngine_Mathf__Abs(iVar4 - iVar3,0);
      paVar2 = (__this->fields).map;
      if (paVar2 != (astar_Map_o *)0x0) {
        iVar4 = UnityEngine_Mathf__Abs
                          ((paVar2->fields).startPoint.fields.m_Y -
                           (_node->fields).position.fields.m_Y,0);
        iVar4 = iVar4 + iVar3;
        goto LAB_1802ef797;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$GetHCost @ 1802ef7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t astar_ShowPath__GetHCost(astar_ShowPath_o *__this,astar_Node_o *_node,MethodInfo *method)

{
  astar_Map_o *paVar1;
  int iVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b5a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b5a = '\x01';
  }
  paVar1 = (__this->fields).map;
  if ((paVar1 != (astar_Map_o *)0x0) &&
     (iVar2 = (paVar1->fields).endPoint.fields.m_X, _node != (astar_Node_o *)0x0)) {
    iVar3 = (_node->fields).position.fields.m_X;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar2 = UnityEngine_Mathf__Abs(iVar2 - iVar3,0);
    paVar1 = (__this->fields).map;
    if (paVar1 != (astar_Map_o *)0x0) {
      iVar3 = UnityEngine_Mathf__Abs
                        ((paVar1->fields).endPoint.fields.m_Y - (_node->fields).position.fields.m_Y,
                         0);
      (_node->fields).h = iVar3 + iVar2;
      return iVar3 + iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== astar.ShowPath$$Update @ 1802ef8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath__Update(astar_ShowPath_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  astar_Map_o *__this_00;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b7c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b7c = '\x01';
  }
  iVar1 = (__this->fields).resetMapKey;
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(iVar1);
  if (cVar2 != '\0') {
    if ((__this->fields).onFind == false) {
      __this_00 = (__this->fields).map;
      if (__this_00 == (astar_Map_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      astar_Map__CreateMap(__this_00,(MethodInfo *)0x0);
      astar_ShowPath__InitFind(__this,(MethodInfo *)0x0);
      astar_ShowPath__FindPath(__this,(MethodInfo *)0x0);
      return;
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(STR_ShowPath___onFind___cannot_ResetMap_2705c30,0);
  }
  return;
}


// ==== astar.ShowPath$$.ctor @ 1802ef9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void astar_ShowPath___ctor(astar_ShowPath_o *__this,MethodInfo *method)

{
  (__this->fields).resetMapKey = 0x20;
  (__this->fields).showOpenClose = true;
  (__this->fields).showPath = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


