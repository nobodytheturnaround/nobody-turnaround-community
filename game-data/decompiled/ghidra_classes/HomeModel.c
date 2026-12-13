// ==== HomeModel$$AddHomeTool @ 18066f2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeModel__AddHomeTool(HomeModel_o *__this,ToolItemInfo_o *info,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  longlong lVar3;
  ToolItemInfo_array *pTVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  System_Collections_Generic_List_ToolItemInfo__o *pSVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c3f82 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2784c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f82 = '\x01';
  }
  bVar6 = false;
  pSVar9 = (__this->fields).hometoolList;
  if (pSVar9 != (System_Collections_Generic_List_ToolItemInfo__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar9->fields)._size <= (int)uVar10) {
        if (!bVar6) {
          if ((pSVar9 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) ||
             (pTVar4 = (pSVar9->fields)._items, pTVar4 == (ToolItemInfo_array *)0x0)) break;
          iVar2 = (pSVar9->fields)._size;
          if (iVar2 == (int)pTVar4->max_length) {
            puVar5 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<ToolItemInfo>_Add__ + 0x18) + 0xc0
                        ) + 0x60);
            (*(code *)*puVar5)(pSVar9,iVar2 + 1,puVar5);
          }
          pTVar4 = (pSVar9->fields)._items;
          uVar10 = (pSVar9->fields)._size;
          (pSVar9->fields)._size = uVar10 + 1;
          if (pTVar4 == (ToolItemInfo_array *)0x0) break;
          if ((uint)pTVar4->max_length <= uVar10) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pTVar4->m_Items[(int)uVar10] = info;
          piVar1 = &(pSVar9->fields)._version;
          *piVar1 = *piVar1 + 1;
        }
        return;
      }
      if (pSVar9 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) break;
      if ((uint)(pSVar9->fields)._size <= uVar10) {
LAB_18066f47d:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x20) != 1) {
        if (info == (ToolItemInfo_o *)0x0) break;
        if (*(int *)(lVar3 + 0x14) == (info->fields).itemid) {
          *(float *)(lVar3 + 0x18) = (info->fields).parameter;
          pSVar9 = (__this->fields).hometoolList;
          if (pSVar9 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) break;
          if ((uint)(pSVar9->fields)._size <= uVar10) goto LAB_18066f47d;
          lVar3 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar8 + -0x20);
          if (lVar3 == 0) break;
          *(float *)(lVar3 + 0x1c) = (info->fields).weight;
          bVar6 = true;
        }
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 8;
      pSVar9 = (__this->fields).hometoolList;
    } while (pSVar9 != (System_Collections_Generic_List_ToolItemInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomeModel$$DelHomeTool @ 18066f490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeModel__DelHomeTool
               (HomeModel_o *__this,int32_t itemID,float parameter,float weight,MethodInfo *method)

{
  ToolItemInfo_array *pTVar1;
  longlong lVar2;
  ToolItemInfo_o *pTVar3;
  System_Collections_Generic_List_ToolItemInfo__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3f80 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27854 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f80 = '\x01';
  }
  pSVar4 = (__this->fields).hometoolList;
  if (pSVar4 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) {
LAB_18066f645:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar5 = (pSVar4->fields)._size - 1;
  if ((int)uVar5 < 0) {
    return;
  }
  lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
LAB_18066f530:
  if (pSVar4 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) goto LAB_18066f645;
  if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_18066f63d:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pTVar1 = (pSVar4->fields)._items;
  lVar2 = *(longlong *)((longlong)pTVar1->m_Items + lVar6 + -0x20);
  if (lVar2 == 0) goto LAB_18066f645;
  if (*(int *)(lVar2 + 0x20) == 1) {
    if (*(int *)(lVar2 + 0x10) == itemID) {
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar4,uVar5,Method_System_Collections_Generic_List<ToolItemInfo>_RemoveAt__);
      pSVar4 = (__this->fields).hometoolList;
    }
  }
  else if (*(int *)(lVar2 + 0x14) == itemID) {
    pTVar3 = pTVar1->m_Items[(int)uVar5];
    if (pTVar3 == (ToolItemInfo_o *)0x0) goto LAB_18066f645;
    (pTVar3->fields).parameter = (pTVar3->fields).parameter - parameter;
    pSVar4 = (__this->fields).hometoolList;
    if (pSVar4 == (System_Collections_Generic_List_ToolItemInfo__o *)0x0) goto LAB_18066f645;
    if (uVar5 < (uint)(pSVar4->fields)._size) {
      pTVar3 = ((pSVar4->fields)._items)->m_Items[(int)uVar5];
      if (pTVar3 != (ToolItemInfo_o *)0x0) {
        (pTVar3->fields).weight = (pTVar3->fields).weight - weight;
        pSVar4 = (__this->fields).hometoolList;
        if (pSVar4 != (System_Collections_Generic_List_ToolItemInfo__o *)0x0) {
          if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_18066f63d;
          pTVar3 = ((pSVar4->fields)._items)->m_Items[(int)uVar5];
          if (pTVar3 != (ToolItemInfo_o *)0x0) {
            if ((pTVar3->fields).parameter == 0.0) {
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar4,uVar5,
                         Method_System_Collections_Generic_List<ToolItemInfo>_RemoveAt__);
              return;
            }
            return;
          }
        }
      }
      goto LAB_18066f645;
    }
    goto LAB_18066f63d;
  }
  lVar6 = lVar6 + -8;
  uVar5 = uVar5 - 1;
  if ((int)uVar5 < 0) {
    return;
  }
  goto LAB_18066f530;
}


