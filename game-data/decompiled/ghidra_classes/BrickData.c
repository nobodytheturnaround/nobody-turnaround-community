// ==== BrickData$$.ctor @ 1808656b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickData___ctor(BrickData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_List_BrickCommonCfg__o *pSVar7;
  longlong lVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerDataSystem_o *pPVar10;
  System_Collections_Generic_List_BrickPoolCfg__o *pSVar11;
  System_Int32_array *pSVar12;
  int32_t iVar13;
  System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *pSVar14;
  System_Collections_Generic_List_int__o *pSVar15;
  System_Collections_Generic_Dictionary_string__float__o *pSVar16;
  undefined8 uVar17;
  FrameWork_GameManager_o *pFVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a63 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a63 = '\x01';
  }
  pSVar14 = (System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_BrickPoolCfg>_TypeInfo);
  if (pSVar14 != (System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *)0x0) {
    puVar5 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_BrickPoolCfg>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar5)(pSVar14,0,0,puVar5);
    (__this->fields).keyValuePairs = pSVar14;
    pSVar15 = (System_Collections_Generic_List_int__o *)
              FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar15);
    (__this->fields).randomsPool = pSVar15;
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar18->fields).testVersion == 0) {
        pFVar9 = (pFVar18->fields).m_PlayerManager;
        if ((pFVar9 != (FrameWork_PlayerManager_o *)0x0) &&
           (pPVar10 = (pFVar9->fields).GetPlayerDataSystem, pPVar10 != (PlayerDataSystem_o *)0x0)) {
          iVar13 = PlayerDataSystem__GetAbilityValue(pPVar10,0x3ee,(MethodInfo *)0x0);
          (__this->fields).gameTime = (float)iVar13 * DAT_182366598 + DAT_1823666ec;
          return;
        }
      }
      else {
        pSVar16 = (System_Collections_Generic_Dictionary_string__float__o *)
                  FUN_18011e230(System_Collections_Generic_Dictionary<string,_float>_TypeInfo);
        if (pSVar16 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
          puVar5 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<string,_float>__ctor__ + 0x18)
                     + 0xc0);
          (*(code *)*puVar5)(pSVar16,0,0,puVar5);
          (__this->fields).brickDatas = pSVar16;
          uVar19 = 0;
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
            lVar22 = 0x20;
            lVar21 = 0x20;
            while( true ) {
              pFVar6 = (pFVar18->fields).m_DataManager;
              if ((pFVar6 == (FrameWork_DataManager_o *)0x0) ||
                 (pSVar7 = (pFVar6->fields).brickCommonCfgs,
                 pSVar7 == (System_Collections_Generic_List_BrickCommonCfg__o *)0x0))
              goto LAB_180865bbe;
              if ((pSVar7->fields)._size <= (int)uVar19) break;
              pSVar16 = (__this->fields).brickDatas;
              if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar18->fields).m_DataManager,
                  pFVar6 == (FrameWork_DataManager_o *)0x0)) ||
                 (pSVar7 = (pFVar6->fields).brickCommonCfgs,
                 pSVar7 == (System_Collections_Generic_List_BrickCommonCfg__o *)0x0))
              goto LAB_180865bbe;
              if ((uint)(pSVar7->fields)._size <= uVar19) goto LAB_180865bb6;
              lVar8 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar21 + -0x20);
              if ((lVar8 == 0) ||
                 (pSVar16 == (System_Collections_Generic_Dictionary_string__float__o *)0x0))
              goto LAB_180865bbe;
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<string,_float>_Add__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar5)(pSVar16,*(undefined8 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x18)
                                 ,2,puVar5);
              uVar19 = uVar19 + 1;
              lVar21 = lVar21 + 8;
              pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180865bbe;
            }
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar9 = (pFVar18->fields).m_PlayerManager,
                pFVar9 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar10 = (pFVar9->fields).GetPlayerDataSystem, pPVar10 != (PlayerDataSystem_o *)0x0
               )) {
              iVar13 = PlayerDataSystem__GetAbilityValue(pPVar10,0x3ee,(MethodInfo *)0x0);
              (__this->fields).gameTime = (float)iVar13 * DAT_182366598 + DAT_1823666ec;
              uVar19 = 0;
              goto LAB_18086594b;
            }
          }
        }
      }
    }
  }
