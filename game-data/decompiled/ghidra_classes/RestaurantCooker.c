// ==== RestaurantCooker$$.ctor @ 1805722e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker___ctor
               (RestaurantCooker_o *__this,RecruitEmployeInfo_o *employeInfo,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  
  if (DAT_1826c38aa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f15c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38aa = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_RestaurantOrderItem__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantOrderItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<RestaurantOrderItem>__ctor__);
  (__this->fields).orderList = pSVar3;
  pSVar4 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar4);
  (__this->fields).cookTypeList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar4);
  (__this->fields).skillSocreList = pSVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._sys = (pFVar2->fields).restaurantSystem;
    if (employeInfo != (RecruitEmployeInfo_o *)0x0) {
      (__this->fields).employeInfo = employeInfo;
      (__this->fields).employeId = (employeInfo->fields).employeId;
      if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180572460;
      if ((pSVar4->fields)._size == 0) {
        (__this->fields).skillSocreList = (employeInfo->fields).skillSocreList;
      }
    }
    (__this->fields).maxDishesSameTime = 1;
    pSVar4 = (__this->fields).cookTypeList;
    if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar4->fields)._size == 0) {
        RestaurantCooker__AddCookType(__this,1,(MethodInfo *)0x0);
        RestaurantCooker__AddCookType(__this,2,(MethodInfo *)0x0);
        RestaurantCooker__AddCookType(__this,3,(MethodInfo *)0x0);
        RestaurantCooker__AddCookType(__this,4,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_180572460:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooker$$AddCookType @ 180572470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__AddCookType(RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e3 = '\x01';
  }
  pSVar1 = (__this->fields).cookTypeList;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_180572508:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = FUN_180002540(pSVar1,type);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).cookTypeList;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180572508;
    FUN_180003cf0(pSVar1,type);
  }
  return;
}


// ==== RestaurantCooker$$DelCookType @ 180572510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__DelCookType(RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3906 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f13c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3906 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<int>_Remove__;
  pSVar1 = (__this->fields).cookTypeList;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0) +
            0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,type,puVar2);
  if (-1 < iVar4) {
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  }
  return;
}


