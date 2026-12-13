// ==== CookInfo$$.ctor @ 1806c8670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookInfo___ctor(CookInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CookFood__o *pSVar1;
  System_Collections_Generic_List_CookItem__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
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
  pSVar1 = (System_Collections_Generic_List_CookFood__o *)
           FUN_18011e230(System_Collections_Generic_List<CookFood>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CookFood>__ctor__);
  (__this->fields).foodList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_CookItem__o *)
           FUN_18011e230(System_Collections_Generic_List<CookItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<CookItem>__ctor__);
  (__this->fields).cookItems = pSVar2;
  return;
}


// ==== CookInfo$$get_MaxCookItemCount @ 1806c8730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CookInfo__get_MaxCookItemCount(MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  HomeSystem_o *__this;
  bool bVar3;
  
  if (DAT_1826c40d2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this = (pFVar2->fields).GetHomeSystem, __this == (HomeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar3 = HomeSystem__isHaveHouse(__this,(NightLabel_o *)0x0,(MethodInfo *)0x0);
  return -(uint)bVar3 & 0x1e;
}


// ==== CookInfo$$GetCookItemCountById @ 1806c87e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CookInfo__GetCookItemCountById(CookInfo_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CookItem__o *pSVar2;
  CookItem_array *pCVar3;
  longlong lVar4;
  CookItem_o *pCVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c415f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c415f = '\x01';
  }
  uVar6 = 0;
  pSVar2 = (__this->fields).cookItems;
  if (pSVar2 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar7 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return 0;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) goto LAB_1806c88b2;
      if (*(int *)(lVar4 + 0x10) == id) break;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    }
    pCVar5 = pCVar3->m_Items[(int)uVar6];
    if (pCVar5 != (CookItem_o *)0x0) {
      return (pCVar5->fields).count;
    }
  }
LAB_1806c88b2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookInfo$$GetCookItemCount @ 1806c88c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CookInfo__GetCookItemCount(CookInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_CookItem__o *pSVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c40e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e9 = '\x01';
  }
  uVar5 = 0;
  pSVar3 = (__this->fields).cookItems;
  if (pSVar3 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar6 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return iVar7;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar4 == 0) break;
      iVar2 = *(int *)(lVar4 + 0x14);
      if (iVar2 < 1) {
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
      }
      else {
        iVar7 = iVar7 + iVar2;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookInfo$$AddCookItem @ 1806c8990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookInfo__AddCookItem(CookInfo_o *__this,int32_t id,int32_t count,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  System_Collections_Generic_List_CookItem__o *pSVar4;
  longlong lVar5;
  CookItem_array *pCVar6;
  undefined8 *puVar7;
  CookItem_o *pCVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c410f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410f = '\x01';
  }
  uVar10 = 0;
  pSVar4 = (__this->fields).cookItems;
  if (pSVar4 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    uVar2 = (pSVar4->fields)._size;
    lVar11 = 0x20;
    lVar12 = 0;
    while ((int)uVar10 < (int)uVar2) {
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar5 == 0) goto LAB_1806c8b0b;
      if (*(int *)(lVar5 + 0x10) == id) {
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
        lVar12 = lVar5;
      }
      else {
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
      }
    }
    if (lVar12 != 0) {
      *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) + count;
      return;
    }
    pCVar8 = (CookItem_o *)FUN_18011e230(CookItem_TypeInfo);
    if (pCVar8 != (CookItem_o *)0x0) {
      (pCVar8->fields).id = id;
      (pCVar8->fields).count = count;
      pSVar4 = (__this->fields).cookItems;
      if ((pSVar4 != (System_Collections_Generic_List_CookItem__o *)0x0) &&
         (pCVar6 = (pSVar4->fields)._items, pCVar6 != (CookItem_array *)0x0)) {
        iVar3 = (pSVar4->fields)._size;
        if (iVar3 == (int)pCVar6->max_length) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<CookItem>_Add__ + 0x18)
                      + 0xc0) + 0x60);
          (*(code *)*puVar7)(pSVar4,iVar3 + 1,puVar7);
        }
        pCVar6 = (pSVar4->fields)._items;
        uVar10 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = uVar10 + 1;
        if (pCVar6 != (CookItem_array *)0x0) {
          if ((uint)pCVar6->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pCVar6->m_Items[(int)uVar10] = pCVar8;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
LAB_1806c8b0b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookInfo$$UseItem @ 1806c8b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookInfo__UseItem(CookInfo_o *__this,int32_t id,int32_t count,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CookItem__o *pSVar2;
  CookItem_array *pCVar3;
  longlong lVar4;
  CookItem_o *pCVar5;
  int32_t *piVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c40c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c5 = '\x01';
  }
  pSVar2 = (__this->fields).cookItems;
  if (pSVar2 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar7 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar8) {
        return;
      }
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) goto LAB_1806c8bf6;
      if (*(int *)(lVar4 + 0x10) == id) break;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 8;
    }
    pCVar5 = pCVar3->m_Items[(int)uVar8];
    if (pCVar5 != (CookItem_o *)0x0) {
      piVar6 = &(pCVar5->fields).count;
      *piVar6 = *piVar6 - count;
      return;
    }
  }
