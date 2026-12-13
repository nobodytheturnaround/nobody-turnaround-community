// ==== FrameWork.knapsackManager$$get_CurMaxLoadBeading @ 1807747e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_knapsackManager__get_CurMaxLoadBeading
                (FrameWork_knapsackManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  int32_t iVar3;
  int32_t iVar4;
  
  if (DAT_1826c44c3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    iVar3 = FrameWork_PlayerManager__get_physiqueLevel(pFVar2,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
        (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)))
       ) {
      iVar4 = PlayerDataSystem__GetAbilityValue(__this_00,0x3f4,(MethodInfo *)0x0);
      return (float)(iVar4 * 5) + (float)((iVar3 + 2) * 5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$RemoveGarbage @ 1807748d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager__RemoveGarbage
               (FrameWork_knapsackManager_o *__this,int32_t itemid,float itemnum,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar2;
  FrameWork_knapsackManager_GarbageInfo_o *__this_00;
  ItemGarbageConfig_o *pIVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c454c == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454c = '\x01';
  }
  if (0.0 < itemnum) {
    pSVar2 = (__this->fields).holdItemGarbageList;
    if (pSVar2 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
LAB_180774b42:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if (0 < (int)uVar1) {
      lVar4 = 0x20;
      for (uVar5 = 0; (int)uVar5 < (int)uVar1; uVar5 = uVar5 + 1) {
        if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(FrameWork_knapsackManager_GarbageInfo_o **)
                     ((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
        if ((__this_00 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0) ||
           (pIVar3 = (__this_00->fields).config, pIVar3 == (ItemGarbageConfig_o *)0x0))
        goto LAB_180774b42;
        if ((pIVar3->fields).itemID == itemid) {
          fVar7 = (__this_00->fields).num;
          if (fVar7 < itemnum) {
            itemnum = fVar7;
          }
          (__this_00->fields).num = itemnum - fVar7;
          fVar7 = (__this_00->fields)._weight;
          fVar8 = (pIVar3->fields).itemWight * DAT_1823666f8;
          fVar9 = itemnum * DAT_1823666f8;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar6 = -(int)(fVar8 * fVar9);
          fVar7 = Tools__FloatToN2((float)(iVar6 - (int)(fVar7 * _DAT_182366b44)) / DAT_182366888,
                                   (MethodInfo *)0x0);
          FrameWork_knapsackManager_GarbageInfo__set_weight(__this_00,fVar7,(MethodInfo *)0x0);
          fVar7 = Tools__FloatToN2((float)(iVar6 - (int)((__this->fields)._curwight * _DAT_182366b44
                                                        )) / DAT_182366888,(MethodInfo *)0x0);
          FrameWork_knapsackManager__set_CurWight(__this,fVar7,(MethodInfo *)0x0);
          if ((__this->fields)._curwight <= 0.0 && (__this->fields)._curwight != 0.0) {
            FrameWork_knapsackManager__set_CurWight(__this,0.0,(MethodInfo *)0x0);
          }
          fVar7 = (__this_00->fields).num;
          if (fVar7 < DAT_182365c88) {
            (__this_00->fields).num = 0.0;
            fVar7 = 0.0;
          }
          if ((((fVar7 != 0.0) && (fVar7 < DAT_1823668b8)) && (DAT_182366b54 < fVar7)) &&
             ((fVar7 < _DAT_1823668ac && (DAT_182366b50 < fVar7)))) {
            return;
          }
          pSVar2 = (__this->fields).holdItemGarbageList;
          if (pSVar2 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (pSVar2,uVar5,
                       Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_RemoveAt__
                      );
            return;
          }
          goto LAB_180774b42;
        }
        lVar4 = lVar4 + 8;
      }
    }
  }
  return;
}


// ==== FrameWork.knapsackManager$$RemoveItem @ 180774b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager__RemoveItem
               (FrameWork_knapsackManager_o *__this,int32_t itemid,float itemnum,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c44d7 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d7 = '\x01';
  }
  if (0.0 < itemnum) {
    pSVar2 = (__this->fields).holdItemList;
    if (pSVar2 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
LAB_180774db0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    if (0 < (int)uVar1) {
      lVar5 = 0x20;
      for (uVar6 = 0; (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
        if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
        if ((lVar3 == 0) || (lVar4 = *(longlong *)(lVar3 + 0x18), lVar4 == 0)) goto LAB_180774db0;
        if (*(int *)(lVar4 + 0x10) == itemid) {
          fVar8 = *(float *)(lVar3 + 0x14);
          if (fVar8 < itemnum) {
            itemnum = fVar8;
          }
          *(float *)(lVar3 + 0x14) = fVar8 - itemnum;
          if (fVar8 - itemnum < DAT_182365c88) {
            *(undefined4 *)(lVar3 + 0x14) = 0;
          }
          fVar8 = *(float *)(lVar3 + 0x10);
          fVar9 = *(float *)(lVar4 + 0x58) * DAT_1823666f8;
          fVar10 = itemnum * DAT_1823666f8;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar7 = -(int)(fVar9 * fVar10);
          fVar8 = Tools__FloatToN2((float)(iVar7 - (int)(fVar8 * _DAT_182366b44)) / DAT_182366888,
                                   (MethodInfo *)0x0);
          *(float *)(lVar3 + 0x10) = fVar8;
          fVar8 = Tools__FloatToN2((float)(iVar7 - (int)((__this->fields)._curwight * _DAT_182366b44
                                                        )) / DAT_182366888,(MethodInfo *)0x0);
          FrameWork_knapsackManager__set_CurWight(__this,fVar8,(MethodInfo *)0x0);
          if ((__this->fields)._curwight <= 0.0 && (__this->fields)._curwight != 0.0) {
            FrameWork_knapsackManager__set_CurWight(__this,0.0,(MethodInfo *)0x0);
          }
          fVar8 = *(float *)(lVar3 + 0x14);
          if ((((fVar8 != 0.0) && (fVar8 < DAT_1823668b8)) && (DAT_182366b54 < fVar8)) &&
             ((fVar8 < _DAT_1823668ac && (DAT_182366b50 < fVar8)))) {
            return;
          }
          pSVar2 = (__this->fields).holdItemList;
          if (pSVar2 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (pSVar2,uVar6,
                       Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_RemoveAt__
                      );
            return;
          }
          goto LAB_180774db0;
        }
        lVar5 = lVar5 + 8;
      }
    }
  }
  return;
}


// ==== FrameWork.knapsackManager$$AddGarbage @ 180774dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_knapsackManager__AddGarbage
               (FrameWork_knapsackManager_o *__this,ItemGarbageConfig_o *item,float itemnum,
               float itemweight,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_knapsackManager_o *pFVar5;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar6;
  ItemGarbageConfig_o *pIVar7;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  intptr_t *piVar10;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar11;
  System_Comparison_knapsackManager_GarbageInfo__o *pSVar12;
  uint uVar13;
  longlong lVar14;
  float fVar15;
  
  uVar13 = 0;
  if (DAT_1826c44cb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e088 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44cb = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 != (FrameWork_knapsackManager_o *)0x0)) {
    fVar1 = (pFVar5->fields)._curwight;
    fVar15 = FrameWork_knapsackManager__get_CurMaxLoadBeading(__this,(MethodInfo *)0x0);
    if (fVar15 < fVar1 + itemweight) {
      return false;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 != (FrameWork_knapsackManager_o *)0x0))
    {
      FrameWork_knapsackManager__set_CurWight
                (pFVar5,itemweight + (pFVar5->fields)._curwight,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).holdItemGarbageList;
      if (pSVar6 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
        uVar2 = (pSVar6->fields)._size;
        if (0 < (int)uVar2) {
          lVar14 = 0x20;
          for (; (int)uVar13 < (int)uVar2; uVar13 = uVar13 + 1) {
            if (uVar2 <= uVar13) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pFVar11 = *(FrameWork_knapsackManager_GarbageInfo_o **)
                       ((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
            if (((pFVar11 == (FrameWork_knapsackManager_GarbageInfo_o *)0x0) ||
                (pIVar7 = (pFVar11->fields).config, pIVar7 == (ItemGarbageConfig_o *)0x0)) ||
               (item == (ItemGarbageConfig_o *)0x0)) goto LAB_1807750aa;
            if ((pIVar7->fields).itemID == (item->fields).itemID) {
              (pFVar11->fields).num = itemnum + (pFVar11->fields).num;
              FrameWork_knapsackManager_GarbageInfo__set_weight
                        (pFVar11,itemweight + (pFVar11->fields)._weight,(MethodInfo *)0x0);
              return true;
            }
            lVar14 = lVar14 + 8;
          }
        }
        pFVar11 = (FrameWork_knapsackManager_GarbageInfo_o *)
                  FUN_18011e230(FrameWork_knapsackManager_GarbageInfo_TypeInfo);
        if (pFVar11 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0) {
          (pFVar11->fields).config = item;
          (pFVar11->fields).num = itemnum;
          FrameWork_knapsackManager_GarbageInfo__set_weight(pFVar11,itemweight,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).holdItemGarbageList;
          if (pSVar6 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar6,pFVar11,
                       Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_Add__);
            pSVar6 = (__this->fields).holdItemGarbageList;
            if ((((FrameWork_knapsackManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_knapsackManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar12 = FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9__10_0;
            if (pSVar12 == (System_Comparison_knapsackManager_GarbageInfo__o *)0x0) {
              if ((((FrameWork_knapsackManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((FrameWork_knapsackManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar8 = (Il2CppObject *)FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9;
              pSVar12 = (System_Comparison_knapsackManager_GarbageInfo__o *)
                        FUN_18011e230(System_Comparison<knapsackManager_GarbageInfo>_TypeInfo);
              piVar10 = Method_FrameWork_knapsackManager_<>c_<AddGarbage>b__10_0__;
              (pSVar12->fields).super.super.method_ptr =
                   *Method_FrameWork_knapsackManager_<>c_<AddGarbage>b__10_0__;
              (pSVar12->fields).super.super.method = (intptr_t)piVar10;
              (pSVar12->fields).super.super.m_target = pIVar8;
              FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9__10_0 = pSVar12;
            }
            if (pSVar6 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
              if (pSVar12 == (System_Comparison_knapsackManager_GarbageInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentNullException(8);
              }
              iVar3 = (pSVar6->fields)._size;
              if (0 < iVar3) {
                puVar9 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_Sort__
                              + 0x18) + 0xc0) + 0x150);
                (*(code *)*puVar9)((pSVar6->fields)._items,0,iVar3,pSVar12,puVar9);
              }
              return true;
            }
          }
        }
      }
    }
  }
LAB_1807750aa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$AddItem @ 1807750c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_knapsackManager__AddItem
               (FrameWork_knapsackManager_o *__this,ItemStallConfig_o *item,float itemnum,
               float itemweight,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_knapsackManager_o *pFVar5;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  undefined8 *puVar9;
  intptr_t *piVar10;
  System_Comparison_knapsackManager_StallItemInfo__o *pSVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  
  uVar12 = 0;
  if (DAT_1826c454b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e090 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454b = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar14 = Tools__FloatToN2(itemweight,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 != (FrameWork_knapsackManager_o *)0x0)) {
    fVar1 = (pFVar5->fields)._curwight;
    fVar15 = FrameWork_knapsackManager__get_CurMaxLoadBeading(__this,(MethodInfo *)0x0);
    if (fVar15 < fVar1 + fVar14) {
      return false;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_KnapsackManager, pFVar5 != (FrameWork_knapsackManager_o *)0x0))
    {
      FrameWork_knapsackManager__set_CurWight
                (pFVar5,fVar14 + (pFVar5->fields)._curwight,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).holdItemList;
      if (pSVar6 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
        uVar2 = (pSVar6->fields)._size;
        if (0 < (int)uVar2) {
          lVar13 = 0x20;
          for (; (int)uVar12 < (int)uVar2; uVar12 = uVar12 + 1) {
            if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar13 + -0x20);
            if (((lVar7 == 0) || (*(longlong *)(lVar7 + 0x18) == 0)) ||
               (item == (ItemStallConfig_o *)0x0)) goto LAB_1807753bf;
            if (*(int *)(*(longlong *)(lVar7 + 0x18) + 0x10) == (item->fields).itemID) {
              *(float *)(lVar7 + 0x14) = itemnum + *(float *)(lVar7 + 0x14);
              *(float *)(lVar7 + 0x10) = fVar14 + *(float *)(lVar7 + 0x10);
              return true;
            }
            lVar13 = lVar13 + 8;
          }
        }
        lVar13 = FUN_18011e230(FrameWork_knapsackManager_StallItemInfo_TypeInfo);
        if (lVar13 != 0) {
          *(ItemStallConfig_o **)(lVar13 + 0x18) = item;
          *(float *)(lVar13 + 0x14) = itemnum;
          *(float *)(lVar13 + 0x10) = fVar14;
          pSVar6 = (__this->fields).holdItemList;
          if (pSVar6 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar6,lVar13,
                       Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_Add__);
            pSVar6 = (__this->fields).holdItemList;
            if ((((FrameWork_knapsackManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_knapsackManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar11 = FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9__11_0;
            if (pSVar11 == (System_Comparison_knapsackManager_StallItemInfo__o *)0x0) {
              if ((((FrameWork_knapsackManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((FrameWork_knapsackManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar8 = (Il2CppObject *)FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9;
              pSVar11 = (System_Comparison_knapsackManager_StallItemInfo__o *)
                        FUN_18011e230(System_Comparison<knapsackManager_StallItemInfo>_TypeInfo);
              piVar10 = Method_FrameWork_knapsackManager_<>c_<AddItem>b__11_0__;
              (pSVar11->fields).super.super.method_ptr =
                   *Method_FrameWork_knapsackManager_<>c_<AddItem>b__11_0__;
              (pSVar11->fields).super.super.method = (intptr_t)piVar10;
              (pSVar11->fields).super.super.m_target = pIVar8;
              FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9__11_0 = pSVar11;
            }
            if (pSVar6 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
              if (pSVar11 == (System_Comparison_knapsackManager_StallItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentNullException(8);
              }
              iVar3 = (pSVar6->fields)._size;
              if (0 < iVar3) {
                puVar9 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_Sort__
                              + 0x18) + 0xc0) + 0x150);
                (*(code *)*puVar9)((pSVar6->fields)._items,0,iVar3,pSVar11,puVar9);
              }
              return true;
            }
          }
        }
      }
    }
  }
LAB_1807753bf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager.GarbageInfo$$get_weight @ 1807753d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_knapsackManager_GarbageInfo__get_weight
                (FrameWork_knapsackManager_GarbageInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._weight;
}


// ==== FrameWork.knapsackManager$$set_CurWight @ 1807753e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager__set_CurWight
               (FrameWork_knapsackManager_o *__this,float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  float fVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c455b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c455b = '\x01';
  }
  (__this->fields)._curwight = value;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar2 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  (__this->fields)._curwight = fVar2;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfab,pParam,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$GetItemInfo @ 1807754d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_knapsackManager_StallItemInfo_o *
FrameWork_knapsackManager__GetItemInfo
          (FrameWork_knapsackManager_o *__this,int32_t itemid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar2;
  FrameWork_knapsackManager_StallItemInfo_array *pFVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c452e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c452e = '\x01';
  }
  pSVar2 = (__this->fields).holdItemList;
  if (pSVar2 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (FrameWork_knapsackManager_StallItemInfo_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pFVar3->m_Items + lVar5 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x18), lVar4 == 0)) break;
      if (*(int *)(lVar4 + 0x10) == itemid) {
        return pFVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$GetGarbageInfo @ 1807755c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_knapsackManager_GarbageInfo_o *
FrameWork_knapsackManager__GetGarbageInfo
          (FrameWork_knapsackManager_o *__this,int32_t itemid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar2;
  FrameWork_knapsackManager_GarbageInfo_array *pFVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c44d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d9 = '\x01';
  }
  pSVar2 = (__this->fields).holdItemGarbageList;
  if (pSVar2 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (FrameWork_knapsackManager_GarbageInfo_o *)0x0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pFVar3->m_Items + lVar5 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x18), lVar4 == 0)) break;
      if (*(int *)(lVar4 + 0x10) == itemid) {
        return pFVar3->m_Items[(int)uVar6];
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$InitKanpsackData @ 1807756b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager__InitKanpsackData
               (FrameWork_knapsackManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar6;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar7;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  uVar10 = 0;
  if (DAT_1826c44bf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44bf = '\x01';
  }
  FrameWork_knapsackManager__set_CurWight(__this,0.0,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    pSVar8 = (pPVar3->fields).holdItemList;
    pSVar6 = (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)
             FUN_18011e230(System_Collections_Generic_List<knapsackManager_StallItemInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar6,pSVar8,
               Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>__ctor__);
    (__this->fields).holdItemList = pSVar6;
    pSVar4 = (pPVar3->fields).holdgarbageList;
    pSVar7 = (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)
             FUN_18011e230(System_Collections_Generic_List<knapsackManager_GarbageInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(pSVar7,pSVar4);
    (__this->fields).holdItemGarbageList = pSVar7;
    if (pSVar7 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
      lVar11 = 0x20;
      if ((pSVar7->fields)._size < 1) {
LAB_180775837:
        pSVar8 = (__this->fields).holdItemList;
        if (pSVar8 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
          if ((pSVar8->fields)._size < 1) {
            return;
          }
          do {
            if ((pSVar8->fields)._size <= (int)uVar10) {
              return;
            }
            if (pSVar8 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)
            break;
            if ((uint)(pSVar8->fields)._size <= uVar10) {
LAB_1807758b0:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar12 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar11 + -0x20);
            if (lVar12 == 0) break;
            FrameWork_knapsackManager__set_CurWight
                      (__this,*(float *)(lVar12 + 0x10) + (__this->fields)._curwight,
                       (MethodInfo *)0x0);
            uVar10 = uVar10 + 1;
            lVar11 = lVar11 + 8;
            pSVar8 = (__this->fields).holdItemList;
          } while (pSVar8 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0
                  );
        }
      }
      else {
        uVar9 = 0;
        lVar12 = 0x20;
        do {
          if ((pSVar7->fields)._size <= (int)uVar9) goto LAB_180775837;
          if (pSVar7 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)
          break;
          if ((uint)(pSVar7->fields)._size <= uVar9) goto LAB_1807758b0;
          lVar5 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar12 + -0x20);
          if (lVar5 == 0) break;
          FrameWork_knapsackManager__set_CurWight
                    (__this,*(float *)(lVar5 + 0x10) + (__this->fields)._curwight,(MethodInfo *)0x0)
          ;
          uVar9 = uVar9 + 1;
          lVar12 = lVar12 + 8;
          pSVar7 = (__this->fields).holdItemGarbageList;
        } while (pSVar7 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$Release @ 1807758c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager__Release(FrameWork_knapsackManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar3;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4511 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4511 = '\x01';
  }
  pSVar3 = (__this->fields).holdItemGarbageList;
  if (pSVar3 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields).holdItemList;
    if (pSVar4 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.knapsackManager$$.ctor @ 180775990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager___ctor(FrameWork_knapsackManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar1;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4541 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4541 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<knapsackManager_StallItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>__ctor__);
  (__this->fields).holdItemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<knapsackManager_GarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>__ctor__);
  (__this->fields).holdItemGarbageList = pSVar2;
  return;
}


// ==== FrameWork.knapsackManager.<>c$$.cctor @ 180775a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_knapsackManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e4 = '\x01';
  }
  pFVar1 = (FrameWork_knapsackManager___c_o *)FUN_18011e230(FrameWork_knapsackManager_<>c_TypeInfo);
  FrameWork_knapsackManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.knapsackManager.<>c$$<AddItem>b__11_0 @ 180775ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_knapsackManager_<>c__<AddItem>b__11_0
                  (FrameWork_knapsackManager___c_o *__this,
                  FrameWork_knapsackManager_StallItemInfo_o *a,
                  FrameWork_knapsackManager_StallItemInfo_o *b,MethodInfo *method)

{
  ItemStallConfig_o *pIVar1;
  ItemStallConfig_o *pIVar2;
  
  if ((((a == (FrameWork_knapsackManager_StallItemInfo_o *)0x0) ||
       (pIVar1 = (a->fields).config, pIVar1 == (ItemStallConfig_o *)0x0)) ||
      (b == (FrameWork_knapsackManager_StallItemInfo_o *)0x0)) ||
     (pIVar2 = (b->fields).config, __this = (FrameWork_knapsackManager___c_o *)0x0,
     pIVar2 == (ItemStallConfig_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this);
  }
  return (pIVar1->fields).itemID - (pIVar2->fields).itemID;
}


// ==== FrameWork.knapsackManager.GarbageInfo$$set_weight @ 180775b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_knapsackManager_GarbageInfo__set_weight
               (FrameWork_knapsackManager_GarbageInfo_o *__this,float value,MethodInfo *method)

{
  float fVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c44e2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ba4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e2 = '\x01';
  }
  (__this->fields)._weight = value;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar1 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  (__this->fields)._weight = fVar1;
  return;
}


