// ==== OnLineShopSystem.<>c$$<ProcessKeFu>b__47_0 @ 1805511d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem_<>c__<ProcessKeFu>b__47_0
               (OnLineShopSystem___c_o *__this,OnLineOrderInfo_o *o,MethodInfo *method)

{
  if (o == (OnLineOrderInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (o->fields)._orderStatus == 3;
}


// ==== OnLineShopSystem.<>c$$<GetOnShiefCount>b__7_0 @ 1807b07a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem_<>c__<GetOnShiefCount>b__7_0
               (OnLineShopSystem___c_o *__this,OnLineShopItem_o *p,MethodInfo *method)

{
  int32_t iVar1;
  
  if (p == (OnLineShopItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((p->fields)._isOnShelf == false) {
    return false;
  }
  iVar1 = OnLineShopItem__get_StockCount(p,(MethodInfo *)0x0);
  return 0 < iVar1;
}


// ==== OnLineShopSystem$$set_isOpen @ 180917ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__set_isOpen(OnLineShopSystem_o *__this,bool value,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  
  if (value != (__this->fields)._isOpen) {
    pOVar1 = (__this->fields)._model;
    (__this->fields)._isOpen = value;
    if (pOVar1 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pOVar1->fields).isOpen = value;
  }
  return;
}


// ==== OnLineShopSystem$$.ctor @ 180917ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem___ctor(OnLineShopSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  OnLineShopModel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e95 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).newaddorderinfo = pSVar1;
  pSVar2 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar2);
  (__this->fields).fireEmployees = pSVar2;
  __this_00 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
  OnLineShopModel___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._model = __this_00;
  return;
}


// ==== OnLineShopSystem$$InitData @ 180917fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__InitData(OnLineShopSystem_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_PlayerBaseData_o *pFVar4;
  OnLineShopModel_o *pOVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e23 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3787c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e23 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_SaveManager, pFVar3 == (FrameWork_SaveManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).basedata;
  if ((pFVar4 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pOVar5 = (pFVar4->fields).onLineShopModel, pOVar5 != (OnLineShopModel_o *)0x0)) {
    (__this->fields)._model = pOVar5;
    bVar1 = (pOVar5->fields).isOpen;
    if (bVar1 != (__this->fields)._isOpen) {
      (__this->fields)._isOpen = bVar1;
      (pOVar5->fields).isOpen = bVar1;
    }
  }
  return;
}


