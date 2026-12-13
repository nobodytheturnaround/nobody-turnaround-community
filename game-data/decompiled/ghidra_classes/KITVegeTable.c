// ==== KITVegeTable$$Awake @ 180972180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITVegeTable__Awake(KITVegeTable_o *__this,MethodInfo *method)

{
  (__this->fields).super.isEnable = false;
  return;
}


// ==== KITVegeTable$$GameStart @ 180972190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITVegeTable__GameStart(KITVegeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5012 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d08c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5012 = '\x01';
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pRVar2->fields).WorkState;
  if ((iVar1 == (__this->fields).super.TakeState) || (iVar1 == (__this->fields).super.PlaceState)) {
    if (DAT_1826c504e == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d098 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d09c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c504e = '\x01';
    }
    lVar3 = FUN_18011e230(KITVegeTable_<Next>d__5_TypeInfo);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(KITVegeTable_o **)(lVar3 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar3,0);
  }
  return;
}


// ==== KITVegeTable$$Next @ 1809722b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * KITVegeTable__Next(KITVegeTable_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c504e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c504e = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITVegeTable_<Next>d__5_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITVegeTable$$Init @ 180972340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITVegeTable__Init(KITVegeTable_o *__this,MethodInfo *method)

{
  (__this->fields).super.isEnable = true;
  KITVegeTable__VegetablesInit(__this,(__this->fields).isMeat != false,(MethodInfo *)0x0);
  return;
}


// ==== KITVegeTable$$VegetablesInit @ 180972360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITVegeTable__VegetablesInit(KITVegeTable_o *__this,bool _isMeat,MethodInfo *method)

{
  int32_t iVar1;
  int32_t foodID;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar2;
  System_Collections_Generic_List_CookFoodCfg__o *pSVar3;
  RZKitchen_RZKITGameManager_o *pRVar4;
  KITData_o *pKVar5;
  longlong lVar6;
  CookFoodCfg_o *pCVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c5003 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5003 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_CookFoodCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<CookFoodCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar3);
  (__this->fields).foods = pSVar3;
  pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) {
    iVar1 = (pRVar4->fields).LevelID;
    while( true ) {
      pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0);
      if ((((pKVar5 == (KITData_o *)0x0) ||
           (pSVar2 = (pKVar5->fields).stageDatas,
           pSVar2 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) ||
          (lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,iVar1,
                              Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                             ), lVar6 == 0)) || (*(longlong *)(lVar6 + 0x58) == 0))
      goto LAB_1809725d8;
      if (*(int *)(*(longlong *)(lVar6 + 0x58) + 0x18) <= (int)uVar9) break;
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
          (pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
          pKVar5 == (KITData_o *)0x0)) ||
         ((pSVar2 = (pKVar5->fields).stageDatas,
          pSVar2 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0 ||
          ((lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar2,iVar1,
                               Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                              ), lVar6 == 0 || (lVar6 = *(longlong *)(lVar6 + 0x58), lVar6 == 0)))))
         ) goto LAB_1809725d8;
      if (*(uint *)(lVar6 + 0x18) <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      foodID = *(int32_t *)(lVar6 + 0x20 + (longlong)(int)uVar9 * 4);
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
           (pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
           pKVar5 == (KITData_o *)0x0)) ||
          ((pKVar5->fields).foodDatas ==
           (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)0x0)) ||
         (lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
         lVar6 == 0)) goto LAB_1809725d8;
      if ((bool)*(char *)(lVar6 + 0x30) == _isMeat) {
        pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if ((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
           (pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
           pKVar5 == (KITData_o *)0x0)) goto LAB_1809725d8;
        pCVar7 = KITData__CreateFood(pKVar5,foodID,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).foods;
        if (pSVar3 == (System_Collections_Generic_List_CookFoodCfg__o *)0x0) goto LAB_1809725d8;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,pCVar7,Method_System_Collections_Generic_List<CookFoodCfg>_Add__);
      }
      uVar9 = uVar9 + 1;
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_1809725d8;
    }
    pSVar3 = (__this->fields).foods;
    if (pSVar3 != (System_Collections_Generic_List_CookFoodCfg__o *)0x0) {
      (__this->fields).super.isEnable = 0 < (pSVar3->fields)._size;
      return;
    }
  }
LAB_1809725d8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITVegeTable$$GetFood @ 1809725e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookFoodCfg_o * KITVegeTable__GetFood(KITVegeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_CookFoodCfg__o *pSVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fab = '\x01';
  }
  pSVar2 = (__this->fields).foods;
  if (pSVar2 != (System_Collections_Generic_List_CookFoodCfg__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (iVar1 < 1) {
      return (CookFoodCfg_o *)0x0;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    uVar3 = (*DAT_1826cef00)(0,iVar1);
    pSVar2 = (__this->fields).foods;
    if (pSVar2 != (System_Collections_Generic_List_CookFoodCfg__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      (__this->fields).food = ((pSVar2->fields)._items)->m_Items[(int)uVar3];
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar2,uVar3,Method_System_Collections_Generic_List<CookFoodCfg>_RemoveAt__);
      pSVar2 = (__this->fields).foods;
      if (pSVar2 != (System_Collections_Generic_List_CookFoodCfg__o *)0x0) {
        if ((pSVar2->fields)._size < 1) {
          (__this->fields).super.isEnable = false;
        }
        return (__this->fields).food;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITVegeTable$$OnTake @ 180972710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITVegeTable__OnTake(KITVegeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f8c = '\x01';
  }
  iVar1 = (__this->fields).super.TakeState;
  if (iVar1 != 0) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar2->fields).WorkState != iVar1) {
      return false;
    }
  }
  return (__this->fields).super.isEnable;
}


// ==== KITVegeTable$$OnPlace @ 1809727b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITVegeTable__OnPlace(KITVegeTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5038 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5038 = '\x01';
  }
  iVar1 = (__this->fields).super.PlaceState;
  if (iVar1 == 0) {
    return true;
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar2->fields).WorkState == iVar1;
}


// ==== KITVegeTable.<Next>d__5$$MoveNext @ 180972850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITVegeTable_<Next>d__5__MoveNext(KITVegeTable__Next_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  KITVegeTable_o *pKVar2;
  FrameWork_GameManager_o *pFVar3;
  Il2CppObject *pIVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4fe2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe2 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (pKVar2 == (KITVegeTable_o *)0x0) goto LAB_180972949;
      (*(pKVar2->klass->vtable)._5_Init.methodPtr)(pKVar2,(pKVar2->klass->vtable)._5_Init.method);
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar3->fields).testVersion == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = DAT_182365f50;
    }
    pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar4[1].klass = uVar5;
    (__this->fields).__2__current = pIVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_180972949:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITVegeTable.<Next>d__5$$System.Collections.IEnumerator.Reset @ 180972950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITVegeTable_<Next>d__5__System_Collections_IEnumerator_Reset
               (KITVegeTable__Next_d__5_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4fa9 == '\0') {
    FUN_18011c880(0x9fe6);
    DAT_1826c4fa9 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITVegeTable_<Next>d__5_System_Collections_IEnumerator_Reset__);
}


