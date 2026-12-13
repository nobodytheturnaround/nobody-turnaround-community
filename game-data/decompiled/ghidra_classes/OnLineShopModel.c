// ==== OnLineShopModel$$get_OnlineMoney @ 180376cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float OnLineShopModel__get_OnlineMoney(OnLineShopModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._onlineMoney;
}


// ==== OnLineShopModel$$get_AllReturnGoodsScore @ 180376dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_AllReturnGoodsScore(OnLineShopModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._allReturnGoodsScore;
}


// ==== OnLineShopModel$$set_UpdateTime @ 1804ccba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_UpdateTime
               (OnLineShopModel_o *__this,System_DateTime_o value,MethodInfo *method)

{
  (__this->fields)._UpdateTime.fields.dateData = (uint64_t)value.fields.dateData;
  return;
}


// ==== OnLineShopModel$$set_LastDailyOrderCount @ 1804dbda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_LastDailyOrderCount
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._lastdailyOrderCount = value;
  return;
}


// ==== OnLineShopModel$$set_LastDailyPaymentAmount @ 1804dbdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_LastDailyPaymentAmount
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._lastdailypaymentamount = value;
  return;
}


// ==== OnLineShopModel$$set_AdRemainTime @ 1804dbdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_AdRemainTime(OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._adremainTime = value;
  return;
}


// ==== OnLineShopModel$$get_AllOrderCount @ 180589ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_AllOrderCount(OnLineShopModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._allOrderCount;
}


// ==== OnLineShopModel$$set_AllOrderCount @ 1806b0fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_AllOrderCount(OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._allOrderCount = value;
  return;
}


// ==== OnLineShopModel$$set_LastDailyVisitors @ 1808839e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_LastDailyVisitors
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._lastDailyVisitors = value;
  return;
}


// ==== OnLineShopModel$$get_OrderIdCumulativeValue @ 180910ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_OrderIdCumulativeValue(OnLineShopModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._orderidCumulativeValue;
}


// ==== OnLineShopModel$$set_OrderIdCumulativeValue @ 180910ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_OrderIdCumulativeValue
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._orderidCumulativeValue = value;
  return;
}


// ==== OnLineShopModel$$set_OnlineMoney @ 1809157a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_OnlineMoney(OnLineShopModel_o *__this,float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  OnlineShopPanel_o *__this_02;
  float value_00;
  float fVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4e9a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e9a = '\x01';
  }
  fVar4 = (__this->fields)._onlineMoney;
  if (fVar4 < value) {
    fVar4 = value - fVar4;
    value_00 = fVar4 + (__this->fields).CumulativeFlow;
    (__this->fields).CumulativeFlow = value_00;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180915977;
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).GetRankLabelSystem, pFVar3 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar3,0xff,value_00,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180915977;
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).GetRankLabelSystem, pFVar3 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar3,0xf6,fVar4,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180915977;
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__SetAchivemntTargetAddValue(__this_00,2,fVar4,(MethodInfo *)0x0);
    }
  }
  (__this->fields)._onlineMoney = value;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  (__this->fields)._onlineMoney = fVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar1->fields).m_UIManager;
    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
      __this_02 = (OnlineShopPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this_01,0x93,Method_FrameWork_UIManager_GetPanel<OnlineShopPanel>__);
      if (__this_02 != (OnlineShopPanel_o *)0x0) {
        OnlineShopPanel__RefreshPlayerMoney(__this_02,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_180915977:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$AddMoney @ 180915980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__AddMoney(OnLineShopModel_o *__this,float _money,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  OnlineShopPanel_o *__this_01;
  float fVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e50 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e50 = '\x01';
  }
  fVar2 = _money + (__this->fields)._onlineMoney;
  (__this->fields)._onlineMoney = fVar2;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar2 = Tools__FloatToN2(fVar2,(MethodInfo *)0x0);
  (__this->fields)._onlineMoney = fVar2;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar1->fields).m_UIManager;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    __this_01 = (OnlineShopPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x93,Method_FrameWork_UIManager_GetPanel<OnlineShopPanel>__);
    if (__this_01 != (OnlineShopPanel_o *)0x0) {
      OnlineShopPanel__RefreshPlayerMoney(__this_01,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== OnLineShopModel$$set_Fans @ 180915a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_Fans(OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  if (value < 0) {
    value = 0;
  }
  (__this->fields)._fans = value;
  return;
}


// ==== OnLineShopModel$$get__anchorvisitors @ 180915a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get__anchorvisitors(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  int32_t iVar4;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar5;
  RecruitEmployeInfo_o *__this_01;
  float fVar6;
  
  iVar4 = 0;
  if (DAT_1826c4e89 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e89 = '\x01';
  }
  if (DAT_1826c4de0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de0 = '\x01';
  }
  fVar6 = 0.0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,5,(MethodInfo *)0x0);
  if ((pSVar5 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar5->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar5,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar4 = RecruitEmployeInfo__GetAttById(__this_01,0xd,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar6 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar6 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
    }
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar4 = UnityEngine_Mathf__CeilToInt((float)iVar4 * fVar6,0);
  return iVar4;
}


// ==== OnLineShopModel$$set_AllReturnGoodsScore @ 180915c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_AllReturnGoodsScore
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._allReturnGoodsScore = value;
  return;
}


// ==== OnLineShopModel$$set_ShopExp @ 180915c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_ShopExp(OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  if (value < 0) {
    value = 0;
  }
  (__this->fields)._shopExp = value;
  return;
}