// ==== OnLineShopSystem$$GetOnShiefCount @ 180918070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__GetOnShiefCount(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  System_Predicate_OnLineShopItem__o *pSVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e12 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3785c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e12 = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if (pOVar1 != (OnLineShopModel_o *)0x0) {
    pSVar2 = (pOVar1->fields).ShopItems;
    if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar5 = OnLineShopSystem_<>c_TypeInfo->static_fields->__9__7_0;
    if (pSVar5 == (System_Predicate_OnLineShopItem__o *)0x0) {
      if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
      pSVar5 = (System_Predicate_OnLineShopItem__o *)
               FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
      piVar4 = Method_OnLineShopSystem_<>c_<GetOnShiefCount>b__7_0__;
      (pSVar5->fields).super.super.method_ptr =
           *Method_OnLineShopSystem_<>c_<GetOnShiefCount>b__7_0__;
      (pSVar5->fields).super.super.method = (intptr_t)piVar4;
      (pSVar5->fields).super.super.m_target = pIVar3;
      OnLineShopSystem_<>c_TypeInfo->static_fields->__9__7_0 = pSVar5;
    }
    if (pSVar2 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
      lVar6 = System_Collections_Generic_List<ulong>__FindAll
                        (pSVar2,pSVar5,
                         Method_System_Collections_Generic_List<OnLineShopItem>_FindAll__);
      if (lVar6 != 0) {
        return *(int32_t *)(lVar6 + 0x18);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$UpdateDate @ 1809181b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__UpdateDate
               (OnLineShopSystem_o *__this,bool isJumpDay,bool isSelf,bool isOnlyUpdate,
               bool isUpdateKefu,bool isnight,MethodInfo *method)

{
  OnLineShopModel_o **ppOVar1;
  System_DateTime_o *pSVar2;
  int32_t *piVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar7;
  OnLineShopModel_o *pOVar8;
  RecruitEmployeInfo_o *pRVar9;
  FrameWork_UIManager_o *__this_00;
  DailyNoticeInfo_o *pDVar10;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar11;
  OnLineOrderInfo_o *_orderInfo;
  System_Collections_Generic_List_int__o *pSVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  intptr_t *piVar16;
  OnLineShopItem_o *__this_01;
  char cVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int32_t iVar21;
  int32_t iVar22;
  int iVar23;
  int iVar24;
  int32_t iVar25;
  uint64_t uVar26;
  System_DateTime_Fields BestSellList;
  System_Predicate_OnLineShopItem__o *pSVar27;
  longlong lVar28;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar29;
  TransitionPanel_o *pTVar30;
  longlong *plVar31;
  System_Object_array *pars;
  Il2CppObject *pIVar32;
  System_String_o *pSVar33;
  longlong lVar34;
  int32_t iVar35;
  uint uVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 in_stack_fffffffffffffec8;
  uint uVar39;
  undefined4 local_128 [4];
  System_DateTime_Fields local_118;
  int32_t local_110;
  int32_t local_10c;
  System_DateTime_Fields local_108;
  int local_100;
  OnLineShopModel_o *local_f8;
  System_Collections_Generic_List_OnLineShopItem__o *local_f0;
  longlong lStack_e8;
  undefined8 local_e0;
  int32_t local_d8;
  undefined4 *local_d0;
  System_Collections_Generic_List_OnLineShopItem__o *local_c8;
  longlong lStack_c0;
  OnLineShopItem_o *local_b8;
  System_Collections_Generic_List_int__o *local_b0;
  OnLineShopModel_o **local_a8;
  
  uVar36 = (uint)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar39 = (uint)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  if (DAT_1826c4e9d == '\0') {
    local_f0 = (System_Collections_Generic_List_OnLineShopItem__o *)0x0;
    lStack_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378ec + DAT_1826bf490),&local_f0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e9d = '\x01';
  }
  local_d0 = local_128;
  (__this->fields).dabaoyuanNum = 0;
  (__this->fields).kefuyuanNum = 0;
  ppOVar1 = &(__this->fields)._model;
  if (isJumpDay) {
    if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
    ((*ppOVar1)->fields).isEmployeeFire = false;
    OnLineShopSystem__ProcessOnLineShopEvent(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields)._isOpen == false) {
    return;
  }
  local_a8 = ppOVar1;
  if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
    local_10c = OnLineShopModel__get_TimeInterval(*ppOVar1,(MethodInfo *)0x0);
    if (local_10c < 1) {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
      local_f8 = *ppOVar1;
      pSVar2 = &(pPVar6->fields).NowTime;
      if ((pPVar6->fields).hour < 0x18) {
        uVar18 = FUN_18149a4a0(pSVar2,0);
        uVar19 = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
        uVar20 = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
        local_118.dateData = 0;
        FUN_181498180(&local_118,uVar18,uVar19,uVar20,CONCAT44(uVar36,(pPVar6->fields).hour),0,
                      (ulonglong)uVar39 << 0x20);
        if (local_f8 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
        (local_f8->fields)._UpdateTime.fields.dateData = local_118.dateData;
      }
      else {
        uVar18 = FUN_18149a4a0(pSVar2,0);
        uVar19 = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
        uVar20 = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
        local_118.dateData = 0;
        FUN_181498180(&local_118,uVar18,uVar19,uVar20,(ulonglong)uVar36 << 0x20,0,
                      (ulonglong)uVar39 << 0x20);
        if (local_f8 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
        (local_f8->fields)._UpdateTime.fields.dateData = local_118.dateData;
        pOVar8 = *ppOVar1;
        if (pOVar8 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
        local_108.dateData = (pOVar8->fields)._UpdateTime.fields.dateData;
        uVar26 = FUN_181499300(&local_108,DAT_182366070,86400000);
        (pOVar8->fields)._UpdateTime.fields.dateData = uVar26;
      }
      if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
        iVar21 = OnLineShopModel__get_VisitorsOneHour(*ppOVar1,(MethodInfo *)0x0);
        local_110 = iVar21;
        if (isSelf) {
          if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
          ((*ppOVar1)->fields).SelfExtralVisitorsCount = 0;
          if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
          ((*ppOVar1)->fields).SelfExtralAddOrderCount = 0;
          if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
          ((*ppOVar1)->fields).SelfExtraFansCount = 0;
        }
        BestSellList.dateData =
             (uint64_t)OnLineShopSystem__GetBestSelllist(__this,(MethodInfo *)0x0);
        local_108.dateData = BestSellList.dateData;
        local_b0 = OnLineShopSystem__GetUnSelllist(__this,(MethodInfo *)0x0);
        if (DAT_1826c4e12 == '\0') {
          local_f0 = (System_Collections_Generic_List_OnLineShopItem__o *)0x0;
          lStack_e8 = 0;
          local_e0 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37858 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3785c + DAT_1826bf490),
                        &local_f0);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4e12 = '\x01';
        }
        if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
          pSVar7 = ((*ppOVar1)->fields).ShopItems;
          if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar27 = OnLineShopSystem_<>c_TypeInfo->static_fields->__9__7_0;
          if (pSVar27 == (System_Predicate_OnLineShopItem__o *)0x0) {
            if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar32 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
            pSVar27 = (System_Predicate_OnLineShopItem__o *)
                      FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
            piVar16 = Method_OnLineShopSystem_<>c_<GetOnShiefCount>b__7_0__;
            (pSVar27->fields).super.super.method_ptr =
                 *Method_OnLineShopSystem_<>c_<GetOnShiefCount>b__7_0__;
            (pSVar27->fields).super.super.method = (intptr_t)piVar16;
            (pSVar27->fields).super.super.m_target = pIVar32;
            OnLineShopSystem_<>c_TypeInfo->static_fields->__9__7_0 = pSVar27;
            iVar21 = local_110;
          }
          if ((pSVar7 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
             (lVar28 = System_Collections_Generic_List<ulong>__FindAll
                                 (pSVar7,pSVar27,
                                  Method_System_Collections_Generic_List<OnLineShopItem>_FindAll__),
             fVar15 = DAT_182365f50, fVar14 = DAT_182365d18, fVar13 = DAT_182365c88, lVar28 != 0)) {
            local_100 = *(int *)(lVar28 + 0x18);
            if (0x14 < local_100) {
              local_100 = 0x14;
            }
            do {
              if (isSelf) {
                if ((((*ppOVar1 == (OnLineShopModel_o *)0x0) ||
                     (pSVar29 = OnLineShopModel__GetZhuBoList(*ppOVar1,(MethodInfo *)0x0),
                     pSVar29 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) ||
                    ((0 < (pSVar29->fields)._size &&
                     (((pSVar29->fields)._items)->m_Items[0] == (RecruitEmployeInfo_o *)0x0)))) ||
                   (*ppOVar1 == (OnLineShopModel_o *)0x0)) goto LAB_180918fdf;
                iVar21 = OnLineShopModel__get_MinPlayerRunVisitor(*ppOVar1,(MethodInfo *)0x0);
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                iVar22 = OnLineShopModel__get_MaxPlayerRunVisitor(*ppOVar1,(MethodInfo *)0x0);
                uVar18 = UnityEngine_Random__RandomRangeInt(iVar21,iVar22 + 1,0);
                local_f8 = (OnLineShopModel_o *)CONCAT44(local_f8._4_4_,uVar18);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180918fdf;
                local_d8 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar5,(MethodInfo *)0x0);
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                iVar21 = OnLineShopModel__get_FansNumDiv(*ppOVar1,(MethodInfo *)0x0);
                local_118.dateData._0_4_ = iVar21;
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                OnLineShopModel__get_MaxFansNumRate(*ppOVar1,(MethodInfo *)0x0);
                if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar23 = UnityEngine_Mathf__FloorToInt();
                iVar21 = local_110 + iVar23;
                local_110 = iVar21;
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                piVar3 = &((*ppOVar1)->fields).SelfExtralVisitorsCount;
                *piVar3 = *piVar3 + iVar23;
                iVar22 = OnLineShopSystem__GetCurOneHourAddFans(__this,(MethodInfo *)0x0);
                pOVar8 = *ppOVar1;
                if (pOVar8 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                iVar35 = (pOVar8->fields)._fans + iVar22;
                if (iVar35 < 0) {
                  iVar35 = 0;
                }
                (pOVar8->fields)._fans = iVar35;
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                piVar3 = &((*ppOVar1)->fields).SelfExtraFansCount;
                *piVar3 = *piVar3 + iVar22;
                BestSellList.dateData = local_108.dateData;
              }
              iVar23 = local_100;
              if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
              piVar3 = &((*ppOVar1)->fields).DailytotalVisitors;
              *piVar3 = *piVar3 + iVar21;
              if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
              fVar37 = OnLineShopModel__get_BaseConversionRate(*ppOVar1,(MethodInfo *)0x0);
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar21 = UnityEngine_Mathf__FloorToInt
                                 ((float)iVar23 * fVar37 * fVar14 * (float)iVar21 * fVar13,0);
              uVar38 = FUN_180267764();
              iVar23 = UnityEngine_Mathf__FloorToInt(uVar38,0);
              iVar24 = UnityEngine_Random__RandomRangeInt(1);
              if (iVar24 <= iVar23) {
                iVar21 = iVar21 + 1;
              }
              OnLineShopSystem__ProcessOrderCount
                        (__this,iVar21,
                         (System_Collections_Generic_List_int__o *)BestSellList.dateData,local_b0,
                         isJumpDay,false,(MethodInfo *)0x0);
              if (isSelf) {
                iVar21 = 0;
                iVar22 = 0;
                if ((*ppOVar1 == (OnLineShopModel_o *)0x0) ||
                   (pSVar29 = OnLineShopModel__GetZhuBoList(*ppOVar1,(MethodInfo *)0x0),
                   pSVar29 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))
                goto LAB_180918fdf;
                if (0 < (pSVar29->fields)._size) {
                  pRVar9 = ((pSVar29->fields)._items)->m_Items[0];
                  if (pRVar9 == (RecruitEmployeInfo_o *)0x0) goto LAB_180918fdf;
                  iVar21 = (pRVar9->fields).level;
                  iVar22 = (pRVar9->fields).mood;
                }
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                iVar35 = OnLineShopModel__get_MinPlayerRunOrder(*ppOVar1,(MethodInfo *)0x0);
                if (*ppOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180918fdf;
                iVar25 = OnLineShopModel__get_MaxPlayerRunOrder(*ppOVar1,(MethodInfo *)0x0);
                iVar23 = UnityEngine_Random__RandomRangeInt(iVar35,iVar25 + 1,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180918fdf;
                iVar35 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar5,(MethodInfo *)0x0);
                if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar21 = UnityEngine_Mathf__FloorToInt
                                   ((((float)iVar21 * fVar14 + fVar15) * (float)iVar22 * fVar13 +
                                    (float)iVar35 * fVar14 + fVar15) * (float)iVar23,0);
                BestSellList.dateData = local_108.dateData;
                OnLineShopSystem__ProcessOrderCount
                          (__this,iVar21,
                           (System_Collections_Generic_List_int__o *)local_108.dateData,local_b0,
                           isJumpDay,true,(MethodInfo *)0x0);
              }
              iVar21 = local_10c;
              if (!isOnlyUpdate) {
                OnLineShopSystem__ProcessDabao(__this,local_10c,(MethodInfo *)0x0);
              }
              if (isUpdateKefu) {
                OnLineShopSystem__ProcessKeFu(__this,iVar21,(MethodInfo *)0x0);
              }
              local_10c = iVar21 + -1;
              iVar21 = local_110;
            } while (0 < local_10c);
            if ((0 < (__this->fields).dabaoyuanNum) && (!isnight)) {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                 (__this_00 = (pFVar4->fields).m_UIManager,
                 __this_00 == (FrameWork_UIManager_o *)0x0)) goto LAB_180918fdf;
              pTVar30 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
              plVar31 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_108.dateData = (uint64_t)LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pars == (System_Object_array *)0x0) goto LAB_180918fdf;
              if ((STR________0_____26f9ea0 != (Il2CppObject *)0x0) &&
                 (lVar28 = FUN_18011e180(STR________0_____26f9ea0,
                                         (((pars->obj).klass)->_1).element_class), lVar28 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if ((int)pars->max_length == 0) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              pars->m_Items[0] = STR________0_____26f9ea0;
              local_118.dateData._0_4_ = (__this->fields).dabaoyuanNum;
              pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_118);
              if ((pIVar32 != (Il2CppObject *)0x0) &&
                 (lVar28 = FUN_18011e180(pIVar32,(((pars->obj).klass)->_1).element_class),
                 lVar28 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if ((uint)pars->max_length < 2) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              pars->m_Items[1] = pIVar32;
              if (((System_Collections_Generic_List_int__o *)local_108.dateData ==
                   (System_Collections_Generic_List_int__o *)0x0) ||
                 (pSVar33 = LanguageTools__GetLanguage
                                      ((LanguageTools_o *)local_108.dateData,pars,(MethodInfo *)0x0)
                 , plVar31 == (longlong *)0x0)) goto LAB_180918fdf;
              if ((pSVar33 != (System_String_o *)0x0) &&
                 (lVar28 = FUN_18011e180(pSVar33,*(undefined8 *)(*plVar31 + 0x40)), lVar28 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if ((int)plVar31[3] == 0) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              plVar31[4] = (longlong)pSVar33;
              local_118.dateData._0_4_ = 3;
              lVar28 = FUN_18011de60(int_TypeInfo,&local_118);
              if ((lVar28 != 0) &&
                 (lVar34 = FUN_18011e180(lVar28,*(undefined8 *)(*plVar31 + 0x40)), lVar34 == 0)) {
                uVar38 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              if (*(uint *)(plVar31 + 3) < 2) {
                uVar38 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar38,0);
              }
              plVar31[5] = lVar28;
              if (pTVar30 == (TransitionPanel_o *)0x0) goto LAB_180918fdf;
              (*(pTVar30->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar30,plVar31,(pTVar30->klass->vtable)._10_ShowPanel.method);
            }
            if (!isJumpDay) {
              return;
            }
            OnLineShopSystem__GetBestSelllist(__this,(MethodInfo *)0x0);
            OnLineShopSystem__GetUnSelllist(__this,(MethodInfo *)0x0);
            if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
               (pDVar10 = ((*ppOVar1)->fields).dailyNoticeInfo, pDVar10 != (DailyNoticeInfo_o *)0x0)
               ) {
              (pDVar10->fields).isOpen = false;
              if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
                 (pSVar7 = ((*ppOVar1)->fields).ShopItems,
                 pSVar7 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) {
                if (0 < (pSVar7->fields)._size) {
                  lStack_e8 = (ulonglong)(uint)(pSVar7->fields)._version << 0x20;
                  local_e0 = 0;
                  lStack_c0 = lStack_e8;
                  local_b8 = (OnLineShopItem_o *)0x0;
                  local_f0 = pSVar7;
                  local_c8 = pSVar7;
                  while (cVar17 = FUN_180c27ae0(&local_c8), __this_01 = local_b8, cVar17 != '\0') {
                    if (local_b8 == (OnLineShopItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    iVar23 = (local_b8->fields)._disscountDays;
                    if ((0 < iVar23) &&
                       (iVar23 = iVar23 + -1, (local_b8->fields)._disscountDays = iVar23,
                       iVar23 == 0)) {
                      (local_b8->fields)._discountRate = 100;
                    }
                    iVar21 = OnLineShopItem__get_RetailPrice(local_b8,(MethodInfo *)0x0);
                    (__this_01->fields)._lastRetailPrice = iVar21;
                    iVar21 = OnLineShopItem__get_OriginalPrice(__this_01,(MethodInfo *)0x0);
                    (__this_01->fields)._lastOriginalPrice = iVar21;
                    (__this_01->fields).SellCountEveryDay = 0;
                  }
                  *local_d0 = 0x494;
                }
                if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
                   (pSVar11 = ((*ppOVar1)->fields).OrderList,
                   pSVar11 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                  iVar23 = (pSVar11->fields)._size;
                  if ((0 < iVar23) && (uVar36 = iVar23 - 1, -1 < (int)uVar36)) {
                    lVar28 = (longlong)(int)uVar36 * 8 + 0x20;
                    do {
                      if ((*ppOVar1 == (OnLineShopModel_o *)0x0) ||
                         (pSVar11 = ((*ppOVar1)->fields).OrderList,
                         pSVar11 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0))
                      goto LAB_180918fdf;
                      if ((uint)(pSVar11->fields)._size <= uVar36) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      _orderInfo = *(OnLineOrderInfo_o **)
                                    ((longlong)((pSVar11->fields)._items)->m_Items + lVar28 + -0x20)
                      ;
                      if (_orderInfo == (OnLineOrderInfo_o *)0x0) goto LAB_180918fdf;
                      iVar24 = (_orderInfo->fields)._remainTime + -1;
                      (_orderInfo->fields)._remainTime = iVar24;
                      iVar23 = (_orderInfo->fields)._orderStatus;
                      if (iVar23 == 1) {
                        if (iVar24 < 1) {
                          (_orderInfo->fields)._completeStatus = 4;
                          OnLineShopSystem__AddRecordCompleteOrder
                                    (__this,_orderInfo,(MethodInfo *)0x0);
                          OnLineShopSystem__DeleteWaitPayOrderInfo(__this,uVar36,(MethodInfo *)0x0);
                        }
                      }
                      else if (iVar23 == 2) {
                        if (iVar24 < 1) {
                          OnLineShopSystem__ProcessInDeliveryOver(__this,uVar36,(MethodInfo *)0x0);
                        }
                      }
                      else if ((iVar23 == 3) && (iVar24 < 1)) {
                        OnLineShopSystem__ProcessReturnGoodRefuse
                                  (__this,_orderInfo,false,false,(MethodInfo *)0x0);
                      }
                      lVar28 = lVar28 + -8;
                      uVar36 = uVar36 - 1;
                    } while (-1 < (int)uVar36);
                  }
                  OnLineShopSystem__DeleteAllCompleteOrderInfo(__this,(MethodInfo *)0x0);
                  if (DAT_1826c4e38 == '\0') {
                    local_c8 = (System_Collections_Generic_List_OnLineShopItem__o *)0x0;
                    lStack_c0 = 0;
                    local_b8 = (OnLineShopItem_o *)0x0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d0 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d4 +
                                   DAT_1826bf490),&local_c8);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4e38 = '\x01';
                  }
                  if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
                     (pSVar12 = ((*ppOVar1)->fields).RecordOrdersEveryDay,
                     pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                    if (9 < (pSVar12->fields)._size) {
                      FUN_18000a780(pSVar12,0);
                    }
                    pOVar8 = *ppOVar1;
                    if ((pOVar8 != (OnLineShopModel_o *)0x0) &&
                       (pSVar12 = (pOVar8->fields).RecordOrdersEveryDay,
                       pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                      FUN_180003cf0(pSVar12,(pOVar8->fields).DailytotalOrderCount);
                      pOVar8 = *ppOVar1;
                      if (pOVar8 != (OnLineShopModel_o *)0x0) {
                        (pOVar8->fields)._lastdailyOrderCount =
                             (pOVar8->fields).DailytotalOrderCount;
                        if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
                          ((*ppOVar1)->fields).DailytotalOrderCount = 0;
                          if (DAT_1826c4ded == '\0') {
                            local_c8 = (System_Collections_Generic_List_OnLineShopItem__o *)0x0;
                            lStack_c0 = 0;
                            local_b8 = (OnLineShopItem_o *)0x0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d8 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377dc +
                                           DAT_1826bf490),&local_c8);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4ded = '\x01';
                          }
                          if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
                             (pSVar12 = ((*ppOVar1)->fields).RecordVisitorsEveryDay,
                             pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                            if (9 < (pSVar12->fields)._size) {
                              FUN_18000a780(pSVar12,0);
                            }
                            if ((*ppOVar1 != (OnLineShopModel_o *)0x0) &&
                               (((*ppOVar1)->fields).RecordVisitorsEveryDay !=
                                (System_Collections_Generic_List_int__o *)0x0)) {
                              FUN_180003cf0();
                              pOVar8 = *ppOVar1;
                              if (pOVar8 != (OnLineShopModel_o *)0x0) {
                                (pOVar8->fields)._lastDailyVisitors =
                                     (pOVar8->fields).DailytotalVisitors;
                                if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
                                  ((*ppOVar1)->fields).DailytotalVisitors = 0;
                                  pOVar8 = *ppOVar1;
                                  if (pOVar8 != (OnLineShopModel_o *)0x0) {
                                    iVar23 = (pOVar8->fields)._adremainTime;
                                    if (0 < iVar23) {
                                      (pOVar8->fields)._adremainTime = iVar23 + -1;
                                    }
                                    OnLineShopSystem__CheckEmployeeSalary(__this,(MethodInfo *)0x0);
                                    if (*ppOVar1 != (OnLineShopModel_o *)0x0) {
                                      ((*ppOVar1)->fields).DailytotalMoney = 0;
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
LAB_180918fdf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$CheckEmployeeSalary @ 180919080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__CheckEmployeeSalary(OnLineShopSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_array *pRVar4;
  undefined8 *puVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  RecruitEmployeesSystem_o *pRVar8;
  Il2CppObject *pIVar9;
  PlayerDataSystem_o *__this_00;
  RecruitEmployeInfo_o *__this_01;
  OnLineShopModel_o *pOVar10;
  DailyNoticeInfo_o *pDVar11;
  float fVar12;
  float fVar13;
  intptr_t *piVar14;
  int32_t iVar15;
  int32_t off;
  System_Predicate_RecruitEmployeInfo__o *pSVar16;
  longlong lVar17;
  code *pcVar18;
  undefined8 uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  float fVar23;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4e1c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3781c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e1c = '\x01';
  }
  pSVar3 = (__this->fields).fireEmployees;
  if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
    iVar20 = (pSVar3->fields)._size;
    if (0 < iVar20) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar20,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this->fields).fireEmployees;
    if ((pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
       (pRVar4 = (pSVar3->fields)._items, pRVar4 != (RecruitEmployeInfo_array *)0x0)) {
      iVar20 = (pSVar3->fields)._size;
      if (iVar20 < (int)((double)(int)pRVar4->max_length * _DAT_182366050)) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<RecruitEmployeInfo>_TrimExcess__ +
                      0x18) + 0xc0) + 0xb8);
        (*(code *)*puVar5)(pSVar3,iVar20,puVar5);
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
         && (pRVar8 = (pFVar7->fields).RecruitEmployeesSystem,
            pRVar8 != (RecruitEmployeesSystem_o *)0x0)) {
        pSVar3 = (pRVar8->fields).haveRecruitEmployeInfoList;
        if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (OnLineShopSystem_<>c_TypeInfo->static_fields->__9__13_0 ==
            (System_Predicate_RecruitEmployeInfo__o *)0x0) {
          if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar9 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
          pSVar16 = (System_Predicate_RecruitEmployeInfo__o *)
                    FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
          piVar14 = Method_OnLineShopSystem_<>c_<CheckEmployeeSalary>b__13_0__;
          (pSVar16->fields).super.super.method_ptr =
               *Method_OnLineShopSystem_<>c_<CheckEmployeeSalary>b__13_0__;
          (pSVar16->fields).super.super.method = (intptr_t)piVar14;
          (pSVar16->fields).super.super.m_target = pIVar9;
          OnLineShopSystem_<>c_TypeInfo->static_fields->__9__13_0 = pSVar16;
        }
        if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
          lVar17 = System_Collections_Generic_List<ulong>__FindAll(pSVar3);
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_00 = (pFVar7->fields).GetPlayerDataSystem,
                    __this_00 != (PlayerDataSystem_o *)0x0)) {
            iVar15 = PlayerDataSystem__GetAbilityValue(__this_00,0x40a,(MethodInfo *)0x0);
            fVar13 = DAT_182365f50;
            fVar12 = DAT_182365cc4;
            if (lVar17 != 0) {
              uVar21 = *(int *)(lVar17 + 0x18) - 1;
              if (-1 < (int)uVar21) {
                lVar22 = (longlong)(int)uVar21 * 8 + 0x20;
                do {
                  if (*(uint *)(lVar17 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  __this_01 = *(RecruitEmployeInfo_o **)(lVar22 + *(longlong *)(lVar17 + 0x10));
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar18 == (code *)0x0) {
                      uVar19 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cef00 = pcVar18;
                  }
                  off = (*DAT_1826cef00)(0xfffffff8);
                  if (__this_01 == (RecruitEmployeInfo_o *)0x0) goto LAB_180919478;
                  RecruitEmployeInfo__AddMoodNew(__this_01,off,(MethodInfo *)0x0);
                  iVar20 = (int)((fVar13 - (float)iVar15 * fVar12) *
                                (float)(__this_01->fields).salary);
                  pOVar10 = (__this->fields)._model;
                  if (pOVar10 == (OnLineShopModel_o *)0x0) goto LAB_180919478;
                  fVar23 = (float)iVar20;
                  pfVar2 = &(pOVar10->fields)._onlineMoney;
                  if (*pfVar2 <= fVar23 && fVar23 != *pfVar2) {
                    RecruitEmployeInfo__AddMoodNew(__this_01,-0x32,(MethodInfo *)0x0);
                    pOVar10 = (__this->fields)._model;
                    if (pOVar10 == (OnLineShopModel_o *)0x0) goto LAB_180919478;
                    (pOVar10->fields).isEmployeeFire = true;
                  }
                  else {
                    pDVar11 = (pOVar10->fields).dailyNoticeInfo;
                    if (pDVar11 == (DailyNoticeInfo_o *)0x0) goto LAB_180919478;
                    piVar1 = &(pDVar11->fields).AllEmployeeMoney;
                    *piVar1 = *piVar1 + iVar20;
                    pOVar10 = (__this->fields)._model;
                    if (pOVar10 == (OnLineShopModel_o *)0x0) goto LAB_180919478;
                    OnLineShopModel__set_OnlineMoney
                              (pOVar10,(pOVar10->fields)._onlineMoney - fVar23,(MethodInfo *)0x0);
                    piVar1 = &(__this_01->fields).totalSalary;
                    *piVar1 = *piVar1 + iVar20;
                  }
                  if ((__this_01->fields).mood < 1) {
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar7 = (pFVar6->fields).m_PlayerManager,
                        pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pRVar8 = (pFVar7->fields).RecruitEmployeesSystem,
                       pRVar8 == (RecruitEmployeesSystem_o *)0x0)) goto LAB_180919478;
                    RecruitEmployeesSystem__RemoveEmploye(pRVar8,__this_01,(MethodInfo *)0x0);
                    pOVar10 = (__this->fields)._model;
                    if ((pOVar10 == (OnLineShopModel_o *)0x0) ||
                       ((pOVar10->fields).badMoodEmployees ==
                        (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))
                    goto LAB_180919478;
                    System_Collections_Generic_List<lossItemInfo>__Add();
                  }
                  else {
                    piVar1 = &(__this_01->fields).totalWorkerDay;
                    *piVar1 = *piVar1 + 1;
                  }
                  lVar22 = lVar22 + -8;
                  uVar21 = uVar21 - 1;
                } while (-1 < (int)uVar21);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_180919478:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessOrderCount @ 1809194a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ProcessOrderCount
               (OnLineShopSystem_o *__this,int32_t ordercount,
               System_Collections_Generic_List_int__o *BestSellList,
               System_Collections_Generic_List_int__o *UnSellList,bool isJumpDay,bool isSelf,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  OnLineShopModel_o *pOVar5;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar6;
  OnLineShopItem_o *pOVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar9;
  CustomerNameConfig_o *pCVar10;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar11;
  float fVar12;
  char cVar13;
  int32_t iVar14;
  int32_t iVar15;
  int iVar16;
  int iVar17;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  ItemGoodsConfig_o *pIVar18;
  OnLineOrderInfo_o *__this_00;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  int local_res10;
  
  if (DAT_1826c4dfd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dfd = '\x01';
  }
  if (ordercount < 1) {
    return;
  }
  setting = (System_Collections_Generic_Dictionary_int__double__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
  if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
    puVar3 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar3)(setting,0,0,puVar3);
    fVar12 = DAT_182366598;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (local_res10 = ordercount,
       (pFVar4->fields).m_PlayerManager != (FrameWork_PlayerManager_o *)0x0)) {
      do {
        FUN_18000aa80(setting);
        uVar19 = 0;
        lVar21 = 0x20;
        while( true ) {
          pOVar5 = (__this->fields)._model;
          if ((pOVar5 == (OnLineShopModel_o *)0x0) ||
             (pSVar6 = (pOVar5->fields).ShopItems,
             pSVar6 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0))
          goto LAB_180919aab;
          uVar2 = (pSVar6->fields)._size;
          if ((int)uVar2 <= (int)uVar19) break;
          if (uVar2 <= uVar19) goto LAB_180919aa3;
          pOVar7 = *(OnLineShopItem_o **)
                    ((longlong)((pSVar6->fields)._items)->m_Items + lVar21 + -0x20);
          if (pOVar7 == (OnLineShopItem_o *)0x0) goto LAB_180919aab;
          if (((pOVar7->fields)._isOnShelf != false) &&
             (iVar14 = OnLineShopItem__get_StockCount(pOVar7,(MethodInfo *)0x0), 0 < iVar14)) {
            iVar14 = OnLineShopItem__get_DemandWeight(pOVar7,(MethodInfo *)0x0);
            iVar15 = OnLineShopItem__get_XiaoLiangWave(pOVar7,(MethodInfo *)0x0);
            iVar20 = iVar14 + iVar15 / 2;
            if (UnSellList == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180919aab;
            cVar13 = FUN_180002540(UnSellList,(pOVar7->fields).configid);
            if (cVar13 == '\0') {
              if (BestSellList == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180919aab;
              cVar13 = FUN_180002540(BestSellList,(pOVar7->fields).configid);
              if (cVar13 != '\0') {
                iVar20 = iVar20 * 5;
              }
            }
            else {
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar20 = UnityEngine_Mathf__CeilToInt((float)iVar20 / fVar12,0);
            }
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar3)(setting,uVar19,(double)iVar20,2,puVar3);
          }
          uVar19 = uVar19 + 1;
          lVar21 = lVar21 + 8;
        }
        if ((setting->fields).count - (setting->fields).freeCount < 1) {
          return;
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar19 = Tools__getRandNum(setting,(MethodInfo *)0x0);
        pOVar5 = (__this->fields)._model;
        if ((pOVar5 == (OnLineShopModel_o *)0x0) ||
           (pSVar6 = (pOVar5->fields).ShopItems,
           pSVar6 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) break;
        if ((uint)(pSVar6->fields)._size <= uVar19) goto LAB_180919aa3;
        pOVar7 = ((pSVar6->fields)._items)->m_Items[(int)uVar19];
        if (pOVar7 == (OnLineShopItem_o *)0x0) break;
        iVar14 = OnLineShopItem__get_XiaoLiangWave(pOVar7,(MethodInfo *)0x0);
        if (iVar14 < 0) {
          iVar20 = UnityEngine_Random__RandomRangeInt(0);
          iVar14 = OnLineShopItem__get_XiaoLiangWave(pOVar7,(MethodInfo *)0x0);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar16 = UnityEngine_Mathf__Abs(iVar14);
          if (iVar16 + 0x32 <= iVar20) goto LAB_1809197a0;
        }
        else {
LAB_1809197a0:
          iVar14 = OnLineShopItem__get_StockCount(pOVar7,(MethodInfo *)0x0);
          pIVar18 = OnLineShopItem__get_itemGoodsConfig(pOVar7,(MethodInfo *)0x0);
          if (pIVar18 == (ItemGoodsConfig_o *)0x0) break;
          iVar20 = (pIVar18->fields).maxBuyCount;
          if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar16 = iVar14;
          if (iVar20 <= iVar14) {
            iVar16 = iVar20;
          }
          if (iVar16 != 0) {
            iVar16 = UnityEngine_Random__RandomRangeInt(1);
            iVar15 = OnLineShopItem__get_XiaoLiangWave(pOVar7,(MethodInfo *)0x0);
            iVar20 = iVar16;
            if (0 < iVar15) {
              iVar17 = UnityEngine_Random__RandomRangeInt(0);
              iVar15 = OnLineShopItem__get_XiaoLiangWave(pOVar7,(MethodInfo *)0x0);
              if ((iVar17 <= iVar15) && (iVar20 = iVar16 * 2, iVar14 < iVar16 * 2)) {
                iVar20 = iVar14;
              }
            }
            if (BestSellList == (System_Collections_Generic_List_int__o *)0x0) break;
            cVar13 = FUN_180002540(BestSellList);
            iVar16 = iVar20;
            if (cVar13 != '\0') {
              iVar17 = UnityEngine_Random__RandomRangeInt(0);
              iVar16 = iVar20 + iVar17;
              if (iVar14 < iVar20 + iVar17) {
                iVar16 = iVar14;
              }
            }
            piVar1 = &(pOVar7->fields).SellCountEveryDay;
            *piVar1 = *piVar1 + iVar16;
            pOVar5 = (__this->fields)._model;
            if (pOVar5 == (OnLineShopModel_o *)0x0) break;
            iVar20 = (pOVar5->fields)._shopExp;
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            iVar20 = OptionValue_TypeInfo->static_fields->OrderExp + iVar20;
            if (iVar20 < 0) {
              iVar20 = 0;
            }
            (pOVar5->fields)._shopExp = iVar20;
            pOVar5 = (__this->fields)._model;
            if (pOVar5 == (OnLineShopModel_o *)0x0) break;
            piVar1 = &(pOVar5->fields).DailytotalOrderCount;
            *piVar1 = *piVar1 + 1;
            if (isSelf) {
              pOVar5 = (__this->fields)._model;
              if (pOVar5 == (OnLineShopModel_o *)0x0) break;
              piVar1 = &(pOVar5->fields).SelfExtralAddOrderCount;
              *piVar1 = *piVar1 + 1;
            }
            __this_00 = (OnLineOrderInfo_o *)FUN_18011e230(OnLineOrderInfo_TypeInfo);
            OnLineOrderInfo___ctor(__this_00,(MethodInfo *)0x0);
            if (__this_00 == (OnLineOrderInfo_o *)0x0) break;
            (__this_00->fields).configid = (pOVar7->fields).configid;
            pOVar5 = (__this->fields)._model;
            if (pOVar5 == (OnLineShopModel_o *)0x0) break;
            (__this_00->fields)._orderid = (pOVar5->fields)._orderidCumulativeValue;
            (__this_00->fields)._shopCount = iVar16;
            (__this_00->fields)._returnDescrip = string_TypeInfo->static_fields->Empty;
            (__this_00->fields)._badevaluateDesc = string_TypeInfo->static_fields->Empty;
            (__this_00->fields)._midEvaluateDesc = string_TypeInfo->static_fields->Empty;
            (__this_00->fields)._goodEvaluateDesc = string_TypeInfo->static_fields->Empty;
            OnLineShopItem__get_RetailPrice(pOVar7,(MethodInfo *)0x0);
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            iVar14 = UnityEngine_Mathf__CeilToInt();
            (__this_00->fields)._totalPrice = iVar14;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
               || (pSVar9 = (pFVar8->fields).CustomerNameConfigList,
                  pSVar9 == (System_Collections_Generic_List_CustomerNameConfig__o *)0x0)) break;
            uVar19 = UnityEngine_Random__RandomRangeInt(0,(pSVar9->fields)._size);
            if ((uint)(pSVar9->fields)._size <= uVar19) {
LAB_180919aa3:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pCVar10 = ((pSVar9->fields)._items)->m_Items[(int)uVar19];
            if (pCVar10 == (CustomerNameConfig_o *)0x0) break;
            (__this_00->fields)._consigneeName = (pCVar10->fields).name;
            OnLineOrderInfo__set_OrderStatus(__this_00,1,(MethodInfo *)0x0);
            if (isJumpDay) {
              piVar1 = &(__this_00->fields)._remainTime;
              *piVar1 = *piVar1 + 1;
            }
            pSVar11 = (__this->fields).newaddorderinfo;
            if (pSVar11 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) break;
            System_Collections_Generic_List<lossItemInfo>__Add(pSVar11,__this_00);
            OnLineShopSystem__AddOrderInfo(__this,__this_00,(MethodInfo *)0x0);
          }
        }
        local_res10 = local_res10 + -1;
        if (local_res10 < 1) {
          return;
        }
      } while( true );
    }
  }
LAB_180919aab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$GetCurOneHourAddFans @ 180919ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__GetCurOneHourAddFans(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  OptionValue_StaticFields *pOVar4;
  int32_t iVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4df5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37854 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df5 = '\x01';
  }
  iVar5 = 1;
  pOVar1 = (__this->fields)._model;
  if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
  iVar6 = (pOVar1->fields)._fans;
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(OptionValue_TypeInfo);
  }
  if (OptionValue_TypeInfo->static_fields->threshold_1st < iVar6) {
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
    iVar6 = (pOVar1->fields)._fans;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    if (OptionValue_TypeInfo->static_fields->threshold_1st < iVar6) {
      pOVar1 = (__this->fields)._model;
      if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
      iVar6 = (pOVar1->fields)._fans;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      if (iVar6 <= OptionValue_TypeInfo->static_fields->threshold_2nd) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar6 = OptionValue_TypeInfo->static_fields->baseFans;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_180919f92;
        iVar5 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
        pOVar1 = (__this->fields)._model;
        if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
        pOVar4 = OptionValue_TypeInfo->static_fields;
        fVar9 = (float)iVar5 * pOVar4->wisdomFactor + (float)iVar6 +
                (float)pOVar4->threshold_1st * pOVar4->factor_1st +
                (float)(((pOVar1->fields)._fans - pOVar4->threshold_1st) * pOVar4->threshold_2nd);
        goto LAB_180919eb6;
      }
    }
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
    iVar6 = (pOVar1->fields)._fans;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    if (iVar6 <= OptionValue_TypeInfo->static_fields->threshold_2nd) goto LAB_180919eba;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar6 = OptionValue_TypeInfo->static_fields->baseFans;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_180919f92:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar5 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
    pOVar4 = OptionValue_TypeInfo->static_fields;
    fVar9 = (float)iVar5 * pOVar4->wisdomFactor + (float)iVar6 +
            (float)pOVar4->threshold_1st * pOVar4->factor_1st +
            (float)pOVar4->threshold_2nd * pOVar4->factor_2nd +
            (float)(((pOVar1->fields)._fans - pOVar4->threshold_1st) - pOVar4->threshold_2nd) *
            pOVar4->factor_3rd;
  }
  else {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar6 = OptionValue_TypeInfo->static_fields->baseFans;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180919f92;
    iVar5 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) goto LAB_180919f92;
    fVar9 = (float)(pOVar1->fields)._fans * OptionValue_TypeInfo->static_fields->factor_1st +
            (float)iVar5 * OptionValue_TypeInfo->static_fields->wisdomFactor + (float)iVar6;
  }
LAB_180919eb6:
  iVar5 = (int32_t)fVar9;
LAB_180919eba:
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(OptionValue_TypeInfo);
  }
  if (OptionValue_TypeInfo->static_fields->maxFansHour < iVar5) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar5 = OptionValue_TypeInfo->static_fields->maxFansHour;
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ce7a8 = pcVar7;
  }
  fVar9 = (float)(*DAT_1826ce7a8)();
  iVar6 = (int)(fVar9 * (float)iVar5);
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  return iVar6;
}


// ==== OnLineShopSystem$$ProcessOnLineShopEvent @ 180919fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ProcessOnLineShopEvent(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnlingShopEventConfig_Fields *pOVar1;
  System_Collections_Generic_List_OnlingShopEventConfig__Fields *pSVar2;
  int32_t iVar3;
  undefined4 uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar9;
  System_Int32_array *pSVar10;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_Dictionary_string__int__o *pSVar12;
  undefined8 *puVar13;
  System_Collections_Generic_List_int__o *pSVar14;
  PlayerConf_o *pPVar15;
  bool bVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar21;
  code *pcVar22;
  OnlingShopEventConfig_o *pOVar23;
  longlong *plVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint uVar27;
  System_Collections_Generic_List_OnlingShopEventConfig__o *pSVar28;
  OnLineShopModel_o **ppOVar29;
  int local_res20;
  int local_128 [8];
  int local_108;
  longlong local_100;
  int local_f8;
  int *local_f0;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  OnLineShopModel_o **local_c0;
  System_Collections_Generic_List_OnlingShopEventConfig__o *local_b8;
  OnlingShopEventConfig_o *local_b0;
  int *local_a8;
  OnlingShopEventConfig_Fields *local_a0;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  OnLineEventInfo_o *pOStack_80;
  undefined8 local_78;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 local_60;
  
  if (DAT_1826c4de5 == '\0') {
    local_e8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378bc + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de5 = '\x01';
  }
  local_100 = 0;
  local_f0 = local_128;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_a8 = local_f0;
  if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
    (pPVar8->fields).isFinancialNews = false;
    pSVar21 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar21);
    ppOVar29 = &(__this->fields)._model;
    local_c0 = ppOVar29;
    if ((*ppOVar29 != (OnLineShopModel_o *)0x0) &&
       (pSVar9 = ((*ppOVar29)->fields).OnLineEventDic,
       pSVar9 != (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0)) {
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 2;
      uStack_e0 = (ulonglong)(uint)(pSVar9->fields).version;
      uStack_90 = uStack_e0;
      local_88 = 0;
      pOStack_80 = (OnLineEventInfo_o *)0x0;
      local_78 = 2;
      local_e8 = pSVar9;
      local_98 = pSVar9;
      while (cVar17 = FUN_180c828a0(&local_98,
                                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_OnLineEventInfo>_MoveNext__
                                   ), cVar17 != '\0') {
        if (pOStack_80 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = (pOStack_80->fields).remanTime + -1;
        (pOStack_80->fields).remanTime = iVar18;
        if (iVar18 < 1) {
          if (pSVar21 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(pSVar21,local_88 & 0xffffffff);
        }
      }
      local_128[0] = 0x84;
      if (pSVar21 != (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
        local_res20 = -1;
        if (0 < *(int *)&(pSVar21->fields).entries) {
          uStack_68 = 0;
          uVar20 = *(uint *)((longlong)&(pSVar21->fields).entries + 4);
          local_60 = 0;
          uStack_e0 = (ulonglong)uVar20 << 0x20;
          local_d8 = 0;
          uVar27 = 0;
          local_e8 = pSVar21;
          local_70 = pSVar21;
          uStack_64 = uVar20;
          while( true ) {
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar20 != *(uint *)((longlong)&(pSVar21->fields).entries + 4)) ||
               (*(uint *)&(pSVar21->fields).entries <= uVar27)) break;
            pSVar10 = (pSVar21->fields).buckets;
            if (pSVar10 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar26 = (longlong)(int)uVar27;
            if ((uint)pSVar10->max_length <= uVar27) {
              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar25,0);
            }
            uVar27 = uVar27 + 1;
            if (*ppOVar29 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar9 = ((*ppOVar29)->fields).OnLineEventDic;
            if (pSVar9 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_Dictionary<int,_Panel>__Remove
                      (pSVar9,pSVar10->m_Items[lVar26],
                       Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_Remove__);
          }
          if ((*(byte *)(*(longlong *)
                          (Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__ + 0x18)
                        + 0x12e) & 1) == 0) {
            FUN_180114120();
          }
          if (uVar20 != *(uint *)((longlong)&(pSVar21->fields).entries + 4)) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowInvalidOperationException(0x20);
          }
          *local_f0 = 0xcb;
          local_res20 = 0;
          if (*local_f0 == 0xcb) {
            local_res20 = -1;
          }
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar22 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar22 == (code *)0x0) {
            uVar25 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar25,0);
          }
          DAT_1826cef00 = pcVar22;
        }
        iVar18 = (*DAT_1826cef00)(0,100);
        ppOVar29 = local_c0;
        if (*local_c0 != (OnLineShopModel_o *)0x0) {
          if (DAT_1826c4e87 == '\0') {
            local_e8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
            uStack_e0 = 0;
            local_d8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37720 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37724 + DAT_1826bf490),
                          &local_e8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4e87 = '\x01';
          }
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar11 = (pFVar5->fields).m_DataManager, pFVar11 != (FrameWork_DataManager_o *)0x0))
             && (pSVar12 = (pFVar11->fields).OnlineShopConfigDic,
                pSVar12 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
            iVar19 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                               (pSVar12,STR_BestSellChance_26f9d60,
                                Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                               );
            if (iVar18 <= iVar19) {
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar11 = (pFVar5->fields).m_DataManager,
                 pFVar11 == (FrameWork_DataManager_o *)0x0)) goto LAB_18091acea;
              local_b8 = (pFVar11->fields).OnlingShopBestSellEvent;
              pSVar28 = local_b8;
              iVar18 = 0;
              do {
                do {
                  local_f8 = local_res20;
                  if (3 < iVar18) goto LAB_18091a804;
                  local_108 = iVar18 + 1;
                  if (pSVar28 == (System_Collections_Generic_List_OnlingShopEventConfig__o *)0x0)
                  goto LAB_18091acea;
                  iVar3 = (pSVar28->fields)._size;
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar22 == (code *)0x0) {
                      uVar25 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar25,0);
                    }
                    DAT_1826cef00 = pcVar22;
                  }
                  uVar20 = (*DAT_1826cef00)(0,iVar3);
                  if ((uint)(pSVar28->fields)._size <= uVar20) goto LAB_18091ae04;
                  local_b0 = ((pSVar28->fields)._items)->m_Items[(int)uVar20];
                  if (((*ppOVar29 == (OnLineShopModel_o *)0x0) ||
                      (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                      local_b0 == (OnlingShopEventConfig_o *)0x0)) ||
                     (pOVar1 = &local_b0->fields, local_a0 = pOVar1,
                     pSVar21 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0
                     )) goto LAB_18091acea;
                  puVar13 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_ContainsKey__
                                 + 0x18) + 0xc0) + 0x88);
                  iVar19 = (*(code *)*puVar13)(pSVar21,pOVar1->eventID,puVar13);
                  iVar18 = local_108;
                } while (-1 < iVar19);
                bVar16 = false;
                if ((*ppOVar29 == (OnLineShopModel_o *)0x0) ||
                   (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                   pSVar21 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0))
                goto LAB_18091acea;
                local_d8 = 0;
                uStack_d0 = 0;
                local_c8 = 2;
                uStack_e0 = (ulonglong)(uint)(pSVar21->fields).version;
                uStack_90 = uStack_e0;
                local_88 = 0;
                pOStack_80 = (OnLineEventInfo_o *)0x0;
                local_78 = 2;
                local_e8 = pSVar21;
                local_98 = pSVar21;
                while (cVar17 = FUN_180c828a0(&local_98), cVar17 != '\0') {
                  if (pOStack_80 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pOVar23 = OnLineEventInfo__get_config(pOStack_80,(MethodInfo *)0x0);
                  if (pOVar23 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar14 = (pOVar23->fields).huchieventIdList;
                  iVar3 = pOVar1->eventID;
                  if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  puVar13 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                               0xc0) + 0x88);
                  plVar24 = (longlong *)(*(code *)*puVar13)(puVar13);
                  for (uVar20 = 0; (int)uVar20 < (pSVar14->fields)._size; uVar20 = uVar20 + 1) {
                    pSVar10 = (pSVar14->fields)._items;
                    if (pSVar10 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if ((uint)pSVar10->max_length <= uVar20) {
                      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar25,0);
                    }
                    if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    cVar17 = (**(code **)(*plVar24 + 0x1b0))
                                       (plVar24,pSVar10->m_Items[(int)uVar20],iVar3,
                                        *(undefined8 *)(*plVar24 + 0x1b8));
                    if (cVar17 != '\0') {
                      bVar16 = true;
                      local_f0[(longlong)local_f8 + 1] = 0x19c;
                      goto LAB_18091a6b7;
                    }
                  }
                }
                local_f0[(longlong)local_f8 + 1] = 0x19c;
LAB_18091a6b7:
                pOVar23 = local_b0;
                ppOVar29 = local_c0;
                iVar18 = local_res20 + 1;
                if (local_100 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(local_100,0);
                }
                if (((iVar18 != -1) && (local_f0[iVar18] == 0x19c)) && (-1 < iVar18)) {
                  iVar18 = local_res20;
                }
                local_res20 = iVar18;
                pSVar28 = local_b8;
                iVar18 = local_108;
              } while (bVar16);
              lVar26 = FUN_18011e230(OnLineEventInfo_TypeInfo);
              if (lVar26 == 0) goto LAB_18091acea;
              *(int32_t *)(lVar26 + 0x18) = pOVar1->eventID;
              *(undefined4 *)(lVar26 + 0x1c) = 3;
              *(OnlingShopEventConfig_o **)(lVar26 + 0x28) = pOVar23;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar5->fields).m_PlayerManager,
                  pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar15 = (pFVar6->fields).PlayerConf, pPVar15 == (PlayerConf_o *)0x0))
              goto LAB_18091acea;
              uVar25 = FUN_181499300(&(pPVar15->fields).NowTime,
                                     FrameWork_GameManager_TypeInfo->static_fields,86400000);
              *(undefined8 *)(lVar26 + 0x10) = uVar25;
              *(undefined4 *)(lVar26 + 0x20) = *(undefined4 *)(lVar26 + 0x1c);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar6 = (pFVar5->fields).m_PlayerManager,
                  pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 == (PlayerDataSystem_o *)0x0 ||
                  (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))))
              goto LAB_18091acea;
              (pPVar8->fields).isFinancialNews = true;
              if ((*ppOVar29 == (OnLineShopModel_o *)0x0) ||
                 (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                 pSVar21 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0))
              goto LAB_18091acea;
              puVar13 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_Add__
                             + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar13)(pSVar21,*(undefined4 *)(lVar26 + 0x18),lVar26,2,puVar13);
            }
LAB_18091a804:
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar22 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar22 == (code *)0x0) {
                uVar25 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar25,0);
              }
              DAT_1826cef00 = pcVar22;
            }
            iVar18 = (*DAT_1826cef00)(0,100);
            if (*ppOVar29 != (OnLineShopModel_o *)0x0) {
              if (DAT_1826c4e7e == '\0') {
                local_e8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
                uStack_e0 = 0;
                local_d8 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377b0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377b4 + DAT_1826bf490),
                              &local_e8);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4e7e = '\x01';
              }
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar11 = (pFVar5->fields).m_DataManager,
                  pFVar11 != (FrameWork_DataManager_o *)0x0)) &&
                 (pSVar12 = (pFVar11->fields).OnlineShopConfigDic,
                 pSVar12 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                iVar19 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                   (pSVar12,STR_UnsalableChance_26f9ec8,
                                    Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                   );
                if (iVar19 < iVar18) {
                  return;
                }
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar11 = (pFVar5->fields).m_DataManager,
                   pFVar11 != (FrameWork_DataManager_o *)0x0)) {
                  local_b0 = (OnlingShopEventConfig_o *)(pFVar11->fields).OnlingShopUnSellEvent;
                  local_108 = 0;
                  pOVar23 = local_b0;
                  do {
                    do {
                      if (3 < local_108) {
                        return;
                      }
                      local_108 = local_108 + 1;
                      local_f8 = local_res20;
                      if (pOVar23 == (OnlingShopEventConfig_o *)0x0) goto LAB_18091acea;
                      uVar4 = *(undefined4 *)&(pOVar23->fields).eventMutex;
                      if (DAT_1826cef00 == (code *)0x0) {
                        pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                        if (pcVar22 == (code *)0x0) {
                          uVar25 = FUN_180116240(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar25,0);
                        }
                        DAT_1826cef00 = pcVar22;
                      }
                      uVar20 = (*DAT_1826cef00)(0,uVar4);
                      if (*(uint *)&(pOVar23->fields).eventMutex <= uVar20) {
LAB_18091ae04:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      local_b8 = *(System_Collections_Generic_List_OnlingShopEventConfig__o **)
                                  (*(longlong *)&(pOVar23->fields).eventID + 0x20 +
                                  (longlong)(int)uVar20 * 8);
                      if (((*ppOVar29 == (OnLineShopModel_o *)0x0) ||
                          (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                          local_b8 ==
                          (System_Collections_Generic_List_OnlingShopEventConfig__o *)0x0)) ||
                         (pSVar2 = &local_b8->fields,
                         local_a0 = (OnlingShopEventConfig_Fields *)pSVar2,
                         pSVar21 ==
                         (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0))
                      goto LAB_18091acea;
                      puVar13 = *(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_ContainsKey__
                                     + 0x18) + 0xc0) + 0x88);
                      iVar18 = (*(code *)*puVar13)(pSVar21,*(undefined4 *)&pSVar2->_items,puVar13);
                    } while (-1 < iVar18);
                    bVar16 = false;
                    if ((*ppOVar29 == (OnLineShopModel_o *)0x0) ||
                       (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                       pSVar21 ==
                       (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0))
                    goto LAB_18091acea;
                    local_c8 = 2;
                    uStack_e0 = (ulonglong)(uint)(pSVar21->fields).version;
                    uStack_90 = uStack_e0;
                    local_88 = 0;
                    pOStack_80 = (OnLineEventInfo_o *)0x0;
                    local_78 = 2;
                    local_e8 = pSVar21;
                    local_98 = pSVar21;
                    while (cVar17 = FUN_180c828a0(&local_98), cVar17 != '\0') {
                      if (pOStack_80 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pOVar23 = OnLineEventInfo__get_config(pOStack_80,(MethodInfo *)0x0);
                      if (pOVar23 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pSVar14 = (pOVar23->fields).huchieventIdList;
                      uVar4 = *(undefined4 *)&pSVar2->_items;
                      if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      puVar13 = *(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (Method_System_Collections_Generic_List<int>_Contains__ + 0x18)
                                   + 0xc0) + 0x88);
                      plVar24 = (longlong *)(*(code *)*puVar13)(puVar13);
                      for (uVar20 = 0; (int)uVar20 < (pSVar14->fields)._size; uVar20 = uVar20 + 1) {
                        pSVar10 = (pSVar14->fields)._items;
                        if (pSVar10 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        if ((uint)pSVar10->max_length <= uVar20) {
                          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar25,0);
                        }
                        if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        cVar17 = (**(code **)(*plVar24 + 0x1b0))
                                           (plVar24,pSVar10->m_Items[(int)uVar20],uVar4,
                                            *(undefined8 *)(*plVar24 + 0x1b8));
                        if (cVar17 != '\0') {
                          bVar16 = true;
                          local_f0[(longlong)local_f8 + 1] = 0x307;
                          goto LAB_18091ab97;
                        }
                      }
                    }
                    local_f0[(longlong)local_f8 + 1] = 0x307;
LAB_18091ab97:
                    pSVar28 = local_b8;
                    ppOVar29 = local_c0;
                    iVar18 = local_res20 + 1;
                    if (local_100 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(local_100,0);
                    }
                    if (((iVar18 != -1) && (local_f0[iVar18] == 0x307)) && (-1 < iVar18)) {
                      iVar18 = local_res20;
                    }
                    local_res20 = iVar18;
                    pOVar23 = local_b0;
                  } while (bVar16);
                  lVar26 = FUN_18011e230(OnLineEventInfo_TypeInfo);
                  if (lVar26 != 0) {
                    *(undefined4 *)(lVar26 + 0x18) = *(undefined4 *)&pSVar2->_items;
                    *(undefined4 *)(lVar26 + 0x1c) = 3;
                    *(System_Collections_Generic_List_OnlingShopEventConfig__o **)(lVar26 + 0x28) =
                         pSVar28;
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar6 = (pFVar5->fields).m_PlayerManager,
                        pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar15 = (pFVar6->fields).PlayerConf, pPVar15 != (PlayerConf_o *)0x0)) {
                      uVar25 = FUN_181499300(&(pPVar15->fields).NowTime,(int)DAT_182366070,86400000)
                      ;
                      *(undefined8 *)(lVar26 + 0x10) = uVar25;
                      *(undefined4 *)(lVar26 + 0x20) = *(undefined4 *)(lVar26 + 0x1c);
                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar6 = (pFVar5->fields).m_PlayerManager,
                          pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                         ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                          pPVar7 != (PlayerDataSystem_o *)0x0 &&
                          (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)))) {
                        (pPVar8->fields).isFinancialNews = true;
                        if ((*ppOVar29 != (OnLineShopModel_o *)0x0) &&
                           (pSVar21 = ((*ppOVar29)->fields).OnLineEventDic,
                           pSVar21 !=
                           (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0)) {
                          puVar13 = *(undefined8 **)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (
                                         Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_Add__
                                         + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar13)(pSVar21,*(undefined4 *)(lVar26 + 0x18),lVar26,2,
                                              puVar13);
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
LAB_18091acea:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$GetBestSelllist @ 18091ae10

/* WARNING: Removing unreachable block (ram,0x00018091b06f) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_int__o *
OnLineShopSystem__GetBestSelllist(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar2;
  ulonglong uVar3;
  char cVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  OnlingShopEventConfig_o *pOVar6;
  int iVar7;
  int iVar8;
  int local_c8 [4];
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_a0;
  uint uStack_98;
  uint uStack_94;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int *local_78;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  OnLineEventInfo_o *pOStack_48;
  undefined8 local_40;
  
  if (DAT_1826c4e4e == '\0') {
    local_b8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    lStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37844 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e4e = '\x01';
  }
  local_78 = local_c8;
  pSVar5 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar5);
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 == (OnLineShopModel_o *)0x0) ||
     (local_a0 = (pOVar1->fields).OnLineEventDic,
     local_a0 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (local_a0->fields).count - (local_a0->fields).freeCount) {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 2;
    uStack_98 = (local_a0->fields).version;
    uStack_94 = 0;
    uStack_58 = (ulonglong)uStack_98;
    local_50 = 0;
    pOStack_48 = (OnLineEventInfo_o *)0x0;
    local_40 = 2;
    iVar7 = -1;
    local_60 = local_a0;
    while (iVar8 = iVar7, cVar4 = FUN_180c828a0(&local_60), cVar4 != '\0') {
      if (pOStack_48 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar6 = OnLineEventInfo__get_config(pOStack_48,(MethodInfo *)0x0);
      if (pOVar6 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar2 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)
               (pOVar6->fields).upreferenceItemList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_94 = *(int32_t *)((longlong)&(pSVar2->fields).entries + 4);
      lStack_b0 = (ulonglong)uStack_94 << 0x20;
      local_a8 = 0;
      uStack_98 = 0;
      local_90 = 0;
      local_b8 = pSVar2;
      local_a0 = pSVar2;
      while (cVar4 = FUN_180003910(&local_a0,
                                   Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                  ), uVar3 = local_90, cVar4 != '\0') {
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = FUN_180002540(pSVar5,local_90 & 0xffffffff);
        if (cVar4 == '\0') {
          FUN_180003cf0(pSVar5,uVar3 & 0xffffffff);
        }
      }
      iVar7 = iVar8 + 1;
      local_c8[iVar7] = 0x84;
      if ((iVar7 != -1) && (local_c8[iVar7] == 0x84)) {
        if (iVar7 < 0) {
          iVar8 = iVar7;
        }
        iVar7 = iVar8;
      }
    }
    local_c8[(longlong)iVar8 + 1] = 0x9d;
  }
  return pSVar5;
}


// ==== OnLineShopSystem$$GetUnSelllist @ 18091b0a0

/* WARNING: Removing unreachable block (ram,0x00018091b2ff) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_int__o *
OnLineShopSystem__GetUnSelllist(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar2;
  ulonglong uVar3;
  char cVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  OnlingShopEventConfig_o *pOVar6;
  int iVar7;
  int iVar8;
  int local_c8 [4];
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_a0;
  uint uStack_98;
  uint uStack_94;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int *local_78;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  OnLineEventInfo_o *pOStack_48;
  undefined8 local_40;
  
  if (DAT_1826c4e83 == '\0') {
    local_b8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    lStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37864 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e83 = '\x01';
  }
  local_78 = local_c8;
  pSVar5 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar5);
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 == (OnLineShopModel_o *)0x0) ||
     (local_a0 = (pOVar1->fields).OnLineEventDic,
     local_a0 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (local_a0->fields).count - (local_a0->fields).freeCount) {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 2;
    uStack_98 = (local_a0->fields).version;
    uStack_94 = 0;
    uStack_58 = (ulonglong)uStack_98;
    local_50 = 0;
    pOStack_48 = (OnLineEventInfo_o *)0x0;
    local_40 = 2;
    iVar7 = -1;
    local_60 = local_a0;
    while (iVar8 = iVar7, cVar4 = FUN_180c828a0(&local_60), cVar4 != '\0') {
      if (pOStack_48 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar6 = OnLineEventInfo__get_config(pOStack_48,(MethodInfo *)0x0);
      if (pOVar6 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar2 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)
               (pOVar6->fields).downreferenceItemList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_94 = *(int32_t *)((longlong)&(pSVar2->fields).entries + 4);
      lStack_b0 = (ulonglong)uStack_94 << 0x20;
      local_a8 = 0;
      uStack_98 = 0;
      local_90 = 0;
      local_b8 = pSVar2;
      local_a0 = pSVar2;
      while (cVar4 = FUN_180003910(&local_a0,
                                   Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                  ), uVar3 = local_90, cVar4 != '\0') {
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = FUN_180002540(pSVar5,local_90 & 0xffffffff);
        if (cVar4 == '\0') {
          FUN_180003cf0(pSVar5,uVar3 & 0xffffffff);
        }
      }
      iVar7 = iVar8 + 1;
      local_c8[iVar7] = 0x84;
      if ((iVar7 != -1) && (local_c8[iVar7] == 0x84)) {
        if (iVar7 < 0) {
          iVar8 = iVar7;
        }
        iVar7 = iVar8;
      }
    }
    local_c8[(longlong)iVar8 + 1] = 0x9d;
  }
  return pSVar5;
}


// ==== OnLineShopSystem$$GetWaitReturnGoodsNumAndMoney @ 18091b330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__int__o
OnLineShopSystem__GetWaitReturnGoodsNumAndMoney(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  System_ValueTuple_int__int__Fields SVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  iVar5 = 0;
  if (DAT_1826c4e0f == '\0') {
    local_60 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37874 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e0f = '\x01';
  }
  iVar6 = 0;
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 == (OnLineShopModel_o *)0x0) ||
     (pSVar2 = (pOVar1->fields).OrderList,
     pSVar2 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar2->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar2,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = 0;
  local_60 = pSVar2;
  while( true ) {
    cVar4 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                         );
    if (cVar4 == '\0') {
      SVar3.Item2 = iVar6;
      SVar3.Item1 = iVar5;
      return (System_ValueTuple_int__int__o)SVar3;
    }
    if (local_38 == 0) break;
    if (*(int *)(local_38 + 0x50) == 3) {
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + *(int *)(local_38 + 0x44);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessAllReturnGoodsByAgree @ 18091b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_ReturnGoodAgreeInfo__o *
OnLineShopSystem__ProcessAllReturnGoodsByAgree(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  char cVar5;
  System_Predicate_OnLineOrderInfo__o *pSVar6;
  longlong lVar7;
  System_Collections_Generic_List_ReturnGoodAgreeInfo__o *pSVar8;
  ReturnGoodAgreeInfo_o *pRVar9;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  longlong local_48;
  longlong lStack_40;
  OnLineOrderInfo_o *local_38;
  
  if (DAT_1826c4e98 == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37894 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e98 = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if (pOVar1 != (OnLineShopModel_o *)0x0) {
    pSVar2 = (pOVar1->fields).OrderList;
    if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (OnLineShopSystem_<>c_TypeInfo->static_fields->__9__20_0 ==
        (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
      pSVar6 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar4 = Method_OnLineShopSystem_<>c_<ProcessAllReturnGoodsByAgree>b__20_0__;
      (pSVar6->fields).super.super.method_ptr =
           *Method_OnLineShopSystem_<>c_<ProcessAllReturnGoodsByAgree>b__20_0__;
      (pSVar6->fields).super.super.method = (intptr_t)piVar4;
      (pSVar6->fields).super.super.m_target = pIVar3;
      OnLineShopSystem_<>c_TypeInfo->static_fields->__9__20_0 = pSVar6;
    }
    if (pSVar2 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
      lVar7 = System_Collections_Generic_List<ulong>__FindAll(pSVar2);
      pSVar8 = (System_Collections_Generic_List_ReturnGoodAgreeInfo__o *)
               FUN_18011e230(System_Collections_Generic_List<ReturnGoodAgreeInfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar8,Method_System_Collections_Generic_List<ReturnGoodAgreeInfo>__ctor__);
      if (lVar7 != 0) {
        lStack_58 = (ulonglong)*(uint *)(lVar7 + 0x1c) << 0x20;
        local_50 = 0;
        lStack_40 = lStack_58;
        local_38 = (OnLineOrderInfo_o *)0x0;
        local_60 = lVar7;
        local_48 = lVar7;
        while( true ) {
          do {
            cVar5 = FUN_180c27ae0(&local_48,
                                  Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                                 );
            if (cVar5 == '\0') {
              return pSVar8;
            }
            pRVar9 = OnLineShopSystem__ProcessReturnGoodAgree(__this,local_38,(MethodInfo *)0x0);
          } while (pRVar9 == (ReturnGoodAgreeInfo_o *)0x0);
          if (pSVar8 == (System_Collections_Generic_List_ReturnGoodAgreeInfo__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar8,pRVar9);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessAllReturnGoods @ 18091b6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_ReturnGoodRefuseInfo__o *
OnLineShopSystem__ProcessAllReturnGoods
          (OnLineShopSystem_o *__this,bool isRefused,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  char cVar5;
  System_Predicate_OnLineOrderInfo__o *pSVar6;
  longlong lVar7;
  System_Collections_Generic_List_ReturnGoodRefuseInfo__o *pSVar8;
  ReturnGoodRefuseInfo_o *pRVar9;
  longlong local_48;
  longlong lStack_40;
  OnLineOrderInfo_o *local_38;
  
  if (DAT_1826c4df4 == '\0') {
    local_48 = 0;
    lStack_40 = 0;
    local_38 = (OnLineOrderInfo_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3789c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df4 = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if (pOVar1 != (OnLineShopModel_o *)0x0) {
    pSVar2 = (pOVar1->fields).OrderList;
    if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (OnLineShopSystem_<>c_TypeInfo->static_fields->__9__21_0 ==
        (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
      pSVar6 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar4 = Method_OnLineShopSystem_<>c_<ProcessAllReturnGoods>b__21_0__;
      (pSVar6->fields).super.super.method_ptr =
           *Method_OnLineShopSystem_<>c_<ProcessAllReturnGoods>b__21_0__;
      (pSVar6->fields).super.super.method = (intptr_t)piVar4;
      (pSVar6->fields).super.super.m_target = pIVar3;
      OnLineShopSystem_<>c_TypeInfo->static_fields->__9__21_0 = pSVar6;
    }
    if (pSVar2 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
      lVar7 = System_Collections_Generic_List<ulong>__FindAll(pSVar2);
      pSVar8 = (System_Collections_Generic_List_ReturnGoodRefuseInfo__o *)
               FUN_18011e230(System_Collections_Generic_List<ReturnGoodRefuseInfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar8,Method_System_Collections_Generic_List<ReturnGoodRefuseInfo>__ctor__);
      if (lVar7 != 0) {
        lStack_40 = (ulonglong)*(uint *)(lVar7 + 0x1c) << 0x20;
        local_38 = (OnLineOrderInfo_o *)0x0;
        local_48 = lVar7;
        while( true ) {
          while( true ) {
            cVar5 = FUN_180c27ae0(&local_48,
                                  Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                                 );
            if (cVar5 == '\0') {
              return pSVar8;
            }
            if (isRefused) break;
            OnLineShopSystem__ProcessReturnGoodAgree(__this,local_38,(MethodInfo *)0x0);
          }
          pRVar9 = OnLineShopSystem__ProcessReturnGoodRefuse
                             (__this,local_38,true,true,(MethodInfo *)0x0);
          if (pSVar8 == (System_Collections_Generic_List_ReturnGoodRefuseInfo__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar8,pRVar9);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessReturnGoodRefuse @ 18091b8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReturnGoodRefuseInfo_o *
OnLineShopSystem__ProcessReturnGoodRefuse
          (OnLineShopSystem_o *__this,OnLineOrderInfo_o *orderinfo,bool isRefused,bool isAll,
          MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  DailyNoticeInfo_o *pDVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int32_t iVar11;
  code *pcVar12;
  ReturnGoodRefuseInfo_o *pRVar13;
  undefined8 uVar14;
  int iVar15;
  
  iVar10 = 0;
  if (DAT_1826c4e80 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e80 = '\x01';
  }
  if (orderinfo != (OnLineOrderInfo_o *)0x0) {
    if ((orderinfo->fields)._orderStatus != 4) {
      (orderinfo->fields)._orderStatus = 4;
      (orderinfo->fields)._remainTime = 0;
    }
    (orderinfo->fields)._afterscore = -1;
    (orderinfo->fields)._servicescore = 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cef00 = pcVar12;
    }
    iVar9 = (*DAT_1826cef00)(1);
    pOVar2 = (__this->fields)._model;
    if (pOVar2 != (OnLineShopModel_o *)0x0) {
      iVar15 = (pOVar2->fields)._fans - iVar9;
      if (iVar15 < 0) {
        iVar15 = 0;
      }
      (pOVar2->fields)._fans = iVar15;
      if (isRefused) {
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cef00 = pcVar12;
        }
        iVar10 = (*DAT_1826cef00)(0,100);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_18091bc05;
        iVar11 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar5,(MethodInfo *)0x0);
        if (iVar10 < iVar11 * 10) {
          (orderinfo->fields)._afterscore = 0;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_18091bc05;
        iVar11 = FrameWork_PlayerManager__get_mentalityLevel(pFVar5,(MethodInfo *)0x0);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar10 = UnityEngine_Mathf__FloorToInt((float)iVar11 / DAT_182366168,0);
        (orderinfo->fields)._servicescore = iVar10 + 1;
        iVar10 = (orderinfo->fields)._totalPrice;
        (orderinfo->fields)._completeStatus = 3;
        OnLineShopSystem__AddRecordCompleteOrder(__this,orderinfo,(MethodInfo *)0x0);
        pOVar2 = (__this->fields)._model;
        if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091bc05;
        OnLineShopModel__set_OnlineMoney
                  (pOVar2,(float)iVar10 + (pOVar2->fields)._onlineMoney,(MethodInfo *)0x0);
      }
      else {
        pOVar2 = (__this->fields)._model;
        if ((pOVar2 == (OnLineShopModel_o *)0x0) ||
           (pDVar3 = (pOVar2->fields).dailyNoticeInfo, pDVar3 == (DailyNoticeInfo_o *)0x0))
        goto LAB_18091bc05;
        piVar1 = &(pDVar3->fields).AllNotHandleOrderCount;
        *piVar1 = *piVar1 + 1;
        (orderinfo->fields)._completeStatus = 2;
        OnLineShopSystem__AddRecordCompleteOrder(__this,orderinfo,(MethodInfo *)0x0);
      }
      pOVar2 = (__this->fields)._model;
      if (pOVar2 != (OnLineShopModel_o *)0x0) {
        piVar1 = &(pOVar2->fields)._creditscore;
        *piVar1 = *piVar1 + (orderinfo->fields)._afterscore;
        lVar8 = Method_System_Collections_Generic_List<OnLineOrderInfo>_Remove__;
        pOVar2 = (__this->fields)._model;
        if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
           (pSVar6 = (pOVar2->fields).OrderList,
           pSVar6 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<OnLineOrderInfo>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar15 = (*(code *)*puVar7)(pSVar6,orderinfo,puVar7);
          if (-1 < iVar15) {
            puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar7)(pSVar6,iVar15,puVar7);
          }
          pRVar13 = (ReturnGoodRefuseInfo_o *)FUN_18011e230(ReturnGoodRefuseInfo_TypeInfo);
          if (pRVar13 != (ReturnGoodRefuseInfo_o *)0x0) {
            (pRVar13->fields)._totalMoney = iVar10;
            (pRVar13->fields)._changeFans = iVar9;
            (pRVar13->fields)._afterScore = (orderinfo->fields)._afterscore;
            (pRVar13->fields)._serViceScore = (orderinfo->fields)._servicescore;
            return pRVar13;
          }
        }
      }
    }
  }
LAB_18091bc05:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessReturnGoodAgree @ 18091bc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReturnGoodAgreeInfo_o *
OnLineShopSystem__ProcessReturnGoodAgree
          (OnLineShopSystem_o *__this,OnLineOrderInfo_o *orderinfo,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  OnLineShopModel_o *pOVar4;
  DailyNoticeInfo_o *pDVar5;
  WarehouseSystem_o *__this_00;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int iVar9;
  int32_t iVar10;
  int iVar11;
  code *pcVar12;
  ItemGoodsConfig_o *pIVar13;
  WareItemInfo_o *itemInfo;
  ReturnGoodAgreeInfo_o *pRVar14;
  Il2CppObject *message;
  undefined8 uVar15;
  int32_t iVar16;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4e8d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e8d = '\x01';
  }
  if (orderinfo == (OnLineOrderInfo_o *)0x0) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    message = STR__________orderid__26fa220;
  }
  else {
    if ((orderinfo->fields)._orderStatus == 3) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cef00 = pcVar12;
      }
      iVar9 = (*DAT_1826cef00)(0,100);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        iVar10 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
        iVar16 = 4;
        if (iVar9 < iVar10 * 10) {
          iVar16 = 5;
        }
        (orderinfo->fields)._afterscore = 0;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar10 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar12 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cef00 = pcVar12;
          }
          iVar9 = (*DAT_1826cef00)(0,iVar10 + 1);
          pOVar4 = (__this->fields)._model;
          if (pOVar4 != (OnLineShopModel_o *)0x0) {
            iVar10 = (pOVar4->fields)._fans + iVar9;
            if (iVar10 < 0) {
              iVar10 = 0;
            }
            (pOVar4->fields)._fans = iVar10;
            pOVar4 = (__this->fields)._model;
            if ((pOVar4 != (OnLineShopModel_o *)0x0) &&
               (pDVar5 = (pOVar4->fields).dailyNoticeInfo, pDVar5 != (DailyNoticeInfo_o *)0x0)) {
              piVar1 = &(pDVar5->fields).AllFansCount;
              *piVar1 = *piVar1 + iVar9;
              pIVar13 = OnLineOrderInfo__get_itemGoodsConfig(orderinfo,(MethodInfo *)0x0);
              iVar10 = (orderinfo->fields)._shopCount;
              itemInfo = (WareItemInfo_o *)FUN_18011e230(WareItemInfo_TypeInfo);
              (itemInfo->fields).Durability = 100;
              if (pIVar13 != (ItemGoodsConfig_o *)0x0) {
                (itemInfo->fields).itemmID = (pIVar13->fields).itemID;
                (itemInfo->fields).num = iVar10;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (__this_00 = (pFVar3->fields).GetWarehouseSystem,
                   __this_00 != (WarehouseSystem_o *)0x0)) {
                  WarehouseSystem__AddItem(__this_00,itemInfo,0,(MethodInfo *)0x0);
                  (orderinfo->fields)._completeStatus = 2;
                  OnLineShopSystem__AddRecordCompleteOrder(__this,orderinfo,(MethodInfo *)0x0);
                  lVar8 = Method_System_Collections_Generic_List<OnLineOrderInfo>_Remove__;
                  pOVar4 = (__this->fields)._model;
                  if ((pOVar4 != (OnLineShopModel_o *)0x0) &&
                     (pSVar6 = (pOVar4->fields).OrderList,
                     pSVar6 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                    puVar7 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_List<OnLineOrderInfo>_Remove__
                                  + 0x18) + 0xc0) + 0x110);
                    iVar11 = (*(code *)*puVar7)(pSVar6,orderinfo,puVar7);
                    if (-1 < iVar11) {
                      puVar7 = *(undefined8 **)
                                (*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120);
                      (*(code *)*puVar7)(pSVar6,iVar11,puVar7);
                    }
                    pRVar14 = (ReturnGoodAgreeInfo_o *)FUN_18011e230(ReturnGoodAgreeInfo_TypeInfo);
                    if (pRVar14 != (ReturnGoodAgreeInfo_o *)0x0) {
                      (pRVar14->fields).configid = (pIVar13->fields).itemID;
                      (pRVar14->fields).itemNum = iVar10;
                      (pRVar14->fields).itemName = (pIVar13->fields).itemName;
                      (pRVar14->fields).serviceScore = iVar16;
                      (pRVar14->fields).changeFans = iVar9;
                      (pRVar14->fields).afterscore = (orderinfo->fields)._afterscore;
                      return pRVar14;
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
    local_res10[0] = (orderinfo->fields)._orderid;
    uVar15 = FUN_18011de60(int_TypeInfo,local_res10);
    message = (Il2CppObject *)System_String__Concat(STR_____________orderid__26f9dd8,uVar15,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
  }
  Log__Error(message,(MethodInfo *)0x0);
  return (ReturnGoodAgreeInfo_o *)0x0;
}


// ==== OnLineShopSystem$$GetWaitPayAndIndeliveryNum @ 18091bfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__int__o
OnLineShopSystem__GetWaitPayAndIndeliveryNum(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  System_ValueTuple_int__int__Fields SVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  iVar5 = 0;
  if (DAT_1826c4e6b == '\0') {
    local_60 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3786c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e6b = '\x01';
  }
  iVar6 = 0;
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 == (OnLineShopModel_o *)0x0) ||
     (pSVar2 = (pOVar1->fields).OrderList,
     pSVar2 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar2->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar2,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = 0;
  local_60 = pSVar2;
  while( true ) {
    cVar4 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                         );
    if (cVar4 == '\0') {
      SVar3.Item2 = iVar6;
      SVar3.Item1 = iVar5;
      return (System_ValueTuple_int__int__o)SVar3;
    }
    if (local_38 == 0) break;
    if (*(int *)(local_38 + 0x50) == 1) {
      iVar5 = iVar5 + 1;
    }
    else if (*(int *)(local_38 + 0x50) == 2) {
      iVar6 = iVar6 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$OrderToInDelivery @ 18091c130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__OrderToInDelivery(OnLineShopSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  char cVar3;
  longlong lStack_38;
  System_Collections_Generic_List_OnLineOrderInfo__o *local_28;
  longlong lStack_20;
  OnLineOrderInfo_o *local_18;
  
  if (DAT_1826c4e27 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3788c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e27 = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if ((pOVar2 == (OnLineShopModel_o *)0x0) ||
     (local_28 = (pOVar2->fields).OrderList,
     local_28 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_38 = (ulonglong)(uint)(local_28->fields)._version << 0x20;
  lStack_20 = lStack_38;
  local_18 = (OnLineOrderInfo_o *)0x0;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                         );
    if (cVar3 == '\0') {
      return;
    }
    if (local_18 == (OnLineOrderInfo_o *)0x0) break;
    if ((local_18->fields)._orderStatus == 1) {
      OnLineOrderInfo__set_OrderStatus(local_18,2,(MethodInfo *)0x0);
      pOVar2 = (__this->fields)._model;
      if (pOVar2 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pOVar2->fields)._allOrderCount;
      *piVar1 = *piVar1 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddServiceScore @ 18091c270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddServiceScore
               (OnLineShopSystem_o *__this,int32_t serviceScore,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  
  if (serviceScore == 5) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091c2e2;
    piVar1 = &(pOVar2->fields).all5ServiceCount;
    *piVar1 = *piVar1 + 1;
  }
  else if (serviceScore == 4) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091c2e2;
    piVar1 = &(pOVar2->fields).all4ServiceCount;
    *piVar1 = *piVar1 + 1;
  }
  else if (serviceScore == 3) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091c2e2;
    piVar1 = &(pOVar2->fields).all3ServiceCount;
    *piVar1 = *piVar1 + 1;
  }
  else if (serviceScore == 2) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091c2e2;
    piVar1 = &(pOVar2->fields).all2ServiceCount;
    *piVar1 = *piVar1 + 1;
  }
  else if (serviceScore == 1) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091c2e2;
    piVar1 = &(pOVar2->fields).all1ServiceCount;
    *piVar1 = *piVar1 + 1;
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    piVar1 = &(pOVar2->fields)._allReturnGoodsScore;
    *piVar1 = *piVar1 + serviceScore;
    return;
  }
LAB_18091c2e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$DeleteWaitPayOrderInfo @ 18091c2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__DeleteWaitPayOrderInfo
               (OnLineShopSystem_o *__this,int32_t _orderindex,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dec = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 == (OnLineShopModel_o *)0x0) ||
     (pSVar2 = (pOVar1->fields).OrderList,
     pSVar2 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar2,_orderindex,Method_System_Collections_Generic_List<OnLineOrderInfo>_RemoveAt__);
  return;
}


// ==== OnLineShopSystem$$AddRecordCompleteOrder @ 18091c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddRecordCompleteOrder
               (OnLineShopSystem_o *__this,OnLineOrderInfo_o *_orderInfo,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  OnLineShopModel_o *pOVar3;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar4;
  System_String_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *pSVar8;
  DailyNoticeInfo_o *pDVar9;
  uint uVar10;
  longlong lVar11;
  code *pcVar12;
  undefined8 uVar13;
  
  if (DAT_1826c4de8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de8 = '\x01';
  }
  pOVar3 = (__this->fields)._model;
  if ((pOVar3 == (OnLineShopModel_o *)0x0) ||
     (pSVar4 = (pOVar3->fields).recordCompleteOrderList,
     pSVar4 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) goto LAB_18091c7a4;
  if (0x13 < (pSVar4->fields)._size) {
    System_Collections_Generic_List<SerieData>__RemoveAt(pSVar4,0);
  }
  pOVar3 = (__this->fields)._model;
  if ((pOVar3 == (OnLineShopModel_o *)0x0) || (_orderInfo == (OnLineOrderInfo_o *)0x0))
  goto LAB_18091c7a4;
  piVar1 = &(pOVar3->fields)._allCompleteScores;
  *piVar1 = *piVar1 + (_orderInfo->fields)._afterscore;
  (_orderInfo->fields)._returnDescrip = string_TypeInfo->static_fields->Empty;
  iVar2 = (_orderInfo->fields)._afterscore;
  if (iVar2 == 1) {
    pOVar3 = (__this->fields)._model;
    if (pOVar3 == (OnLineShopModel_o *)0x0) goto LAB_18091c7a4;
    piVar1 = &(pOVar3->fields).goodEvaluationCount;
    *piVar1 = *piVar1 + 1;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
        (pSVar8 = (pFVar7->fields).OnlineShopEvaluateDesDic,
        pSVar8 == (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0)) ||
       (lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar8,(_orderInfo->fields).configid), lVar11 == 0)) goto LAB_18091c7a4;
    lVar11 = *(longlong *)(lVar11 + 0x98);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cef00 = pcVar12;
    }
    uVar10 = (*DAT_1826cef00)(0,3);
    if (lVar11 == 0) goto LAB_18091c7a4;
    if (*(uint *)(lVar11 + 0x18) <= uVar10) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
LAB_18091c68c:
    (_orderInfo->fields)._goodEvaluateDesc =
         *(System_String_o **)(lVar11 + 0x20 + (longlong)(int)uVar10 * 8);
  }
  else {
    if (iVar2 == 0) {
      pOVar3 = (__this->fields)._model;
      if (pOVar3 == (OnLineShopModel_o *)0x0) goto LAB_18091c7a4;
      piVar1 = &(pOVar3->fields).midEvaluationCount;
      *piVar1 = *piVar1 + 1;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
         ((pSVar8 = (pFVar7->fields).OnlineShopEvaluateDesDic,
          pSVar8 == (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0 ||
          (lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar8,(_orderInfo->fields).configid), lVar11 == 0))))
      goto LAB_18091c7a4;
      lVar11 = *(longlong *)(lVar11 + 0x90);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cef00 = pcVar12;
      }
      uVar10 = (*DAT_1826cef00)(0,3);
      if (lVar11 == 0) goto LAB_18091c7a4;
      if (*(uint *)(lVar11 + 0x18) <= uVar10) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      goto LAB_18091c68c;
    }
    if (iVar2 == -1) {
      pOVar3 = (__this->fields)._model;
      if (pOVar3 == (OnLineShopModel_o *)0x0) goto LAB_18091c7a4;
      piVar1 = &(pOVar3->fields).badEvaluationCount;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (_orderInfo->fields)._badevaluateDesc;
      if ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields).m_stringLength == 0)) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
           (((pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0 ||
             (pSVar8 = (pFVar7->fields).OnlineShopEvaluateDesDic,
             pSVar8 == (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0))
            || (lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar8,(_orderInfo->fields).configid), lVar11 == 0))))
        goto LAB_18091c7a4;
        lVar11 = *(longlong *)(lVar11 + 0x88);
        uVar10 = UnityEngine_Random__RandomRangeInt(0,3);
        if (lVar11 == 0) goto LAB_18091c7a4;
        if (*(uint *)(lVar11 + 0x18) <= uVar10) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        (_orderInfo->fields)._badevaluateDesc =
             *(System_String_o **)(lVar11 + 0x20 + (longlong)(int)uVar10 * 8);
      }
    }
  }
  if (0 < (_orderInfo->fields)._afterscore) {
    pOVar3 = (__this->fields)._model;
    if ((pOVar3 == (OnLineShopModel_o *)0x0) ||
       (pDVar9 = (pOVar3->fields).dailyNoticeInfo, pDVar9 == (DailyNoticeInfo_o *)0x0))
    goto LAB_18091c7a4;
    piVar1 = &(pDVar9->fields).AllGoodScoreCount;
    *piVar1 = *piVar1 + 1;
  }
  OnLineShopSystem__AddServiceScore(__this,(_orderInfo->fields)._servicescore,(MethodInfo *)0x0);
  if ((_orderInfo->fields)._orderStatus != 4) {
    (_orderInfo->fields)._orderStatus = 4;
    (_orderInfo->fields)._remainTime = 0;
  }
  pOVar3 = (__this->fields)._model;
  if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
     (pSVar4 = (pOVar3->fields).recordCompleteOrderList,
     pSVar4 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar4,_orderInfo,Method_System_Collections_Generic_List<OnLineOrderInfo>_Add__);
    uVar10 = (_orderInfo->fields)._completeStatus;
    if (((uVar10 & 0xfffffffc) != 0) || (uVar10 == 2)) {
      return;
    }
    pOVar3 = (__this->fields)._model;
    if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
       (pDVar9 = (pOVar3->fields).dailyNoticeInfo, pDVar9 != (DailyNoticeInfo_o *)0x0)) {
      piVar1 = &(pDVar9->fields).AllOrderCount;
      *piVar1 = *piVar1 + 1;
      pOVar3 = (__this->fields)._model;
      if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
         (pDVar9 = (pOVar3->fields).dailyNoticeInfo, pDVar9 != (DailyNoticeInfo_o *)0x0)) {
        piVar1 = &(pDVar9->fields).AllOrderMoney;
        *piVar1 = *piVar1 + (_orderInfo->fields)._totalPrice;
        pOVar3 = (__this->fields)._model;
        if (pOVar3 != (OnLineShopModel_o *)0x0) {
          piVar1 = &(pOVar3->fields)._allCompleteOrderCount;
          *piVar1 = *piVar1 + 1;
          pOVar3 = (__this->fields)._model;
          if (pOVar3 != (OnLineShopModel_o *)0x0) {
            piVar1 = &(pOVar3->fields)._allCompleteOrderMoney;
            *piVar1 = *piVar1 + (_orderInfo->fields)._totalPrice;
            return;
          }
        }
      }
    }
  }
LAB_18091c7a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddSellAmountList @ 18091c7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddSellAmountList(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e2c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e2c = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
     (pSVar2 = (pOVar1->fields).RecordSellAmountEveryDay,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    if (9 < (pSVar2->fields)._size) {
      FUN_18000a780(pSVar2,0);
    }
    pOVar1 = (__this->fields)._model;
    if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
       (pSVar2 = (pOVar1->fields).RecordSellAmountEveryDay,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      FUN_180003cf0(pSVar2,(pOVar1->fields).DailytotalMoney);
      pOVar1 = (__this->fields)._model;
      if (pOVar1 != (OnLineShopModel_o *)0x0) {
        (pOVar1->fields).DailytotalMoney = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddEveryOrdersToRecord @ 18091c8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddEveryOrdersToRecord(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e38 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e38 = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
     (pSVar2 = (pOVar1->fields).RecordOrdersEveryDay,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    if (9 < (pSVar2->fields)._size) {
      FUN_18000a780(pSVar2,0);
    }
    pOVar1 = (__this->fields)._model;
    if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
       (pSVar2 = (pOVar1->fields).RecordOrdersEveryDay,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      FUN_180003cf0(pSVar2,(pOVar1->fields).DailytotalOrderCount);
      pOVar1 = (__this->fields)._model;
      if (pOVar1 != (OnLineShopModel_o *)0x0) {
        (pOVar1->fields)._lastdailyOrderCount = (pOVar1->fields).DailytotalOrderCount;
        pOVar1 = (__this->fields)._model;
        if (pOVar1 != (OnLineShopModel_o *)0x0) {
          (pOVar1->fields).DailytotalOrderCount = 0;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddEveryVisitorsToRecord @ 18091c9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddEveryVisitorsToRecord(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ded == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ded = '\x01';
  }
  pOVar1 = (__this->fields)._model;
  if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
     (pSVar2 = (pOVar1->fields).RecordVisitorsEveryDay,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    if (9 < (pSVar2->fields)._size) {
      FUN_18000a780(pSVar2,0);
    }
    pOVar1 = (__this->fields)._model;
    if ((pOVar1 != (OnLineShopModel_o *)0x0) &&
       (pSVar2 = (pOVar1->fields).RecordVisitorsEveryDay,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      FUN_180003cf0(pSVar2,(pOVar1->fields).DailytotalVisitors);
      pOVar1 = (__this->fields)._model;
      if (pOVar1 != (OnLineShopModel_o *)0x0) {
        (pOVar1->fields)._lastDailyVisitors = (pOVar1->fields).DailytotalVisitors;
        pOVar1 = (__this->fields)._model;
        if (pOVar1 != (OnLineShopModel_o *)0x0) {
          (pOVar1->fields).DailytotalVisitors = 0;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddOrderInfo @ 18091ca80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddOrderInfo
               (OnLineShopSystem_o *__this,OnLineOrderInfo_o *_orderInfo,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ea9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ea9 = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    piVar1 = &(pOVar2->fields)._orderidCumulativeValue;
    *piVar1 = *piVar1 + 1;
    pOVar2 = (__this->fields)._model;
    if ((pOVar2 != (OnLineShopModel_o *)0x0) && (_orderInfo != (OnLineOrderInfo_o *)0x0)) {
      piVar1 = &(pOVar2->fields).DailytotalMoney;
      *piVar1 = *piVar1 + (_orderInfo->fields)._totalPrice;
      pOVar2 = (__this->fields)._model;
      if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
         (pSVar3 = (pOVar2->fields).OrderList,
         pSVar3 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,_orderInfo,Method_System_Collections_Generic_List<OnLineOrderInfo>_Add__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessInDeliveryOver @ 18091cb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ProcessInDeliveryOver
               (OnLineShopSystem_o *__this,int32_t _orderindex,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  OnLineShopModel_o *pOVar5;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar6;
  OnLineOrderInfo_o *pOVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_string__int__o *pSVar10;
  undefined8 *puVar11;
  System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *pSVar12;
  int iVar13;
  int iVar14;
  int32_t iVar15;
  uint uVar16;
  code *pcVar17;
  System_ValueTuple_int__float__int__o *pSVar18;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  longlong lVar19;
  undefined8 uVar20;
  int local_58;
  float fStack_44;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c4dda == '\0') {
    local_38._0_4_ = 0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378ac + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dda = '\x01';
  }
  pOVar5 = (__this->fields)._model;
  if ((pOVar5 != (OnLineShopModel_o *)0x0) &&
     (pSVar6 = (pOVar5->fields).OrderList,
     pSVar6 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
    if ((uint)(pSVar6->fields)._size <= (uint)_orderindex) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pOVar7 = ((pSVar6->fields)._items)->m_Items[_orderindex];
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar17 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cef00 = pcVar17;
    }
    iVar13 = (*DAT_1826cef00)(0,100);
    pOVar5 = (__this->fields)._model;
    if (pOVar5 != (OnLineShopModel_o *)0x0) {
      if (DAT_1826c4dfa == '\0') {
        local_38._0_4_ = 0;
        local_38._4_4_ = 0.0;
        local_38._8_8_ = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37710 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37714 + DAT_1826bf490),local_38
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4dfa = '\x01';
      }
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar9 = (pFVar8->fields).m_DataManager, pFVar9 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar10 = (pFVar9->fields).OnlineShopConfigDic,
         pSVar10 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
        iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar10,STR_ReturnGoodsRate_26fa2d8);
        pSVar18 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor
                            ((System_ValueTuple_int__float__int__o *)local_38,pOVar5,
                             (MethodInfo *)0x0);
        uVar2 = (pSVar18->fields).Item1;
        uVar3 = (pSVar18->fields).Item2;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar14 = UnityEngine_Mathf__CeilToInt
                           ((DAT_182365f50 - (float)(int)uVar2 * DAT_182365c88 * (float)uVar3) *
                            (float)iVar14,0);
        if (pOVar7 != (OnLineOrderInfo_o *)0x0) {
          iVar4 = (pOVar7->fields)._orderStatus;
          if ((iVar14 - (pOVar7->fields).Durability) + 100 < iVar13) {
            if (iVar4 != 4) {
              (pOVar7->fields)._orderStatus = 4;
              (pOVar7->fields)._remainTime = 0;
            }
            setting = (System_Collections_Generic_Dictionary_int__double__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
            if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
              puVar11 = (undefined8 *)
                        **(undefined8 **)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ +
                            0x18) + 0xc0);
              (*(code *)*puVar11)(setting,0,0,puVar11);
              iVar13 = (pOVar7->fields).Durability;
              if (100 < iVar13) {
                (pOVar7->fields).Durability = 100;
                iVar13 = 100;
              }
              puVar11 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18
                             ) + 0xc0) + 0x90);
              (*(code *)*puVar11)(setting,1,(double)iVar13,2,puVar11);
              puVar11 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18
                             ) + 0xc0) + 0x90);
              (*(code *)*puVar11)(setting,0xffffffff,(double)(100 - (pOVar7->fields).Durability),2,
                                  puVar11);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar15 = Tools__getRandNum(setting,(MethodInfo *)0x0);
              (pOVar7->fields)._afterscore = iVar15;
              pOVar5 = (__this->fields)._model;
              if (pOVar5 != (OnLineShopModel_o *)0x0) {
                piVar1 = &(pOVar5->fields)._creditscore;
                *piVar1 = *piVar1 + iVar15;
                if (iVar15 == 1) {
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar17 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cef00 = pcVar17;
                  }
                  iVar15 = (*DAT_1826cef00)(4);
                }
                else {
                  if (iVar15 == 0) {
                    uVar20 = 3;
                  }
                  else {
                    if (iVar15 != -1) {
                      return;
                    }
                    iVar13 = UnityEngine_Random__RandomRangeInt(1);
                    pOVar5 = (__this->fields)._model;
                    if (pOVar5 == (OnLineShopModel_o *)0x0) goto LAB_18091cfcc;
                    iVar15 = (pOVar5->fields)._fans - iVar13;
                    if (iVar15 < 0) {
                      iVar15 = 0;
                    }
                    (pOVar5->fields)._fans = iVar15;
                    uVar20 = 1;
                  }
                  iVar15 = UnityEngine_Random__RandomRangeInt(uVar20);
                }
                (pOVar7->fields)._servicescore = iVar15;
                return;
              }
            }
          }
          else {
            if (iVar4 != 3) {
              (pOVar7->fields)._orderStatus = 3;
              (pOVar7->fields)._remainTime = 2;
            }
            pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar9 = (pFVar8->fields).m_DataManager, pFVar9 != (FrameWork_DataManager_o *)0x0))
               && ((pSVar12 = (pFVar9->fields).OnlineShopEvaluateDesDic,
                   pSVar12 !=
                   (System_Collections_Generic_Dictionary_int__OnlineShopEvaluateDes__o *)0x0 &&
                   (lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar12,(pOVar7->fields).configid,
                                        Method_System_Collections_Generic_Dictionary<int,_OnlineShopEvaluateDes>_get_Item__
                                       ), lVar19 != 0)))) {
              lVar19 = *(longlong *)(lVar19 + 0x80);
              if (DAT_1826cef00 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar20 = FUN_180116240(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cef00 = pcVar17;
              }
              uVar16 = (*DAT_1826cef00)(0,3);
              if (lVar19 != 0) {
                if (*(uint *)(lVar19 + 0x18) <= uVar16) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                (pOVar7->fields)._returnDescrip =
                     *(System_String_o **)(lVar19 + 0x20 + (longlong)(int)uVar16 * 8);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18091cfcc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$DeleteAllCompleteOrderInfo @ 18091d030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__DeleteAllCompleteOrderInfo(OnLineShopSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  OnLineOrderInfo_o *_orderInfo;
  System_Collections_Generic_List_int__o *pSVar2;
  OnLineShopModel_o *pOVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e54 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3782c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e54 = '\x01';
  }
  iVar4 = 0;
  pOVar3 = (__this->fields)._model;
  if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
     (pSVar1 = (pOVar3->fields).OrderList,
     pSVar1 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
    uVar5 = (pSVar1->fields)._size - 1;
    if (-1 < (int)uVar5) {
      lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
      do {
        if ((pOVar3 == (OnLineShopModel_o *)0x0) ||
           (pSVar1 = (pOVar3->fields).OrderList,
           pSVar1 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) goto LAB_18091d270;
        if ((uint)(pSVar1->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        _orderInfo = *(OnLineOrderInfo_o **)
                      ((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
        if (_orderInfo == (OnLineOrderInfo_o *)0x0) goto LAB_18091d270;
        if ((_orderInfo->fields)._orderStatus == 4) {
          iVar4 = iVar4 + (_orderInfo->fields)._totalPrice;
          (_orderInfo->fields)._completeStatus = 1;
          OnLineShopSystem__AddRecordCompleteOrder(__this,_orderInfo,(MethodInfo *)0x0);
          OnLineShopSystem__AddShopSellCount
                    (__this,(_orderInfo->fields).configid,(_orderInfo->fields)._shopCount,
                     (MethodInfo *)0x0);
          pOVar3 = (__this->fields)._model;
          if ((pOVar3 == (OnLineShopModel_o *)0x0) ||
             (pSVar1 = (pOVar3->fields).OrderList,
             pSVar1 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0))
          goto LAB_18091d270;
          FUN_180014890(pSVar1,_orderInfo);
          pOVar3 = (__this->fields)._model;
        }
        lVar6 = lVar6 + -8;
        uVar5 = uVar5 - 1;
      } while (-1 < (int)uVar5);
      if (0 < iVar4) {
        if (pOVar3 == (OnLineShopModel_o *)0x0) goto LAB_18091d270;
        OnLineShopModel__set_OnlineMoney
                  (pOVar3,(float)iVar4 + (pOVar3->fields)._onlineMoney,(MethodInfo *)0x0);
      }
    }
    pOVar3 = (__this->fields)._model;
    if (pOVar3 != (OnLineShopModel_o *)0x0) {
      (pOVar3->fields)._lastdailypaymentamount = (pOVar3->fields).DailytotalMoney;
      if (DAT_1826c4e2c == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377f0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377f4 + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4e2c = '\x01';
      }
      pOVar3 = (__this->fields)._model;
      if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
         (pSVar2 = (pOVar3->fields).RecordSellAmountEveryDay,
         pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
        if (9 < (pSVar2->fields)._size) {
          FUN_18000a780(pSVar2,0);
        }
        pOVar3 = (__this->fields)._model;
        if ((pOVar3 != (OnLineShopModel_o *)0x0) &&
           (pSVar2 = (pOVar3->fields).RecordSellAmountEveryDay,
           pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar2,(pOVar3->fields).DailytotalMoney);
          pOVar3 = (__this->fields)._model;
          if (pOVar3 != (OnLineShopModel_o *)0x0) {
            (pOVar3->fields).DailytotalMoney = 0;
            return;
          }
        }
      }
    }
  }
LAB_18091d270:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ChangeOrderStatus @ 18091d280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ChangeOrderStatus
               (OnLineShopSystem_o *__this,int32_t _orderid,int32_t _status,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e3f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37814 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e3f = '\x01';
  }
  lVar6 = FUN_18011e230(OnLineShopSystem_<>c__DisplayClass35_0_TypeInfo);
  if (lVar6 == 0) goto LAB_18091d3d8;
  *(int32_t *)(lVar6 + 0x10) = _orderid;
  pOVar2 = (__this->fields)._model;
  if (pOVar2 == (OnLineShopModel_o *)0x0) goto LAB_18091d3d8;
  pSVar3 = (pOVar2->fields).OrderList;
  lVar7 = FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
  puVar4 = Method_OnLineShopSystem_<>c__DisplayClass35_0_<ChangeOrderStatus>b__0__;
  *(undefined8 *)(lVar7 + 0x10) =
       *Method_OnLineShopSystem_<>c__DisplayClass35_0_<ChangeOrderStatus>b__0__;
  *(undefined8 **)(lVar7 + 0x28) = puVar4;
  *(longlong *)(lVar7 + 0x20) = lVar6;
  if (pSVar3 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) goto LAB_18091d3d8;
  lVar6 = System_Collections_Generic_List<ulong>__Find
                    (pSVar3,lVar7,Method_System_Collections_Generic_List<OnLineOrderInfo>_Find__);
  if (lVar6 == 0) {
    return;
  }
  if (_status != *(int *)(lVar6 + 0x50)) {
    *(int32_t *)(lVar6 + 0x50) = _status;
    if (_status == 1) {
LAB_18091d3a4:
      *(undefined4 *)(lVar6 + 0x78) = 2;
    }
    else if (_status == 2) {
      uVar5 = UnityEngine_Random__RandomRangeInt(1);
      *(undefined4 *)(lVar6 + 0x78) = uVar5;
    }
    else {
      if (_status == 3) goto LAB_18091d3a4;
      if (_status == 4) {
        *(undefined4 *)(lVar6 + 0x78) = 0;
      }
    }
  }
  if (*(int *)(lVar6 + 0x50) == 2) {
    pOVar2 = (__this->fields)._model;
    if (pOVar2 == (OnLineShopModel_o *)0x0) {
LAB_18091d3d8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    piVar1 = &(pOVar2->fields)._allOrderCount;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== OnLineShopSystem$$RemoveWaitOrder @ 18091d3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__RemoveWaitOrder
               (OnLineShopSystem_o *__this,int32_t _orderid,MethodInfo *method)

{
  uint uVar1;
  OnLineShopModel_o *pOVar2;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  intptr_t *piVar6;
  System_Predicate_OnLineOrderInfo__o *pSVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eaa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eaa = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    pSVar3 = (pOVar2->fields).OrderList;
    if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar7 = OnLineShopSystem_<>c_TypeInfo->static_fields->__9__36_0;
    if (pSVar7 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar4 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
      pSVar7 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar6 = Method_OnLineShopSystem_<>c_<RemoveWaitOrder>b__36_0__;
      (pSVar7->fields).super.super.method_ptr =
           *Method_OnLineShopSystem_<>c_<RemoveWaitOrder>b__36_0__;
      (pSVar7->fields).super.super.method = (intptr_t)piVar6;
      (pSVar7->fields).super.super.m_target = pIVar4;
      OnLineShopSystem_<>c_TypeInfo->static_fields->__9__36_0 = pSVar7;
    }
    if (pSVar3 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
      System_Collections_Generic_List<ulong>__FindAll
                (pSVar3,pSVar7,Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
      pOVar2 = (__this->fields)._model;
      if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
         (pSVar3 = (pOVar2->fields).OrderList,
         pSVar3 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
        uVar1 = (pSVar3->fields)._size;
        uVar8 = uVar1 - 1;
        if (-1 < (int)uVar8) {
          lVar9 = (longlong)(int)uVar8 * 8 + 0x20;
          do {
            if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar5 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar9 + -0x20);
            if (lVar5 == 0) goto LAB_18091d594;
            if ((*(int *)(lVar5 + 0x50) == 1) && (*(int *)(lVar5 + 0x28) == _orderid)) {
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar3,uVar8,
                         Method_System_Collections_Generic_List<OnLineOrderInfo>_RemoveAt__);
              return;
            }
            lVar9 = lVar9 + -8;
            uVar8 = uVar8 - 1;
          } while (-1 < (int)uVar8);
        }
        return;
      }
    }
  }
LAB_18091d594:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$FansEveryOneHourByAd @ 18091d5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__FansEveryOneHourByAd(OnLineShopSystem_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  OnLineShopModel_o *pOVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  int32_t iVar4;
  OnlineShopCreditScoreConfig_o *pOVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4dd8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37838 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd8 = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    iVar4 = OnLineShopModel__get_Advisitors(pOVar2,(MethodInfo *)0x0);
    if (iVar4 < 1) {
      return 0;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_DataManager;
      pOVar2 = (__this->fields)._model;
      if ((pOVar2 != (OnLineShopModel_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
        pOVar5 = FrameWork_DataManager__GetOnLineCreditLevelByScore
                           (__this_00,(pOVar2->fields)._creditscore,(MethodInfo *)0x0);
        if (pOVar5 != (OnlineShopCreditScoreConfig_o *)0x0) {
          iVar4 = (pOVar5->fields).minFansNum;
          iVar1 = (pOVar5->fields).maxFansNum;
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cef00 = pcVar6;
          }
                    /* WARNING: Could not recover jumptable at 0x00018091d695. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (*DAT_1826cef00)(iVar4,iVar1);
          return iVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddShopType @ 18091d6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddShopType(OnLineShopSystem_o *__this,int32_t _type,MethodInfo *method)

{
  uint uVar1;
  OnLineShopModel_o *pOVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  WarehouseSystem_o *pWVar5;
  WarehouseModel_o *pWVar6;
  System_Collections_Generic_List_WareItemInfo__o *pSVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3780c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dea = '\x01';
  }
  lVar9 = FUN_18011e230(OnLineShopSystem_<>c__DisplayClass38_0_TypeInfo);
  if (lVar9 != 0) {
    *(int32_t *)(lVar9 + 0x10) = _type;
    *(OnLineShopSystem_o **)(lVar9 + 0x18) = __this;
    pOVar2 = (__this->fields)._model;
    if (pOVar2 != (OnLineShopModel_o *)0x0) {
      uVar1 = (pOVar2->fields).shoptype;
      if ((uVar1 & _type) != _type) {
        (pOVar2->fields).shoptype = uVar1 | _type;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pWVar5 = (pFVar4->fields).GetWarehouseSystem;
        if (pWVar5 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pWVar5->fields)._isHave != false) {
          pWVar6 = (pWVar5->fields).warehouseModel;
          if (pWVar6 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar7 = (pWVar6->fields).NewItemInfoList;
          lVar10 = FUN_18011e230(System_Predicate<WareItemInfo>_TypeInfo);
          puVar8 = Method_OnLineShopSystem_<>c__DisplayClass38_0_<AddShopType>b__0__;
          *(undefined8 *)(lVar10 + 0x10) =
               *Method_OnLineShopSystem_<>c__DisplayClass38_0_<AddShopType>b__0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar8;
          *(longlong *)(lVar10 + 0x20) = lVar9;
          if (pSVar7 == (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = System_Collections_Generic_List<ulong>__FindAll
                             (pSVar7,lVar10,
                              Method_System_Collections_Generic_List<WareItemInfo>_FindAll__);
          if ((lVar10 != 0) && (0 < *(int *)(lVar10 + 0x18))) {
            lVar11 = FUN_18011e230(System_Action<WareItemInfo>_TypeInfo);
            puVar8 = Method_OnLineShopSystem_<>c__DisplayClass38_0_<AddShopType>b__1__;
            *(undefined8 *)(lVar11 + 0x10) =
                 *Method_OnLineShopSystem_<>c__DisplayClass38_0_<AddShopType>b__1__;
            *(undefined8 **)(lVar11 + 0x28) = puVar8;
            *(longlong *)(lVar11 + 0x20) = lVar9;
            System_Collections_Generic_List<WareItemInfo>__ForEach
                      (lVar10,lVar11,Method_System_Collections_Generic_List<WareItemInfo>_ForEach__)
            ;
          }
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$CheckShopType @ 18091d8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem__CheckShopType(OnLineShopSystem_o *__this,int32_t _type,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  
  pOVar1 = (__this->fields)._model;
  if (pOVar1 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return ((pOVar1->fields).shoptype & _type) == _type;
}


// ==== OnLineShopSystem$$DeleteShopType @ 18091d910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__DeleteShopType(OnLineShopSystem_o *__this,int32_t _type,MethodInfo *method)

{
  OnLineShopModel_Fields *pOVar1;
  OnLineShopModel_o *pOVar2;
  
  pOVar2 = (__this->fields)._model;
  if (pOVar2 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pOVar1 = &pOVar2->fields;
  pOVar1->shoptype = pOVar1->shoptype & ~_type;
  return;
}


// ==== OnLineShopSystem$$AddShopItem @ 18091d930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem__AddShopItem
               (OnLineShopSystem_o *__this,ItemGoodsConfig_o *_config,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e65 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e65 = '\x01';
  }
  lVar6 = FUN_18011e230(OnLineShopSystem_<>c__DisplayClass41_0_TypeInfo);
  if ((_config != (ItemGoodsConfig_o *)0x0) && (lVar6 != 0)) {
    *(int32_t *)(lVar6 + 0x10) = (_config->fields).itemID;
    pOVar2 = (__this->fields)._model;
    if (pOVar2 != (OnLineShopModel_o *)0x0) {
      pSVar3 = (pOVar2->fields).ShopItems;
      lVar7 = FUN_18011e230(System_Func<OnLineShopItem,_bool>_TypeInfo);
      puVar4 = Method_OnLineShopSystem_<>c__DisplayClass41_0_<AddShopItem>b__0__;
      *(undefined8 *)(lVar7 + 0x10) =
           *Method_OnLineShopSystem_<>c__DisplayClass41_0_<AddShopItem>b__0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar4;
      *(longlong *)(lVar7 + 0x20) = lVar6;
      cVar5 = System_Linq_Enumerable__Any<PlayerEditorConnectionEvents_MessageTypeSubscribers>
                        (pSVar3,lVar7,Method_System_Linq_Enumerable_Any<OnLineShopItem>__);
      if (cVar5 != '\0') {
        return false;
      }
      OnLineShopSystem__GetBestSelllist(__this,(MethodInfo *)0x0);
      OnLineShopSystem__GetUnSelllist(__this,(MethodInfo *)0x0);
      lVar7 = FUN_18011e230(OnLineShopItem_TypeInfo);
      *(undefined4 *)(lVar7 + 0x30) = 100;
      *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)(lVar6 + 0x10);
      *(undefined4 *)(lVar7 + 0x20) = 0;
      *(undefined1 *)(lVar7 + 0x24) = 0;
      *(undefined4 *)(lVar7 + 0x2c) = 0;
      *(undefined4 *)(lVar7 + 0x38) = 0;
      pOVar2 = (__this->fields)._model;
      if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
         (pSVar3 = (pOVar2->fields).ShopItems,
         pSVar3 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,lVar7,Method_System_Collections_Generic_List<OnLineShopItem>_Add__);
        pOVar2 = (__this->fields)._model;
        if (pOVar2 != (OnLineShopModel_o *)0x0) {
          piVar1 = &(pOVar2->fields).AddNewShopItemCount;
          *piVar1 = *piVar1 + 1;
          return true;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$AddShopSellCount @ 18091dab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__AddShopSellCount
               (OnLineShopSystem_o *__this,int32_t _id,int32_t _count,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4de1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de1 = '\x01';
  }
  lVar4 = FUN_18011e230(OnLineShopSystem_<>c__DisplayClass42_0_TypeInfo);
  if (lVar4 != 0) {
    *(int32_t *)(lVar4 + 0x10) = _id;
    pOVar1 = (__this->fields)._model;
    if (pOVar1 != (OnLineShopModel_o *)0x0) {
      pSVar2 = (pOVar1->fields).ShopItems;
      lVar5 = FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
      puVar3 = Method_OnLineShopSystem_<>c__DisplayClass42_0_<AddShopSellCount>b__0__;
      *(undefined8 *)(lVar5 + 0x10) =
           *Method_OnLineShopSystem_<>c__DisplayClass42_0_<AddShopSellCount>b__0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar3;
      *(longlong *)(lVar5 + 0x20) = lVar4;
      if (pSVar2 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
        lVar4 = System_Collections_Generic_List<ulong>__Find
                          (pSVar2,lVar5,
                           Method_System_Collections_Generic_List<OnLineShopItem>_Find__);
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + _count;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$CloseOnLineShop @ 18091dbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__CloseOnLineShop(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e40 = '\x01';
  }
  if ((__this->fields)._isOpen != false) {
    (__this->fields)._isOpen = false;
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pOVar1->fields).isOpen = false;
  }
  pOVar1 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
  OnLineShopModel___ctor(pOVar1,(MethodInfo *)0x0);
  (__this->fields)._model = pOVar1;
  return;
}


// ==== OnLineShopSystem$$OpenOnLineShop @ 18091dc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__OpenOnLineShop(OnLineShopSystem_o *__this,int32_t _type,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  DailyNoticeInfo_o *pDVar6;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  OnLineShopModel_o *pOVar11;
  System_DateTime_Fields local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e91 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37884 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e91 = '\x01';
  }
  pOVar11 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
  OnLineShopModel___ctor(pOVar11,(MethodInfo *)0x0);
  (__this->fields)._model = pOVar11;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar5 = (pFVar4->fields).PlayerConf;
    if ((__this->fields)._isOpen != true) {
      (__this->fields)._isOpen = true;
      if (pOVar11 == (OnLineShopModel_o *)0x0) goto LAB_18091de34;
      (pOVar11->fields).isOpen = true;
    }
    pOVar11 = (__this->fields)._model;
    if ((pOVar11 != (OnLineShopModel_o *)0x0) &&
       (pDVar6 = (pOVar11->fields).dailyNoticeInfo, pDVar6 != (DailyNoticeInfo_o *)0x0)) {
      (pDVar6->fields).isOpen = true;
      pOVar11 = (__this->fields)._model;
      if ((pOVar11 != (OnLineShopModel_o *)0x0) &&
         (pSVar7 = (pOVar11->fields).ShopItems,
         pSVar7 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) {
        iVar2 = (pSVar7->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar7->fields)._items,0,iVar2,0);
          (pSVar7->fields)._size = 0;
        }
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        OnLineShopSystem__AddShopType(__this,_type,(MethodInfo *)0x0);
        pOVar11 = (__this->fields)._model;
        if (pPVar5 != (PlayerConf_o *)0x0) {
          uVar8 = FUN_18149a4a0(&(pPVar5->fields).NowTime,0);
          uVar9 = FUN_18149a4a0(&(pPVar5->fields).NowTime,2);
          uVar10 = FUN_18149a4a0(&(pPVar5->fields).NowTime,3);
          local_res8.dateData = 0;
          FUN_181498180(&local_res8,uVar8,uVar9,uVar10,(pPVar5->fields).hour,0,0);
          if (pOVar11 != (OnLineShopModel_o *)0x0) {
            (pOVar11->fields)._UpdateTime.fields.dateData = local_res8.dateData;
            return;
          }
        }
      }
    }
  }
LAB_18091de34:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$GetShopTypeCount @ 18091de40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__GetShopTypeCount(OnLineShopSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  OnLineShopModel_o *pOVar2;
  uint uVar3;
  uint uVar4;
  
  pOVar2 = (__this->fields)._model;
  if (pOVar2 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pOVar2->fields).shoptype;
  uVar4 = uVar1 >> 1 & 1;
  uVar3 = uVar4 + 1;
  if ((uVar1 & 1) == 0) {
    uVar3 = uVar4;
  }
  return uVar3;
}


// ==== OnLineShopSystem$$GetCurHour @ 18091de70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__GetCurHour
                  (OnLineShopSystem_o *__this,int32_t intertime,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  ulonglong uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4de2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3784c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = FUN_181499300(&(pPVar3->fields).NowTime,(double)((pPVar3->fields).hour - intertime),
                        3600000);
  uVar4 = (uVar4 & 0x3fffffffffffffff) / 36000000000;
  return (int)uVar4 + (int)(uVar4 / 0x18) * -0x18;
}


// ==== OnLineShopSystem$$ProcessKeFu @ 18091df80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ProcessKeFu(OnLineShopSystem_o *__this,int32_t intertime,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  OnLineShopSystem_o *pOVar5;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar6;
  Il2CppObject *pIVar7;
  OnLineOrderInfo_o *_orderInfo;
  WarehouseSystem_o *__this_00;
  intptr_t *piVar8;
  int32_t iVar9;
  int iVar10;
  RecruitEmployeInfo_o *pRVar11;
  System_Predicate_OnLineOrderInfo__o *pSVar12;
  longlong lVar13;
  System_ValueTuple_int__float__o SVar14;
  ItemGoodsConfig_o *pIVar15;
  WareItemInfo_o *itemInfo;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  float fVar19;
  
  if (DAT_1826c4e01 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e01 = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    pRVar11 = OnLineShopModel__GetKeFuInfo(pOVar2,(MethodInfo *)0x0);
    if ((pRVar11 == (RecruitEmployeInfo_o *)0x0) ||
       (iVar9 = OnLineShopSystem__GetCurHour(__this,intertime,(MethodInfo *)0x0), 9 < iVar9 - 9U)) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
         (pOVar5 = (pFVar4->fields).GetOnLineShopSystem, pOVar5 != (OnLineShopSystem_o *)0x0)) &&
        (pOVar2 = (pOVar5->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)))) {
      pSVar6 = (pOVar2->fields).OrderList;
      if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (OnLineShopSystem_<>c_TypeInfo->static_fields->__9__47_0 ==
          (System_Predicate_OnLineOrderInfo__o *)0x0) {
        if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar7 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
        pSVar12 = (System_Predicate_OnLineOrderInfo__o *)
                  FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
        piVar8 = Method_OnLineShopSystem_<>c_<ProcessKeFu>b__47_0__;
        (pSVar12->fields).super.super.method_ptr =
             *Method_OnLineShopSystem_<>c_<ProcessKeFu>b__47_0__;
        (pSVar12->fields).super.super.method = (intptr_t)piVar8;
        (pSVar12->fields).super.super.m_target = pIVar7;
        OnLineShopSystem_<>c_TypeInfo->static_fields->__9__47_0 = pSVar12;
      }
      if ((pSVar6 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
         (lVar13 = System_Collections_Generic_List<ulong>__FindAll(pSVar6), lVar13 != 0)) {
        if (*(int *)(lVar13 + 0x18) < 1) {
          return;
        }
        iVar18 = 3;
        pOVar2 = (__this->fields)._model;
        if (pOVar2 != (OnLineShopModel_o *)0x0) {
          SVar14 = OnLineShopModel__GetKefuFuWuValueAndMoodFactor(pOVar2,(MethodInfo *)0x0);
          if (SVar14.fields.Item1 == 0) {
            return;
          }
          fVar19 = (float)(SVar14.fields.Item1 * (pRVar11->fields).mood) / DAT_1823666f8;
          uVar16 = *(int *)(lVar13 + 0x18) - 1;
          if ((int)uVar16 < 0) {
            return;
          }
          lVar17 = (longlong)(int)uVar16 * 8 + 0x20;
          do {
            if (iVar18 < 1) {
              return;
            }
            if (*(uint *)(lVar13 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            _orderInfo = *(OnLineOrderInfo_o **)(lVar17 + *(longlong *)(lVar13 + 0x10));
            piVar1 = &(__this->fields).kefuyuanNum;
            *piVar1 = *piVar1 + 1;
            iVar10 = UnityEngine_Random__RandomRangeInt(0);
            if (_orderInfo == (OnLineOrderInfo_o *)0x0) break;
            (_orderInfo->fields)._afterscore = 0;
            if (iVar10 < (int)fVar19) {
              (_orderInfo->fields)._servicescore = (pRVar11->fields).level;
              (_orderInfo->fields)._completeStatus = 3;
              (_orderInfo->fields)._aftersalespersonnel = (pRVar11->fields).name;
              OnLineShopSystem__AddRecordCompleteOrder(__this,_orderInfo,(MethodInfo *)0x0);
              pOVar2 = (__this->fields)._model;
              if (pOVar2 == (OnLineShopModel_o *)0x0) break;
              OnLineShopModel__set_OnlineMoney
                        (pOVar2,(float)(_orderInfo->fields)._totalPrice +
                                (pOVar2->fields)._onlineMoney,(MethodInfo *)0x0);
            }
            else {
              (_orderInfo->fields)._completeStatus = 2;
              (_orderInfo->fields)._aftersalespersonnel = (pRVar11->fields).name;
              pIVar15 = OnLineOrderInfo__get_itemGoodsConfig(_orderInfo,(MethodInfo *)0x0);
              iVar9 = (_orderInfo->fields)._shopCount;
              itemInfo = (WareItemInfo_o *)FUN_18011e230(WareItemInfo_TypeInfo);
              (itemInfo->fields).Durability = 100;
              if (pIVar15 == (ItemGoodsConfig_o *)0x0) break;
              (itemInfo->fields).itemmID = (pIVar15->fields).itemID;
              (itemInfo->fields).num = iVar9;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (__this_00 = (pFVar4->fields).GetWarehouseSystem,
                 __this_00 == (WarehouseSystem_o *)0x0)) break;
              WarehouseSystem__AddItem(__this_00,itemInfo,0,(MethodInfo *)0x0);
              OnLineShopSystem__AddRecordCompleteOrder(__this,_orderInfo,(MethodInfo *)0x0);
            }
            pOVar2 = (__this->fields)._model;
            if ((pOVar2 == (OnLineShopModel_o *)0x0) ||
               (pSVar6 = (pOVar2->fields).OrderList,
               pSVar6 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) break;
            FUN_180014890(pSVar6,_orderInfo);
            iVar18 = iVar18 + -1;
            lVar17 = lVar17 + -8;
            uVar16 = uVar16 - 1;
            if ((int)uVar16 < 0) {
              return;
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$ProcessDabao @ 18091e330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__ProcessDabao(OnLineShopSystem_o *__this,int32_t intertime,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopModel_o *pOVar2;
  RecruitEmployeInfo_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  OnLineShopSystem_o *pOVar6;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  WarehouseSystem_o *pWVar10;
  intptr_t *piVar11;
  int32_t iVar12;
  int32_t iVar13;
  System_ValueTuple_int__float__int__o *pSVar14;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar15;
  System_Predicate_OnLineOrderInfo__o *pSVar16;
  longlong lVar17;
  WareItemInfo_o *pWVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c4e10 == '\0') {
    local_38._0_4_ = 0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e10 = '\x01';
  }
  pOVar2 = (__this->fields)._model;
  if (pOVar2 != (OnLineShopModel_o *)0x0) {
    pSVar14 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor
                        ((System_ValueTuple_int__float__int__o *)local_38,pOVar2,(MethodInfo *)0x0);
    iVar19 = (pSVar14->fields).Item1;
    if (iVar19 == 0) {
      return;
    }
    pOVar2 = (__this->fields)._model;
    if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
       (pSVar15 = OnLineShopModel__GetAllDaBaoList(pOVar2,(MethodInfo *)0x0),
       pSVar15 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
      if (0 < (pSVar15->fields)._size) {
        pRVar3 = ((pSVar15->fields)._items)->m_Items[0];
        if (pRVar3 == (RecruitEmployeInfo_o *)0x0) goto LAB_18091e6fc;
        if ((pRVar3->fields).mood < 0x32) {
          iVar19 = (int)((float)iVar19 * DAT_182365e44);
        }
      }
      iVar12 = OnLineShopSystem__GetCurHour(__this,intertime,(MethodInfo *)0x0);
      if (9 < iVar12 - 9U) {
        return;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
          && (pOVar6 = (pFVar5->fields).GetOnLineShopSystem, pOVar6 != (OnLineShopSystem_o *)0x0))
         && (pOVar2 = (pOVar6->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
        pSVar7 = (pOVar2->fields).OrderList;
        if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (OnLineShopSystem_<>c_TypeInfo->static_fields->__9__48_0 ==
            (System_Predicate_OnLineOrderInfo__o *)0x0) {
          if ((((OnLineShopSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OnLineShopSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar8 = (Il2CppObject *)OnLineShopSystem_<>c_TypeInfo->static_fields->__9;
          pSVar16 = (System_Predicate_OnLineOrderInfo__o *)
                    FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
          piVar11 = Method_OnLineShopSystem_<>c_<ProcessDabao>b__48_0__;
          (pSVar16->fields).super.super.method_ptr =
               *Method_OnLineShopSystem_<>c_<ProcessDabao>b__48_0__;
          (pSVar16->fields).super.super.method = (intptr_t)piVar11;
          (pSVar16->fields).super.super.m_target = pIVar8;
          OnLineShopSystem_<>c_TypeInfo->static_fields->__9__48_0 = pSVar16;
        }
        if ((pSVar7 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
           (lVar17 = System_Collections_Generic_List<ulong>__FindAll(pSVar7), lVar17 != 0)) {
          if (*(int *)(lVar17 + 0x18) < 1) {
            return;
          }
          uVar20 = *(int *)(lVar17 + 0x18) - 1;
          if ((int)uVar20 < 0) {
            return;
          }
          lVar21 = (longlong)(int)uVar20 * 8 + 0x20;
          do {
            if (iVar19 < 1) {
              return;
            }
            if (*(uint *)(lVar17 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar9 = *(longlong *)(lVar21 + *(longlong *)(lVar17 + 0x10));
            iVar12 = 100;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar5 = (pFVar4->fields).m_PlayerManager,
                 pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pWVar10 = (pFVar5->fields).GetWarehouseSystem, lVar9 == 0)) ||
               (pWVar10 == (WarehouseSystem_o *)0x0)) break;
            pWVar18 = WarehouseSystem__GetWareitemInfo
                                (pWVar10,*(int32_t *)(lVar9 + 0x10),(MethodInfo *)0x0);
            if (pWVar18 != (WareItemInfo_o *)0x0) {
              iVar12 = (pWVar18->fields).Durability;
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pWVar10 = (pFVar5->fields).GetWarehouseSystem, pWVar10 == (WarehouseSystem_o *)0x0))
            break;
            iVar13 = WarehouseSystem__RemoveItem
                               (pWVar10,*(int32_t *)(lVar9 + 0x10),*(int32_t *)(lVar9 + 0x2c),
                                (MethodInfo *)0x0);
            if (iVar13 != -1) {
              *(int32_t *)(lVar9 + 0x24) = iVar12;
              piVar1 = &(__this->fields).dabaoyuanNum;
              *piVar1 = *piVar1 + 1;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pOVar6 = (pFVar5->fields).GetOnLineShopSystem,
                  pOVar6 == (OnLineShopSystem_o *)0x0 ||
                  ((pOVar2 = (pOVar6->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0 ||
                   (pSVar15 = OnLineShopModel__GetAllDaBaoList(pOVar2,(MethodInfo *)0x0),
                   pSVar15 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))))))
              break;
              if (0 < (pSVar15->fields)._size) {
                pRVar3 = ((pSVar15->fields)._items)->m_Items[0];
                if (pRVar3 == (RecruitEmployeInfo_o *)0x0) break;
                *(System_String_o **)(lVar9 + 0x30) = (pRVar3->fields).name;
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pOVar6 = (pFVar5->fields).GetOnLineShopSystem, pOVar6 == (OnLineShopSystem_o *)0x0
                 )) break;
              OnLineShopSystem__ChangeOrderStatus
                        (pOVar6,*(int32_t *)(lVar9 + 0x28),2,(MethodInfo *)0x0);
              iVar19 = iVar19 + -1;
            }
            lVar21 = lVar21 + -8;
            uVar20 = uVar20 - 1;
            if ((int)uVar20 < 0) {
              return;
            }
          } while( true );
        }
      }
    }
  }
LAB_18091e6fc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem$$GetOnLineCreditLevel @ 18091e710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopSystem__GetOnLineCreditLevel(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *__this_00;
  int32_t iVar1;
  
  if ((__this->fields)._isOpen == false) {
    return 0;
  }
  __this_00 = (__this->fields)._model;
  if (__this_00 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = OnLineShopModel__get_CreditLevel(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ==== OnLineShopSystem$$Release @ 18091e740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem__Release(OnLineShopSystem_o *__this,MethodInfo *method)

{
  OnLineShopModel_o *pOVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e86 = '\x01';
  }
  if ((__this->fields)._isOpen != false) {
    (__this->fields)._isOpen = false;
    pOVar1 = (__this->fields)._model;
    if (pOVar1 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pOVar1->fields).isOpen = false;
  }
  pOVar1 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
  OnLineShopModel___ctor(pOVar1,(MethodInfo *)0x0);
  (__this->fields)._model = pOVar1;
  return;
}


// ==== OnLineShopSystem.<>c$$.cctor @ 18091e7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem_<>c___cctor(MethodInfo *method)

{
  OnLineShopSystem___c_o *pOVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4de7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de7 = '\x01';
  }
  pOVar1 = (OnLineShopSystem___c_o *)FUN_18011e230(OnLineShopSystem_<>c_TypeInfo);
  OnLineShopSystem_<>c_TypeInfo->static_fields->__9 = pOVar1;
  return;
}


// ==== OnLineShopSystem.<>c$$<CheckEmployeeSalary>b__13_0 @ 18091e870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem_<>c__<CheckEmployeeSalary>b__13_0
               (OnLineShopSystem___c_o *__this,RecruitEmployeInfo_o *b,MethodInfo *method)

{
  int iVar1;
  
  if (b == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (b->fields).jobId;
  if (iVar1 < 4) {
    return false;
  }
  return iVar1 < 7;
}


// ==== OnLineShopSystem.<>c__DisplayClass35_0$$<ChangeOrderStatus>b__0 @ 18091e8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem_<>c__DisplayClass35_0__<ChangeOrderStatus>b__0
               (OnLineShopSystem___c__DisplayClass35_0_o *__this,OnLineOrderInfo_o *x,
               MethodInfo *method)

{
  if (x == (OnLineOrderInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (x->fields)._orderid == (__this->fields)._orderid;
}


// ==== OnLineShopSystem.<>c__DisplayClass38_0$$<AddShopType>b__0 @ 18091e8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OnLineShopSystem_<>c__DisplayClass38_0__<AddShopType>b__0
               (OnLineShopSystem___c__DisplayClass38_0_o *__this,WareItemInfo_o *v,
               MethodInfo *method)

{
  ItemGoodsConfig_o *pIVar1;
  
  if (v != (WareItemInfo_o *)0x0) {
    pIVar1 = WareItemInfo__get_config(v,(MethodInfo *)0x0);
    if (pIVar1 != (ItemGoodsConfig_o *)0x0) {
      return (pIVar1->fields).itemType == (__this->fields)._type;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopSystem.<>c__DisplayClass38_0$$<AddShopType>b__1 @ 18091e900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopSystem_<>c__DisplayClass38_0__<AddShopType>b__1
               (OnLineShopSystem___c__DisplayClass38_0_o *__this,WareItemInfo_o *v,
               MethodInfo *method)

{
  OnLineShopSystem_o *__this_00;
  ItemGoodsConfig_o *_config;
  
  __this_00 = (__this->fields).__4__this;
  if (v != (WareItemInfo_o *)0x0) {
    _config = WareItemInfo__get_config(v,(MethodInfo *)0x0);
    if (__this_00 != (OnLineShopSystem_o *)0x0) {
      OnLineShopSystem__AddShopItem(__this_00,_config,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


