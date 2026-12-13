// ==== RZKitchen.RZKITGameManager$$GameStop @ 1808051b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__GameStop(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isEnable = false;
  return;
}


// ==== RZKitchen.RZKITGameManager$$Awake @ 180a0d0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__Awake(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d5 = '\x01';
  }
  RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RZKitchen.RZKITGameManager$$get_Data @ 180a0d150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KITData_o *
RZKitchen_RZKITGameManager__get_Data(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  KITData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e3 = '\x01';
  }
  __this_00 = (__this->fields).data;
  if (__this_00 == (KITData_o *)0x0) {
    __this_00 = (KITData_o *)FUN_18011e230(KITData_TypeInfo);
    (__this_00->fields).cutGap = 0.6;
    (__this_00->fields).stirGap_max = 1.8;
    (__this_00->fields).stirGap_perfect = 1.2;
    (__this_00->fields).stirGap_min = 0.8;
    (__this_00->fields).stirProgressAdd = 10.0;
    (__this_00->fields).stirProgressAddRatio = 25.0;
    (__this_00->fields).fancyCook_min = 1.2;
    (__this_00->fields).fancyCook_perfcet = 1.5;
    (__this_00->fields).fancyCook_max = 1.8;
    (__this_00->fields).progressBack_stirfry = 4.0;
    (__this_00->fields).progressBonus_fancyCook = 15.0;
    (__this_00->fields).progressAdd_fancyCook = 8.0;
    (__this_00->fields).gameScore = 0x32;
    (__this_00->fields).retryChance = 3;
    (__this_00->fields).levelIDMax = 0x18;
    KITData__InitFood(__this_00,(MethodInfo *)0x0);
    KITData__InitDish(__this_00,(MethodInfo *)0x0);
    KITData__InitStage(__this_00,(MethodInfo *)0x0);
    (__this->fields).data = __this_00;
  }
  return __this_00;
}


// ==== RZKitchen.RZKITGameManager$$JudgmentFoodCurNeed @ 180a0d280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZKitchen_RZKITGameManager__JudgmentFoodCurNeed
               (RZKitchen_RZKITGameManager_o *__this,int32_t foodID,int32_t knikeCnt,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar1;
  uint uVar2;
  KITData_o *pKVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ce = '\x01';
  }
  pKVar3 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pKVar3 != (KITData_o *)0x0) &&
     (pSVar1 = (pKVar3->fields).stageDatas,
     pSVar1 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
    lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,(__this->fields).LevelID,
                       Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__);
    if (lVar4 != 0) {
      uVar2 = FUN_1800205b0(*(undefined8 *)(lVar4 + 0x58));
      if ((int)uVar2 < 0) {
        return false;
      }
      pKVar3 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pKVar3 != (KITData_o *)0x0) &&
         (pSVar1 = (pKVar3->fields).stageDatas,
         pSVar1 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
        lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,(__this->fields).LevelID,
                           Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                          );
        if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x60), lVar4 != 0)) {
          if (*(uint *)(lVar4 + 0x18) <= uVar2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          return *(int *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 4) <= knikeCnt;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchen.RZKITGameManager$$GetFoodCurNeed @ 180a0d3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZKitchen_RZKITGameManager__GetFoodCurNeed
                (RZKitchen_RZKITGameManager_o *__this,int32_t foodID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar1;
  uint uVar2;
  KITData_o *pKVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5522 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5522 = '\x01';
  }
  pKVar3 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pKVar3 != (KITData_o *)0x0) &&
     (pSVar1 = (pKVar3->fields).stageDatas,
     pSVar1 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
    lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,(__this->fields).LevelID,
                       Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__);
    if (lVar4 != 0) {
      uVar2 = FUN_1800205b0(*(undefined8 *)(lVar4 + 0x58));
      pKVar3 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pKVar3 != (KITData_o *)0x0) &&
         (pSVar1 = (pKVar3->fields).stageDatas,
         pSVar1 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
        lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,(__this->fields).LevelID,
                           Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                          );
        if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x60), lVar4 != 0)) {
          if (*(uint *)(lVar4 + 0x18) <= uVar2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          return (float)*(int *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 4);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchen.RZKITGameManager$$SetPoints @ 180a0d4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__SetPoints
               (RZKitchen_RZKITGameManager_o *__this,float time,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar1;
  KITData_o *pKVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  int32_t iVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar6 = 0;
  if (DAT_1826c5559 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5559 = '\x01';
  }
  pKVar2 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pKVar2 != (KITData_o *)0x0) &&
     (pSVar1 = (pKVar2->fields).stageDatas,
     pSVar1 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,(__this->fields).LevelID,
                       Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x70) != 0)) {
      uVar5 = *(uint *)(*(longlong *)(lVar3 + 0x70) + 0x18);
      while( true ) {
        do {
          uVar5 = uVar5 - 1;
          if ((int)uVar5 < 0) {
            (__this->fields).Score = iVar6;
            return;
          }
          pKVar2 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
          if ((pKVar2 == (KITData_o *)0x0) ||
             (pSVar1 = (pKVar2->fields).stageDatas,
             pSVar1 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0))
          goto LAB_180a0d65f;
          lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,(__this->fields).LevelID,
                             Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                            );
          if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x70), lVar3 == 0)) goto LAB_180a0d65f;
          if (*(uint *)(lVar3 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        } while ((float)*(int *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 4) < time);
        pKVar2 = RZKitchen_RZKITGameManager__get_Data(__this,(MethodInfo *)0x0);
        if ((pKVar2 == (KITData_o *)0x0) ||
           (pSVar1 = (pKVar2->fields).stageDatas,
           pSVar1 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) break;
        lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,(__this->fields).LevelID,
                           Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                          );
        if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x78), lVar3 == 0)) break;
        if (*(uint *)(lVar3 + 0x18) <= uVar5) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        iVar6 = *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 4);
      }
    }
  }
