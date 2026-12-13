// ==== KITData$$.ctor @ 1809603f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITData___ctor(KITData_o *__this,MethodInfo *method)

{
  (__this->fields).cutGap = 0.6;
  (__this->fields).stirGap_max = 1.8;
  (__this->fields).stirGap_perfect = 1.2;
  (__this->fields).stirGap_min = 0.8;
  (__this->fields).stirProgressAdd = 10.0;
  (__this->fields).stirProgressAddRatio = 25.0;
  (__this->fields).fancyCook_min = 1.2;
  (__this->fields).fancyCook_perfcet = 1.5;
  (__this->fields).fancyCook_max = 1.8;
  (__this->fields).progressBack_stirfry = 4.0;
  (__this->fields).progressBonus_fancyCook = 15.0;
  (__this->fields).progressAdd_fancyCook = 8.0;
  (__this->fields).gameScore = 0x32;
  (__this->fields).retryChance = 3;
  (__this->fields).levelIDMax = 0x18;
  KITData__InitFood(__this,(MethodInfo *)0x0);
  KITData__InitDish(__this,(MethodInfo *)0x0);
  KITData__InitStage(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITData$$InitFood @ 180960490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITData__InitFood(KITData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CookFoodCfg__o *pSVar4;
  char cVar5;
  System_Collections_Generic_Dictionary_int__CookFoodCfg__o *pSVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c5047 == '\0') {
    local_50 = (System_Collections_Generic_List_CookFoodCfg__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd5c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5047 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_CookFoodCfg>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_CookFoodCfg>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar6,0,0,puVar1);
    (__this->fields).foodDatas = pSVar6;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).cookFoodCfgs,
       pSVar4 != (System_Collections_Generic_List_CookFoodCfg__o *)0x0)) {
      uStack_2c = (pSVar4->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar4,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar4;
      while( true ) {
        cVar5 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<CookFoodCfg>_MoveNext__
                             );
        if (cVar5 == '\0') {
          return;
        }
        pSVar6 = (__this->fields).foodDatas;
        if (local_28 == 0) break;
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_CookFoodCfg>_Add__ + 0x18)
                    + 0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar6,*(undefined4 *)(local_28 + 0x10),local_28,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_CookFoodCfg>_Add__
                                            + 0x18) >> 8),2),puVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITData$$InitDish @ 180960640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITData__InitDish(KITData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CookDishCfg__o *pSVar4;
  char cVar5;
  System_Collections_Generic_Dictionary_int__CookDishCfg__o *pSVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c4f95 == '\0') {
    local_50 = (System_Collections_Generic_List_CookDishCfg__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd54 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f95 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_Dictionary_int__CookDishCfg__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_CookDishCfg>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_int__CookDishCfg__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_CookDishCfg>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar6,0,0,puVar1);
    (__this->fields).dishDatas = pSVar6;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).cookDishCfgs,
       pSVar4 != (System_Collections_Generic_List_CookDishCfg__o *)0x0)) {
      uStack_2c = (pSVar4->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar4,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar4;
      while( true ) {
        cVar5 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<CookDishCfg>_MoveNext__
                             );
        if (cVar5 == '\0') {
          return;
        }
        pSVar6 = (__this->fields).dishDatas;
        if (local_28 == 0) break;
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__CookDishCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_CookDishCfg>_Add__ + 0x18)
                    + 0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar6,*(undefined4 *)(local_28 + 0x10),local_28,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_CookDishCfg>_Add__
                                            + 0x18) >> 8),2),puVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITData$$InitStage @ 1809607f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITData__InitStage(KITData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CookStageCfg__o *pSVar4;
  char cVar5;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c4ff7 == '\0') {
    local_50 = (System_Collections_Generic_List_CookStageCfg__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd64 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff7 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_CookStageCfg>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar6,0,0,puVar1);
    (__this->fields).stageDatas = pSVar6;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).cookStageCfgs,
       pSVar4 != (System_Collections_Generic_List_CookStageCfg__o *)0x0)) {
      uStack_2c = (pSVar4->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar4,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar4;
      while( true ) {
        cVar5 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<CookStageCfg>_MoveNext__
                             );
        if (cVar5 == '\0') {
          return;
        }
        pSVar6 = (__this->fields).stageDatas;
        if (local_28 == 0) break;
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,*(undefined4 *)(local_28 + 0x10));
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_Add__ + 0x18)
                    + 0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar6,*(undefined4 *)(local_28 + 0x10),local_28,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_Add__
                                            + 0x18) >> 8),2),puVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITData$$CreateFood @ 1809609a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookFoodCfg_o * KITData__CreateFood(KITData_o *__this,int32_t foodID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CookFoodCfg__o *pSVar1;
  CookFoodCfg_o *pCVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fed = '\x01';
  }
  pSVar1 = (__this->fields).foodDatas;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pCVar2 = (CookFoodCfg_o *)
           System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar1,foodID,
                      Method_System_Collections_Generic_Dictionary<int,_CookFoodCfg>_get_Item__);
  return pCVar2;
}


