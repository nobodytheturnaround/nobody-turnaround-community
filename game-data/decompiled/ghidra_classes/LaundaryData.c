// ==== LaundaryData$$GetClothe @ 1808ee440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LaundaryData__GetClothe(LaundaryData_o *__this,MethodInfo *method)

{
  int configid;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar5;
  longlong lVar6;
  longlong lVar7;
  float clean;
  int iVar8;
  int32_t _id;
  uint uVar9;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4dd3 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e354 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd3 = '\x01';
  }
  clean = DAT_1823666f8;
  iVar13 = 0;
  uVar9 = 0;
  pSVar10 = (__this->fields).laundaryClothComs;
  if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
LAB_1808ee7bb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar11 = (pSVar10->fields)._size;
  lVar12 = 0x20;
  while ((int)uVar9 < (int)uVar11) {
    if (uVar11 <= uVar9) goto LAB_1808ee7b3;
    lVar14 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
    if (lVar14 == 0) goto LAB_1808ee7bb;
    if (*(char *)(lVar14 + 0x28) == '\0') {
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + 8;
    }
    else {
      if (*(longlong *)(lVar14 + 0x20) == 0) goto LAB_1808ee7bb;
      iVar13 = iVar13 + *(int *)(*(longlong *)(lVar14 + 0x20) + 0x18);
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + 8;
    }
  }
  iVar15 = 0;
  uVar11 = uVar11 - 1;
  if (-1 < (int)uVar11) {
    lVar12 = (longlong)(int)uVar11 * 8 + 0x20;
    do {
      if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) goto LAB_1808ee7bb;
      if ((uint)(pSVar10->fields)._size <= uVar11) {
LAB_1808ee7b3:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar14 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar14 == 0) goto LAB_1808ee7bb;
      if (*(char *)(lVar14 + 0x28) != '\0') {
        if (*(longlong *)(lVar14 + 0x20) == 0) goto LAB_1808ee7bb;
        uVar9 = *(int *)(*(longlong *)(lVar14 + 0x20) + 0x18) - 1;
        if (-1 < (int)uVar9) {
          lVar14 = (longlong)(int)uVar9 * 4 + 0x20;
          do {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar2 = (pFVar1->fields).m_PlayerManager,
                 pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                      (pSVar5 = (pPVar4->fields).holdClothesList,
                      pSVar5 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0))))
            goto LAB_1808ee7bb;
            if (0x13 < (pSVar5->fields)._size) {
              return iVar13 - iVar15;
            }
            pSVar10 = (__this->fields).laundaryClothComs;
            if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0)
            goto LAB_1808ee7bb;
            if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_1808ee7b3;
            lVar6 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
            if ((lVar6 == 0) || (lVar7 = *(longlong *)(lVar6 + 0x20), lVar7 == 0))
            goto LAB_1808ee7bb;
            if (*(uint *)(lVar7 + 0x18) <= uVar9) goto LAB_1808ee7b3;
            configid = *(int *)(lVar14 + *(longlong *)(lVar7 + 0x10));
            lVar6 = *(longlong *)(lVar6 + 0x30);
            if (lVar6 == 0) goto LAB_1808ee7bb;
            if (*(uint *)(lVar6 + 0x18) <= uVar9) goto LAB_1808ee7b3;
            iVar8 = 0;
            if (configid != 0x3fe) {
              iVar8 = 5;
            }
            _id = PlayerDataSystem__AddCloth
                            (pPVar3,configid,false,
                             *(int *)(lVar14 + *(longlong *)(lVar6 + 0x10)) - iVar8,
                             (MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
            goto LAB_1808ee7bb;
            PlayerDataSystem__SetClothClean(pPVar3,clean,_id,(MethodInfo *)0x0);
            pSVar10 = (__this->fields).laundaryClothComs;
            if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0)
            goto LAB_1808ee7bb;
            if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_1808ee7b3;
            lVar6 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
            if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x20), lVar6 == 0))
            goto LAB_1808ee7bb;
            FUN_18000a780(lVar6,uVar9);
            pSVar10 = (__this->fields).laundaryClothComs;
            if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0)
            goto LAB_1808ee7bb;
            if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_1808ee7b3;
            lVar6 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
            if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x30), lVar6 == 0))
            goto LAB_1808ee7bb;
            FUN_18000a780(lVar6,uVar9);
            iVar15 = iVar15 + 1;
            lVar14 = lVar14 + -4;
            uVar9 = uVar9 - 1;
          } while (-1 < (int)uVar9);
        }
        pSVar10 = (__this->fields).laundaryClothComs;
        if (pSVar10 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) goto LAB_1808ee7bb;
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar10,uVar11,Method_System_Collections_Generic_List<LaundaryInfo>_RemoveAt__);
        pSVar10 = (__this->fields).laundaryClothComs;
      }
      lVar12 = lVar12 + -8;
      uVar11 = uVar11 - 1;
    } while (-1 < (int)uVar11);
  }
  return 0;
}