LAB_180a0d65f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchen.RZKITGameManager$$GameLoseSetPoints @ 180a0d680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__GameLoseSetPoints
               (RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).Score = -1;
  return;
}


// ==== RZKitchen.RZKITGameManager$$get_IsEnable @ 180a0d690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZKitchen_RZKITGameManager__get_IsEnable
               (RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).isEnable;
}


// ==== RZKitchen.RZKITGameManager$$Start @ 180a0d6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__Start(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_ParticleSystem_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c556c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
LAB_180a0d817:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).testVersion == 0) {
    pUVar2 = (__this->fields).VinEffects;
    if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_180a0d817;
    if (DAT_1826d22e8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d22e8 = pcVar3;
    }
    (*DAT_1826d22e8)(pUVar2,1);
    (__this->fields).isEnable = true;
    if (DAT_1826c54eb == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bca0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bca4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c54eb = '\x01';
    }
    lVar4 = FUN_18011e230(RZKitchen_RZKITGameManager_<DelayStart>d__30_TypeInfo);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    *(RZKitchen_RZKITGameManager_o **)(lVar4 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
  }
  return;
}


// ==== RZKitchen.RZKITGameManager$$DelayStart @ 180a0d820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RZKitchen_RZKITGameManager__DelayStart(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54eb = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(RZKitchen_RZKITGameManager_<DelayStart>d__30_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== RZKitchen.RZKITGameManager$$Init @ 180a0d8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__Init(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  RZKITPlayer_o *__this_00;
  KITNpcControl_o *__this_01;
  RZKitchen_RZKITGameManager_o *pRVar1;
  KITChurnCtrl_o *pKVar2;
  KITMoveCom_o *pKVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  KITMoveCom_array *pKVar7;
  uint uVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar9 = (float)(*DAT_1826cb258)();
  (__this->fields).curtime = fVar9;
  __this_00 = (__this->fields).player;
  if (__this_00 != (RZKITPlayer_o *)0x0) {
    RZKITPlayer__InitPlayer(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).npcCtrl;
    if (__this_01 != (KITNpcControl_o *)0x0) {
      uVar8 = 0;
      if (DAT_1826c5021 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce90 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce94 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5021 = '\x01';
      }
      KITNpcControl__DestroyChild(__this_01,(__this_01->fields).CHOP,(MethodInfo *)0x0);
      KITNpcControl__DestroyChild(__this_01,(__this_01->fields).DISH,(MethodInfo *)0x0);
      KITNpcControl__DestroyChild(__this_01,(__this_01->fields).SAUTE,(MethodInfo *)0x0);
      KITNpcControl__DestroyChild(__this_01,(__this_01->fields).SPICES,(MethodInfo *)0x0);
      pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
        if (1 < (pRVar1->fields).WorkState - 2U) {
          KITNpcControl__CreateNPC(__this_01,(__this_01->fields).CHOP,(MethodInfo *)0x0);
        }
        pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
          if ((pRVar1->fields).WorkState != 4) {
            KITNpcControl__CreateNPC(__this_01,(__this_01->fields).DISH,(MethodInfo *)0x0);
          }
          pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
          if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
            if ((pRVar1->fields).WorkState != 1) {
              KITNpcControl__CreateNPC(__this_01,(__this_01->fields).SAUTE,(MethodInfo *)0x0);
            }
            pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
            if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
              if ((pRVar1->fields).WorkState != 3) {
                KITNpcControl__CreateNPC(__this_01,(__this_01->fields).SPICES,(MethodInfo *)0x0);
              }
              if ((__this->fields).WorkState == 3) {
                pKVar2 = (__this->fields).churnCtrl;
                if (pKVar2 == (KITChurnCtrl_o *)0x0) goto LAB_180a0db60;
                if (DAT_1826c4ff2 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd28 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd2c +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4ff2 = '\x01';
                }
                lVar5 = FUN_18011e230(KITChurnCtrl_<Delay>d__6_TypeInfo);
                *(undefined4 *)(lVar5 + 0x10) = 0;
                *(KITChurnCtrl_o **)(lVar5 + 0x20) = pKVar2;
                UnityEngine_MonoBehaviour__StartCoroutine(pKVar2,lVar5,0);
              }
              pKVar7 = (__this->fields).moveComs;
              if (pKVar7 != (KITMoveCom_array *)0x0) {
                do {
                  if ((int)pKVar7->max_length <= (int)uVar8) {
                    return;
                  }
                  if (pKVar7 == (KITMoveCom_array *)0x0) break;
                  if ((uint)pKVar7->max_length <= uVar8) {
                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  pKVar3 = pKVar7->m_Items[(int)uVar8];
                  if (pKVar3 == (KITMoveCom_o *)0x0) break;
                  (*(pKVar3->klass->vtable)._6_GameStart.methodPtr)
                            (pKVar3,(pKVar3->klass->vtable)._6_GameStart.method);
                  uVar8 = uVar8 + 1;
                  pKVar7 = (__this->fields).moveComs;
                } while (pKVar7 != (KITMoveCom_array *)0x0);
              }
            }
          }
        }
      }
    }
  }
