// ==== AttitudeSystem$$set_PlayerAttitudeType @ 180a4ab90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__set_PlayerAttitudeType
               (AttitudeSystem_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *pBVar3;
  PlayerDeBuffInfo_o *pPVar4;
  
  if (DAT_1826c5665 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5665 = '\x01';
  }
  (__this->fields)._attitudeType = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (value == 4) {
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 != (BuffSystem_o *)0x0)) {
      BuffSystem__AddNewDebuff(pBVar3,0x18,true,(MethodInfo *)0x0);
      return;
    }
  }
  else if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 != (BuffSystem_o *)0x0)) {
    pPVar4 = BuffSystem__isHoldDebuff(pBVar3,0x18,(MethodInfo *)0x0);
    if (pPVar4 != (PlayerDeBuffInfo_o *)0x0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
      goto LAB_180a4acc1;
      BuffSystem__RemoveNewDebuff(pBVar3,0x18,true,(MethodInfo *)0x0);
    }
    return;
  }
LAB_180a4acc1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$.ctor @ 180a4acd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem___ctor(AttitudeSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ChangeAttitude__o *pSVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5681 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5681 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ChangeAttitude__o *)
           FUN_18011e230(System_Collections_Generic_List<ChangeAttitude>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ChangeAttitude>__ctor__);
  (__this->fields).ChangeAttitudeList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).haostr = pSVar2;
  pSVar2 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar2);
  (__this->fields).huaistr = pSVar2;
  AttitudeSystem__Release(__this,(MethodInfo *)0x0);
  return;
}


