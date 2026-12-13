// ==== StallSystem$$Init @ 180470280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallSystem__Init(StallSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SaveManager_o *pFVar4;
  FrameWork_PlayerBaseData_o *pFVar5;
  StallModel_o *pSVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3403 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4678c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3403 = '\x01';
  }
  pSVar6 = (StallModel_o *)FUN_18011e230(StallModel_TypeInfo);
  StallModel___ctor(pSVar6,(MethodInfo *)0x0);
  (__this->fields).stallModel = pSVar6;
  if (pSVar6 != (StallModel_o *)0x0) {
    pSVar1 = (pSVar6->fields).stallPlaceSat;
    lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x10) = 100,
       pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__ + 0x18)
                  + 0xc0) + 0x90);
      (*(code *)*puVar2)(pSVar1,1,lVar7,2,puVar2);
      pSVar6 = (__this->fields).stallModel;
      if (pSVar6 != (StallModel_o *)0x0) {
        pSVar1 = (pSVar6->fields).stallPlaceSat;
        lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
        if ((lVar7 != 0) &&
           (*(undefined4 *)(lVar7 + 0x10) = 100,
           pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar2)(pSVar1,2,lVar7,2,puVar2);
          pSVar6 = (__this->fields).stallModel;
          if (pSVar6 != (StallModel_o *)0x0) {
            pSVar1 = (pSVar6->fields).stallPlaceSat;
            lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
            if ((lVar7 != 0) &&
               (*(undefined4 *)(lVar7 + 0x10) = 100,
               pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__
                            + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar2)(pSVar1,3,lVar7,2,puVar2);
              pSVar6 = (__this->fields).stallModel;
              if (pSVar6 != (StallModel_o *)0x0) {
                pSVar1 = (pSVar6->fields).stallPlaceSat;
                lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
                if ((lVar7 != 0) &&
                   (*(undefined4 *)(lVar7 + 0x10) = 100,
                   pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
                  puVar2 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__
                                + 0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar2)(pSVar1,4,lVar7,2,puVar2);
                  pSVar6 = (__this->fields).stallModel;
                  if (pSVar6 != (StallModel_o *)0x0) {
                    pSVar1 = (pSVar6->fields).stallPlaceSat;
                    lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
                    if ((lVar7 != 0) &&
                       (*(undefined4 *)(lVar7 + 0x10) = 100,
                       pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0
                       )) {
                      puVar2 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar2)(pSVar1,5,lVar7,2,puVar2);
                      pSVar6 = (__this->fields).stallModel;
                      if (pSVar6 != (StallModel_o *)0x0) {
                        pSVar1 = (pSVar6->fields).stallPlaceSat;
                        lVar7 = FUN_18011e230(StallPlaceInfo_TypeInfo);
                        if ((lVar7 != 0) &&
                           (*(undefined4 *)(lVar7 + 0x10) = 100,
                           pSVar1 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *
                                     )0x0)) {
                          puVar2 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Add__
                                        + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar2)(pSVar1,6,lVar7,2,puVar2);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar4 = (pFVar3->fields).m_SaveManager,
                             pFVar4 != (FrameWork_SaveManager_o *)0x0)) {
                            pFVar5 = (pFVar4->fields).basedata;
                            if ((pFVar5 == (FrameWork_PlayerBaseData_o *)0x0) ||
                               (pSVar6 = (pFVar5->fields).stallModel, pSVar6 == (StallModel_o *)0x0)
                               ) {
                              StallSystem__UpdateDay(__this,(MethodInfo *)0x0);
                              return;
                            }
                            (__this->fields).stallModel = pSVar6;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallSystem$$UpdateDay @ 1804705c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallSystem__UpdateDay(StallSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  StallModel_o *pSVar2;
  StallModel_Fields SVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 *puVar6;
  System_Int32_array *pSVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  StallPlaceConfig_o *pSVar11;
  longlong *plVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uStack_88;
  StallModel_Fields local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826c33da == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33da = '\x01';
  }
  pSVar2 = (__this->fields).stallModel;
  if ((pSVar2 != (StallModel_o *)0x0) &&
     (SVar3.stallPlaceSat = (pSVar2->fields).stallPlaceSat,
     SVar3.stallPlaceSat != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
    uStack_88 = (ulonglong)(uint)((SVar3.stallPlaceSat)->fields).version;
    uStack_60 = uStack_88;
    local_58 = 0;
    lStack_50 = 0;
    local_48 = 2;
    local_68.stallPlaceSat = SVar3.stallPlaceSat;
LAB_1804706a7:
    cVar9 = FUN_180c828a0(&local_68,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_StallPlaceInfo>_MoveNext__
                         );
    lVar8 = lStack_50;
    if (cVar9 != '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar4->fields).m_DataManager;
      if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = FrameWork_DataManager__GetStallPlaceConfig
                          (__this_00,(int32_t)local_58,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).DayAlreadyPlaceIdList;
      if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar6 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                  0xc0) + 0x88);
      plVar12 = (longlong *)(*(code *)*puVar6)(puVar6);
      for (uVar15 = 0; (int)uVar15 < (pSVar5->fields)._size; uVar15 = uVar15 + 1) {
        pSVar7 = (pSVar5->fields)._items;
        if (pSVar7 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar7->max_length <= uVar15) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar9 = (**(code **)(*plVar12 + 0x1b0))(plVar12);
        if (cVar9 != '\0') goto LAB_1804706a7;
      }
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar11 == (StallPlaceConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar14 = *(int *)(lVar8 + 0x10) + (pSVar11->fields).saturationPlus;
      iVar10 = 100;
      if (iVar14 < 0x65) {
        iVar10 = iVar14;
      }
      *(int *)(lVar8 + 0x10) = iVar10;
      goto LAB_1804706a7;
    }
    (__this->fields).curDayPlaceId = 0;
    pSVar5 = (__this->fields).DayAlreadyPlaceIdList;
    if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar10 = (pSVar5->fields)._size;
      if (0 < iVar10) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar10,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallSystem$$ReduceStallSatValue @ 180470860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallSystem__ReduceStallSatValue(StallSystem_o *__this,int32_t _______,MethodInfo *method)

{
  StallModel_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  char cVar3;
  int iVar4;
  StallPlaceConfig_o *pSVar5;
  int iVar6;
  ulonglong uStack_68;
  StallModel_Fields local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  if (DAT_1826c33bd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4679c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33bd = '\x01';
  }
  pSVar1 = (__this->fields).stallModel;
  if ((pSVar1 == (StallModel_o *)0x0) ||
     (local_48.stallPlaceSat = (pSVar1->fields).stallPlaceSat,
     local_48.stallPlaceSat == (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_68 = (ulonglong)(uint)((local_48.stallPlaceSat)->fields).version;
  uStack_40 = uStack_68;
  local_38 = 0;
  lStack_30 = 0;
  local_28 = 2;
  while( true ) {
    do {
      cVar3 = FUN_180c828a0(&local_48,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_StallPlaceInfo>_MoveNext__
                           );
      if (cVar3 == '\0') {
        return;
      }
    } while ((int)local_38 != _______);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar2->fields).m_DataManager;
    if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = FrameWork_DataManager__GetStallPlaceConfig(__this_00,_______,(MethodInfo *)0x0);
    if (lStack_30 == 0) break;
    if (pSVar5 == (StallPlaceConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar6 = *(int *)(lStack_30 + 0x10) - (pSVar5->fields).saturationMinus;
    iVar4 = 0;
    if (-1 < iVar6) {
      iVar4 = iVar6;
    }
    *(int *)(lStack_30 + 0x10) = iVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallSystem$$GetPlaceInfo @ 180470a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StallPlaceInfo_o *
StallSystem__GetPlaceInfo(StallSystem_o *__this,int32_t _______,MethodInfo *method)

{
  StallModel_o *pSVar1;
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3389 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46784 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3389 = '\x01';
  }
  pSVar1 = (__this->fields).stallModel;
  if ((pSVar1 != (StallModel_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).stallPlaceSat,
     pSVar2 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_TryGetValue__ +
                  0x18) + 0xc0) + 0x88);
    uVar5 = (*(code *)*puVar3)(pSVar2,_______,puVar3);
    if ((int)uVar5 < 0) {
      return (StallPlaceInfo_o *)0x0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar5) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      return (StallPlaceInfo_o *)pSVar4->m_Items[(int)uVar5].fields.value;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallSystem$$IsRainDay @ 180470af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StallSystem__IsRainDay(StallSystem_o *__this,MethodInfo *method)

{
  RainSkyController_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f7 = '\x01';
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  pRVar1 = RainSkyController_TypeInfo->static_fields->Inst;
  if (pRVar1 == (RainSkyController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar1->fields)._rainday;
}


// ==== StallSystem$$Release @ 180470ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallSystem__Release(StallSystem_o *__this,MethodInfo *method)

{
  StallModel_o *pSVar1;
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ac = '\x01';
  }
  pSVar1 = (__this->fields).stallModel;
  if ((pSVar1 == (StallModel_o *)0x0) ||
     (pSVar2 = (pSVar1->fields).stallPlaceSat,
     pSVar2 == (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar2,Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_Clear__);
  return;
}


// ==== StallSystem$$.ctor @ 180470c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallSystem___ctor(StallSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c340c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c340c = '\x01';
  }
  (__this->fields).jumpTime = 1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).DayAlreadyPlaceIdList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_ItemSellInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<ItemSellInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<ItemSellInfo>__ctor__);
  (__this->fields).itemSellInfoList = pSVar2;
  return;
}