// ==== OnLineShopModel$$set_AllCompleteOrderCount @ 180915c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_AllCompleteOrderCount
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._allCompleteOrderCount = value;
  return;
}


// ==== OnLineShopModel$$set_AllCompleteOrderMoney @ 180915ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel__set_AllCompleteOrderMoney
               (OnLineShopModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._allCompleteOrderMoney = value;
  return;
}


// ==== OnLineShopModel$$get_CreditLevel @ 180915cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_CreditLevel(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  DailyNoticeInfo_o *pDVar4;
  OnlineShopCreditScoreConfig_o *pOVar5;
  
  if (DAT_1826c4e78 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3772c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e78 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pOVar5 = FrameWork_DataManager__GetOnLineCreditLevelByScore
                       (__this_00,(__this->fields)._creditscore,(MethodInfo *)0x0);
    if (pOVar5 != (OnlineShopCreditScoreConfig_o *)0x0) {
      iVar1 = (pOVar5->fields).creditLv;
      iVar2 = (__this->fields)._creditLevel;
      if (iVar1 != iVar2) {
        if (iVar2 != 0) {
          pDVar4 = (__this->fields).dailyNoticeInfo;
          if (pDVar4 == (DailyNoticeInfo_o *)0x0) goto LAB_180915d70;
          (pDVar4->fields).LastCreditLevel = iVar2;
        }
        (__this->fields)._creditLevel = iVar1;
      }
      return iVar1;
    }
  }
