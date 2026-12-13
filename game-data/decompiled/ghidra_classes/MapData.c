// ==== LOLMini.MapData$$.ctor @ 180ec8da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_MapData___ctor
               (LOLMini_MapData_o *__this,System_Byte_array *map,int32_t width,int32_t height,
               MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  LOLMini_VectorHeap_o *pLVar3;
  LOLMini_VectorHeap_IndexNode_array *pLVar4;
  System_Collections_Generic_List_MoveDirection__o *pSVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78dd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3187c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78dd = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).path_deeps = pSVar2;
  pLVar3 = (LOLMini_VectorHeap_o *)FUN_18011e230(LOLMini_VectorHeap_TypeInfo);
  if (DAT_1826c7933 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56cdc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7933 = '\x01';
  }
  pLVar4 = (LOLMini_VectorHeap_IndexNode_array *)
           FUN_18010dcc0(LOLMini_VectorHeap_IndexNode___TypeInfo,0x3ff);
  (pLVar3->fields).mItems = pLVar4;
  (__this->fields).index_heap = pLVar3;
  pSVar5 = (System_Collections_Generic_List_MoveDirection__o *)
           FUN_18011e230(System_Collections_Generic_List<MoveDirection>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<MoveDirection>__ctor__);
  (__this->fields).path_nodes = pSVar5;
  (__this->fields).width = width;
  (__this->fields).height = height;
  (__this->fields).map_data = map;
  return;
}


// ==== LOLMini.MapData$$CheckLoction @ 180ec8f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_MapData__CheckLoction(LOLMini_MapData_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  if (((x < 3) || (y < 3)) || ((__this->fields).width + -2 <= x)) {
    return false;
  }
  return y < (__this->fields).height + -2;
}