// ==== HomeModel$$GetXiYiJiId @ 18066f650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HomeModel__GetXiYiJiId(HomeModel_o *__this,MethodInfo *method)

{
  JiaJuInfo_o *pJVar1;
  JiaJuInfo_array *pJVar2;
  longlong lVar3;
  ItemJiaDianConfig_o *pIVar4;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3fe6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fe6 = '\x01';
  }
  pSVar5 = (__this->fields).JiaJuInfoList;
  if (pSVar5 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
    lVar7 = 0x20;
    do {
      if ((pSVar5->fields)._size <= (int)uVar6) {
        return 1;
      }
      if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_18066f797:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
         (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
         pIVar4 == (ItemJiaDianConfig_o *)0x0)) break;
      if ((pIVar4->fields).itemType == 3) {
        pSVar5 = (__this->fields).JiaJuInfoList;
        if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18066f797;
        pJVar2 = (pSVar5->fields)._items;
        lVar3 = *(longlong *)((longlong)pJVar2->m_Items + lVar7 + -0x20);
        if (lVar3 == 0) break;
        if ((*(char *)(lVar3 + 0x14) == '\0') && (*(char *)(lVar3 + 0x15) != '\0')) {
          pJVar1 = pJVar2->m_Items[(int)uVar6];
          if ((pJVar1 != (JiaJuInfo_o *)0x0) &&
             (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
             pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
            return (pIVar4->fields).itemID;
          }
          break;
        }
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pSVar5 = (__this->fields).JiaJuInfoList;
    } while (pSVar5 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomeModel$$GetBingXiangLevel @ 18066f7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HomeModel__GetBingXiangLevel(HomeModel_o *__this,MethodInfo *method)

{
  JiaJuInfo_o *pJVar1;
  ItemJiaDianConfig_o *pIVar2;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c3f83 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2785c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f83 = '\x01';
  }
  pSVar3 = (__this->fields).JiaJuInfoList;
  if (pSVar3 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar3->fields)._size <= (int)uVar4) {
        return 0;
      }
      if (pSVar3 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_18066f9b4;
      pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
         (pIVar2 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
         pIVar2 == (ItemJiaDianConfig_o *)0x0)) break;
      if ((pIVar2->fields).itemType == 2) {
        pSVar3 = (__this->fields).JiaJuInfoList;
        if (pSVar3 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
        if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_18066f9b4;
        pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
        if (pJVar1 == (JiaJuInfo_o *)0x0) break;
        if (((pJVar1->fields).isDamage == false) && ((pJVar1->fields).isShow != false)) {
          pIVar2 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0);
          if (pIVar2 == (ItemJiaDianConfig_o *)0x0) break;
          if ((pIVar2->fields).itemID == 0x1b6d) {
            return 1;
          }
          pSVar3 = (__this->fields).JiaJuInfoList;
          if (pSVar3 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
          if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_18066f9b4:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
             (pIVar2 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
             pIVar2 == (ItemJiaDianConfig_o *)0x0)) break;
          if ((pIVar2->fields).itemID == 0x1b6e) {
            return 2;
          }
          pSVar3 = (__this->fields).JiaJuInfoList;
          if (pSVar3 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) break;
          if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_18066f9b4;
          pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
             (pIVar2 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
             pIVar2 == (ItemJiaDianConfig_o *)0x0)) break;
          if ((pIVar2->fields).itemID == 0x1b6f) {
            return 3;
          }
        }
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      pSVar3 = (__this->fields).JiaJuInfoList;
    } while (pSVar3 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomeModel$$GetBingXiangShiWuManZuGan @ 18066f9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HomeModel__GetBingXiangShiWuManZuGan(HomeModel_o *__this,MethodInfo *method)

{
  JiaJuInfo_o *pJVar1;
  JiaJuInfo_array *pJVar2;
  longlong lVar3;
  ItemJiaDianConfig_o *pIVar4;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3f96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27864 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f96 = '\x01';
  }
  pSVar5 = (__this->fields).JiaJuInfoList;
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
LAB_18066fb97:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = 0x20;
LAB_18066fa50:
  if ((pSVar5->fields)._size <= (int)uVar6) {
    return 0;
  }
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fb97;
  if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18066fb8f;
  pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
  if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
     (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0), pIVar4 == (ItemJiaDianConfig_o *)0x0
     )) goto LAB_18066fb97;
  if ((pIVar4->fields).itemType != 2) {
LAB_18066fac5:
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 8;
    pSVar5 = (__this->fields).JiaJuInfoList;
    if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fb97;
    goto LAB_18066fa50;
  }
  pSVar5 = (__this->fields).JiaJuInfoList;
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fb97;
  if (uVar6 < (uint)(pSVar5->fields)._size) {
    pJVar2 = (pSVar5->fields)._items;
    lVar3 = *(longlong *)((longlong)pJVar2->m_Items + lVar7 + -0x20);
    if (lVar3 == 0) goto LAB_18066fb97;
    if ((*(char *)(lVar3 + 0x14) != '\0') || (*(char *)(lVar3 + 0x15) == '\0')) goto LAB_18066fac5;
    pJVar1 = pJVar2->m_Items[(int)uVar6];
    if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
       (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
       pIVar4 == (ItemJiaDianConfig_o *)0x0)) goto LAB_18066fb97;
    if ((pIVar4->fields).itemID < 0x1b6d) {
      return 0;
    }
    pSVar5 = (__this->fields).JiaJuInfoList;
    if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fb97;
    if (uVar6 < (uint)(pSVar5->fields)._size) {
      pJVar1 = ((pSVar5->fields)._items)->m_Items[(int)uVar6];
      if ((pJVar1 != (JiaJuInfo_o *)0x0) &&
         (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
         pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
        if (0x1b6f < (pIVar4->fields).itemID) {
          return 0;
        }
        pSVar5 = (__this->fields).JiaJuInfoList;
        if (pSVar5 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
          if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18066fb8f;
          pJVar1 = ((pSVar5->fields)._items)->m_Items[(int)uVar6];
          if ((pJVar1 != (JiaJuInfo_o *)0x0) &&
             (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
             pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
            return (pIVar4->fields).foodValue;
          }
        }
      }
      goto LAB_18066fb97;
    }
  }
LAB_18066fb8f:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== HomeModel$$GetTVAttValue @ 18066fba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HomeModel__GetTVAttValue(HomeModel_o *__this,MethodInfo *method)

{
  JiaJuInfo_o *pJVar1;
  JiaJuInfo_array *pJVar2;
  longlong lVar3;
  ItemJiaDianConfig_o *pIVar4;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3fc8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2786c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc8 = '\x01';
  }
  pSVar5 = (__this->fields).JiaJuInfoList;
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
LAB_18066fd6e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = 0x20;
LAB_18066fc20:
  if ((pSVar5->fields)._size <= (int)uVar6) {
    return 2;
  }
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fd6e;
  if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18066fd66;
  pJVar1 = *(JiaJuInfo_o **)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
  if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
     (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0), pIVar4 == (ItemJiaDianConfig_o *)0x0
     )) goto LAB_18066fd6e;
  if ((pIVar4->fields).itemType != 1) {
LAB_18066fc95:
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 8;
    pSVar5 = (__this->fields).JiaJuInfoList;
    if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fd6e;
    goto LAB_18066fc20;
  }
  pSVar5 = (__this->fields).JiaJuInfoList;
  if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fd6e;
  if (uVar6 < (uint)(pSVar5->fields)._size) {
    pJVar2 = (pSVar5->fields)._items;
    lVar3 = *(longlong *)((longlong)pJVar2->m_Items + lVar7 + -0x20);
    if (lVar3 == 0) goto LAB_18066fd6e;
    if ((*(char *)(lVar3 + 0x14) != '\0') || (*(char *)(lVar3 + 0x15) == '\0')) goto LAB_18066fc95;
    pJVar1 = pJVar2->m_Items[(int)uVar6];
    if ((pJVar1 == (JiaJuInfo_o *)0x0) ||
       (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
       pIVar4 == (ItemJiaDianConfig_o *)0x0)) goto LAB_18066fd6e;
    if ((pIVar4->fields).itemID < 0x1b63) {
      return 2;
    }
    pSVar5 = (__this->fields).JiaJuInfoList;
    if (pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0) goto LAB_18066fd6e;
    if (uVar6 < (uint)(pSVar5->fields)._size) {
      pJVar1 = ((pSVar5->fields)._items)->m_Items[(int)uVar6];
      if ((pJVar1 != (JiaJuInfo_o *)0x0) &&
         (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
         pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
        if (0x1b65 < (pIVar4->fields).itemID) {
          return 2;
        }
        pSVar5 = (__this->fields).JiaJuInfoList;
        if (pSVar5 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
          if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18066fd66;
          pJVar1 = ((pSVar5->fields)._items)->m_Items[(int)uVar6];
          if ((pJVar1 != (JiaJuInfo_o *)0x0) &&
             (pIVar4 = JiaJuInfo__get_config(pJVar1,(MethodInfo *)0x0),
             pIVar4 != (ItemJiaDianConfig_o *)0x0)) {
            return (pIVar4->fields).attValue;
          }
        }
      }
      goto LAB_18066fd6e;
    }
  }
LAB_18066fd66:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== HomeModel$$.ctor @ 18066fd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeModel___ctor(HomeModel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JiaJuInfo__o *pSVar1;
  CookInfo_o *pCVar2;
  System_Collections_Generic_List_CookFood__o *pSVar3;
  System_Collections_Generic_List_CookItem__o *pSVar4;
  WashClothesInfo_o *__this_00;
  System_Collections_Generic_List_ToolItemInfo__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2787c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fee = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_JiaJuInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<JiaJuInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<JiaJuInfo>__ctor__);
  (__this->fields).JiaJuInfoList = pSVar1;
  pCVar2 = (CookInfo_o *)FUN_18011e230(CookInfo_TypeInfo);
  if (DAT_1826c412e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412e = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_CookFood__o *)
           FUN_18011e230(System_Collections_Generic_List<CookFood>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<CookFood>__ctor__);
  (pCVar2->fields).foodList = pSVar3;
  pSVar4 = (System_Collections_Generic_List_CookItem__o *)
           FUN_18011e230(System_Collections_Generic_List<CookItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar4);
  (pCVar2->fields).cookItems = pSVar4;
  (__this->fields).cookInfo = pCVar2;
  __this_00 = (WashClothesInfo_o *)FUN_18011e230(WashClothesInfo_TypeInfo);
  WashClothesInfo___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).WashClothesInfoData = __this_00;
  pSVar5 = (System_Collections_Generic_List_ToolItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<ToolItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<ToolItemInfo>__ctor__);
  (__this->fields).hometoolList = pSVar5;
  return;
}