LAB_180865bbe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18086594b:
  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar6 = (pFVar18->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar11 = (pFVar6->fields).brickPoolCfgs,
     pSVar11 == (System_Collections_Generic_List_BrickPoolCfg__o *)0x0)) goto LAB_180865bbe;
  if ((pSVar11->fields)._size <= (int)uVar19) {
    return;
  }
  pSVar14 = (__this->fields).keyValuePairs;
  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar6 = (pFVar18->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar11 = (pFVar6->fields).brickPoolCfgs,
     pSVar11 == (System_Collections_Generic_List_BrickPoolCfg__o *)0x0)) goto LAB_180865bbe;
  if ((uint)(pSVar11->fields)._size <= uVar19) {
LAB_180865bb6:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar21 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar22 + -0x20);
  if ((lVar21 == 0) ||
     (pSVar14 == (System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *)0x0))
  goto LAB_180865bbe;
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_BrickPoolCfg>_Add__ + 0x18) +
              0xc0) + 0x90);
  (*(code *)*puVar5)(pSVar14,*(undefined4 *)(lVar21 + 0x10),lVar21,
                     CONCAT71((int7)((ulonglong)
                                     *(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<int,_BrickPoolCfg>_Add__
                                      + 0x18) >> 8),2),puVar5);
  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
     ((pFVar6 = (pFVar18->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0 ||
      (pSVar11 = (pFVar6->fields).brickPoolCfgs,
      pSVar11 == (System_Collections_Generic_List_BrickPoolCfg__o *)0x0)))) goto LAB_180865bbe;
  if ((uint)(pSVar11->fields)._size <= uVar19) goto LAB_180865bb6;
  lVar21 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar22 + -0x20);
  if (lVar21 == 0) goto LAB_180865bbe;
  iVar13 = *(int32_t *)(lVar21 + 0x10);
  iVar2 = *(int *)(lVar21 + 0x24);
  if (DAT_1826c4aea == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd188 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd18c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aea = '\x01';
  }
  iVar20 = 0;
  if (0 < iVar2) {
    do {
      pSVar15 = (__this->fields).randomsPool;
      if ((pSVar15 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar12 = (pSVar15->fields)._items, pSVar12 == (System_Int32_array *)0x0))
      goto LAB_180865bbe;
      iVar3 = (pSVar15->fields)._size;
      if (iVar3 == (int)pSVar12->max_length) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar5)(pSVar15,iVar3 + 1,puVar5);
      }
      pSVar12 = (pSVar15->fields)._items;
      uVar4 = (pSVar15->fields)._size;
      (pSVar15->fields)._size = uVar4 + 1;
      if (pSVar12 == (System_Int32_array *)0x0) goto LAB_180865bbe;
      if ((uint)pSVar12->max_length <= uVar4) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar12->m_Items[(int)uVar4] = iVar13;
      piVar1 = &(pSVar15->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar2);
  }
  uVar19 = uVar19 + 1;
  lVar22 = lVar22 + 8;
  goto LAB_18086594b;
}


// ==== BrickData$$AddNumber @ 180865be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickData__AddNumber(BrickData_o *__this,int32_t number,int32_t length,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_Int32_array *pSVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c4aea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd188 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aea = '\x01';
  }
  if (0 < length) {
    do {
      pSVar4 = (__this->fields).randomsPool;
      if ((pSVar4 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar5 = (pSVar4->fields)._items, pSVar5 == (System_Int32_array *)0x0)) {
LAB_180865cf0:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pSVar4->fields)._size;
      if (iVar2 == (int)pSVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar6)(pSVar4,iVar2 + 1,puVar6);
      }
      pSVar5 = (pSVar4->fields)._items;
      uVar3 = (pSVar4->fields)._size;
      (pSVar4->fields)._size = uVar3 + 1;
      if (pSVar5 == (System_Int32_array *)0x0) goto LAB_180865cf0;
      if ((uint)pSVar5->max_length <= uVar3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar5->m_Items[(int)uVar3] = number;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < length);
  }
  return;
}


// ==== BrickData$$GetRandomBrickCom @ 180865d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BrickPoolCfg_o * BrickData__GetRandomBrickCom(BrickData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *pSVar3;
  uint uVar4;
  code *pcVar5;
  BrickPoolCfg_o *pBVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd198 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a9f = '\x01';
  }
  pSVar2 = (__this->fields).randomsPool;
  if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,iVar1);
    pSVar3 = (__this->fields).keyValuePairs;
    pSVar2 = (__this->fields).randomsPool;
    if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (pSVar3 != (System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *)0x0) {
        pBVar6 = (BrickPoolCfg_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar3,((pSVar2->fields)._items)->m_Items[(int)uVar4],
                            Method_System_Collections_Generic_Dictionary<int,_BrickPoolCfg>_get_Item__
                           );
        return pBVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickData$$DefineGetRandomBrickCom @ 180865e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BrickPoolCfg_o * BrickData__DefineGetRandomBrickCom(BrickData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *pSVar1;
  undefined4 uVar2;
  code *pcVar3;
  BrickPoolCfg_o *pBVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd190 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a94 = '\x01';
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cef00 = pcVar3;
  }
  uVar2 = (*DAT_1826cef00)(1);
  pSVar1 = (__this->fields).keyValuePairs;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__BrickPoolCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pBVar4 = (BrickPoolCfg_o *)
           System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar1,uVar2,
                      Method_System_Collections_Generic_Dictionary<int,_BrickPoolCfg>_get_Item__);
  return pBVar4;
}