// ==== AttitudeSystem$$Release @ 180a4adb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__Release(AttitudeSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5613 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5613 = '\x01';
  }
  pSVar3 = (__this->fields).ChangeAttitudeList;
  if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    lVar4 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    lVar5 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar5 + 0x10) = 1;
    lVar6 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar6 + 0x10) = 3;
    lVar7 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar7 + 0x10) = 2;
    lVar8 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar8 + 0x10) = 4;
    lVar9 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar9 + 0x10) = 5;
    lVar10 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar10 + 0x10) = 6;
    lVar11 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar11 + 0x10) = 7;
    lVar12 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar12 + 0x10) = 9;
    lVar13 = FUN_18011e230(ChangeAttitude_TypeInfo);
    *(undefined8 *)(lVar13 + 0x10) = 8;
    pSVar3 = (__this->fields).ChangeAttitudeList;
    if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar3,lVar4,Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
      pSVar3 = (__this->fields).ChangeAttitudeList;
      if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,lVar5,Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
        pSVar3 = (__this->fields).ChangeAttitudeList;
        if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,lVar6,Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
          pSVar3 = (__this->fields).ChangeAttitudeList;
          if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar3,lVar7,Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
            pSVar3 = (__this->fields).ChangeAttitudeList;
            if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar3,lVar8,Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
              pSVar3 = (__this->fields).ChangeAttitudeList;
              if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar3,lVar9,Method_System_Collections_Generic_List<ChangeAttitude>_Add__
                          );
                pSVar3 = (__this->fields).ChangeAttitudeList;
                if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar3,lVar10,
                             Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
                  pSVar3 = (__this->fields).ChangeAttitudeList;
                  if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar3,lVar11,
                               Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
                    pSVar3 = (__this->fields).ChangeAttitudeList;
                    if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
                      System_Collections_Generic_List<lossItemInfo>__Add
                                (pSVar3,lVar12,
                                 Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
                      pSVar3 = (__this->fields).ChangeAttitudeList;
                      if (pSVar3 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar3,lVar13,
                                   Method_System_Collections_Generic_List<ChangeAttitude>_Add__);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$SetCurNodeToClean @ 180a4b070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__SetCurNodeToClean(AttitudeSystem_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5646 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5646 = '\x01';
  }
  uVar3 = 0;
  pSVar2 = (__this->fields).ChangeAttitudeList;
  if (pSVar2 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
    lVar4 = 0x20;
    do {
      if ((pSVar2->fields)._size <= (int)uVar3) {
        return;
      }
      if (pSVar2 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar1 == 0) break;
      if ((*(int *)(lVar1 + 0x10) != 3) && (*(int *)(lVar1 + 0x10) != 0)) {
        *(undefined4 *)(lVar1 + 0x14) = 0;
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
      pSVar2 = (__this->fields).ChangeAttitudeList;
    } while (pSVar2 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$SetCurNodeRefreshAttitude @ 180a4b150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__SetCurNodeRefreshAttitude(AttitudeSystem_o *__this,MethodInfo *method)

{
  AttitudeSystem__ChangeHygine(__this,DAT_182366964,(MethodInfo *)0x0);
  AttitudeSystem__ChangeClean(__this,DAT_182366964,(MethodInfo *)0x0);
  AttitudeSystem__ChangeFood(__this,DAT_182366964,(MethodInfo *)0x0);
  AttitudeSystem__ChangeStamina(__this,-1,(MethodInfo *)0x0);
  return;
}


// ==== AttitudeSystem$$GetAttitudeChangeValue @ 180a4b1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AttitudeSystem__GetAttitudeChangeValue(AttitudeSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  char cVar8;
  uint uVar9;
  longlong lVar10;
  int32_t iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar11 = 0;
  if (DAT_1826c5622 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5622 = '\x01';
  }
  uVar9 = 0;
  pSVar2 = (__this->fields).ChangeAttitudeList;
  if (pSVar2 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar10 = 0x20;
    for (; (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) goto LAB_180a4b2b1;
      iVar11 = iVar11 + *(int *)(lVar3 + 0x14);
      lVar10 = lVar10 + 8;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) &&
       (pSVar7 = (pPVar6->fields).unlabellist,
       pSVar7 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar8 = FUN_180002540(pSVar7,0x3f6);
      if (cVar8 != '\0') {
        iVar11 = iVar11 + 1;
      }
      return iVar11;
    }
  }
LAB_180a4b2b1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$ChangeHygine @ 180a4b2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeHygine(AttitudeSystem_o *__this,float hygine,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar7;
  ChangeAttitude_array *pCVar8;
  longlong lVar9;
  ChangeAttitude_o *pCVar10;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar11;
  System_Object_array *pParam;
  uint uVar12;
  int32_t iVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c5659 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5659 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
  {
LAB_180a4b49c:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).model;
  if ((pFVar5 != (FrameWork_RankLabelModel_o *)0x0) && ((pFVar5->fields)._hygine != false)) {
    if (hygine == DAT_182366964) {
      pPVar6 = (pFVar3->fields).PlayerConf;
      if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_180a4b49c;
      hygine = (pPVar6->fields)._hygiene;
    }
    iVar13 = 0;
    if (DAT_1823666ec <= hygine) {
      iVar13 = 2;
    }
    else if ((hygine < DAT_182366690) || (DAT_1823666c4 <= hygine)) {
      if ((hygine < DAT_182366658) || (DAT_182366690 <= hygine)) {
        if (hygine < DAT_182366658) {
          iVar13 = -5;
        }
      }
      else {
        iVar13 = -2;
      }
    }
    else {
      iVar13 = -1;
    }
    pSVar7 = (__this->fields).ChangeAttitudeList;
    if (pSVar7 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4b49c;
    uVar1 = (pSVar7->fields)._size;
    lVar11 = 0x20;
    for (; (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar8 = (pSVar7->fields)._items;
      lVar9 = *(longlong *)((longlong)pCVar8->m_Items + lVar11 + -0x20);
      if (lVar9 == 0) goto LAB_180a4b49c;
      if (*(int *)(lVar9 + 0x10) == 5) {
        pCVar10 = pCVar8->m_Items[(int)uVar12];
        if (pCVar10 != (ChangeAttitude_o *)0x0) {
          (pCVar10->fields).Value = iVar13;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4b49c;
      }
      lVar11 = lVar11 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeCleanByAbility @ 180a4b4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeCleanByAbility(AttitudeSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *__this_00;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar6;
  longlong lVar7;
  PlayerDataSystem_o *__this_01;
  ChangeAttitude_o *pCVar8;
  FrameWork_MessageManager_o *__this_02;
  int32_t iVar9;
  System_Object_array *pParam;
  longlong lVar10;
  uint uVar11;
  float fVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c563a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa678 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa67c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
     || (pFVar5 = (pFVar4->fields).model, pFVar5 == (FrameWork_RankLabelModel_o *)0x0)) {
LAB_180a4b693:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar5->fields)._clean != false) {
    __this_00 = (pFVar3->fields).PlayerConf;
    if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180a4b693;
    fVar12 = PlayerConf__get_Clean(__this_00,(MethodInfo *)0x0);
    if (fVar12 < DAT_182366684) {
      pSVar6 = (__this->fields).ChangeAttitudeList;
      if (pSVar6 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4b693;
      uVar1 = (pSVar6->fields)._size;
      lVar10 = 0x20;
      for (; (int)uVar11 < (int)uVar1; uVar11 = uVar11 + 1) {
        if (uVar1 <= uVar11) {
LAB_180a4b68b:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar7 == 0) goto LAB_180a4b693;
        if (*(int *)(lVar7 + 0x10) == 4) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_01 = (pFVar3->fields).GetPlayerDataSystem,
                    __this_01 != (PlayerDataSystem_o *)0x0)) {
            iVar9 = PlayerDataSystem__GetAbilityValue(__this_01,0x3f5,(MethodInfo *)0x0);
            pSVar6 = (__this->fields).ChangeAttitudeList;
            if (pSVar6 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
              if ((uint)(pSVar6->fields)._size <= uVar11) goto LAB_180a4b68b;
              pCVar8 = ((pSVar6->fields)._items)->m_Items[(int)uVar11];
              if (pCVar8 != (ChangeAttitude_o *)0x0) {
                (pCVar8->fields).Value = iVar9 + -5;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar2->fields).m_MessageManager;
                  pParam = (System_Object_array *)
                           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                     (Method_System_Array_Empty<object>__);
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0x1398,pParam,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_180a4b693;
        }
        lVar10 = lVar10 + 8;
      }
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeClean @ 180a4b6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeClean(AttitudeSystem_o *__this,float clean,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *__this_00;
  PlayerDataSystem_o *__this_01;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar6;
  ChangeAttitude_array *pCVar7;
  longlong lVar8;
  ChangeAttitude_o *pCVar9;
  FrameWork_MessageManager_o *__this_02;
  int32_t iVar10;
  longlong lVar11;
  System_Object_array *pParam;
  uint uVar12;
  int iVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c5618 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa680 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa684 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5618 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
  {
LAB_180a4b8cc:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).model;
  if ((pFVar5 != (FrameWork_RankLabelModel_o *)0x0) && ((pFVar5->fields)._clean != false)) {
    if (clean == DAT_182366964) {
      __this_00 = (pFVar3->fields).PlayerConf;
      if (__this_00 == (PlayerConf_o *)0x0) goto LAB_180a4b8cc;
      clean = PlayerConf__get_Clean(__this_00,(MethodInfo *)0x0);
    }
    iVar13 = 0;
    if (DAT_1823666ec <= clean) {
      iVar13 = 2;
    }
    else if ((clean < DAT_182366690) || (DAT_1823666c4 <= clean)) {
      if ((clean < DAT_182366658) || (DAT_182366690 <= clean)) {
        if (clean < DAT_182366658) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_01 = (pFVar3->fields).GetPlayerDataSystem,
                    __this_01 == (PlayerDataSystem_o *)0x0)) goto LAB_180a4b8cc;
          iVar10 = PlayerDataSystem__GetAbilityValue(__this_01,0x3f5,(MethodInfo *)0x0);
          iVar13 = iVar10 + -5;
        }
      }
      else {
        iVar13 = -2;
      }
    }
    else {
      iVar13 = -1;
    }
    pSVar6 = (__this->fields).ChangeAttitudeList;
    if (pSVar6 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4b8cc;
    uVar1 = (pSVar6->fields)._size;
    lVar11 = 0x20;
    for (; (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar7 = (pSVar6->fields)._items;
      lVar8 = *(longlong *)((longlong)pCVar7->m_Items + lVar11 + -0x20);
      if (lVar8 == 0) goto LAB_180a4b8cc;
      if (*(int *)(lVar8 + 0x10) == 4) {
        pCVar9 = pCVar7->m_Items[(int)uVar12];
        if (pCVar9 != (ChangeAttitude_o *)0x0) {
          (pCVar9->fields).Value = iVar13;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_02,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4b8cc;
      }
      lVar11 = lVar11 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeFood @ 180a4b8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeFood(AttitudeSystem_o *__this,float food,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar7;
  ChangeAttitude_array *pCVar8;
  longlong lVar9;
  ChangeAttitude_o *pCVar10;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar11;
  System_Object_array *pParam;
  uint uVar12;
  int32_t iVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c5667 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5667 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
  {
LAB_180a4bae6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).model;
  if ((pFVar5 != (FrameWork_RankLabelModel_o *)0x0) && ((pFVar5->fields)._food != false)) {
    if (food == DAT_182366964) {
      pPVar6 = (pFVar3->fields).PlayerConf;
      if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_180a4bae6;
      food = (pPVar6->fields)._food;
    }
    iVar13 = 0;
    if ((food < DAT_1823666ec) || (DAT_1823666f8 < food)) {
      if ((food < DAT_1823666c4) || (DAT_1823666ec <= food)) {
        if ((food < DAT_182366690) || (DAT_1823666c4 <= food)) {
          if ((food < DAT_1823665fc) || (DAT_182366690 <= food)) {
            if ((0.0 <= food) && (iVar13 = 0, food < DAT_1823665fc)) {
              iVar13 = -10;
            }
          }
          else {
            iVar13 = -5;
          }
        }
        else {
          iVar13 = -2;
        }
      }
      else {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 2;
    }
    pSVar7 = (__this->fields).ChangeAttitudeList;
    if (pSVar7 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4bae6;
    uVar1 = (pSVar7->fields)._size;
    lVar11 = 0x20;
    for (; (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar8 = (pSVar7->fields)._items;
      lVar9 = *(longlong *)((longlong)pCVar8->m_Items + lVar11 + -0x20);
      if (lVar9 == 0) goto LAB_180a4bae6;
      if (*(int *)(lVar9 + 0x10) == 2) {
        pCVar10 = pCVar8->m_Items[(int)uVar12];
        if (pCVar10 != (ChangeAttitude_o *)0x0) {
          (pCVar10->fields).Value = iVar13;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4bae6;
      }
      lVar11 = lVar11 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeClothesLevel @ 180a4baf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeClothesLevel
               (AttitudeSystem_o *__this,int32_t ClothesLevel,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar7;
  ChangeAttitude_array *pCVar8;
  longlong lVar9;
  ChangeAttitude_o *pCVar10;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar11;
  longlong lVar12;
  System_Object_array *pParam;
  uint uVar13;
  int32_t iVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar13 = 0;
  if (DAT_1826c5638 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa688 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa68c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5638 = '\x01';
  }
  if (ClothesLevel == -1) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar11 = (pFVar3->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar4 = (pFVar11->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))))
    goto LAB_180a4bcbf;
    ClothesLevel = (int32_t)(pPVar4->fields)._clothesLevel;
    pFVar11 = (FrameWork_GameManager_TypeInfo->static_fields->Instance->fields).m_PlayerManager;
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar11 = (pFVar3->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180a4bcbf;
  }
  pFVar5 = (pFVar11->fields).GetRankLabelSystem;
  if (pFVar5 == (FrameWork_RankLabelManager_o *)0x0) {
LAB_180a4bcbf:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).model;
  if ((pFVar6 != (FrameWork_RankLabelModel_o *)0x0) &&
     (bVar1 = (pFVar6->fields)._needClothesLvel, bVar1 != 0)) {
    iVar14 = 0;
    if ((int)(uint)bVar1 < ClothesLevel) {
      iVar14 = 2;
    }
    else if (ClothesLevel < (int)(uint)bVar1) {
      iVar14 = -5;
    }
    pSVar7 = (__this->fields).ChangeAttitudeList;
    if (pSVar7 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4bcbf;
    uVar2 = (pSVar7->fields)._size;
    lVar12 = 0x20;
    for (; (int)uVar13 < (int)uVar2; uVar13 = uVar13 + 1) {
      if (uVar2 <= uVar13) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar8 = (pSVar7->fields)._items;
      lVar9 = *(longlong *)((longlong)pCVar8->m_Items + lVar12 + -0x20);
      if (lVar9 == 0) goto LAB_180a4bcbf;
      if (*(int *)(lVar9 + 0x10) == 7) {
        pCVar10 = pCVar8->m_Items[(int)uVar13];
        if (pCVar10 != (ChangeAttitude_o *)0x0) {
          (pCVar10->fields).Value = iVar14;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4bcbf;
      }
      lVar12 = lVar12 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeComputer @ 180a4bcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeComputer(AttitudeSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  HomeSystem_o *pHVar6;
  HomeModel_o *pHVar7;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar8;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar9;
  ChangeAttitude_array *pCVar10;
  ChangeAttitude_o *pCVar11;
  FrameWork_MessageManager_o *__this_00;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  System_Object_array *pParam;
  uint uVar15;
  int32_t iVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar15 = 0;
  if (DAT_1826c5649 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa690 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5649 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0))
  {
    pFVar5 = (pFVar4->fields).model;
    if ((pFVar5 == (FrameWork_RankLabelModel_o *)0x0) || ((pFVar5->fields)._needComputer == 0)) {
      return;
    }
    pHVar6 = (pFVar3->fields).GetHomeSystem;
    if (pHVar6 != (HomeSystem_o *)0x0) {
      if (DAT_1826c3fbe == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27950 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27954 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3fbe = '\x01';
      }
      lVar13 = FUN_18011e230(HomeSystem_<>c__DisplayClass44_0_TypeInfo);
      if (lVar13 != 0) {
        *(undefined4 *)(lVar13 + 0x10) = 4;
        pHVar7 = (pHVar6->fields).model;
        if (pHVar7 != (HomeModel_o *)0x0) {
          pSVar8 = (pHVar7->fields).JiaJuInfoList;
          lVar14 = FUN_18011e230(System_Predicate<JiaJuInfo>_TypeInfo);
          puVar12 = Method_HomeSystem_<>c__DisplayClass44_0_<IsHaveJiaJuByType>b__0__;
          *(undefined8 *)(lVar14 + 0x10) =
               *Method_HomeSystem_<>c__DisplayClass44_0_<IsHaveJiaJuByType>b__0__;
          *(undefined8 **)(lVar14 + 0x28) = puVar12;
          *(longlong *)(lVar14 + 0x20) = lVar13;
          if (pSVar8 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
            lVar13 = System_Collections_Generic_List<ulong>__Find
                               (pSVar8,lVar14,
                                Method_System_Collections_Generic_List<JiaJuInfo>_Find__);
            iVar16 = -3;
            if (lVar13 != 0) {
              iVar16 = 0;
            }
            pSVar9 = (__this->fields).ChangeAttitudeList;
            if (pSVar9 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
              uVar1 = (pSVar9->fields)._size;
              lVar13 = 0x20;
              while( true ) {
                if ((int)uVar1 <= (int)uVar15) {
                  return;
                }
                if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pCVar10 = (pSVar9->fields)._items;
                lVar14 = *(longlong *)((longlong)pCVar10->m_Items + lVar13 + -0x20);
                if (lVar14 == 0) goto LAB_180a4bf1a;
                if (*(int *)(lVar14 + 0x10) == 9) break;
                uVar15 = uVar15 + 1;
                lVar13 = lVar13 + 8;
              }
              pCVar11 = pCVar10->m_Items[(int)uVar15];
              if (pCVar11 != (ChangeAttitude_o *)0x0) {
                (pCVar11->fields).Value = iVar16;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar2->fields).m_MessageManager;
                  pParam = (System_Object_array *)
                           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                     (Method_System_Array_Empty<object>__);
                  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_00,0x1398,pParam,(MethodInfo *)0x0);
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
LAB_180a4bf1a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$ChangePhoneLevel @ 180a4bf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangePhoneLevel
               (AttitudeSystem_o *__this,int32_t PhoneLevel,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar7;
  ChangeAttitude_array *pCVar8;
  longlong lVar9;
  ChangeAttitude_o *pCVar10;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar11;
  longlong lVar12;
  System_Object_array *pParam;
  uint uVar13;
  int32_t iVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar13 = 0;
  if (DAT_1826c5616 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5616 = '\x01';
  }
  if (PhoneLevel == -1) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar11 = (pFVar3->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar4 = (pFVar11->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))))
    goto LAB_180a4c0ef;
    PhoneLevel = (int32_t)(pPVar4->fields)._phoneLevel;
    pFVar11 = (FrameWork_GameManager_TypeInfo->static_fields->Instance->fields).m_PlayerManager;
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar11 = (pFVar3->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180a4c0ef;
  }
  pFVar5 = (pFVar11->fields).GetRankLabelSystem;
  if (pFVar5 == (FrameWork_RankLabelManager_o *)0x0) {
LAB_180a4c0ef:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).model;
  if ((pFVar6 != (FrameWork_RankLabelModel_o *)0x0) &&
     (bVar1 = (pFVar6->fields)._needPhoneLevel, bVar1 != 0)) {
    iVar14 = 0;
    if ((int)(uint)bVar1 < PhoneLevel) {
      iVar14 = 2;
    }
    else if (PhoneLevel < (int)(uint)bVar1) {
      iVar14 = -5;
    }
    pSVar7 = (__this->fields).ChangeAttitudeList;
    if (pSVar7 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4c0ef;
    uVar2 = (pSVar7->fields)._size;
    lVar12 = 0x20;
    for (; (int)uVar13 < (int)uVar2; uVar13 = uVar13 + 1) {
      if (uVar2 <= uVar13) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar8 = (pSVar7->fields)._items;
      lVar9 = *(longlong *)((longlong)pCVar8->m_Items + lVar12 + -0x20);
      if (lVar9 == 0) goto LAB_180a4c0ef;
      if (*(int *)(lVar9 + 0x10) == 6) {
        pCVar10 = pCVar8->m_Items[(int)uVar13];
        if (pCVar10 != (ChangeAttitude_o *)0x0) {
          (pCVar10->fields).Value = iVar14;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4c0ef;
      }
      lVar12 = lVar12 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$ChangeMoney @ 180a4c100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeMoney(AttitudeSystem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  FrameWork_RankLabelModel_o *pFVar7;
  PlayerConf_o *pPVar8;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar9;
  ChangeAttitude_array *pCVar10;
  longlong lVar11;
  ChangeAttitude_o *pCVar12;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar13;
  System_Object_array *pParam;
  uint uVar14;
  int32_t iVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar14 = 0;
  if (DAT_1826c5610 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5610 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if ((((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
         (pFVar6 = (pFVar5->fields).GetRankLabelSystem,
         pFVar6 == (FrameWork_RankLabelManager_o *)0x0)) ||
        (pFVar7 = (pFVar6->fields).model, pFVar7 == (FrameWork_RankLabelModel_o *)0x0)) ||
       (fVar2 = (pFVar7->fields)._needMoneyNum, fVar2 == 0.0)) {
      return;
    }
    pPVar8 = (pFVar5->fields).PlayerConf;
    if (pPVar8 != (PlayerConf_o *)0x0) {
      pfVar1 = &(pPVar8->fields)._money;
      iVar15 = 0;
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        iVar15 = -2;
      }
      pSVar9 = (__this->fields).ChangeAttitudeList;
      if (pSVar9 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
        uVar3 = (pSVar9->fields)._size;
        lVar13 = 0x20;
        while( true ) {
          if ((int)uVar3 <= (int)uVar14) {
            return;
          }
          if (uVar3 <= uVar14) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pCVar10 = (pSVar9->fields)._items;
          lVar11 = *(longlong *)((longlong)pCVar10->m_Items + lVar13 + -0x20);
          if (lVar11 == 0) goto LAB_180a4c27a;
          if (*(int *)(lVar11 + 0x10) == 8) break;
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 8;
        }
        pCVar12 = pCVar10->m_Items[(int)uVar14];
        if (pCVar12 != (ChangeAttitude_o *)0x0) {
          (pCVar12->fields).Value = iVar15;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180a4c27a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$ChangeStamina @ 180a4c280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeStamina(AttitudeSystem_o *__this,int32_t stamina,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar7;
  ChangeAttitude_array *pCVar8;
  longlong lVar9;
  ChangeAttitude_o *pCVar10;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar11;
  System_Object_array *pParam;
  uint uVar12;
  int32_t iVar13;
  float fVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c5637 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5637 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
  {
LAB_180a4c506:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).model;
  if ((pFVar5 != (FrameWork_RankLabelModel_o *)0x0) && ((pFVar5->fields)._stamina != false)) {
    if (stamina == -1) {
      pPVar6 = (pFVar3->fields).PlayerConf;
      if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_180a4c506;
      stamina = (int32_t)(pPVar6->fields)._stamina;
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar14 = (float)stamina;
    if (fVar14 <= (OptionValue_TypeInfo->static_fields->staminRange5).fields.y) {
      iVar13 = -0x32;
    }
    else {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar14 <= (OptionValue_TypeInfo->static_fields->staminRange4).fields.y) {
        iVar13 = -10;
      }
      else {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar14 <= (OptionValue_TypeInfo->static_fields->staminRange3).fields.y) {
          iVar13 = -4;
        }
        else {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar13 = -1;
          if ((OptionValue_TypeInfo->static_fields->staminRange2).fields.y < fVar14) {
            iVar13 = 1;
          }
        }
      }
    }
    pSVar7 = (__this->fields).ChangeAttitudeList;
    if (pSVar7 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4c506;
    uVar1 = (pSVar7->fields)._size;
    lVar11 = 0x20;
    for (; (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar8 = (pSVar7->fields)._items;
      lVar9 = *(longlong *)((longlong)pCVar8->m_Items + lVar11 + -0x20);
      if (lVar9 == 0) goto LAB_180a4c506;
      if (*(int *)(lVar9 + 0x10) == 1) {
        pCVar10 = pCVar8->m_Items[(int)uVar12];
        if (pCVar10 != (ChangeAttitude_o *)0x0) {
          (pCVar10->fields).Value = iVar13;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x1398,pParam,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180a4c506;
      }
      lVar11 = lVar11 + 8;
    }
  }
  return;
}


// ==== AttitudeSystem$$DebuffChange @ 180a4c510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__DebuffChange(AttitudeSystem_o *__this,int32_t changeValue,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar2;
  ChangeAttitude_array *pCVar3;
  longlong lVar4;
  ChangeAttitude_o *pCVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  int32_t *piVar7;
  longlong lVar8;
  System_Object_array *pParam;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c563b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563b = '\x01';
  }
  pSVar2 = (__this->fields).ChangeAttitudeList;
  if (pSVar2 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar8 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar9) {
        return;
      }
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar8 + -0x20);
      if (lVar4 == 0) goto LAB_180a4c620;
      if (*(int *)(lVar4 + 0x10) == 3) break;
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
    }
    pCVar5 = pCVar3->m_Items[(int)uVar9];
    if (pCVar5 != (ChangeAttitude_o *)0x0) {
      piVar7 = &(pCVar5->fields).Value;
      *piVar7 = *piVar7 + changeValue;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar6->fields).m_MessageManager;
        pParam = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1398,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180a4c620:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttitudeSystem$$ChangeEmotion @ 180a4c630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttitudeSystem__ChangeEmotion
               (AttitudeSystem_o *__this,int32_t reflence,int32_t num,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar8;
  ChangeAttitude_array *pCVar9;
  longlong lVar10;
  ChangeAttitude_o *pCVar11;
  FrameWork_MessageManager_o *__this_00;
  char cVar12;
  System_ValueTuple_EmotionState__int__o SVar13;
  longlong lVar14;
  System_Object_array *pParam;
  uint uVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar15 = 0;
  if (DAT_1826c564e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa698 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa69c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
  {
LAB_180a4c80f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).model;
  if ((pFVar5 != (FrameWork_RankLabelModel_o *)0x0) && ((pFVar5->fields)._emotion != false)) {
    SVar13 = EmotionSystem__GetEmotionState((float)num,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
         (pPVar6 = (pFVar3->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)))) ||
       (pSVar7 = (pPVar6->fields).unlabellist,
       pSVar7 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180a4c80f;
    cVar12 = FUN_180002540(pSVar7,0xbb9);
    if ((cVar12 == '\0') || (-1 < (longlong)SVar13.fields)) {
      pSVar8 = (__this->fields).ChangeAttitudeList;
      if (pSVar8 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) goto LAB_180a4c80f;
      uVar1 = (pSVar8->fields)._size;
      lVar14 = 0x20;
      for (; (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1) {
        if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pCVar9 = (pSVar8->fields)._items;
        lVar10 = *(longlong *)((longlong)pCVar9->m_Items + lVar14 + -0x20);
        if (lVar10 == 0) goto LAB_180a4c80f;
        if (*(int *)(lVar10 + 0x10) == reflence) {
          pCVar11 = pCVar9->m_Items[(int)uVar15];
          if (pCVar11 != (ChangeAttitude_o *)0x0) {
            (pCVar11->fields).Value = SVar13.fields.Item2;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar2->fields).m_MessageManager;
              pParam = (System_Object_array *)
                       Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                 (Method_System_Array_Empty<object>__);
              if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_00,0x1398,pParam,(MethodInfo *)0x0);
                return;
              }
            }
          }
          goto LAB_180a4c80f;
        }
        lVar14 = lVar14 + 8;
      }
    }
  }
  return;
}