// ==== LOLMini.MapData$$IsBoxZone @ 180ec8f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_MapData__IsBoxZone(LOLMini_MapData_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  uint uVar2;
  undefined8 uVar3;
  
  pSVar1 = (__this->fields).map_data;
  if (pSVar1 == (System_Byte_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = y * (__this->fields).width + x;
  if ((uint)pSVar1->max_length <= uVar2) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  return (bool)(pSVar1->m_Items[(int)uVar2] & 1);
}


// ==== LOLMini.MapData$$FindPath @ 180ec8fb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_MoveDirection__o *
LOLMini_MapData__FindPath
          (LOLMini_MapData_o *__this,LOLMiniMath_Vector2_o s,LOLMiniMath_Vector2_o e,
          MethodInfo *method)

{
  int32_t iVar1;
  int32_t *piVar2;
  System_Byte_array *pSVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  undefined8 *puVar5;
  LOLMini_VectorHeap_IndexNode_array *pLVar6;
  LOLMini_VectorHeap_IndexNode_o *pLVar7;
  LOLMiniMath_Vector2_Fields LVar8;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar9;
  System_Collections_Generic_List_MoveDirection__o *pSVar10;
  LOLMiniMath_Vector2_o value;
  LOLMiniMath_Vector2_o value_00;
  LOLMiniMath_Vector2_o value_01;
  LOLMiniMath_Vector2_o value_02;
  LOLMiniMath_Vector2_o value_03;
  LOLMiniMath_Vector2_o value_04;
  LOLMiniMath_Vector2_o value_05;
  LOLMiniMath_Vector2_o value_06;
  LOLMiniMath_Vector2_o value_07;
  LOLMiniMath_Vector2_o value_08;
  LOLMiniMath_Vector2_o value_09;
  LOLMiniMath_Vector2_o value_10;
  LOLMiniMath_Vector2_o value_11;
  LOLMiniMath_Vector2_o value_12;
  LOLMiniMath_Vector2_o value_13;
  LOLMiniMath_Vector2_o value_14;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  int iVar18;
  LOLMini_VectorHeap_o *pLVar19;
  int iVar20;
  int32_t iVar21;
  int iVar22;
  int iVar23;
  int32_t iVar24;
  int iVar25;
  int iVar26;
  int32_t iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  LOLMiniMath_Vector2_Fields local_res18;
  uint local_e4;
  LOLMiniMath_Vector2_Fields local_e0;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar29 = 0;
  if (DAT_1826c7906 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31874 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7906 = '\x01';
  }
  iVar23 = s.fields.x;
  if (((((iVar23 < 0) || (iVar22 = (__this->fields).width, iVar22 <= iVar23)) ||
       (iVar18 = s.fields.y, (longlong)s.fields < 0)) ||
      ((iVar31 = (__this->fields).height, iVar31 <= iVar18 || (iVar26 = e.fields.x, iVar26 < 0))))
     || ((iVar22 <= iVar26 || ((iVar20 = e.fields.y, (longlong)e.fields < 0 || (iVar31 <= iVar20))))
        )) {
    return (System_Collections_Generic_List_MoveDirection__o *)0x0;
  }
  local_e4 = iVar20 * iVar22 + iVar26;
  pSVar3 = (__this->fields).map_data;
  if (pSVar3 != (System_Byte_array *)0x0) {
    if ((uint)pSVar3->max_length <= local_e4) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if (pSVar3->m_Items[(int)local_e4] != 0) {
      return (System_Collections_Generic_List_MoveDirection__o *)0x0;
    }
    iVar31 = 0;
    if (iVar26 < iVar23) {
      iVar24 = iVar23 - iVar26;
    }
    else {
      iVar24 = iVar26 - iVar23;
    }
    iVar25 = iVar18 - iVar20;
    if (iVar18 <= iVar20) {
      iVar25 = iVar20 - iVar18;
    }
    pSVar4 = (__this->fields).path_deeps;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0) +
                0x90);
      (*(code *)*puVar5)(pSVar4,iVar18 * iVar22 + iVar23,1,
                         CONCAT71((int7)((ulonglong)pSVar3 >> 8),2),puVar5);
      pLVar19 = (__this->fields).index_heap;
      if (pLVar19 != (LOLMini_VectorHeap_o *)0x0) {
        LOLMini_VectorHeap__Enqueue(pLVar19,1,iVar24,iVar25,s,(MethodInfo *)0x0);
        pLVar19 = (__this->fields).index_heap;
        if (pLVar19 != (LOLMini_VectorHeap_o *)0x0) {
          do {
            if ((pLVar19->fields).mCount < 1) {
              if (uVar29 == local_e4) {
LAB_180eca0db:
                pSVar10 = (__this->fields).path_nodes;
                if (pSVar10 != (System_Collections_Generic_List_MoveDirection__o *)0x0) {
                  iVar22 = (pSVar10->fields)._size;
                  if (0 < iVar22) {
                    System_Array__Clear((pSVar10->fields)._items,0,iVar22,0);
                    (pSVar10->fields)._size = 0;
                  }
                  piVar2 = &(pSVar10->fields)._version;
                  *piVar2 = *piVar2 + 1;
                  uVar17 = 4;
                  local_res18 = e.fields;
                  goto LAB_180eca113;
                }
              }
              else if ((__this->fields).path_deeps !=
                       (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                FUN_18000aa80();
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 != (LOLMini_VectorHeap_o *)0x0) {
                  (pLVar19->fields).mCount = 0;
                  return (System_Collections_Generic_List_MoveDirection__o *)0x0;
                }
              }
              break;
            }
            if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
            pLVar6 = (pLVar19->fields).mItems;
            iVar22 = (pLVar19->fields).mCount;
            (pLVar19->fields).mCount = iVar22 + -1;
            if (pLVar6 == (LOLMini_VectorHeap_IndexNode_array *)0x0) break;
            if ((uint)pLVar6->max_length <= iVar22 - 1U) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pLVar7 = pLVar6->m_Items[(longlong)iVar22 + -1];
            if (pLVar7 == (LOLMini_VectorHeap_IndexNode_o *)0x0) break;
            iVar22 = (pLVar7->fields).dx;
            iVar24 = (pLVar7->fields).dy;
            LVar8 = (pLVar7->fields).value.fields;
            iVar30 = LVar8.y;
            iVar25 = LVar8.x;
            iVar28 = iVar30 * (__this->fields).width + iVar25;
            pSVar4 = (__this->fields).path_deeps;
            if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
            iVar12 = FUN_18000aba0(pSVar4,iVar28);
            iVar31 = iVar12 + 0x3f2;
            uVar29 = iVar28 - 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(longlong)iVar28 + -1] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                iVar14 = 1;
                if (iVar26 < iVar25) {
                  iVar14 = -1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value.fields.y = iVar30;
                value.fields.x = iVar25 + -1;
                LOLMini_VectorHeap__Enqueue
                          (pLVar19,iVar31,iVar22 + iVar14,iVar24,value,(MethodInfo *)0x0);
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  iVar14 = 1;
                  if (iVar26 < iVar25) {
                    iVar14 = -1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_00.fields.y = iVar30;
                  value_00.fields.x = iVar25 + -1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar14 + iVar22,iVar24,value_00,(MethodInfo *)0x0
                            );
                }
              }
            }
            uVar29 = iVar28 + 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(longlong)iVar28 + 1] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                iVar14 = 1;
                if (iVar25 < iVar26) {
                  iVar14 = -1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_01.fields.y = iVar30;
                value_01.fields.x = iVar25 + 1;
                LOLMini_VectorHeap__Enqueue
                          (pLVar19,iVar31,iVar22 + iVar14,iVar24,value_01,(MethodInfo *)0x0);
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  iVar14 = 1;
                  if (iVar25 < iVar26) {
                    iVar14 = -1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_02.fields.y = iVar30;
                  value_02.fields.x = iVar25 + 1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar14 + iVar22,iVar24,value_02,(MethodInfo *)0x0
                            );
                }
              }
            }
            uVar29 = iVar28 - (__this->fields).width;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(int)uVar29] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                iVar27 = iVar24 + -1;
                if (iVar30 <= iVar20) {
                  iVar27 = iVar24 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_03.fields.y = iVar30 + -1;
                value_03.fields.x = iVar25;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar22,iVar27,value_03,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  iVar14 = -1;
                  if (iVar30 <= iVar20) {
                    iVar14 = 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_04.fields.y = iVar30 + -1;
                  value_04.fields.x = iVar25;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar22,iVar14 + iVar24,value_04,(MethodInfo *)0x0
                            );
                }
              }
            }
            uVar29 = iVar28 + (__this->fields).width;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(int)uVar29] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                if (iVar30 < iVar20) {
                  iVar27 = iVar24 + -1;
                }
                else {
                  iVar27 = iVar24 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_05.fields.y = iVar30 + 1;
                value_05.fields.x = iVar25;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar22,iVar27,value_05,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  if (iVar30 < iVar20) {
                    iVar21 = iVar24 + -1;
                  }
                  else {
                    iVar21 = iVar24 + 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_06.fields.y = iVar30 + 1;
                  value_06.fields.x = iVar25;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar22,iVar21,value_06,(MethodInfo *)0x0);
                }
              }
            }
            iVar31 = iVar12 + 0x594;
            iVar12 = iVar28 - (__this->fields).width;
            uVar29 = iVar12 - 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(longlong)iVar12 + -1] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                if (iVar20 < iVar30) {
                  iVar27 = iVar24 + -1;
                }
                else {
                  iVar27 = iVar24 + 1;
                }
                iVar12 = iVar22 + -1;
                if (iVar25 <= iVar26) {
                  iVar12 = iVar22 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_07.fields.y = iVar30 + -1;
                value_07.fields.x = iVar25 + -1;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar12,iVar27,value_07,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  if (iVar20 < iVar30) {
                    iVar21 = iVar24 + -1;
                  }
                  else {
                    iVar21 = iVar24 + 1;
                  }
                  iVar1 = iVar22 + -1;
                  if (iVar25 <= iVar26) {
                    iVar1 = iVar22 + 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_08.fields.y = iVar30 + -1;
                  value_08.fields.x = iVar25 + -1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar1,iVar21,value_08,(MethodInfo *)0x0);
                }
              }
            }
            iVar12 = iVar28 - (__this->fields).width;
            uVar29 = iVar12 + 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(longlong)iVar12 + 1] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                if (iVar20 < iVar30) {
                  iVar27 = iVar24 + -1;
                }
                else {
                  iVar27 = iVar24 + 1;
                }
                iVar12 = iVar22 + -1;
                if (iVar26 <= iVar25) {
                  iVar12 = iVar22 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_09.fields.y = iVar30 + -1;
                value_09.fields.x = iVar25 + 1;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar12,iVar27,value_09,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  if (iVar20 < iVar30) {
                    iVar21 = iVar24 + -1;
                  }
                  else {
                    iVar21 = iVar24 + 1;
                  }
                  iVar1 = iVar22 + -1;
                  if (iVar26 <= iVar25) {
                    iVar1 = iVar22 + 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_10.fields.y = iVar30 + -1;
                  value_10.fields.x = iVar25 + 1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar1,iVar21,value_10,(MethodInfo *)0x0);
                }
              }
            }
            iVar12 = iVar28 + (__this->fields).width;
            uVar29 = iVar12 - 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(longlong)iVar12 + -1] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                if (iVar30 < iVar20) {
                  iVar27 = iVar24 + -1;
                }
                else {
                  iVar27 = iVar24 + 1;
                }
                iVar12 = iVar22 + -1;
                if (iVar25 <= iVar26) {
                  iVar12 = iVar22 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_11.fields.y = iVar30 + 1;
                value_11.fields.x = iVar25 + -1;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar12,iVar27,value_11,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  if (iVar30 < iVar20) {
                    iVar21 = iVar24 + -1;
                  }
                  else {
                    iVar21 = iVar24 + 1;
                  }
                  iVar1 = iVar22 + -1;
                  if (iVar25 <= iVar26) {
                    iVar1 = iVar22 + 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_12.fields.y = iVar30 + 1;
                  value_12.fields.x = iVar25 + -1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar1,iVar21,value_12,(MethodInfo *)0x0);
                }
              }
            }
            uVar29 = (__this->fields).width + iVar28 + 1;
            if (uVar29 == local_e4) goto LAB_180eca0db;
            pSVar3 = (__this->fields).map_data;
            if (pSVar3 == (System_Byte_array *)0x0) break;
            if ((uint)pSVar3->max_length <= uVar29) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (pSVar3->m_Items[(int)uVar29] == 0) {
              pSVar4 = (__this->fields).path_deeps;
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ +
                            0x18) + 0xc0) + 0x88);
              uVar13 = (*(code *)*puVar5)(pSVar4,uVar29,puVar5);
              if ((int)uVar13 < 0) {
                pSVar4 = (__this->fields).path_deeps;
                if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                            + 0xc0) + 0x90);
                (*(code *)*puVar5)(pSVar4,uVar29,iVar31,2,puVar5);
                if (iVar30 < iVar20) {
                  iVar24 = iVar24 + -1;
                }
                else {
                  iVar24 = iVar24 + 1;
                }
                iVar28 = iVar22 + -1;
                if (iVar26 <= iVar25) {
                  iVar28 = iVar22 + 1;
                }
                pLVar19 = (__this->fields).index_heap;
                if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                value_13.fields.y = iVar30 + 1;
                value_13.fields.x = iVar25 + 1;
                LOLMini_VectorHeap__Enqueue(pLVar19,iVar31,iVar28,iVar24,value_13,(MethodInfo *)0x0)
                ;
              }
              else {
                pSVar9 = (pSVar4->fields).entries;
                if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) break;
                if ((uint)pSVar9->max_length <= uVar13) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                iVar27 = *(int32_t *)
                          ((longlong)&pSVar9->m_Items[0].fields.key +
                          (longlong)(int)uVar13 * 0x10 + 4);
                if (iVar31 < iVar27) {
                  pSVar4 = (__this->fields).path_deeps;
                  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                  puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar5)(pSVar4,uVar29,iVar31,1,puVar5);
                  if (iVar30 < iVar20) {
                    iVar24 = iVar24 + -1;
                  }
                  else {
                    iVar24 = iVar24 + 1;
                  }
                  iVar21 = iVar22 + -1;
                  if (iVar26 <= iVar25) {
                    iVar21 = iVar22 + 1;
                  }
                  pLVar19 = (__this->fields).index_heap;
                  if (pLVar19 == (LOLMini_VectorHeap_o *)0x0) break;
                  value_14.fields.y = iVar30 + 1;
                  value_14.fields.x = iVar25 + 1;
                  LOLMini_VectorHeap__Update
                            (pLVar19,iVar27,iVar31,iVar21,iVar24,value_14,(MethodInfo *)0x0);
                }
              }
            }
            pLVar19 = (__this->fields).index_heap;
          } while (pLVar19 != (LOLMini_VectorHeap_o *)0x0);
        }
      }
    }
  }