LAB_1806c8bf6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookInfo$$UpdateFoodEveryDay @ 1806c8c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookInfo__UpdateFoodEveryDay(CookInfo_o *__this,MethodInfo *method)

{
  int *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *__this_00;
  longlong lVar5;
  int32_t iVar6;
  uint uVar7;
  System_Collections_Generic_List_CookFood__o *pSVar8;
  longlong lVar9;
  int iVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ca = '\x01';
  }
  pSVar8 = (__this->fields).foodList;
  if ((pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0) ||
     ((pSVar8->fields)._size == 0)) {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
     (__this_00 = (pHVar4->fields).model, __this_00 != (HomeModel_o *)0x0)) {
    iVar6 = HomeModel__GetBingXiangLevel(__this_00,(MethodInfo *)0x0);
    iVar10 = 4;
    if (iVar6 == 1) {
      iVar10 = 3;
    }
    else if (iVar6 == 2) {
      iVar10 = 2;
    }
    else if (iVar6 == 3) {
      iVar10 = 1;
    }
    uVar7 = 0;
    pSVar8 = (__this->fields).foodList;
    if (pSVar8 != (System_Collections_Generic_List_CookFood__o *)0x0) {
      lVar9 = 0x20;
      do {
        if ((pSVar8->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar7) {
LAB_1806c8dd2:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar5 == 0) break;
        piVar1 = (int *)(lVar5 + 0x18);
        *piVar1 = *piVar1 - iVar10;
        pSVar8 = (__this->fields).foodList;
        if (pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar7) goto LAB_1806c8dd2;
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar5 == 0) break;
        if (*(int *)(lVar5 + 0x18) < 1) {
          *(undefined4 *)(lVar5 + 0x18) = 0;
          pSVar8 = (__this->fields).foodList;
          if (pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
          if ((uint)(pSVar8->fields)._size <= uVar7) goto LAB_1806c8dd2;
          lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar5 == 0) break;
          *(undefined4 *)(lVar5 + 0x1c) = 5;
          pSVar8 = (__this->fields).foodList;
          if (pSVar8 == (System_Collections_Generic_List_CookFood__o *)0x0) break;
          if ((uint)(pSVar8->fields)._size <= uVar7) goto LAB_1806c8dd2;
          lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar5 == 0) break;
          *(undefined4 *)(lVar5 + 0x20) = 0xffffffe2;
        }
        uVar7 = uVar7 + 1;
        lVar9 = lVar9 + 8;
        pSVar8 = (__this->fields).foodList;
      } while (pSVar8 != (System_Collections_Generic_List_CookFood__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