// ==== LaundaryData$$get_IsGetRight @ 1808ee7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaundaryData__get_IsGetRight(LaundaryData_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4d7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d7b = '\x01';
  }
  pSVar2 = (__this->fields).laundaryClothComs;
  if (pSVar2 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return false;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if (*(char *)(lVar3 + 0x28) != '\0') {
        return true;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaundaryData$$AddClothsID @ 1808ee8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundaryData__AddClothsID
               (LaundaryData_o *__this,System_DateTime_o dateTime,int32_t _clothID,int32_t _dur,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar2;
  LaundaryInfo_array *pLVar3;
  LaundaryInfo_o *pLVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  System_DateTime_o local_res10;
  int local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar13 = 0;
  local_res10 = (System_DateTime_o)(System_DateTime_o)dateTime.fields.dateData;
  if (DAT_1826c4dc0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e34c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc0 = '\x01';
  }
  iVar5 = FUN_18149a4a0(&local_res10,0);
  iVar6 = FUN_18149a4a0(&local_res10,2);
  iVar7 = FUN_18149a4a0(&local_res10,3);
  pSVar2 = (__this->fields).laundaryClothComs;
  if (pSVar2 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar12 = 0x20;
LAB_1808ee970:
    if ((int)uVar1 <= (int)uVar13) goto LAB_1808eea9a;
    if (uVar13 < uVar1) {
      pLVar3 = (pSVar2->fields)._items;
      lVar11 = *(longlong *)((longlong)pLVar3->m_Items + lVar12 + -0x20);
      if (lVar11 == 0) goto LAB_1808eeb7a;
      local_68 = (int)*(undefined8 *)(lVar11 + 0x10);
      if (((local_68 != iVar5) ||
          ((int)((ulonglong)*(undefined8 *)(lVar11 + 0x10) >> 0x20) != iVar6)) ||
         (*(int *)(lVar11 + 0x18) != iVar7)) {
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 8;
        goto LAB_1808ee970;
      }
      pLVar4 = pLVar3->m_Items[(int)uVar13];
      if (pLVar4 == (LaundaryInfo_o *)0x0) goto LAB_1808eeb7a;
      pSVar10 = (pLVar4->fields).clothsID;
      if ((pSVar10 == (System_Collections_Generic_List_int__o *)0x0) ||
         ((pSVar10->fields)._size == 0)) {
        pSVar10 = (System_Collections_Generic_List_int__o *)
                  FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(pSVar10);
        (pLVar4->fields).clothsID = pSVar10;
      }
      pSVar2 = (__this->fields).laundaryClothComs;
      if (pSVar2 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) goto LAB_1808eeb7a;
      if ((uint)(pSVar2->fields)._size <= uVar13) goto LAB_1808eeb72;
      pLVar4 = ((pSVar2->fields)._items)->m_Items[(int)uVar13];
      if ((pLVar4 == (LaundaryInfo_o *)0x0) ||
         (pSVar10 = (pLVar4->fields).clothsID,
         pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1808eeb7a;
      FUN_180003cf0(pSVar10,_clothID);
      pSVar2 = (__this->fields).laundaryClothComs;
      if (pSVar2 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) goto LAB_1808eeb7a;
      if (uVar13 < (uint)(pSVar2->fields)._size) {
        pLVar4 = ((pSVar2->fields)._items)->m_Items[(int)uVar13];
        if ((pLVar4 != (LaundaryInfo_o *)0x0) &&
           (pSVar10 = (pLVar4->fields).durs,
           pSVar10 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar10,_dur);
          return;
        }
        goto LAB_1808eeb7a;
      }
    }
LAB_1808eeb72:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
LAB_1808eeb7a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1808eea9a:
  lVar12 = FUN_18011e230(LaundaryInfo_TypeInfo);
  uVar8 = FUN_18149a4a0(&local_res10,0);
  uVar9 = FUN_18149a4a0(&local_res10,2);
  local_58 = CONCAT44(uVar9,uVar8);
  uVar8 = FUN_18149a4a0(&local_res10,3);
  if (lVar12 != 0) {
    *(undefined8 *)(lVar12 + 0x10) = local_58;
    *(undefined4 *)(lVar12 + 0x18) = uVar8;
    lVar11 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar11);
    *(longlong *)(lVar12 + 0x20) = lVar11;
    if (lVar11 != 0) {
      FUN_180003cf0(lVar11,_clothID);
      *(undefined1 *)(lVar12 + 0x28) = 0;
      lVar11 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar11);
      *(longlong *)(lVar12 + 0x30) = lVar11;
      if (lVar11 != 0) {
        FUN_180003cf0(lVar11,_dur);
        pSVar2 = (__this->fields).laundaryClothComs;
        if (pSVar2 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar2,lVar12,Method_System_Collections_Generic_List<LaundaryInfo>_Add__);
          return;
        }
      }
    }
  }
  goto LAB_1808eeb7a;
}


// ==== LaundaryData$$NightRefresh @ 1808eeb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundaryData__NightRefresh(LaundaryData_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e35c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d8d = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).laundaryClothComs;
  if (pSVar2 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
    lVar3 = 0x20;
    do {
      if ((pSVar2->fields)._size <= (int)uVar4) {
        return;
      }
      if (pSVar2 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar3 + -0x20);
      if (lVar1 == 0) break;
      if (*(char *)(lVar1 + 0x28) == '\0') {
        *(undefined1 *)(lVar1 + 0x28) = 1;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 8;
      pSVar2 = (__this->fields).laundaryClothComs;
    } while (pSVar2 != (System_Collections_Generic_List_LaundaryInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LaundaryData$$.ctor @ 1808eec50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaundaryData___ctor(LaundaryData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LaundaryInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d70 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d70 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_LaundaryInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<LaundaryInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<LaundaryInfo>__ctor__);
  (__this->fields).laundaryClothComs = pSVar1;
  return;
}