LAB_180eca61e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180eca113:
  lVar11 = Method_System_Collections_Generic_List<MoveDirection>_Reverse__;
  iVar22 = local_res18.x;
  if ((iVar22 == iVar23) && (local_res18.y == iVar18)) {
    pSVar10 = (__this->fields).path_nodes;
    if (pSVar10 != (System_Collections_Generic_List_MoveDirection__o *)0x0) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<MoveDirection>_Reverse__ + 0x18) + 0xc0)
                + 0x68);
      uVar16 = (*(code *)*puVar5)(pSVar10,puVar5);
      puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x130);
      (*(code *)*puVar5)(pSVar10,0,uVar16,puVar5);
      if ((__this->fields).path_deeps != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        FUN_18000aa80();
        pLVar19 = (__this->fields).index_heap;
        if (pLVar19 != (LOLMini_VectorHeap_o *)0x0) {
          (pLVar19->fields).mCount = 0;
          return (__this->fields).path_nodes;
        }
      }
    }
    goto LAB_180eca61e;
  }
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,local_e4 - 1,puVar5);
  uVar29 = local_e4;
  local_e0 = local_res18;
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar26 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar26 < iVar31) {
      local_e0.y = local_res18.y;
      local_e0.x = iVar22 + -1;
      uVar17 = 0;
      iVar31 = iVar26;
      uVar29 = local_e4 - 1;
    }
  }
  iVar26 = local_e4 - (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,iVar26 + -1,puVar5);
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar20 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar20 < iVar31) {
      local_e0.y = local_res18.y + -1;
      local_e0.x = iVar22 + -1;
      uVar29 = iVar26 - 1;
      uVar17 = 7;
      iVar31 = iVar20;
    }
  }
  uVar13 = local_e4 - (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar15 = (*(code *)*puVar5)(pSVar4,uVar13,puVar5);
  if (-1 < (int)uVar15) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar15) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar26 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar15 * 0x10 + 4);
    if (iVar26 < iVar31) {
      local_e0.y = local_res18.y + -1;
      local_e0.x = iVar22;
      uVar17 = 6;
      iVar31 = iVar26;
      uVar29 = uVar13;
    }
  }
  iVar26 = local_e4 - (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,iVar26 + 1,puVar5);
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar20 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar20 < iVar31) {
      local_e0.y = local_res18.y + -1;
      local_e0.x = iVar22 + 1;
      uVar29 = iVar26 + 1;
      uVar17 = 5;
      iVar31 = iVar20;
    }
  }
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,local_e4 + 1,puVar5);
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar26 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar26 < iVar31) {
      local_e0.y = local_res18.y;
      local_e0.x = iVar22 + 1;
      uVar29 = local_e4 + 1;
      uVar17 = 4;
      iVar31 = iVar26;
    }
  }
  iVar26 = local_e4 + (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,iVar26 + 1,puVar5);
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar20 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar20 < iVar31) {
      local_e0.y = local_res18.y + 1;
      local_e0.x = iVar22 + 1;
      uVar29 = iVar26 + 1;
      uVar17 = 3;
      iVar31 = iVar20;
    }
  }
  uVar13 = local_e4 + (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar15 = (*(code *)*puVar5)(pSVar4,uVar13,puVar5);
  if (-1 < (int)uVar15) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar15) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar26 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar15 * 0x10 + 4);
    if (iVar26 < iVar31) {
      local_e0.y = local_res18.y + 1;
      local_e0.x = iVar22;
      uVar17 = 2;
      iVar31 = iVar26;
      uVar29 = uVar13;
    }
  }
  iVar26 = local_e4 + (__this->fields).width;
  pSVar4 = (__this->fields).path_deeps;
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180eca61e;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) + 0xc0
              ) + 0x88);
  uVar13 = (*(code *)*puVar5)(pSVar4,iVar26 + -1,puVar5);
  if (-1 < (int)uVar13) {
    pSVar9 = (pSVar4->fields).entries;
    if (pSVar9 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_180eca61e;
    if ((uint)pSVar9->max_length <= uVar13) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    iVar20 = *(int *)((longlong)&pSVar9->m_Items[0].fields.key + (longlong)(int)uVar13 * 0x10 + 4);
    if (iVar20 < iVar31) {
      local_e0.y = local_res18.y + 1;
      local_e0.x = iVar22 + -1;
      uVar29 = iVar26 - 1;
      uVar17 = 1;
      iVar31 = iVar20;
    }
  }
  local_res18 = local_e0;
  pSVar10 = (__this->fields).path_nodes;
  if (pSVar10 == (System_Collections_Generic_List_MoveDirection__o *)0x0) goto LAB_180eca61e;
  System_Collections_Generic_List<ParticleSystemVertexStream>__Add
            (pSVar10,uVar17,Method_System_Collections_Generic_List<MoveDirection>_Add__);
  local_e4 = uVar29;
  goto LAB_180eca113;
}