LAB_180915d70:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$get_ServerLevel @ 180915d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_ServerLevel(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e6f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3779c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e6f = '\x01';
  }
  iVar3 = (__this->fields)._allOrderCount;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = (__this->fields)._allCompleteScores;
    iVar1 = (__this->fields)._allReturnGoodsScore;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar2 = UnityEngine_Mathf__CeilToInt((float)(iVar1 + iVar2) / (float)iVar3,0);
    iVar3 = 0;
    if (0 < iVar2) {
      if (5 < iVar2) {
        iVar2 = 5;
      }
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


// ==== OnLineShopModel$$get_VisitorsOneHour @ 180915e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_VisitorsOneHour(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  int iVar5;
  int32_t iVar6;
  int iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  code *pcVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4e69 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e69 = '\x01';
  }
  if (DAT_1826c4e6a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3771c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e6a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).OnlineShopConfigDic,
     pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
    iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                      (pSVar4,STR_BaseVisitor_26f9ca0,
                       Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar6 = OnLineShopModel__get_CreditLevel(__this,(MethodInfo *)0x0);
    if (DAT_1826c4df0 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37730 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37734 + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4df0 = '\x01';
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).OnlineShopConfigDic,
       pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar4,STR_CreditLvMulti_26fa140,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      iVar8 = OnLineShopModel__get_Advisitors(__this,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._fans;
      iVar9 = OnLineShopModel__get_FansNumDiv(__this,(MethodInfo *)0x0);
      iVar10 = OnLineShopModel__get_MaxFansNumRate(__this,(MethodInfo *)0x0);
      if (DAT_1826ce7a8 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ce7a8 = pcVar11;
      }
      fVar13 = (float)(*DAT_1826ce7a8)();
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar6 = UnityEngine_Mathf__CeilToInt
                        (((float)iVar10 * DAT_182365c88 * (float)(iVar1 / iVar9) +
                         (float)(iVar7 * iVar6 + iVar8 + iVar5)) * fVar13,0);
      return iVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$get_Advisitors @ 180916140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_Advisitors(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  OnlineShopCreditScoreConfig_o *pOVar2;
  
  if (DAT_1826c4e00 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e00 = '\x01';
  }
  if ((__this->fields)._adremainTime < 1) {
    return 0;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pOVar2 = FrameWork_DataManager__GetOnLineCreditLevelByScore
                       (__this_00,(__this->fields)._creditscore,(MethodInfo *)0x0);
    if (pOVar2 != (OnlineShopCreditScoreConfig_o *)0x0) {
      return (pOVar2->fields).advVisitor;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$get_TimeInterval @ 180916200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_TimeInterval(OnLineShopModel_o *__this,MethodInfo *method)

{
  System_DateTime_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong local_res18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e5d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e5d = '\x01';
  }
  local_res18 = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = &(pPVar4->fields).NowTime;
  if ((pPVar4->fields).hour < 0x18) {
    uVar6 = FUN_18149a4a0(pSVar1,0);
    uVar7 = FUN_18149a4a0(&(pPVar4->fields).NowTime,2);
    uVar8 = FUN_18149a4a0(&(pPVar4->fields).NowTime,3);
    local_res18 = 0;
    FUN_181498180(&local_res18,uVar6,uVar7,uVar8,(pPVar4->fields).hour,0,0);
    uVar5 = (__this->fields)._UpdateTime.fields.dateData;
    if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar9 = (local_res18 & 0x3fffffffffffffff) - (uVar5 & 0x3fffffffffffffff);
  }
  else {
    uVar6 = FUN_18149a4a0(pSVar1,0);
    uVar7 = FUN_18149a4a0(&(pPVar4->fields).NowTime,2);
    uVar8 = FUN_18149a4a0(&(pPVar4->fields).NowTime,3);
    FUN_181498180(&local_res18,uVar6,uVar7,uVar8,0,0,0);
    uVar10 = FUN_181499300(&local_res18,DAT_182366070,86400000);
    uVar5 = (__this->fields)._UpdateTime.fields.dateData;
    if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar9 = (uVar10 & 0x3fffffffffffffff) - (uVar5 & 0x3fffffffffffffff);
  }
  return (int)((double)lVar9 * _DAT_182365d10);
}


// ==== OnLineShopModel$$get_AdPriceDaily @ 180916440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_AdPriceDaily(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  OnlineShopCreditScoreConfig_o *pOVar2;
  
  if (DAT_1826c4e21 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e21 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pOVar2 = FrameWork_DataManager__GetOnLineCreditLevelByScore
                       (__this_00,(__this->fields)._creditscore,(MethodInfo *)0x0);
    if (pOVar2 != (OnlineShopCreditScoreConfig_o *)0x0) {
      return (pOVar2->fields).advPrice;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$get_BaseConversionRate @ 1809164f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float OnLineShopModel__get_BaseConversionRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  int32_t iVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3770c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e5e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
    iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                      (pSVar3,STR_ConverRate_26fa2f8,
                       Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar5 = OnLineShopModel__get_ServerLevel(__this,(MethodInfo *)0x0);
    if (DAT_1826c4e44 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377a0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377a4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4e44 = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
       pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar3,STR_ServiceLvMulti_26f9dd0,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      return (float)(iVar6 * iVar5 + iVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$get_BaseReturnGoosRate @ 180916670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_BaseReturnGoosRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  int iVar6;
  int32_t iVar7;
  System_ValueTuple_int__float__int__o *pSVar8;
  int local_48;
  float fStack_34;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4dfa == '\0') {
    local_28._0_4_ = 0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37714 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dfa = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar5 = (pFVar4->fields).OnlineShopConfigDic,
     pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar5,STR_ReturnGoodsRate_26fa2d8);
  pSVar8 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor
                     ((System_ValueTuple_int__float__int__o *)local_28,__this,(MethodInfo *)0x0);
  uVar1 = (pSVar8->fields).Item1;
  uVar2 = (pSVar8->fields).Item2;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar7 = UnityEngine_Mathf__CeilToInt
                    ((DAT_182365f50 - (float)(int)uVar1 * DAT_182365c88 * (float)uVar2) *
                     (float)iVar6,0);
  return iVar7;
}


// ==== OnLineShopModel$$get_GoodEvaluateWeight @ 1809167b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_GoodEvaluateWeight(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  int32_t iVar5;
  System_ValueTuple_int__float__o SVar6;
  float fStackX_1c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e7d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e7d = '\x01';
  }
  SVar6 = OnLineShopModel__GetKefuFuWuValueAndMoodFactor(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_GoodEvaluateWeight_26f9e90,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fStackX_1c = SVar6.fields.Item2;
  iVar5 = UnityEngine_Mathf__CeilToInt
                    (((float)SVar6.fields.Item1 * DAT_182365c88 * fStackX_1c + DAT_182365f50) *
                     (float)iVar4,0);
  return iVar5;
}


// ==== OnLineShopModel$$get_MidEvaluateWeight @ 1809168d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MidEvaluateWeight(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e46 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3777c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e46 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MidEvaluateWeight_26f9db0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_BadEvaluateWeight @ 180916980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_BadEvaluateWeight(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ea7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ea7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_BadEvaluateWeight_26fa378,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_ExpressCostRate @ 180916a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_ExpressCostRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e42 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3773c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e42 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_ExpressCostRate_26f9e50,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MinDiscountRate @ 180916ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MinDiscountRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37784 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e7a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MinDiscountRate_26f9e10,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MaxDiscountRate @ 180916b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MaxDiscountRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e70 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3775c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e70 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MaxDiscountRate_26fa268,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_BaseVisitor @ 180916c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_BaseVisitor(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e6a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3771c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e6a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_BaseVisitor_26f9ca0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_CreditLvMulti @ 180916cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_CreditLvMulti(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4df0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_CreditLvMulti_26fa140,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_ServiceLvMulti @ 180916da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_ServiceLvMulti(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e44 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e44 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_ServiceLvMulti_26f9dd0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_FansNumDiv @ 180916e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_FansNumDiv(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e90 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_FansNumDiv_26fa528,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_FansNumPlus @ 180916f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_FansNumPlus(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3774c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e20 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_FansNumPlus_26fa3c0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MaxFansNumRate @ 180916fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MaxFansNumRate(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e0c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e0c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MaxFansNumRate_26f9e20,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MinPlayerRunOrder @ 180917060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MinPlayerRunOrder(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e31 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3778c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e31 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MinPlayerRunOrder_26f9fa0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MaxPlayerRunOrder @ 180917110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MaxPlayerRunOrder(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e4c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3776c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e4c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MaxPlayerRunOrder_26fa0e0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MinPlayerRunVisitor @ 1809171c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MinPlayerRunVisitor(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e5a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e5a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MinPlayerRunVisitor_26fa458,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_MaxPlayerRunVisitor @ 180917270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_MaxPlayerRunVisitor(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e18 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e18 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_MaxPlayerRunVisitor_26fa368,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_BestSellChance @ 180917320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_BestSellChance(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e87 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_BestSellChance_26f9d60,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$get_UnsalableChance @ 1809173d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopModel__get_UnsalableChance(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e7e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x377b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e7e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_UnsalableChance_26f9ec8,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== OnLineShopModel$$GetKefuDaoGouValueAndMoodFactor @ 180917480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__float__o
OnLineShopModel__GetKefuDaoGouValueAndMoodFactor(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  System_ValueTuple_int__float__Fields SVar4;
  int32_t iVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  RecruitEmployeInfo_o *__this_01;
  float fVar7;
  
  iVar5 = 0;
  if (DAT_1826c4e34 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e34 = '\x01';
  }
  fVar7 = 0.0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,4,(MethodInfo *)0x0);
  if ((pSVar6 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar6->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar6,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar5 = RecruitEmployeInfo__GetAttById(__this_01,10,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar7 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
    }
  }
  SVar4.Item2 = fVar7;
  SVar4.Item1 = iVar5;
  return (System_ValueTuple_int__float__o)SVar4;
}


// ==== OnLineShopModel$$GetKefuFuWuValueAndMoodFactor @ 1809175c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__float__o
OnLineShopModel__GetKefuFuWuValueAndMoodFactor(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  System_ValueTuple_int__float__Fields SVar4;
  int32_t iVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  RecruitEmployeInfo_o *__this_01;
  float fVar7;
  
  iVar5 = 0;
  if (DAT_1826c4e8f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e8f = '\x01';
  }
  fVar7 = 0.0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,4,(MethodInfo *)0x0);
  if ((pSVar6 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar6->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar6,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar5 = RecruitEmployeInfo__GetAttById(__this_01,0xb,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar7 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
    }
  }
  SVar4.Item2 = fVar7;
  SVar4.Item1 = iVar5;
  return (System_ValueTuple_int__float__o)SVar4;
}


// ==== OnLineShopModel$$GetKeFuInfo @ 180917700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RecruitEmployeInfo_o * OnLineShopModel__GetKeFuInfo(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *__this_00;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  
  if (DAT_1826c4e22 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e22 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).RecruitEmployeesSystem,
     __this_00 != (RecruitEmployeesSystem_o *)0x0)) {
    pSVar3 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,4,(MethodInfo *)0x0);
    if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((pSVar3->fields)._size < 1) {
        return (RecruitEmployeInfo_o *)0x0;
      }
      return ((pSVar3->fields)._items)->m_Items[0];
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLineShopModel$$GetZhuBoDaiHuoValueAndMoodFactor @ 1809177c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__float__o
OnLineShopModel__GetZhuBoDaiHuoValueAndMoodFactor(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  System_ValueTuple_int__float__Fields SVar4;
  int32_t iVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  RecruitEmployeInfo_o *__this_01;
  float fVar7;
  
  iVar5 = 0;
  if (DAT_1826c4e07 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e07 = '\x01';
  }
  fVar7 = 0.0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,5,(MethodInfo *)0x0);
  if ((pSVar6 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar6->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar6,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar5 = RecruitEmployeInfo__GetAttById(__this_01,0xc,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar7 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
    }
  }
  SVar4.Item2 = fVar7;
  SVar4.Item1 = iVar5;
  return (System_ValueTuple_int__float__o)SVar4;
}


// ==== OnLineShopModel$$GetZhuBoVisitorsValueAndMoodFactor @ 180917900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__float__o
OnLineShopModel__GetZhuBoVisitorsValueAndMoodFactor(OnLineShopModel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  System_ValueTuple_int__float__Fields SVar4;
  int32_t iVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  RecruitEmployeInfo_o *__this_01;
  float fVar7;
  
  iVar5 = 0;
  if (DAT_1826c4de0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4de0 = '\x01';
  }
  fVar7 = 0.0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,5,(MethodInfo *)0x0);
  if ((pSVar6 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar6->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar6,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar5 = RecruitEmployeInfo__GetAttById(__this_01,0xd,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar7 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
    }
  }
  SVar4.Item2 = fVar7;
  SVar4.Item1 = iVar5;
  return (System_ValueTuple_int__float__o)SVar4;
}


// ==== OnLineShopModel$$GetDaBaoskillValueAndMoodFactor @ 180917a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__float__int__o *
OnLineShopModel__GetDaBaoskillValueAndMoodFactor
          (System_ValueTuple_int__float__int__o *__return_storage_ptr__,OnLineShopModel_o *__this,
          MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  int32_t iVar4;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar5;
  RecruitEmployeInfo_o *__this_01;
  int32_t iVar6;
  float fVar7;
  
  iVar4 = 0;
  if (DAT_1826c4e58 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e58 = '\x01';
  }
  fVar7 = 0.0;
  iVar6 = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,6,(MethodInfo *)0x0);
  if ((pSVar5 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar5->fields)._size)) {
    __this_01 = (RecruitEmployeInfo_o *)
                System_Linq_Enumerable__First<object>
                          (pSVar5,Method_System_Linq_Enumerable_First<RecruitEmployeInfo>__);
    if (__this_01 != (RecruitEmployeInfo_o *)0x0) {
      iVar4 = RecruitEmployeInfo__GetAttById(__this_01,0xe,(MethodInfo *)0x0);
      iVar1 = (__this_01->fields).mood;
      if (iVar1 < 0x33) {
        fVar7 = (float)iVar1 / DAT_182366690;
      }
      else {
        fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
      }
      iVar6 = (__this_01->fields).level;
    }
  }
  (__return_storage_ptr__->fields).Item1 = iVar4;
  (__return_storage_ptr__->fields).Item2 = fVar7;
  (__return_storage_ptr__->fields).Item3 = iVar6;
  return __return_storage_ptr__;
}


// ==== OnLineShopModel$$GetAllDaBaoList @ 180917b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_RecruitEmployeInfo__o *
OnLineShopModel__GetAllDaBaoList(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *__this_00;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  
  if (DAT_1826c4e8c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e8c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,6,(MethodInfo *)0x0);
  return pSVar3;
}


// ==== OnLineShopModel$$GetZhuBoList @ 180917c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_RecruitEmployeInfo__o *
OnLineShopModel__GetZhuBoList(OnLineShopModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *__this_00;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  
  if (DAT_1826c4e3b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e3b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).RecruitEmployeesSystem,
     __this_00 == (RecruitEmployeesSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,5,(MethodInfo *)0x0);
  return pSVar3;
}


// ==== OnLineShopModel$$.ctor @ 180917cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopModel___ctor(OnLineShopModel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  DailyNoticeInfo_o *pDVar3;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar4;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e15 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<RecruitEmployeInfo>__ctor__);
  (__this->fields).badMoodEmployees = pSVar2;
  (__this->fields)._orderidCumulativeValue = 1;
  pDVar3 = (DailyNoticeInfo_o *)FUN_18011e230(DailyNoticeInfo_TypeInfo);
  (pDVar3->fields).LastCreditLevel = 1;
  (__this->fields).dailyNoticeInfo = pDVar3;
  pSVar4 = (System_Collections_Generic_List_OnLineShopItem__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineShopItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<OnLineShopItem>__ctor__);
  (__this->fields).ShopItems = pSVar4;
  pSVar5 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).OrderList = pSVar5;
  pSVar5 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).recordCompleteOrderList = pSVar5;
  pSVar6 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar6);
  (__this->fields).RecordSellAmountEveryDay = pSVar6;
  pSVar6 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar6);
  (__this->fields).RecordOrdersEveryDay = pSVar6;
  pSVar6 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar6);
  (__this->fields).RecordVisitorsEveryDay = pSVar6;
  pSVar7 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_OnLineEventInfo>_TypeInfo);
  if (pSVar7 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_OnLineEventInfo>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar7,0,0,puVar1);
  (__this->fields).OnLineEventDic = pSVar7;
  return;
}