LAB_180a0db60:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchen.RZKITGameManager$$TestNextButton @ 180a0db80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__TestNextButton
               (RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager__Init(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchen.RZKITGameManager$$GameVin @ 180a0db90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__GameVin
               (RZKitchen_RZKITGameManager_o *__this,float time,MethodInfo *method)

{
  RZKitchen_RZKITGameManager__SetPoints(__this,time,(MethodInfo *)0x0);
  return;
}


// ==== RZKitchen.RZKITGameManager$$GameStart @ 180a0dba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__GameStart(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).VinEffects;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d22e8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d22e8 = pcVar2;
  }
  (*DAT_1826d22e8)(pUVar1,1);
  (__this->fields).isEnable = true;
  return;
}


// ==== RZKitchen.RZKITGameManager$$ClearOver @ 180a0dc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager__ClearOver(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RZKitchenPanel_o *pRVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  KITUISettlement_o *__this_00;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5555 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5555 = '\x01';
  }
  pRVar2 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar4 == '\0') {
    return;
  }
  pRVar2 = RZKitchenPanel_TypeInfo->static_fields->SP;
  pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if ((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) && (pRVar2 != (RZKitchenPanel_o *)0x0)) {
    __this_00 = (pRVar2->fields).settlement;
    iVar1 = (pRVar3->fields).Score;
    if (__this_00 != (KITUISettlement_o *)0x0) {
      (__this_00->fields).total = iVar1;
      (__this_00->fields).score = iVar1;
      (__this_00->fields).days = 0x17;
      (__this_00->fields).time = 0.0;
      (__this_00->fields).isUpdate = true;
      (__this_00->fields).cnt = 0;
      KITUISettlement__DisplaySettlement(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKitchen.RZKITGameManager$$.ctor @ 180a0dd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager___ctor(RZKitchen_RZKITGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).WorkState = 2;
  (__this->fields).LevelID = 0xb;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZKitchen.RZKITGameManager.<DelayStart>d__30$$MoveNext @ 180a0dd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZKitchen_RZKITGameManager_<DelayStart>d__30__MoveNext
               (RZKitchen_RZKITGameManager__DelayStart_d__30_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *__this_00;
  Il2CppObject *pIVar2;
  undefined4 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c552e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    local_res8[0] = DAT_182365f50;
    pIVar2 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    (__this->fields).__2__current = pIVar2;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZKitchen_RZKITGameManager__Init(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== RZKitchen.RZKITGameManager.<DelayStart>d__30$$System.Collections.IEnumerator.Reset @ 180a0de20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKitchen_RZKITGameManager_<DelayStart>d__30__System_Collections_IEnumerator_Reset
               (RZKitchen_RZKITGameManager__DelayStart_d__30_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c5500 == '\0') {
    FUN_18011c880(0x9ec5);
    DAT_1826c5500 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_RZKitchen_RZKITGameManager_<DelayStart>d__30_System_Collections_IEnumerator_Reset__
               );
}


