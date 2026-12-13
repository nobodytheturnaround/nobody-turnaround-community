// ==== KITChopGameManager$$Awake @ 180952d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__Awake(KITChopGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f98 = '\x01';
  }
  KITChopGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== KITChopGameManager$$OnDestroy @ 180952de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__OnDestroy(KITChopGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5020 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5020 = '\x01';
  }
  KITChopGameManager_TypeInfo->static_fields->SP = (KITChopGameManager_o *)0x0;
  return;
}


// ==== KITChopGameManager$$get_NowTime @ 180952e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float KITChopGameManager__get_NowTime(KITChopGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gametime - (__this->fields).curtime;
}


// ==== KITChopGameManager$$get_Score @ 180952e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t KITChopGameManager__get_Score(KITChopGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).count.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).count.fields.fakeValueActive;
  if ((__this->fields).count.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).count.fields.hiddenValue ^
            (__this->fields).count.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_180952ef2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_180952ef2;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== KITChopGameManager$$AddScore @ 180952f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__AddScore(KITChopGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MemoryCheck_MemoryInt_o *pMVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  KitchenPoolCfg_o *pKVar6;
  RZKITChopUIPanel_o *pRVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_CoroutineManager_o *__this_00;
  undefined4 uVar9;
  undefined4 uVar10;
  intptr_t *piVar11;
  uint uVar12;
  int32_t money;
  DetectorsInst_o *pDVar13;
  System_Action_o *pCallback;
  uint uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  char local_18;
  
  if (DAT_1826c5062 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c5062 = '\x01';
  }
  piVar1 = &(__this->fields).Number;
  *piVar1 = *piVar1 + 1;
  pMVar2 = &(__this->fields).count;
  uVar9 = (pMVar2->fields).hiddenValue;
  uVar10 = (__this->fields).count.fields.fakeValue;
  uVar4 = *(undefined4 *)&(__this->fields).count.fields.fakeValueActive;
  if ((__this->fields).count.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28._0_4_ = 0;
  }
  else {
    local_28._0_4_ = (uint)*(undefined7 *)&pMVar2->fields;
    local_28._0_4_ = uVar9 ^ (uint)local_28;
    pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180953101;
    if ((((pDVar13->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar4, local_18 != '\0')) && ((uint)local_28 != uVar10)) {
      pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180953101;
      pUVar5 = (pDVar13->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
  }
  pKVar6 = (__this->fields).nowPool;
  if (pKVar6 != (KitchenPoolCfg_o *)0x0) {
    local_28._0_4_ = (uint)local_28 + (pKVar6->fields).poolAward;
    uVar12 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar14 = (uint)local_28 ^ uVar12;
    pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar13 != (DetectorsInst_o *)0x0) {
      bVar3 = (pDVar13->fields).isCheckMemoryModify;
      if (bVar3 == false) {
        local_28._0_4_ = 0;
      }
      uStack_20 = (ulonglong)(uint)local_28 << 0x20;
      (__this->fields).count.fields.currentCryptoKey = uVar12;
      (__this->fields).count.fields.hiddenValue = uVar14;
      (__this->fields).count.fields.inited = true;
      *(undefined3 *)&(__this->fields).count.fields.field_0x9 = uStack_20._1_3_;
      (__this->fields).count.fields.fakeValue = uStack_20._4_4_;
      *(uint *)&(__this->fields).count.fields.fakeValueActive = (uint)bVar3;
      pRVar7 = (__this->fields).UIPanel;
      if (pRVar7 != (RZKITChopUIPanel_o *)0x0) {
        RZKITChopUIPanel__SetTaskText(pRVar7,(__this->fields).Number,(MethodInfo *)0x0);
        pRVar7 = (__this->fields).UIPanel;
        money = KITChopGameManager__get_Score(__this,(MethodInfo *)0x0);
        pKVar6 = (__this->fields).nowPool;
        if ((pKVar6 != (KitchenPoolCfg_o *)0x0) && (pRVar7 != (RZKITChopUIPanel_o *)0x0)) {
          RZKITChopUIPanel__ShowAddKPIAnima
                    (pRVar7,money,(pKVar6->fields).poolAward,(MethodInfo *)0x0);
          pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar8->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar11 = Method_KITChopGameManager_<AddScore>b__14_0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_KITChopGameManager_<AddScore>b__14_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar11;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_182365d18,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180953101:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$JudgmentFoodCurNeed @ 180953110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopGameManager__JudgmentFoodCurNeed
               (KITChopGameManager_o *__this,int32_t foodID,int32_t knikeCnt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar1;
  KITChopData_o *pKVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c504b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c504b = '\x01';
  }
  pKVar2 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pKVar2 != (KITChopData_o *)0x0) &&
     (pSVar1 = (pKVar2->fields).kitFoodCfgs,
     pSVar1 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0)) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,foodID,
                       Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_get_Item__)
    ;
    if (lVar3 != 0) {
      return *(int *)(lVar3 + 0x20) <= knikeCnt;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$get_Data @ 1809531d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KITChopData_o * KITChopGameManager__get_Data(KITChopGameManager_o *__this,MethodInfo *method)

{
  KITChopData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ffa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ffa = '\x01';
  }
  __this_00 = (__this->fields).data;
  if (__this_00 == (KITChopData_o *)0x0) {
    __this_00 = (KITChopData_o *)FUN_18011e230(KITChopData_TypeInfo);
    KITChopData___ctor(__this_00,(MethodInfo *)0x0);
    (__this->fields).data = __this_00;
  }
  return __this_00;
}


// ==== KITChopGameManager$$RandomKitPoolCfg @ 180953270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KitchenPoolCfg_o *
KITChopGameManager__RandomKitPoolCfg(KITChopGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o **ppSVar1;
  System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  char cVar4;
  uint uVar5;
  KITChopData_o *pKVar6;
  longlong lVar7;
  code *pcVar8;
  KitchenPoolCfg_o *pKVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c505e == '\0') {
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb94 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505e = '\x01';
  }
  ppSVar1 = &(__this->fields).listPoolCfgs;
  if (*ppSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180953475;
  if (((*ppSVar1)->fields)._size == 0) {
    pKVar6 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (((pKVar6 == (KITChopData_o *)0x0) ||
        (pSVar2 = (pKVar6->fields).kitPoolCfgs,
        pSVar2 == (System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *)0x0)) ||
       (lVar7 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                          (pSVar2,
                           Method_System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>_get_Values__
                          ), lVar7 == 0)) goto LAB_180953475;
    lVar7 = *(longlong *)(lVar7 + 0x10);
    local_60 = 0;
    local_70 = lVar7;
    if (lVar7 == 0) goto LAB_180953475;
    uStack_4c = *(uint *)(lVar7 + 0x24);
    lStack_68 = (ulonglong)uStack_4c << 0x20;
    local_60 = 0;
    local_70._0_4_ = (undefined4)lVar7;
    local_70._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_58 = (undefined4)local_70;
    uStack_54 = local_70._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    while (cVar4 = FUN_180f57050(&local_58,
                                 Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_KitchenPoolCfg>_MoveNext__
                                ), lVar7 = local_48, cVar4 != '\0') {
      iVar11 = 0;
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; iVar11 < *(int *)(lVar7 + 0x20); iVar11 = iVar11 + 1) {
        if (*ppSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(*ppSVar1,*(undefined4 *)(lVar7 + 0x10));
      }
    }
  }
  if (*ppSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    uVar5 = (*DAT_1826cef00)(0);
    pKVar6 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pKVar6 != (KITChopData_o *)0x0) {
      pSVar2 = (pKVar6->fields).kitPoolCfgs;
      pSVar3 = *ppSVar1;
      if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        if ((uint)(pSVar3->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (pSVar2 != (System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *)0x0) {
          pKVar9 = (KitchenPoolCfg_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,((pSVar3->fields)._items)->m_Items[(int)uVar5],
                              Method_System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>_get_Item__
                             );
          return pKVar9;
        }
      }
    }
  }
LAB_180953475:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$AddGameUI @ 1809534b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__AddGameUI(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc5 = '\x01';
  }
  (__this->fields).super.workID = 6;
  (__this->fields).super.CurUIPanelName = 0x4c;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_KITChopGameManager_<AddGameUI>b__39_0__;
    (act->fields).super.super.method_ptr = *Method_KITChopGameManager_<AddGameUI>b__39_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x4c,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$Start @ 1809535b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__Start(KITChopGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  DetectorsInst_o *pDVar2;
  undefined8 local_28;
  uint local_18;
  
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  iVar1 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  pDVar2 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar2 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = (uint)(pDVar2->fields).isCheckMemoryModify;
  (__this->fields).count.fields.currentCryptoKey = iVar1;
  (__this->fields).count.fields.hiddenValue = iVar1;
  (__this->fields).count.fields.inited = true;
  *(undefined3 *)&(__this->fields).count.fields.field_0x9 = 0;
  (__this->fields).count.fields.fakeValue = 0;
  *(uint *)&(__this->fields).count.fields.fakeValueActive = local_18;
  (__this->fields).Number = 0;
  (__this->fields).stopTime = 0.0;
  (__this->fields).unStop = true;
  (__this->fields).isWin = false;
  return;
}


// ==== KITChopGameManager$$DelayStart @ 180953630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__DelayStart(KITChopGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  FMColor_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  KITChopMove_o *pKVar7;
  GeneralUIFollow_array *pGVar8;
  UnityEngine_Transform_array *pUVar9;
  KITChopPlayer_o *__this_02;
  undefined8 *puVar10;
  int32_t iVar11;
  int32_t iVar12;
  int iVar13;
  RZKITChopUIPanel_o *pRVar14;
  undefined8 uVar15;
  code *pcVar16;
  longlong lVar17;
  longlong *plVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  Il2CppObject *pIVar22;
  GeneralUIFollow_o *pGVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_Transform_o *pUVar25;
  KitchenPoolCfg_o *pKVar26;
  undefined8 uVar27;
  uint uVar28;
  int iVar29;
  UnityEngine_UI_Text_o *pUVar30;
  float fVar31;
  float fVar32;
  float local_res18 [4];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c500a == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    iVar11 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
        (__this_00 = (pFVar3->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)))
       ) {
      iVar12 = PlayerDataSystem__GetAbilityValue(__this_00,0x3fc,(MethodInfo *)0x0);
      (__this->fields).gametime = (float)iVar12 * DAT_182366380 + DAT_1823666e4;
      fVar31 = DAT_182365f50;
      fVar32 = (float)(iVar11 + -1) * DAT_182365cb8;
      (__this->fields).normalTime = fVar32 + DAT_182365f50;
      (__this->fields).time = 0.0;
      (__this->fields).curtime = 0.0;
      KITChopGameManager__InitDicVegesObj(__this,(MethodInfo *)0x0);
      pFVar4 = (__this->fields).super.fM;
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(RZInsert_TypeInfo);
      }
      if (pFVar4 != (FMColor_o *)0x0) {
        (pFVar4->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
        pFVar4 = (__this->fields).super.fM;
        if (pFVar4 != (FMColor_o *)0x0) {
          (pFVar4->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            pRVar14 = (RZKITChopUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x4c,
                                 Method_FrameWork_UIManager_GetPanel<RZKITChopUIPanel>__);
            (__this->fields).UIPanel = pRVar14;
            if (pRVar14 != (RZKITChopUIPanel_o *)0x0) {
              SmallBaseManager__ShowSmallWorkTool
                        ((UnityEngine_GameObject_o *)(pRVar14->fields).tooltipsObj,
                         (__this->fields).super.workID,(MethodInfo *)0x0);
              pRVar14 = (__this->fields).UIPanel;
              fVar1 = (__this->fields).gametime;
              if (pRVar14 != (RZKITChopUIPanel_o *)0x0) {
                if (DAT_1826d5aec == '\0') {
                  local_98 = 0;
                  uStack_90 = 0;
                  local_88 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc50 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc54 +
                                    DAT_1826bf490),&local_98);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826d5aec = '\x01';
                }
                pUVar30 = (pRVar14->fields).countdownText;
                local_res18[0] = fVar1;
                uVar15 = FUN_18011de60(float_TypeInfo,local_res18);
                uVar27 = STR__0_N0__271ac18;
                local_98 = 0;
                uStack_90 = 0;
                local_88 = 0;
                uStack_80 = 0;
                FUN_181694ea0(&local_98,uVar15);
                local_78 = local_98;
                uStack_70 = uStack_90;
                local_68 = (undefined4)local_88;
                uStack_64 = local_88._4_4_;
                uStack_60 = (undefined4)uStack_80;
                uStack_5c = uStack_80._4_4_;
                System_String__FormatHelper(0,uVar27,&local_78,0);
                if (pUVar30 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar30->klass->vtable)._75_set_text.methodPtr)(pUVar30);
                  pRVar14 = (__this->fields).UIPanel;
                  if (pRVar14 != (RZKITChopUIPanel_o *)0x0) {
                    RZKITChopUIPanel__SetTaskText(pRVar14,0,(MethodInfo *)0x0);
                    pRVar14 = (__this->fields).UIPanel;
                    if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                       (pUVar5 = (pRVar14->fields).CloseBtn,
                       pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar16 == (code *)0x0) {
                          uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar27,0);
                        }
                        DAT_1826cda70 = pcVar16;
                      }
                      lVar17 = (*DAT_1826cda70)(pUVar5);
                      if (lVar17 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar16 == (code *)0x0) {
                            uVar27 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar27,0);
                          }
                          DAT_1826ccce0 = pcVar16;
                        }
                        (*DAT_1826ccce0)(lVar17,0);
                        pRVar14 = (__this->fields).UIPanel;
                        if (((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                            (pUVar5 = (pRVar14->fields).GuideCloseBtn,
                            pUVar5 != (UnityEngine_UI_Button_o *)0x0)) &&
                           (pUVar6 = (pUVar5->fields).m_OnClick,
                           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                          pRVar14 = (__this->fields).UIPanel;
                          if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                             (pUVar5 = (pRVar14->fields).GuideCloseBtn,
                             pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                            pUVar6 = (pUVar5->fields).m_OnClick;
                            lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar10 = Method_KITChopGameManager_ClickGuideCloseButton__;
                            *(undefined8 *)(lVar17 + 0x10) =
                                 *Method_KITChopGameManager_ClickGuideCloseButton__;
                            *(undefined8 **)(lVar17 + 0x28) = puVar10;
                            *(KITChopGameManager_o **)(lVar17 + 0x20) = __this;
                            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar17);
                              pRVar14 = (__this->fields).UIPanel;
                              if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                 (pUVar5 = (pRVar14->fields).GuideCloseBtn,
                                 pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar16 == (code *)0x0) {
                                    uVar27 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar27,0);
                                  }
                                  DAT_1826cdc30 = pcVar16;
                                }
                                lVar17 = (*DAT_1826cdc30)(pUVar5);
                                if (lVar17 != 0) {
                                  if (DAT_1826cac48 == (code *)0x0) {
                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                    if (pcVar16 == (code *)0x0) {
                                      uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar27,0);
                                    }
                                    DAT_1826cac48 = pcVar16;
                                  }
                                  lVar17 = (*DAT_1826cac48)(lVar17,0);
                                  if (lVar17 != 0) {
                                    plVar18 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar20 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar20 != (System_Object_array *)0x0) {
                                      if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                         (lVar17 = FUN_18011e180(STR______2711210,
                                                                 (((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar17 == 0)) {
                                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar27,0);
                                      }
                                      if ((int)pSVar20->max_length == 0) {
                                        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar27,0);
                                      }
                                      pSVar20->m_Items[0] = STR______2711210;
                                      if ((pLVar19 != (LanguageTools_o *)0x0) &&
                                         (pSVar21 = LanguageTools__GetLanguage
                                                              (pLVar19,pSVar20,(MethodInfo *)0x0),
                                         plVar18 != (longlong *)0x0)) {
                                        (**(code **)(*plVar18 + 0x5e0))(plVar18,pSVar21);
                                        pRVar14 = (__this->fields).UIPanel;
                                        if (iVar11 + -1 < 9) {
                                          if (pRVar14 == (RZKITChopUIPanel_o *)0x0)
                                          goto LAB_1809544c1;
                                          pUVar30 = (pRVar14->fields).ExplainText;
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar20 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,3);
                                          if (pSVar20 == (System_Object_array *)0x0)
                                          goto LAB_1809544c1;
                                          if ((STR____________________0_________1___26f1f18 !=
                                               (Il2CppObject *)0x0) &&
                                             (lVar17 = FUN_18011e180(
                                                  STR____________________0_________1___26f1f18,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                             lVar17 == 0)) {
                                            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          if ((int)pSVar20->max_length == 0) {
                                            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          pSVar20->m_Items[0] =
                                               STR____________________0_________1___26f1f18;
                                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                          pIVar22 = (Il2CppObject *)System_Number__FormatSingle();
                                          if ((pIVar22 != (Il2CppObject *)0x0) &&
                                             (lVar17 = FUN_18011e180(pIVar22,(((pSVar20->obj).klass)
                                                                             ->_1).element_class),
                                             lVar17 == 0)) {
                                            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          if ((uint)pSVar20->max_length < 2) {
                                            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          pSVar20->m_Items[1] = pIVar22;
                                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                          pIVar22 = (Il2CppObject *)System_Number__FormatSingle();
                                          if ((pIVar22 != (Il2CppObject *)0x0) &&
                                             (lVar17 = FUN_18011e180(pIVar22,(((pSVar20->obj).klass)
                                                                             ->_1).element_class),
                                             lVar17 == 0)) {
                                            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          if ((uint)pSVar20->max_length < 3) {
                                            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          pSVar20->m_Items[2] = pIVar22;
                                          if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_1809544c1;
                                        }
                                        else {
                                          fVar31 = (fVar31 - fVar32) * DAT_1823666f8;
                                          if (pRVar14 == (RZKITChopUIPanel_o *)0x0)
                                          goto LAB_1809544c1;
                                          pUVar30 = (pRVar14->fields).ExplainText;
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar20 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,2);
                                          if (pSVar20 == (System_Object_array *)0x0)
                                          goto LAB_1809544c1;
                                          if ((STR____________________0___26f2d10 !=
                                               (Il2CppObject *)0x0) &&
                                             (lVar17 = FUN_18011e180(
                                                  STR____________________0___26f2d10,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                             lVar17 == 0)) {
                                            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          if ((int)pSVar20->max_length == 0) {
                                            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          pSVar20->m_Items[0] = STR____________________0___26f2d10;
                                          local_res18[0] = fVar31;
                                          pIVar22 = (Il2CppObject *)
                                                    FUN_18011de60(float_TypeInfo,local_res18);
                                          if ((pIVar22 != (Il2CppObject *)0x0) &&
                                             (lVar17 = FUN_18011e180(pIVar22,(((pSVar20->obj).klass)
                                                                             ->_1).element_class),
                                             lVar17 == 0)) {
                                            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          if ((uint)pSVar20->max_length < 2) {
                                            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar27,0);
                                          }
                                          pSVar20->m_Items[1] = pIVar22;
                                          if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_1809544c1;
                                        }
                                        pSVar21 = LanguageTools__GetLanguage
                                                            (pLVar19,pSVar20,(MethodInfo *)0x0);
                                        if (pUVar30 != (UnityEngine_UI_Text_o *)0x0) {
                                          (*(pUVar30->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar30,pSVar21,
                                                     (pUVar30->klass->vtable)._75_set_text.method);
                                          pRVar14 = (__this->fields).UIPanel;
                                          if (((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                              (pUVar5 = (pRVar14->fields).HelpBtn,
                                              pUVar5 != (UnityEngine_UI_Button_o *)0x0)) &&
                                             (pUVar6 = (pUVar5->fields).m_OnClick,
                                             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *
                                                       )0x0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar6,0);
                                            pRVar14 = (__this->fields).UIPanel;
                                            if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                               (pUVar5 = (pRVar14->fields).HelpBtn,
                                               pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                              pUVar6 = (pUVar5->fields).m_OnClick;
                                              lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar10 = Method_KITChopGameManager_ClickHelpButton__;
                                              *(undefined8 *)(lVar17 + 0x10) =
                                                   *Method_KITChopGameManager_ClickHelpButton__;
                                              *(undefined8 **)(lVar17 + 0x28) = puVar10;
                                              *(KITChopGameManager_o **)(lVar17 + 0x20) = __this;
                                              if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar6,lVar17);
                                                pRVar14 = (__this->fields).UIPanel;
                                                if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                                   (pUVar5 = (pRVar14->fields).HelpBtn,
                                                   pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cdc30)(pUVar5);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cabe8)(lVar17);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cda70)(lVar17);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                  }
                                                  (*DAT_1826ccce0)(lVar17,0);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (pRVar14 != (RZKITChopUIPanel_o *)0x0) {
                                                    RZKITChopUIPanel__ShowCurrentChooseFood
                                                              (pRVar14,-1,(MethodInfo *)0x0);
                                                    pRVar14 = (__this->fields).UIPanel;
                                                    if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                                       (pUVar30 = (pRVar14->fields).wagesText,
                                                       pUVar30 != (UnityEngine_UI_Text_o *)0x0)) {
                                                      (*(pUVar30->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar30,STR_0_26d6b90,
                                                                   (pUVar30->klass->vtable).
                                                                   _75_set_text.method);
                                                      pRVar14 = (__this->fields).UIPanel;
                                                      if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                                         ((pUVar5 = (pRVar14->fields).CloseBtn,
                                                          pUVar5 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                             pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                                     (pUVar5 = (pRVar14->fields).CloseBtn,
                                                     pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar10 = 
                                                  Method_KITChopGameManager_ClickQuitButton__;
                                                  *(undefined8 *)(lVar17 + 0x10) =
                                                       *Method_KITChopGameManager_ClickQuitButton__;
                                                  *(undefined8 **)(lVar17 + 0x28) = puVar10;
                                                  *(KITChopGameManager_o **)(lVar17 + 0x20) = __this
                                                  ;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar17,0);
                                                    pRVar14 = (__this->fields).UIPanel;
                                                    if ((pRVar14 != (RZKITChopUIPanel_o *)0x0) &&
                                                       (pUVar5 = (pRVar14->fields).CloseBtn,
                                                       pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cda70)(pUVar5);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                  }
                                                  (*DAT_1826ccce0)(lVar17,0);
                                                  (__this->fields).unStop = false;
                                                  iVar29 = 0;
                                                  while( true ) {
                                                    pRVar14 = (__this->fields).UIPanel;
                                                    if ((pRVar14 == (RZKITChopUIPanel_o *)0x0) ||
                                                       (pUVar24 = (pRVar14->fields).FoodFollowTrans,
                                                       pUVar24 == (UnityEngine_Transform_o *)0x0))
                                                    goto LAB_1809544c1;
                                                    if (DAT_1826ca918 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826ca918 = pcVar16;
                                                  }
                                                  iVar13 = (*DAT_1826ca918)(pUVar24);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (iVar13 <= iVar29) break;
                                                  if ((pRVar14 == (RZKITChopUIPanel_o *)0x0) ||
                                                     (pUVar24 = (pRVar14->fields).FoodFollowTrans,
                                                     pUVar24 == (UnityEngine_Transform_o *)0x0))
                                                  goto LAB_1809544c1;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cac48 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cac48)(pUVar24,iVar29);
                                                  if (lVar17 == 0) goto LAB_1809544c1;
                                                  pGVar23 = (GeneralUIFollow_o *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<GeneralUIFollow>__
                                                  );
                                                  pKVar7 = (__this->fields).chopMoveCtrl;
                                                  if ((pKVar7 == (KITChopMove_o *)0x0) ||
                                                     (pUVar24 = (pKVar7->fields).VAMTrans,
                                                     pUVar24 == (UnityEngine_Transform_o *)0x0))
                                                  goto LAB_1809544c1;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cac48 = pcVar16;
                                                  }
                                                  pUVar24 = (UnityEngine_Transform_o *)
                                                            (*DAT_1826cac48)(pUVar24,iVar29);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (pRVar14 == (RZKITChopUIPanel_o *)0x0)
                                                  goto LAB_1809544c1;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar16;
                                                  }
                                                  lVar17 = (*DAT_1826cdc30)(pRVar14);
                                                  if (lVar17 == 0) goto LAB_1809544c1;
                                                  if (DAT_1826cabe8 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar27 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar27,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar16;
                                                  }
                                                  pUVar25 = (UnityEngine_Transform_o *)
                                                            (*DAT_1826cabe8)(lVar17);
                                                  if (pGVar23 == (GeneralUIFollow_o *)0x0)
                                                  goto LAB_1809544c1;
                                                  GeneralUIFollow__Init
                                                            (pGVar23,pUVar24,pUVar25,
                                                             (__this->fields).m_Camera,
                                                             (MethodInfo *)0x0);
                                                  iVar29 = iVar29 + 1;
                                                  }
                                                  uVar28 = 0;
                                                  if (pRVar14 != (RZKITChopUIPanel_o *)0x0)
                                                  goto LAB_180954340;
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
LAB_1809544c1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180954340:
  pGVar8 = (pRVar14->fields).ChoppingBorads;
  if (pGVar8 == (GeneralUIFollow_array *)0x0) goto LAB_1809544c1;
  if ((int)pGVar8->max_length <= (int)uVar28) {
    __this_02 = (__this->fields).player;
    if (__this_02 != (KITChopPlayer_o *)0x0) {
      KITChopPlayer__InitPlayer(__this_02,(MethodInfo *)0x0);
      pKVar7 = (__this->fields).chopMoveCtrl;
      if (pKVar7 != (KITChopMove_o *)0x0) {
        KITChopMove__Init(pKVar7,(MethodInfo *)0x0);
        pKVar26 = KITChopGameManager__RandomKitPoolCfg(__this,(MethodInfo *)0x0);
        (__this->fields).nextPool = pKVar26;
        KITChopGameManager__GetVegetable(__this,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_1809544c1;
  }
  if ((pRVar14 == (RZKITChopUIPanel_o *)0x0) ||
     (pGVar8 = (pRVar14->fields).ChoppingBorads, pGVar8 == (GeneralUIFollow_array *)0x0))
  goto LAB_1809544c1;
  if ((uint)pGVar8->max_length <= uVar28) {
    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar27,0);
  }
  pGVar23 = pGVar8->m_Items[(int)uVar28];
  pUVar9 = (__this->fields).chops;
  if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_1809544c1;
  if ((uint)pUVar9->max_length <= uVar28) {
    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar27,0);
  }
  pUVar24 = pUVar9->m_Items[(int)uVar28];
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar16 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cdc30 = pcVar16;
  }
  lVar17 = (*DAT_1826cdc30)(pRVar14);
  if (lVar17 == 0) goto LAB_1809544c1;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar16 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cabe8 = pcVar16;
  }
  pUVar25 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar17);
  if (pGVar23 == (GeneralUIFollow_o *)0x0) goto LAB_1809544c1;
  GeneralUIFollow__Init(pGVar23,pUVar24,pUVar25,(__this->fields).m_Camera,(MethodInfo *)0x0);
  uVar28 = uVar28 + 1;
  pRVar14 = (__this->fields).UIPanel;
  if (pRVar14 == (RZKITChopUIPanel_o *)0x0) goto LAB_1809544c1;
  goto LAB_180954340;
}


// ==== KITChopGameManager$$ClickHelpButton @ 180954720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ClickHelpButton(KITChopGameManager_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4fdd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fdd = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZKITChopUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZKITChopUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    KITChopGameManager__GameStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZKITChopUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZKITChopUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_KITChopGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_KITChopGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(KITChopGameManager_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$ClickHelpGuideCloseButtn @ 180954b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ClickHelpGuideCloseButtn(KITChopGameManager_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZKITChopUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4);
          KITChopGameManager__GameContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$ClickGuideCloseButton @ 180954ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ClickGuideCloseButton(KITChopGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZKITChopUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4ff6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff6 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZKITChopUIPanel_o *)0x0) {
        RZKITChopUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_KITChopGameManager_GameStart__;
          pIVar6[1].klass = (Il2CppClass *)*Method_KITChopGameManager_GameStart__;
          pIVar6[2].monitor = puVar5;
          pIVar6[2].klass = (Il2CppClass *)__this;
          if (objs != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).UIPanel;
              if ((pRVar2 != (RZKITChopUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x000180954efe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$GameStart @ 180954f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GameStart(KITChopGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  RZKITChopUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).m_bgm;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pUVar1 = (__this->fields).m_bgm;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar1,1);
        pRVar2 = (__this->fields).UIPanel;
        if ((pRVar2 != (RZKITChopUIPanel_o *)0x0) &&
           (pUVar3 = (pRVar2->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pUVar3);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,1);
            pRVar2 = (__this->fields).UIPanel;
            (__this->fields).unStop = true;
            if ((pRVar2 != (RZKITChopUIPanel_o *)0x0) &&
               (pUVar3 = (pRVar2->fields).HelpBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cabe8 = pcVar4;
                }
                lVar5 = (*DAT_1826cabe8)(lVar5);
                if (lVar5 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cda70 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cda70)(lVar5);
                  if (lVar5 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826ccce0 = pcVar4;
                    }
                    (*DAT_1826ccce0)(lVar5,1);
                    (__this->fields).enable = true;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$GameStop @ 1809552c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GameStop(KITChopGameManager_o *__this,MethodInfo *method)

{
  KITChopGo_o *pKVar1;
  KITKnifeCtrl_o *pKVar2;
  UnityEngine_Animator_o *pUVar3;
  KITKnifeRay_o *pKVar4;
  RZKITChopUIPanel_o *pRVar5;
  KITChopPlayer_o *pKVar6;
  RZKITPlayerCtrl_o *pRVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pKVar1 = (__this->fields).chopGo;
  if (pKVar1 == (KITChopGo_o *)0x0) goto LAB_1809555bd;
  if (DAT_1826c505a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505a = '\x01';
  }
  pKVar2 = (pKVar1->fields).knife;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Inequality(pKVar2,0,0);
  if (cVar9 != '\0') {
    pKVar2 = (pKVar1->fields).knife;
    if ((pKVar2 == (KITKnifeCtrl_o *)0x0) ||
       (pUVar3 = (pKVar2->fields).anim, pUVar3 == (UnityEngine_Animator_o *)0x0))
    goto LAB_1809555bd;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cde70 = pcVar11;
    }
    bVar10 = (bool)(*DAT_1826cde70)(pUVar3);
    (pKVar2->fields).isSaveAnimaEnabled = bVar10;
    pUVar3 = (pKVar2->fields).anim;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1809555bd;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdea0 = pcVar11;
    }
    (*DAT_1826cdea0)(pUVar3);
    pKVar4 = (pKVar2->fields).knifeRay;
    if (pKVar4 == (KITKnifeRay_o *)0x0) goto LAB_1809555bd;
    (pKVar4->fields).isSaveLoding = (pKVar4->fields).isLoading;
    (pKVar4->fields).isSaveUpdate = (pKVar4->fields).isUpdate;
    (pKVar4->fields).isLoading = false;
    (pKVar4->fields).isUpdate = false;
  }
  pRVar5 = (__this->fields).UIPanel;
  if ((pRVar5 != (RZKITChopUIPanel_o *)0x0) &&
     (pUVar3 = (pRVar5->fields).countdownAnima, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cde70 = pcVar11;
    }
    cVar9 = (*DAT_1826cde70)(pUVar3);
    if (cVar9 != '\0') {
      pUVar3 = (pRVar5->fields).countdownAnima;
      if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1809555bd;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdea0 = pcVar11;
      }
      (*DAT_1826cdea0)(pUVar3);
      (pRVar5->fields).isStop = true;
    }
    pKVar6 = (__this->fields).player;
    if (pKVar6 != (KITChopPlayer_o *)0x0) {
      (pKVar6->fields).isUpdate = false;
      pRVar7 = (pKVar6->fields).playerCtrl;
      if ((pRVar7 != (RZKITPlayerCtrl_o *)0x0) &&
         (pUVar3 = (pRVar7->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cdea0 = pcVar11;
        }
        (*DAT_1826cdea0)(pUVar3);
        (__this->fields).enable = false;
        if (DAT_1826c4f9f == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb18 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb1c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4f9f = '\x01';
        }
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar8->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1809555bd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$GameContinue @ 180955620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GameContinue(KITChopGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  KITChopPlayer_o *pKVar2;
  RZKITPlayerCtrl_o *pRVar3;
  UnityEngine_Animator_o *pUVar4;
  RZKITChopUIPanel_o *pRVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_00;
  KITChopGo_o *pKVar7;
  KITKnifeCtrl_o *pKVar8;
  KITKnifeRay_o *pKVar9;
  char cVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).unStop = true;
  pKVar2 = (__this->fields).player;
  if (pKVar2 != (KITChopPlayer_o *)0x0) {
    (pKVar2->fields).isUpdate = true;
    pRVar3 = (pKVar2->fields).playerCtrl;
    if ((pRVar3 != (RZKITPlayerCtrl_o *)0x0) &&
       (pUVar4 = (pRVar3->fields).animator, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdea0 = pcVar11;
      }
      (*DAT_1826cdea0)(pUVar4);
      pRVar5 = (__this->fields).UIPanel;
      if (pRVar5 != (RZKITChopUIPanel_o *)0x0) {
        if ((pRVar5->fields).isStop != false) {
          pUVar4 = (pRVar5->fields).countdownAnima;
          if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_18095589c;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdea0 = pcVar11;
          }
          (*DAT_1826cdea0)(pUVar4);
          (pRVar5->fields).isStop = false;
        }
        (__this->fields).enable = true;
        if (DAT_1826c5037 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb10 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb14 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5037 = '\x01';
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar6->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
          pKVar7 = (__this->fields).chopGo;
          if (pKVar7 != (KITChopGo_o *)0x0) {
            if (DAT_1826c4fe7 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc30 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc34 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4fe7 = '\x01';
            }
            pKVar8 = (pKVar7->fields).knife;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(pKVar8,0,0);
            if (cVar10 == '\0') {
              return;
            }
            pKVar8 = (pKVar7->fields).knife;
            if (pKVar8 != (KITKnifeCtrl_o *)0x0) {
              pUVar4 = (pKVar8->fields).anim;
              bVar1 = (pKVar8->fields).isSaveAnimaEnabled;
              if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cdea0 = pcVar11;
                }
                (*DAT_1826cdea0)(pUVar4,bVar1);
                pKVar9 = (pKVar8->fields).knifeRay;
                if (pKVar9 != (KITKnifeRay_o *)0x0) {
                  (pKVar9->fields).isLoading = (pKVar9->fields).isSaveLoding;
                  (pKVar9->fields).isUpdate = (pKVar9->fields).isSaveUpdate;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18095589c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$AudioStop @ 1809558d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__AudioStop(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGameManager$$AudioContinue @ 180955960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__AudioContinue(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5037 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5037 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGameManager$$ClickQuitButton @ 1809559f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ClickQuitButton(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4fd7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd7 = '\x01';
  }
  KITChopGameManager__GameStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_KITChopGameManager_QuitGame__;
        pIVar5[1].klass = (Il2CppClass *)*Method_KITChopGameManager_QuitGame__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_KITChopGameManager_GameContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_KITChopGameManager_GameContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$ShowSmallGSTipUI @ 180955cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ShowSmallGSTipUI(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int32_t local_res18 [2];
  
  if (DAT_1826c5035 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5035 = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((STR_________0___26f1bb0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_________0___26f1bb0,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = STR_________0___26f1bb0;
    local_res18[0] = (__this->fields).Number;
    pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pSVar4->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[1] = pIVar6;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(__this_01,pSVar4,(MethodInfo *)0x0),
       pIVar3 != (Il2CppObject *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pIVar3,pSVar7,Method_System_Collections_Generic_List<string>_Add__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar4 != (System_Object_array *)0x0) {
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[0] = pIVar3;
          pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_KITChopGameManager_End__;
          pIVar3[1].klass = (Il2CppClass *)*Method_KITChopGameManager_End__;
          pIVar3[2].monitor = puVar2;
          pIVar3[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[1] = pIVar3;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar4,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$JudgeOver @ 180955fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__JudgeOver(KITChopGameManager_o *__this,MethodInfo *method)

{
  KITChopGameManager_c *pKVar1;
  
  pKVar1 = __this->klass;
  if ((__this->fields).Number < (__this->fields).achieveNumber) {
    (__this->fields).gameOver = 2;
                    /* WARNING: Could not recover jumptable at 0x000180955fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pKVar1->vtable)._7_GameOver.methodPtr)(__this,0,(pKVar1->vtable)._7_GameOver.method);
    return;
  }
  (__this->fields).gameOver = 0;
                    /* WARNING: Could not recover jumptable at 0x000180955ffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pKVar1->vtable)._7_GameOver.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)method >> 8),1),(pKVar1->vtable)._7_GameOver.method);
  return;
}


// ==== KITChopGameManager$$QuitGame @ 180956010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__QuitGame(KITChopGameManager_o *__this,MethodInfo *method)

{
  KITChopGameManager_c *pKVar1;
  
  pKVar1 = __this->klass;
  (__this->fields).gameOver = 1;
                    /* WARNING: Could not recover jumptable at 0x000180956026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pKVar1->vtable)._7_GameOver.methodPtr)(__this,0,(pKVar1->vtable)._7_GameOver.method);
  return;
}


// ==== KITChopGameManager$$SmallOverAction @ 180956030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__SmallOverAction(KITChopGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c5060 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cba4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5060 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$GameOver @ 180956100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GameOver(KITChopGameManager_o *__this,bool isWin,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *__this_00;
  int32_t iVar4;
  PlayerDeBuffInfo_o *pPVar5;
  
  if (DAT_1826c4f97 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f97 = '\x01';
  }
  iVar1 = (__this->fields).gameOver;
  (__this->fields).super.overState = iVar1;
  if (iVar1 == 0) {
    iVar4 = KITChopGameManager__get_Score(__this,(MethodInfo *)0x0);
    (__this->fields).super.extrawages = (float)iVar4;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar3->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar5 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
    if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
      (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
    }
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001809561ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== KITChopGameManager$$PlayNPCAnimator @ 180956200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__PlayNPCAnimator(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *pFVar2;
  intptr_t *piVar3;
  System_Action_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f7a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_CoroutineManager;
    pSVar4 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar3 = Method_KITChopGameManager_<PlayNPCAnimator>b__59_0__;
    (pSVar4->fields).super.super.method_ptr = *Method_KITChopGameManager_<PlayNPCAnimator>b__59_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar3;
    (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(pFVar2,DAT_182365dc8,pSVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_CoroutineManager;
        pSVar4 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_KITChopGameManager_<PlayNPCAnimator>b__59_1__;
        (pSVar4->fields).super.super.method_ptr =
             *Method_KITChopGameManager_<PlayNPCAnimator>b__59_1__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar3;
        (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(pFVar2,DAT_1823663e8,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$Update @ 180956330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__Update(KITChopGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  if ((__this->fields).enable != false) {
    fVar4 = (__this->fields).time;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar1 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826cb4a8 = pcVar1;
    }
    fVar3 = (float)(*DAT_1826cb4a8)();
    fVar3 = fVar3 + fVar4;
    (__this->fields).time = fVar3;
    if ((__this->fields).normalTime <= fVar3) {
      fVar4 = (__this->fields).curtime + DAT_182365f50;
      (__this->fields).time = 0.0;
      (__this->fields).curtime = fVar4;
    }
    if ((__this->fields).gametime - (__this->fields).curtime <= 0.0) {
      (__this->fields).enable = false;
      KITChopGameManager__GameStop(__this,(MethodInfo *)0x0);
      KITChopGameManager__ShowSmallGSTipUI(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== KITChopGameManager$$Loading @ 180956400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__Loading(KITChopGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (__this->fields).time;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb4a8 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb4a8)();
  fVar3 = fVar3 + fVar4;
  (__this->fields).time = fVar3;
  if ((__this->fields).normalTime <= fVar3) {
    fVar4 = (__this->fields).curtime + DAT_182365f50;
    (__this->fields).time = 0.0;
    (__this->fields).curtime = fVar4;
  }
  if ((__this->fields).gametime - (__this->fields).curtime <= 0.0) {
    (__this->fields).enable = false;
    KITChopGameManager__GameStop(__this,(MethodInfo *)0x0);
    KITChopGameManager__ShowSmallGSTipUI(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== KITChopGameManager$$InitDicVegesObj @ 1809564d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__InitDicVegesObj(KITChopGameManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar2;
  longlong lVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4f93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f93 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_GameObject>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_GameObject>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).DicVegesObj = pSVar2;
    pSVar4 = (__this->fields).VegesObj;
    if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      lVar6 = 0x20;
      while( true ) {
        if ((pSVar4->fields)._size <= (int)uVar5) {
          return;
        }
        if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_18095664f:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar3 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
        if (lVar3 == 0) break;
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<KITSlicerCom>__);
        pSVar2 = (__this->fields).DicVegesObj;
        if ((lVar3 == 0) ||
           (pSVar4 = (__this->fields).VegesObj,
           pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_18095664f;
        if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) break;
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_GameObject>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar2,*(undefined4 *)(lVar3 + 0x18),
                           *(undefined8 *)
                            ((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20),2,puVar1)
        ;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
        pSVar4 = (__this->fields).VegesObj;
        if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$InitVegetable @ 180956660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__InitVegetable(KITChopGameManager_o *__this,MethodInfo *method)

{
  KitchenPoolCfg_o *pKVar1;
  
  pKVar1 = KITChopGameManager__RandomKitPoolCfg(__this,(MethodInfo *)0x0);
  (__this->fields).nextPool = pKVar1;
  KITChopGameManager__GetVegetable(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGameManager$$GetVegetable @ 180956690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GetVegetable(KITChopGameManager_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel_o *pRVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar3;
  KitchenPoolCfg_o *pKVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  KITChopData_o *pKVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  uint uVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4fef == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fef = '\x01';
  }
  (__this->fields).nowPool = (__this->fields).nextPool;
  pKVar4 = KITChopGameManager__RandomKitPoolCfg(__this,(MethodInfo *)0x0);
  (__this->fields).nextPool = pKVar4;
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZKITChopUIPanel_o *)0x0) {
    RZKITChopUIPanel__DelNowAndNextTipTransChild(pRVar1,(MethodInfo *)0x0);
    pSVar5 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar5);
    (__this->fields).needFoodsID = pSVar5;
    uVar13 = 0;
    pKVar4 = (__this->fields).nowPool;
    if (pKVar4 != (KitchenPoolCfg_o *)0x0) {
      while (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 != (System_Int32_array *)0x0) {
        if ((int)pSVar2->max_length <= (int)uVar13) {
          uVar13 = 0;
          goto LAB_180956931;
        }
        pSVar5 = (__this->fields).needFoodsID;
        if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
           (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) break;
        if ((uint)pSVar2->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
        FUN_180003cf0(pSVar5,pSVar2->m_Items[(int)uVar13]);
        pRVar1 = (__this->fields).UIPanel;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
        pKVar8 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
        if (pKVar8 == (KITChopData_o *)0x0) break;
        pSVar3 = (pKVar8->fields).kitFoodCfgs;
        pKVar4 = (__this->fields).nowPool;
        if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
           (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) break;
        if ((uint)pSVar2->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pSVar3 == (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) ||
           (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,pSVar2->m_Items[(int)uVar13]), lVar9 == 0)) break;
        pIVar12 = STR__270fd88;
        if (*(Il2CppObject **)(lVar9 + 0x18) != (Il2CppObject *)0x0) {
          pIVar12 = *(Il2CppObject **)(lVar9 + 0x18);
        }
        if (pSVar7 == (System_Object_array *)0x0) break;
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar12,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar7->m_Items[0] = pIVar12;
        if (pLVar6 == (LanguageTools_o *)0x0) break;
        pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
        pKVar4 = (__this->fields).nowPool;
        if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
           (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) break;
        if ((uint)pSVar2->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (pRVar1 == (RZKITChopUIPanel_o *)0x0) break;
        RZKITChopUIPanel__ShowNowTipText
                  (pRVar1,pSVar10,pSVar2->m_Items[(int)uVar13],uVar13,(MethodInfo *)0x0);
        uVar13 = uVar13 + 1;
        pKVar4 = (__this->fields).nowPool;
        if (pKVar4 == (KitchenPoolCfg_o *)0x0) break;
      }
    }
  }
LAB_180956acf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180956931:
  pKVar4 = (__this->fields).nextPool;
  if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
     (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180956acf;
  if ((int)pSVar2->max_length <= (int)uVar13) {
    return;
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pKVar8 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pKVar8 == (KITChopData_o *)0x0) goto LAB_180956acf;
  pSVar3 = (pKVar8->fields).kitFoodCfgs;
  pKVar4 = (__this->fields).nextPool;
  if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
     (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180956acf;
  if ((uint)pSVar2->max_length <= uVar13) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((pSVar3 == (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) ||
     (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar3,pSVar2->m_Items[(int)uVar13]), lVar9 == 0)) goto LAB_180956acf;
  pIVar12 = STR__270fd88;
  if (*(Il2CppObject **)(lVar9 + 0x18) != (Il2CppObject *)0x0) {
    pIVar12 = *(Il2CppObject **)(lVar9 + 0x18);
  }
  if (pSVar7 == (System_Object_array *)0x0) goto LAB_180956acf;
  if ((pIVar12 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(pIVar12,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pSVar7->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar7->m_Items[0] = pIVar12;
  if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_180956acf;
  pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
  pKVar4 = (__this->fields).nextPool;
  if ((pKVar4 == (KitchenPoolCfg_o *)0x0) ||
     (pSVar2 = (pKVar4->fields).PoolArray, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180956acf;
  if ((uint)pSVar2->max_length <= uVar13) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (pRVar1 == (RZKITChopUIPanel_o *)0x0) goto LAB_180956acf;
  RZKITChopUIPanel__ShowNextTipText
            (pRVar1,pSVar10,pSVar2->m_Items[(int)uVar13],uVar13,(MethodInfo *)0x0);
  uVar13 = uVar13 + 1;
  goto LAB_180956931;
}


// ==== KITChopGameManager$$NeedArrayContainFoodID @ 180956b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopGameManager__NeedArrayContainFoodID
               (KITChopGameManager_o *__this,int32_t foodid,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined1 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fe1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe1 = '\x01';
  }
  pSVar1 = (__this->fields).needFoodsID;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = FUN_180002540(pSVar1,foodid);
  return (bool)uVar2;
}


// ==== KITChopGameManager$$NeedArrayDelFoodID @ 180956bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__NeedArrayDelFoodID
               (KITChopGameManager_o *__this,int32_t foodid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  RZKITChopUIPanel_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *pFVar4;
  intptr_t *piVar5;
  System_Action_o *pSVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5009 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5009 = '\x01';
  }
  uVar8 = 0;
  pSVar2 = (__this->fields).needFoodsID;
  if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar7 = 0x20;
    for (; (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1) {
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(int *)((longlong)((pSVar2->fields)._items)->m_Items + lVar7 + -0x20) == foodid) {
        __this_00 = (__this->fields).UIPanel;
        if (__this_00 == (RZKITChopUIPanel_o *)0x0) goto LAB_180956e1d;
        RZKITChopUIPanel__ShowGetFoodId(__this_00,foodid,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).needFoodsID;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180956e1d;
        FUN_18000a780(pSVar2,uVar8);
        break;
      }
      lVar7 = lVar7 + 4;
    }
    pSVar2 = (__this->fields).needFoodsID;
    if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
      if (0 < (pSVar2->fields)._size) {
        return;
      }
      if (DAT_1826c4f7a == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb88 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb8c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4f7a = '\x01';
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar3->fields).m_CoroutineManager;
        pSVar6 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar5 = Method_KITChopGameManager_<PlayNPCAnimator>b__59_0__;
        (pSVar6->fields).super.super.method_ptr =
             *Method_KITChopGameManager_<PlayNPCAnimator>b__59_0__;
        (pSVar6->fields).super.super.method = (intptr_t)piVar5;
        (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(pFVar4,DAT_182365dc8,pSVar6,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_CoroutineManager;
            pSVar6 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_KITChopGameManager_<PlayNPCAnimator>b__59_1__;
            (pSVar6->fields).super.super.method_ptr =
                 *Method_KITChopGameManager_<PlayNPCAnimator>b__59_1__;
            (pSVar6->fields).super.super.method = (intptr_t)piVar5;
            (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay(pFVar4,DAT_1823663e8,pSVar6,(MethodInfo *)0x0);
              KITChopGameManager__AddScore(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180956e1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$GameVin @ 180956e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__GameVin(KITChopGameManager_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  undefined8 *puVar3;
  intptr_t *piVar4;
  void *pvVar5;
  Il2CppObject *pIVar6;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c502f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502f = '\x01';
  }
  pvVar5 = (void *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar3 = Method_KITChopGameManager_ClearOver__;
  *(undefined8 *)((longlong)pvVar5 + 0x10) = *Method_KITChopGameManager_ClearOver__;
  *(undefined8 **)((longlong)pvVar5 + 0x28) = puVar3;
  *(KITChopGameManager_o **)((longlong)pvVar5 + 0x20) = __this;
  pIVar1 = (Il2CppClass *)(__this->fields).MainCamera;
  if (pIVar1 != (Il2CppClass *)0x0) {
    if (DAT_1826c5061 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce54 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5061 = '\x01';
    }
    pIVar6 = (Il2CppObject *)FUN_18011e230(KITMainCamera_<>c__DisplayClass19_0_TypeInfo);
    if (pIVar6 != (Il2CppObject *)0x0) {
      pIVar6[1].klass = pIVar1;
      pIVar6[1].monitor = pvVar5;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_KITMainCamera_<>c__DisplayClass19_0_<EndMove>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_KITMainCamera_<>c__DisplayClass19_0_<EndMove>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = pIVar6;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$ClearOver @ 180956fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__ClearOver(KITChopGameManager_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel_o *pRVar1;
  KITChopGameManager_o *pKVar2;
  UnityEngine_UI_Button_o *pUVar3;
  KITChopPlayer_o *pKVar4;
  RZKITPlayerCtrl_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZKITChopUIPanel_o *)0x0) {
    if (DAT_1826d5a36 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc2c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5a36 = '\x01';
    }
    pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar2 != (KITChopGameManager_o *)0x0) {
      (pKVar2->fields).unStop = true;
      pUVar3 = (pRVar1->fields).CloseBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar3);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6);
          pKVar4 = (__this->fields).player;
          if (pKVar4 != (KITChopPlayer_o *)0x0) {
            (pKVar4->fields).isUpdate = true;
            __this_00 = (pKVar4->fields).playerCtrl;
            if (__this_00 != (RZKITPlayerCtrl_o *)0x0) {
              RZKITPlayerCtrl__OnContinue(__this_00,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$UIShowStartCutTips @ 180957130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__UIShowStartCutTips
               (KITChopGameManager_o *__this,int32_t foodID,MethodInfo *method)

{
  RZKITChopUIPanel_o *__this_00;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar1;
  KITChopData_o *pKVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5034 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5034 = '\x01';
  }
  __this_00 = (__this->fields).UIPanel;
  pKVar2 = KITChopGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pKVar2 != (KITChopData_o *)0x0) &&
     (pSVar1 = (pKVar2->fields).kitFoodCfgs,
     pSVar1 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0)) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,foodID);
    if ((lVar3 != 0) && (__this_00 != (RZKITChopUIPanel_o *)0x0)) {
      RZKITChopUIPanel__ShowStartCutTips(__this_00,*(int32_t *)(lVar3 + 0x20),(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$.ctor @ 180957200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager___ctor(KITChopGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fae = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).listPoolCfgs = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== KITChopGameManager$$<AddScore>b__14_0 @ 1809572a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__<AddScore>b__14_0(KITChopGameManager_o *__this,MethodInfo *method)

{
  RZKITChopUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZKITChopUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITChopUIPanel__AddScoreShowTipUI(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGameManager$$<AddGameUI>b__39_0 @ 1809572d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__<AddGameUI>b__39_0(KITChopGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5018 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5018 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        KITChopGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$<PlayNPCAnimator>b__59_0 @ 180957410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__<PlayNPCAnimator>b__59_0(KITChopGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f87 = '\x01';
  }
  if ((__this->fields).enable == false) {
    return;
  }
  pUVar1 = (__this->fields).DishTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    while (uVar8 = STR_walk_2736828, iVar3 = iVar3 + -1, -1 < iVar3) {
      pUVar1 = (__this->fields).DishTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180957767;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(pUVar1,iVar3);
      pUVar1 = (__this->fields).DishTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180957767;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar7 = (*DAT_1826cac48)(pUVar1,iVar3);
      if (lVar7 == 0) goto LAB_180957767;
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb250 = pcVar5;
      }
      (*DAT_1826cb250)(lVar7,&local_38);
      if (lVar6 == 0) goto LAB_180957767;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar7 = (*DAT_1826cdc30)(lVar6);
      if (lVar7 == 0) goto LAB_180957767;
      pUVar1 = (__this->fields).NpcDishTrans;
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb658 = pcVar5;
      }
      (*DAT_1826cb658)(lVar7,pUVar1,1);
      local_28 = local_38;
      local_20 = CONCAT44(local_20._4_4_,local_30);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar5;
      }
      (*DAT_1826ca9c0)(lVar6);
    }
    pUVar2 = (__this->fields).NpcAnima;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d1a40 = pcVar5;
      }
      (*DAT_1826d1a40)(pUVar2,uVar8,1);
      uVar8 = STR_Start_271c118;
      pUVar2 = (__this->fields).NpcAnima;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1b88 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1b88 = pcVar5;
        }
        uVar4 = (*DAT_1826d1b88)(uVar8);
        if (DAT_1826d19c8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d19c8 = pcVar5;
        }
        (*DAT_1826d19c8)(pUVar2,uVar4,1,0);
        return;
      }
    }
  }
LAB_180957767:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGameManager$$<PlayNPCAnimator>b__59_1 @ 180957840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGameManager__<PlayNPCAnimator>b__59_1(KITChopGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc6 = '\x01';
  }
  if ((__this->fields).enable == false) {
    return;
  }
  pUVar1 = (__this->fields).NpcAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBoolString(pUVar1,STR_walk_2736828,0,0);
    pUVar2 = (__this->fields).NpcDishTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(pUVar2);
      while( true ) {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return;
        }
        pUVar2 = (__this->fields).NpcDishTrans;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(pUVar2);
        if (lVar5 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        uVar6 = (*DAT_1826cda70)(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar6);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