// ==== RestaurantCooker$$Reset @ 1805725f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__Reset(RestaurantCooker_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f14c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e7 = '\x01';
  }
  pSVar3 = (__this->fields).orderList;
  if (pSVar3 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== RestaurantCooker$$AddOrder @ 180572690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__AddOrder
               (RestaurantCooker_o *__this,RestaurantOrderItem_o *orderItem,MethodInfo *method)

{
  CookBook_o **ppCVar1;
  int32_t *piVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  RecruitEmployeInfo_o *pRVar7;
  StaffJobConfig_o *pSVar8;
  System_Collections_Generic_Dictionary_int__string____o *pSVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  RestaurantSystem_o *pRVar11;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  CookBook_o *pCVar15;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar16;
  System_Int32_array *pSVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  intptr_t *piVar21;
  char cVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  System_Predicate_RestaurantWorker__o *pSVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_118 [4];
  int local_108;
  float local_104;
  float local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined4 *local_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  System_Collections_Generic_Dictionary_string__int__o *local_d0;
  CookBook_o **local_c8;
  System_Collections_Generic_List_int__o **local_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  
  if (DAT_1826c38c1 == '\0') {
    local_e8 = 0;
    lStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f12c + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c1 = '\x01';
  }
  local_f0 = local_118;
  if (orderItem != (RestaurantOrderItem_o *)0x0) {
    (orderItem->fields).cooker = __this;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
      pSVar6 = (pFVar5->fields).restaurantConfig;
      pRVar7 = (__this->fields).employeInfo;
      local_d0 = pSVar6;
      if ((pRVar7 != (RecruitEmployeInfo_o *)0x0) &&
         ((pSVar8 = (pRVar7->fields).jobInfo, pSVar8 != (StaffJobConfig_o *)0x0 &&
          (pSVar9 = (pSVar8->fields).jobAttDic,
          pSVar9 != (System_Collections_Generic_Dictionary_int__string____o *)0x0)))) {
        lVar26 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar9,1,
                            Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__);
        pRVar7 = (__this->fields).employeInfo;
        if (pRVar7 != (RecruitEmployeInfo_o *)0x0) {
          uVar3 = (pRVar7->fields).level;
          if (lVar26 != 0) {
            if (*(uint *)(lVar26 + 0x18) <= uVar3) {
              uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar30,0);
            }
            uVar30 = *(undefined8 *)(lVar26 + 0x20 + (longlong)(int)uVar3 * 8);
            if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_f8 = System_Convert__ToInt32(uVar30,0);
            pRVar7 = (__this->fields).employeInfo;
            if (((pRVar7 != (RecruitEmployeInfo_o *)0x0) &&
                (pSVar8 = (pRVar7->fields).jobInfo, pSVar8 != (StaffJobConfig_o *)0x0)) &&
               (pSVar9 = (pSVar8->fields).jobAttDic,
               pSVar9 != (System_Collections_Generic_Dictionary_int__string____o *)0x0)) {
              lVar26 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar9,2,
                                  Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__
                                 );
              pRVar7 = (__this->fields).employeInfo;
              if (pRVar7 != (RecruitEmployeInfo_o *)0x0) {
                uVar3 = (pRVar7->fields).level;
                if (lVar26 != 0) {
                  if (*(uint *)(lVar26 + 0x18) <= uVar3) {
                    uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar30,0);
                  }
                  local_f4 = System_Convert__ToInt32
                                       (*(undefined8 *)(lVar26 + 0x20 + (longlong)(int)uVar3 * 8),0)
                  ;
                  local_c0 = &(__this->fields).skillSocreList;
                  pSVar10 = *local_c0;
                  ppCVar1 = &(orderItem->fields).cookBookCfg;
                  local_c8 = ppCVar1;
                  if (*ppCVar1 != (CookBook_o *)0x0) {
                    iVar24 = ((*ppCVar1)->fields).type;
                    if (pSVar10 != (System_Collections_Generic_List_int__o *)0x0) {
                      if ((uint)(pSVar10->fields)._size <= iVar24 - 1U) {
LAB_180572db8:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      iVar24 = ((pSVar10->fields)._items)->m_Items[(longlong)iVar24 + -1];
                      local_108 = iVar24;
                      if (pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                           (pSVar6,STR_MasteryFactor_27039a0,
                                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                           );
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        fVar34 = (float)iVar23;
                        local_100 = fVar34;
                        local_fc = UnityEngine_Mathf__FloorToInt((float)iVar24 / fVar34,0);
                        fVar19 = DAT_182366690;
                        fVar18 = DAT_182365c88;
                        pRVar7 = (__this->fields).employeInfo;
                        if (pRVar7 != (RecruitEmployeInfo_o *)0x0) {
                          iVar24 = (pRVar7->fields).mood;
                          if (iVar24 < 0x33) {
                            fVar33 = (float)iVar24 / DAT_182366690;
                          }
                          else {
                            fVar33 = (float)(iVar24 + 0x32) * DAT_182365c88;
                          }
                          fVar32 = 0.0;
                          pRVar11 = (__this->fields)._sys;
                          local_104 = fVar33;
                          if (pRVar11 != (RestaurantSystem_o *)0x0) {
                            pSVar12 = (pRVar11->fields).qiecaiList;
                            if ((((RestaurantCooker_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((RestaurantCooker_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pSVar27 = RestaurantCooker_<>c_TypeInfo->static_fields->__9__12_0;
                            if (pSVar27 == (System_Predicate_RestaurantWorker__o *)0x0) {
                              if ((((RestaurantCooker_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((RestaurantCooker_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pIVar13 = (Il2CppObject *)
                                        RestaurantCooker_<>c_TypeInfo->static_fields->__9;
                              pSVar27 = (System_Predicate_RestaurantWorker__o *)
                                        FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
                              piVar21 = Method_RestaurantCooker_<>c_<AddOrder>b__12_0__;
                              (pSVar27->fields).super.super.method_ptr =
                                   *Method_RestaurantCooker_<>c_<AddOrder>b__12_0__;
                              (pSVar27->fields).super.super.method = (intptr_t)piVar21;
                              (pSVar27->fields).super.super.m_target = pIVar13;
                              RestaurantCooker_<>c_TypeInfo->static_fields->__9__12_0 = pSVar27;
                            }
                            if (pSVar12 !=
                                (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
                              lVar26 = System_Collections_Generic_List<ulong>__FindAll
                                                 (pSVar12,pSVar27,
                                                  Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__
                                                 );
                              fVar20 = DAT_1823666f8;
                              if (lVar26 != 0) {
                                lStack_e0 = (ulonglong)*(uint *)(lVar26 + 0x1c) << 0x20;
                                local_d8 = 0;
                                lStack_b0 = lStack_e0;
                                local_a8 = 0;
                                local_e8 = lVar26;
                                local_b8 = lVar26;
                                while( true ) {
                                  cVar22 = FUN_180c27ae0(&local_b8,
                                                                                                                  
                                                  Method_System_Collections_Generic_List_Enumerator<RestaurantWorker>_MoveNext__
                                                  );
                                  lVar26 = local_a8;
                                  if (cVar22 == '\0') break;
                                  if (local_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if (*(longlong *)(local_a8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar14 = *(longlong *)(*(longlong *)(local_a8 + 0x10) + 0x60);
                                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar14 = *(longlong *)(lVar14 + 0x88);
                                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar28 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                     (lVar14,7,
                                                  Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__
                                                  );
                                  lVar14 = *(longlong *)(lVar26 + 0x10);
                                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  uVar3 = *(uint *)(lVar14 + 0x24);
                                  if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if (*(uint *)(lVar28 + 0x18) <= uVar3) {
                                    uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar30,0);
                                  }
                                  uVar30 = *(undefined8 *)(lVar28 + 0x20 + (longlong)(int)uVar3 * 8)
                                  ;
                                  uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0)
                                  ;
                                  iVar24 = System_Number__ParseInt32(uVar30,7,uVar29);
                                  lVar26 = *(longlong *)(lVar26 + 0x10);
                                  if (lVar26 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  iVar23 = *(int *)(lVar26 + 0x3c);
                                  if (iVar23 < 0x33) {
                                    fVar31 = (float)iVar23 / fVar19;
                                  }
                                  else {
                                    fVar31 = (float)(iVar23 + 0x32) * fVar18;
                                  }
                                  fVar32 = fVar32 + ((float)iVar24 / fVar20) * fVar31;
                                }
                                *local_f0 = 0x156;
                                pCVar15 = *ppCVar1;
                                if (pCVar15 != (CookBook_o *)0x0) {
                                  (orderItem->fields).cookingTime =
                                       (float)(pCVar15->fields).needTime /
                                       (((float)local_f8 / fVar20 + (float)local_fc / fVar34) *
                                        fVar33 + DAT_182365f50 + fVar32);
                                  (orderItem->fields).tasetScore =
                                       (((float)local_f4 / fVar20 + (float)local_fc / fVar34) *
                                        fVar33 + DAT_182365f50) *
                                       ((float)(pCVar15->fields).tastePoint / fVar20);
                                  pSVar16 = (__this->fields).orderList;
                                  if (pSVar16 !=
                                      (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0)
                                  {
                                    System_Collections_Generic_List<lossItemInfo>__Add
                                              (pSVar16,orderItem,
                                               Method_System_Collections_Generic_List<RestaurantOrderItem>_Add__
                                              );
                                    pCVar15 = *ppCVar1;
                                    if (pCVar15 != (CookBook_o *)0x0) {
                                      iVar24 = (pCVar15->fields).masteryGain;
                                      pSVar10 = *local_c0;
                                      iVar23 = (pCVar15->fields).type;
                                      iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                         (pSVar6,STR_MaxMastery_27039f8);
                                      iVar24 = iVar24 + local_108;
                                      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      if (iVar25 < iVar24) {
                                        iVar24 = iVar25;
                                      }
                                      if (pSVar10 != (System_Collections_Generic_List_int__o *)0x0)
                                      {
                                        if ((uint)(pSVar10->fields)._size <= iVar23 - 1U)
                                        goto LAB_180572db8;
                                        pSVar17 = (pSVar10->fields)._items;
                                        if (pSVar17 != (System_Int32_array *)0x0) {
                                          if ((uint)pSVar17->max_length <= iVar23 - 1U) {
                                            uVar30 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar30,0);
                                          }
                                          pSVar17->m_Items[(longlong)iVar23 + -1] = iVar24;
                                          piVar2 = &(pSVar10->fields)._version;
                                          *piVar2 = *piVar2 + 1;
                                          if (*ppCVar1 != (CookBook_o *)0x0) {
                                            RestaurantCooker__UpdateMaxSameTime
                                                      (__this,((*ppCVar1)->fields).type,
                                                       (MethodInfo *)0x0);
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


// ==== RestaurantCooker$$AddOrder @ 180572dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__AddOrder(RestaurantCooker_o *__this,int32_t orderId,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar2;
  char cVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c387a == '\0') {
    local_50 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f124 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c387a = '\x01';
  }
  pRVar1 = (__this->fields)._sys;
  if ((pRVar1 == (RestaurantSystem_o *)0x0) ||
     (pSVar2 = (pRVar1->fields).orderList,
     pSVar2 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar2->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar2,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar2;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                         );
    if (cVar3 == '\0') {
      return;
    }
    if (local_28 == 0) break;
    if (*(int *)(local_28 + 0x10) == orderId) {
      pSVar2 = (__this->fields).orderList;
      if (pSVar2 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar2,local_28,Method_System_Collections_Generic_List<RestaurantOrderItem>_Add__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooker$$RemoveOrder @ 180572f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__RemoveOrder
               (RestaurantCooker_o *__this,RestaurantOrderItem_o *orderItem,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3899 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3899 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<RestaurantOrderItem>_Remove__;
  pSVar1 = (__this->fields).orderList;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_List<RestaurantOrderItem>_Remove__ + 0x18) + 0xc0
              ) + 0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,orderItem,puVar2);
  if (-1 < iVar4) {
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  }
  return;
}


// ==== RestaurantCooker$$CanCookType @ 180572fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooker__CanCookType(RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Int32_array *pSVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  int32_t iVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar9 = 0;
  if (DAT_1826c3885 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f134 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3885 = '\x01';
  }
  lVar5 = FUN_18011e230(RestaurantCooker_<>c__DisplayClass15_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = type;
    pSVar1 = (__this->fields).cookTypeList;
    lVar6 = FUN_18011e230(System_Predicate<int>_TypeInfo);
    puVar3 = Method_RestaurantCooker_<>c__DisplayClass15_0_<CanCookType>b__0__;
    *(undefined8 *)(lVar6 + 0x10) =
         *Method_RestaurantCooker_<>c__DisplayClass15_0_<CanCookType>b__0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(longlong *)(lVar6 + 0x20) = lVar5;
    lVar5 = Method_System_Collections_Generic_List<int>_Find__;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      uVar8 = 0;
      if (0 < (pSVar1->fields)._size) {
        do {
          pSVar2 = (pSVar1->fields)._items;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180573134;
          if ((uint)pSVar2->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 200);
          cVar4 = (*(code *)*puVar3)(lVar6,pSVar2->m_Items[(int)uVar8],puVar3);
          if (cVar4 != '\0') {
            pSVar2 = (pSVar1->fields)._items;
            if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180573134;
            if ((uint)pSVar2->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            iVar9 = pSVar2->m_Items[(int)uVar8];
            break;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (pSVar1->fields)._size);
      }
      return iVar9 != 0;
    }
  }
LAB_180573134:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooker$$CanBeginNotSameTime @ 180573150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooker__CanBeginNotSameTime
               (RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  if (type == 2) {
    return true;
  }
  return type == 4;
}


// ==== RestaurantCooker$$CanBeginSameTime @ 180573160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooker__CanBeginSameTime(RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  RestaurantCooker__UpdateMaxSameTime(__this,type,(MethodInfo *)0x0);
  if (type == 1) {
    return true;
  }
  return type == 3;
}


// ==== RestaurantCooker$$UpdateMaxSameTime @ 180573190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker__UpdateMaxSameTime(RestaurantCooker_o *__this,int32_t type,MethodInfo *method)

{
  int iVar1;
  RecruitEmployeInfo_o *pRVar2;
  StaffJobConfig_o *pSVar3;
  System_String_o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3874 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f154 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3874 = '\x01';
  }
  pRVar2 = (__this->fields).employeInfo;
  if ((pRVar2 != (RecruitEmployeInfo_o *)0x0) &&
     (pSVar3 = (pRVar2->fields).jobInfo, pSVar3 != (StaffJobConfig_o *)0x0)) {
    pSVar4 = (pSVar3->fields).slotMastery;
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar9 + 0x20) = 0x23;
      if (pSVar4 != (System_String_o *)0x0) {
        lVar9 = System_String__SplitInternal(pSVar4,lVar9,0x7fffffff,0,0);
        pSVar5 = (__this->fields).skillSocreList;
        if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((uint)(pSVar5->fields)._size <= type - 1U) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          iVar1 = ((pSVar5->fields)._items)->m_Items[(longlong)type + -1];
          if (lVar9 != 0) {
            uVar6 = *(uint *)(lVar9 + 0x18);
            while( true ) {
              uVar7 = uVar6;
              uVar6 = uVar7 - 1;
              if ((int)uVar6 < 0) {
                return;
              }
              if (*(uint *)(lVar9 + 0x18) <= uVar6) break;
              uVar11 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar6 * 8);
              uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar8 = System_Number__ParseInt32(uVar11,7,uVar10);
              if (iVar8 <= iVar1) {
                (__this->fields).maxDishesSameTime = uVar7;
                return;
              }
            }
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooker.<>c$$.cctor @ 180573330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooker_<>c___cctor(MethodInfo *method)

{
  RestaurantCooker___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38cf = '\x01';
  }
  pRVar1 = (RestaurantCooker___c_o *)FUN_18011e230(RestaurantCooker_<>c_TypeInfo);
  RestaurantCooker_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantCooker.<>c__DisplayClass15_0$$<CanCookType>b__0 @ 1805733b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooker_<>c__DisplayClass15_0__<CanCookType>b__0
               (RestaurantCooker___c__DisplayClass15_0_o *__this,int32_t e,MethodInfo *method)

{
  return e == (__this->fields).type;
}


