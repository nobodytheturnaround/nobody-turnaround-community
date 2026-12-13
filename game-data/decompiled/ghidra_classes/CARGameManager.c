// ==== CARGameManager$$Awake @ 180adf0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__Awake(CARGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdce8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e9 = '\x01';
  }
  CARGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== CARGameManager$$OnDestroy @ 180adf130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__OnDestroy(CARGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e8 = '\x01';
  }
  CARGameManager_TypeInfo->static_fields->SP = (CARGameManager_o *)0x0;
  return;
}


// ==== CARGameManager$$get_Score @ 180adf1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CARGameManager__get_Score(CARGameManager_o *__this,MethodInfo *method)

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
LAB_180adf232:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_180adf232;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== CARGameManager$$get_NowTime @ 180adf240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CARGameManager__get_NowTime(CARGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime + (__this->fields).ftime;
}


// ==== CARGameManager$$get_SumSpray @ 180adf2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CARGameManager__get_SumSpray(CARGameManager_o *__this,MethodInfo *method)

{
  RZCarCtrl_o *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pRVar1 = (__this->fields).carCtrl;
  if (pRVar1 != (RZCarCtrl_o *)0x0) {
    fVar2 = RZCarCtrl__get_SumSprayMat(pRVar1,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).carCtrl;
    if (pRVar1 != (RZCarCtrl_o *)0x0) {
      fVar3 = RZCarCtrl__get_NowSprayMat(pRVar1,(MethodInfo *)0x0);
      pRVar1 = (__this->fields).carCtrl;
      if (pRVar1 != (RZCarCtrl_o *)0x0) {
        fVar4 = RZCarCtrl__get_SumSprayMat(pRVar1,(MethodInfo *)0x0);
        return (fVar2 - fVar3) / fVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$get_SumWash @ 180adf330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CARGameManager__get_SumWash(CARGameManager_o *__this,MethodInfo *method)

{
  RZCarCtrl_o *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pRVar1 = (__this->fields).carCtrl;
  if (pRVar1 != (RZCarCtrl_o *)0x0) {
    fVar2 = RZCarCtrl__get_SumMat(pRVar1,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).carCtrl;
    if (pRVar1 != (RZCarCtrl_o *)0x0) {
      fVar3 = RZCarCtrl__get_NowMat(pRVar1,(MethodInfo *)0x0);
      pRVar1 = (__this->fields).carCtrl;
      if (pRVar1 != (RZCarCtrl_o *)0x0) {
        fVar4 = RZCarCtrl__get_SumMat(pRVar1,(MethodInfo *)0x0);
        return (fVar2 - fVar3) / fVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$get_SumSticker @ 180adf3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CARGameManager__get_SumSticker(CARGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  RZCarCtrl_o *pRVar3;
  System_Collections_Generic_List_RZCarCom__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pRVar3 = (__this->fields).carCtrl;
  if (pRVar3 != (RZCarCtrl_o *)0x0) {
    if (DAT_1826d5add == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b728 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b72c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5add = '\x01';
    }
    fVar10 = 0.0;
    fVar1 = (pRVar3->fields).stickerNumber;
    uVar6 = 0;
    pSVar4 = (pRVar3->fields).StickerComs;
    if (pSVar4 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
      uVar2 = (pSVar4->fields)._size;
      lVar7 = 0x20;
      for (; (int)uVar6 < (int)uVar2; uVar6 = uVar6 + 1) {
        if (uVar2 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20);
        if (lVar5 == 0) goto LAB_180adf558;
        fVar9 = *(float *)(lVar5 + 0x2c);
        if (fVar1 <= fVar9) {
          fVar9 = ((DAT_182365f50 - fVar9) * DAT_182365e44) / (DAT_182365f50 - fVar1);
          fVar8 = 0.0;
        }
        else {
          fVar8 = ((fVar1 - fVar9) * DAT_182365e44) / fVar1;
          fVar9 = DAT_182365e44;
        }
        fVar10 = fVar10 + fVar8 + fVar9;
        lVar7 = lVar7 + 8;
      }
      pRVar3 = (__this->fields).carCtrl;
      if (pRVar3 != (RZCarCtrl_o *)0x0) {
        if (DAT_1826d5a76 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b740 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b744 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d5a76 = '\x01';
        }
        pSVar4 = (pRVar3->fields).StickerComs;
        if (pSVar4 != (System_Collections_Generic_List_RZCarCom__o *)0x0) {
          return fVar10 / (float)(pSVar4->fields)._size;
        }
      }
    }
  }
LAB_180adf558:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$InitStateArray @ 180adf560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__InitStateArray(CARGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ca = '\x01';
  }
  pSVar2 = (__this->fields).stateArray;
  if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (__this->fields).roll;
  if (iVar1 != (int)pSVar2->max_length) {
    pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,iVar1);
    (__this->fields).nowStateArr = pSVar2;
    pSVar2 = CARGameManager__Roll
                       (__this,(__this->fields).stateArray,(__this->fields).roll,(MethodInfo *)0x0);
  }
  (__this->fields).nowStateArr = pSVar2;
  return;
}


// ==== CARGameManager$$Roll @ 180adf620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
CARGameManager__Roll
          (CARGameManager_o *__this,System_Int32_array *array,int32_t roll,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  System_Int32_array *pSVar9;
  undefined8 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c59c0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c0 = '\x01';
  }
  lVar6 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar6);
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  uVar11 = 0;
  if (array == (System_Int32_array *)0x0) {
LAB_180adf90d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  for (; uVar4 = (uint)array->max_length, (int)uVar11 < (int)uVar4; uVar11 = uVar11 + 1) {
    if (uVar4 <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    iVar1 = array->m_Items[(int)uVar11];
    if ((lVar7 == 0) || (*(longlong *)(lVar7 + 0x10) == 0)) goto LAB_180adf90d;
    puVar12 = (uint *)(lVar7 + 0x18);
    if (*puVar12 == *(uint *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0) +
                0x60);
      (*(code *)*puVar2)(lVar7,*puVar12 + 1,puVar2);
    }
    lVar3 = *(longlong *)(lVar7 + 0x10);
    uVar4 = *puVar12;
    *puVar12 = uVar4 + 1;
    if (lVar3 == 0) goto LAB_180adf90d;
    if (*(uint *)(lVar3 + 0x18) <= uVar4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar4 * 4) = iVar1;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
  }
  iVar13 = 0;
  if (roll < 1) {
    if (lVar6 == 0) goto LAB_180adf90d;
  }
  else {
    do {
      puVar12 = (uint *)(lVar7 + 0x18);
      if (lVar7 == 0) goto LAB_180adf90d;
      uVar11 = *puVar12;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      uVar11 = (*DAT_1826cef00)(0,uVar11);
      if (*puVar12 <= uVar11) {
LAB_180adf905:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar5 = *(undefined4 *)(*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar11 * 4);
      if ((lVar6 == 0) || (*(longlong *)(lVar6 + 0x10) == 0)) goto LAB_180adf90d;
      if (*(int *)(lVar6 + 0x18) == *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18)) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar2)(lVar6,*(int *)(lVar6 + 0x18) + 1,puVar2);
      }
      lVar3 = *(longlong *)(lVar6 + 0x10);
      uVar4 = *(uint *)(lVar6 + 0x18);
      *(uint *)(lVar6 + 0x18) = uVar4 + 1;
      if (lVar3 == 0) goto LAB_180adf90d;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(undefined4 *)(lVar3 + 0x20 + (longlong)(int)uVar4 * 4) = uVar5;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (*puVar12 <= uVar11) goto LAB_180adf905;
      uVar4 = *puVar12 - 1;
      *puVar12 = uVar4;
      if ((int)uVar11 < (int)uVar4) {
        System_Array__Copy(*(undefined8 *)(lVar7 + 0x10),uVar11 + 1,*(undefined8 *)(lVar7 + 0x10),
                           uVar11,uVar4 - uVar11,0);
      }
      lVar3 = *(longlong *)(lVar7 + 0x10);
      if (lVar3 == 0) goto LAB_180adf90d;
      if (*(uint *)(lVar3 + 0x18) <= *puVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(undefined4 *)(lVar3 + 0x20 + (longlong)(int)*puVar12 * 4) = 0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < roll);
  }
  lVar7 = Method_System_Collections_Generic_List<int>_Sort__;
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<int>_Sort__ + 0x18) + 0xc0) +
            0x68);
  uVar5 = (*(code *)*puVar2)(lVar6,puVar2);
  puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x140);
  (*(code *)*puVar2)(lVar6,0,uVar5,0,puVar2);
  pSVar9 = (System_Int32_array *)FUN_180013510(lVar6);
  return pSVar9;
}


// ==== CARGameManager$$get_NowState @ 180adf970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CARGameManager__get_NowState(CARGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  undefined8 uVar3;
  
  pSVar2 = (__this->fields).stateArray;
  if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (__this->fields).state;
  if ((uint)pSVar2->max_length <= uVar1) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  return pSVar2->m_Items[(int)uVar1];
}


// ==== CARGameManager$$set_SetState @ 180adf9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__set_SetState(CARGameManager_o *__this,int32_t value,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  System_Int32_array *pSVar5;
  RZCarWashUIPanel_o *pRVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  DetectorsInst_o *pDVar10;
  undefined8 uVar11;
  uint uVar12;
  uint local_38;
  uint uStack_2c;
  uint local_28;
  
  if (value == (__this->fields).state) {
    return;
  }
  pMVar1 = &(__this->fields).count;
  uVar7 = (pMVar1->fields).hiddenValue;
  uVar8 = (__this->fields).count.fields.fakeValue;
  uVar3 = *(undefined4 *)&(__this->fields).count.fields.fakeValueActive;
  if ((__this->fields).count.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_38 = 0;
  }
  else {
    local_38 = (uint)*(undefined7 *)&pMVar1->fields;
    local_38 = uVar7 ^ local_38;
    pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180adfbc7;
    if ((((pDVar10->fields).isCheckMemoryModify != false) &&
        (local_28._0_1_ = (char)uVar3, (char)local_28 != '\0')) && (local_38 != uVar8)) {
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180adfbc7;
      pUVar4 = (pDVar10->fields).detectionEvent;
      if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
      }
    }
  }
  pSVar5 = (__this->fields).moneyArray;
  if (pSVar5 != (System_Int32_array *)0x0) {
    uVar9 = (__this->fields).state;
    if ((uint)pSVar5->max_length <= uVar9) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    local_38 = local_38 + pSVar5->m_Items[(int)uVar9];
    uVar9 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar10 != (DetectorsInst_o *)0x0) {
      bVar2 = (pDVar10->fields).isCheckMemoryModify;
      pRVar6 = (__this->fields).UIPanel;
      uVar12 = local_38;
      if (bVar2 == false) {
        uVar12 = 0;
      }
      local_28 = (uint)bVar2;
      (__this->fields).count.fields.currentCryptoKey = uVar9;
      (__this->fields).count.fields.hiddenValue = local_38 ^ uVar9;
      *(undefined4 *)&(__this->fields).count.fields.inited = 1;
      (__this->fields).count.fields.fakeValue = uVar12;
      *(uint *)&(__this->fields).count.fields.fakeValueActive = local_28;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 != (DetectorsInst_o *)0x0) {
        if ((((pDVar10->fields).isCheckMemoryModify != false) && (bVar2 != false)) &&
           (local_38 != uVar12)) {
          pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180adfbc7;
          pUVar4 = (pDVar10->fields).detectionEvent;
          if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
          }
        }
        pSVar5 = (__this->fields).moneyArray;
        if (pSVar5 != (System_Int32_array *)0x0) {
          uVar9 = (__this->fields).state;
          if ((uint)pSVar5->max_length <= uVar9) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pRVar6 != (RZCarWashUIPanel_o *)0x0) {
            RZCarWashUIPanel__ShowAddKPIAnima
                      (pRVar6,local_38,pSVar5->m_Items[(int)uVar9],(MethodInfo *)0x0);
            pRVar6 = (__this->fields).UIPanel;
            (__this->fields).state = value;
            if (pRVar6 != (RZCarWashUIPanel_o *)0x0) {
              RZCarWashUIPanel__ShowTask
                        (pRVar6,value,(__this->fields).achieveNumber,(MethodInfo *)0x0);
              pSVar5 = (__this->fields).stateArray;
              if (pSVar5 != (System_Int32_array *)0x0) {
                if ((__this->fields).state < (int)pSVar5->max_length) {
                  return;
                }
                CARGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180adfbc7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ShowTopUISmallGameSettlementTip @ 180adfbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ShowTopUISmallGameSettlementTip(CARGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  float fVar13;
  int local_res8 [2];
  
  if (DAT_1826c5a71 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd90 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a71 = '\x01';
  }
  fVar13 = CARGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  (__this->fields).nowTime = fVar13;
  CARGameManager__EffStop(__this,(MethodInfo *)0x0);
  CARGameManager__SceneStop(__this,(MethodInfo *)0x0);
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar6 != (System_Object_array *)0x0) {
    if ((STR______2727100 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR______2727100,(((pSVar6->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR______2727100;
    if ((pLVar5 != (LanguageTools_o *)0x0) &&
       (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
       plVar4 != (longlong *)0x0)) {
      if ((pSVar8 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar4[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar4[4] = (longlong)pSVar8;
      if ((STR___2710b88 != 0) &&
         (lVar7 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar4 + 3) < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar4[5] = STR___2710b88;
      local_res8[0] = (__this->fields).state;
      lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar7 != 0) && (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar9 == 0)
         ) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar4 + 3) < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar4[6] = lVar7;
      if ((STR__3_2727748 != 0) &&
         (lVar7 = FUN_18011e180(STR__3_2727748,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar4 + 3) < 4) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar4[7] = STR__3_2727748;
      uVar10 = System_String__Concat(plVar4,0);
      if (pIVar3 != (Il2CppObject *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pIVar3,uVar10,Method_System_Collections_Generic_List<string>_Add__);
        if ((__this->fields).state == 3) {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar6 == (System_Object_array *)0x0) goto LAB_180ae00ba;
          if ((STR______0_______1___2716db0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR______0_______1___2716db0,
                                    (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar6->m_Items[0] = STR______0_______1___2716db0;
          local_res8[0] = (int)(__this->fields).nowTime;
          pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar6->max_length < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar6->m_Items[1] = pIVar11;
          uVar10 = STR_F1_2722f90;
          fVar13 = (float)(int)(__this->fields).nowTime * DAT_182365e44;
          uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar11 = (Il2CppObject *)System_Number__FormatSingle(fVar13,uVar10,uVar12,0);
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar6->max_length < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar6->m_Items[2] = pIVar11;
          if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_180ae00ba;
          pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar3,pSVar8,Method_System_Collections_Generic_List<string>_Add__);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar6 != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar3,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[0] = pIVar3;
            pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar2 = Method_CARGameManager_End__;
            pIVar3[1].klass = (Il2CppClass *)*Method_CARGameManager_End__;
            pIVar3[2].monitor = puVar2;
            pIVar3[2].klass = (Il2CppClass *)__this;
            lVar7 = FUN_18011e180(pIVar3,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[1] = pIVar3;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar6,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180ae00ba:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$AddGameUI @ 180ae01f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__AddGameUI(CARGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c599d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcd0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599d = '\x01';
  }
  (__this->fields).super.workID = 0xb;
  (__this->fields).super.CurUIPanelName = 0x35;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_CARGameManager_<AddGameUI>b__84_0__;
    (act->fields).super.super.method_ptr = *Method_CARGameManager_<AddGameUI>b__84_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x35,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$DelayStart @ 180ae02f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__DelayStart(CARGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FMColor_o *pFVar4;
  CARMainCamera_o *pCVar5;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  UnityEngine_UI_Text_array *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  int32_t iVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  code *pcVar17;
  undefined8 *puVar18;
  RZCarWashUIPanel_o *pRVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float local_res18 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c59ef == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd38 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ef = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    iVar10 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
    (__this->fields).tizhi = iVar10;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      iVar10 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
      (__this->fields).gameTime = (float)iVar10 * DAT_1823663b4 + DAT_1823666ec;
      plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,2);
      if ((__this->fields).tizhi < 10) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_180ae118e;
        if ((STR_________________0_______1___2727778 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(STR_________________0_______1___2727778,
                                   (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[0] = STR_________________0_______1___2727778;
        local_res18[0] = (float)((__this->fields).tizhi * 10);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[1] = pIVar15;
        local_res18[0] = (float)(((__this->fields).tizhi + 1) * 10);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 3) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[2] = pIVar15;
        if ((pLVar12 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
           plVar11 == (longlong *)0x0)) goto LAB_180ae118e;
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (*(uint *)(plVar11 + 3) < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_180ae118e;
        if ((STR_________________0___2726d40 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(STR_________________0___2726d40,
                                   (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[0] = STR_________________0___2726d40;
        local_res18[0] = (float)((__this->fields).tizhi * 10);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[1] = pIVar15;
        if ((pLVar12 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
           plVar11 == (longlong *)0x0)) goto LAB_180ae118e;
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (*(uint *)(plVar11 + 3) < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
      }
      plVar11[5] = (longlong)pSVar16;
      if (iVar10 < 10) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_180ae118e;
        if ((STR___________________0_________1___2727490 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(STR___________________0_________1___2727490,
                                   (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[0] = STR___________________0_________1___2727490;
        local_res18[0] = (float)(iVar10 * 5);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[1] = pIVar15;
        local_res18[0] = (float)(iVar10 * 5 + 5);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 3) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[2] = pIVar15;
        if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180ae118e;
        pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)plVar11[3] == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_180ae118e;
        if ((STR___________________0___2727460 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(STR___________________0___2727460,
                                   (((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[0] = STR___________________0___2727460;
        local_res18[0] = (float)(iVar10 * 5);
        pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((uint)pSVar13->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar13->m_Items[1] = pIVar15;
        if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180ae118e;
        pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar14 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)plVar11[3] == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
      }
      plVar11[4] = (longlong)pSVar16;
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
          pCVar5 = (__this->fields).carCamera;
          if (pCVar5 != (CARMainCamera_o *)0x0) {
            if (DAT_1826c59c9 == '\0') {
              local_78 = 0;
              uStack_70 = 0;
              local_68 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddc8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddcc + DAT_1826bf490),
                            &local_78);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c59c9 = '\x01';
            }
            (pCVar5->fields).IsHorizontalMove = false;
            (pCVar5->fields).IsMove = false;
            (pCVar5->fields).isPaint = false;
            (pCVar5->fields).CameraMove = false;
            (pCVar5->fields).isSpray = false;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar17 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cdc30 = pcVar17;
            }
            lVar14 = (*DAT_1826cdc30)(pCVar5);
            if (lVar14 != 0) {
              local_78 = 0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              if (DAT_1826cb250 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar21 = FUN_180116240(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cb250 = pcVar17;
              }
              (*DAT_1826cb250)(lVar14,&local_78);
              (pCVar5->fields).initialPos.fields.x = (float)(undefined4)local_78;
              (pCVar5->fields).initialPos.fields.y = (float)local_78._4_4_;
              (pCVar5->fields).initialPos.fields.z = (float)uStack_70;
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_78,0);
              uVar21 = *puVar18;
              (pCVar5->fields).initialAge.fields.x = (float)(int)uVar21;
              (pCVar5->fields).initialAge.fields.y = (float)(int)((ulonglong)uVar21 >> 0x20);
              (pCVar5->fields).initialAge.fields.z = *(float *)(puVar18 + 1);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pRVar19 = (RZCarWashUIPanel_o *)
                          FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (__this_00,0x35,
                                     Method_FrameWork_UIManager_GetPanel<RZCarWashUIPanel>__);
                (__this->fields).UIPanel = pRVar19;
                if (pRVar19 != (RZCarWashUIPanel_o *)0x0) {
                  SmallBaseManager__ShowSmallWorkTool
                            ((pRVar19->fields).tooltipsObj,(__this->fields).super.workID,
                             (MethodInfo *)0x0);
                  pRVar19 = (__this->fields).UIPanel;
                  if (pRVar19 != (RZCarWashUIPanel_o *)0x0) {
                    RZCarWashUIPanel__ShowTask
                              (pRVar19,(__this->fields).state,(__this->fields).achieveNumber,
                               (MethodInfo *)0x0);
                    pRVar19 = (__this->fields).UIPanel;
                    if (pRVar19 != (RZCarWashUIPanel_o *)0x0) {
                      RZCarWashUIPanel__ShowStatusBar(pRVar19,(MethodInfo *)0x0);
                      pRVar19 = (__this->fields).UIPanel;
                      if (((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                          (pUVar6 = (pRVar19->fields).CloseBtn,
                          pUVar6 != (UnityEngine_UI_Button_o *)0x0)) &&
                         (pUVar7 = (pUVar6->fields).m_OnClick,
                         pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                        pRVar19 = (__this->fields).UIPanel;
                        if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                           (pUVar6 = (pRVar19->fields).CloseBtn,
                           pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                          pUVar7 = (pUVar6->fields).m_OnClick;
                          lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar18 = Method_CARGameManager_ClickQuitHideBall__;
                          *(undefined8 *)(lVar14 + 0x10) =
                               *Method_CARGameManager_ClickQuitHideBall__;
                          *(undefined8 **)(lVar14 + 0x28) = puVar18;
                          *(CARGameManager_o **)(lVar14 + 0x20) = __this;
                          if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar14,0);
                            pRVar19 = (__this->fields).UIPanel;
                            if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                               (pUVar6 = (pRVar19->fields).CloseBtn,
                               pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar17 == (code *)0x0) {
                                  uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826cda70 = pcVar17;
                              }
                              lVar14 = (*DAT_1826cda70)(pUVar6);
                              if (lVar14 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar17 == (code *)0x0) {
                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar21,0);
                                  }
                                  DAT_1826ccce0 = pcVar17;
                                }
                                (*DAT_1826ccce0)(lVar14,0);
                                pRVar19 = (__this->fields).UIPanel;
                                if (*(uint *)(plVar11 + 3) == 0) {
                                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar21,0);
                                }
                                if (*(uint *)(plVar11 + 3) < 2) {
                                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar21,0);
                                }
                                lVar14 = plVar11[5];
                                if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                   (pUVar8 = (pRVar19->fields).ExplainTexts,
                                   pUVar8 != (UnityEngine_UI_Text_array *)0x0)) {
                                  if ((int)pUVar8->max_length == 0) {
                                    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar21,0);
                                  }
                                  pUVar9 = pUVar8->m_Items[0];
                                  if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar9,plVar11[4],
                                               (pUVar9->klass->vtable)._75_set_text.method);
                                    pUVar8 = (pRVar19->fields).ExplainTexts;
                                    if (pUVar8 != (UnityEngine_UI_Text_array *)0x0) {
                                      if ((uint)pUVar8->max_length < 2) {
                                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar21,0);
                                      }
                                      pUVar9 = pUVar8->m_Items[1];
                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar9,lVar14);
                                        pRVar19 = (__this->fields).UIPanel;
                                        if (pRVar19 != (RZCarWashUIPanel_o *)0x0) {
                                          RZCarWashUIPanel__ChangeNowStartPos
                                                    (pRVar19,(__this->fields).StartPos,
                                                     (MethodInfo *)0x0);
                                          pRVar19 = (__this->fields).UIPanel;
                                          fVar1 = (__this->fields).gameTime;
                                          if (pRVar19 != (RZCarWashUIPanel_o *)0x0) {
                                            if (DAT_1826d5a3d == '\0') {
                                              local_78 = 0;
                                              uStack_70 = 0;
                                              local_68 = 0;
                                              FUN_18011c660(*(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x3b778 + DAT_1826bf490),
                                                            *(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x3b77c + DAT_1826bf490),&local_78);
                                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                              DAT_1826d5a3d = '\x01';
                                            }
                                            pUVar9 = (pRVar19->fields).countdownText;
                                            local_res18[0] = fVar1;
                                            uVar20 = FUN_18011de60(float_TypeInfo,local_res18);
                                            uVar21 = STR__0_N0__271ac18;
                                            local_78 = 0;
                                            uStack_70 = 0;
                                            local_68 = 0;
                                            uStack_60 = 0;
                                            FUN_181694ea0(&local_78,uVar20);
                                            local_58 = local_78;
                                            uStack_50 = uStack_70;
                                            local_48 = (undefined4)local_68;
                                            uStack_44 = local_68._4_4_;
                                            uStack_40 = (undefined4)uStack_60;
                                            uStack_3c = uStack_60._4_4_;
                                            uVar21 = System_String__FormatHelper
                                                               (0,uVar21,&local_58,0);
                                            if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                              (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar9,uVar21,
                                                         (pUVar9->klass->vtable)._75_set_text.method
                                                        );
                                              pRVar19 = (__this->fields).UIPanel;
                                              if (((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                  (pUVar6 = (pRVar19->fields).GuideCloseBtn,
                                                  pUVar6 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                 (pUVar7 = (pUVar6->fields).m_OnClick,
                                                 pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                              {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (pUVar7,0);
                                                pRVar19 = (__this->fields).UIPanel;
                                                if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                   (pUVar6 = (pRVar19->fields).GuideCloseBtn,
                                                   pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                                                  pUVar7 = (pUVar6->fields).m_OnClick;
                                                  lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar18 = 
                                                  Method_CARGameManager_ClickGuideCloseButton__;
                                                  *(undefined8 *)(lVar14 + 0x10) =
                                                       *
                                                  Method_CARGameManager_ClickGuideCloseButton__;
                                                  *(undefined8 **)(lVar14 + 0x28) = puVar18;
                                                  *(CARGameManager_o **)(lVar14 + 0x20) = __this;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7,lVar14);
                                                    pRVar19 = (__this->fields).UIPanel;
                                                    if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                       (pUVar6 = (pRVar19->fields).GuideCloseBtn,
                                                       pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar17;
                                                  }
                                                  lVar14 = (*DAT_1826cdc30)(pUVar6);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar14 = (*DAT_1826cac48)(lVar14,0);
                                                  if (lVar14 != 0) {
                                                    plVar11 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar12 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar13 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar13 != (System_Object_array *)0x0) {
                                                    if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                                       (lVar14 = FUN_18011e180(STR______2711210,
                                                                               (((pSVar13->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar14 == 0)) {
                                                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar21,0);
                                                    }
                                                    if ((int)pSVar13->max_length == 0) {
                                                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar21,0);
                                                    }
                                                    pSVar13->m_Items[0] = STR______2711210;
                                                    if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                       (pSVar16 = LanguageTools__GetLanguage
                                                                            (pLVar12,pSVar13,
                                                                             (MethodInfo *)0x0),
                                                       plVar11 != (longlong *)0x0)) {
                                                      (**(code **)(*plVar11 + 0x5e0))
                                                                (plVar11,pSVar16,
                                                                 *(undefined8 *)(*plVar11 + 0x5e8));
                                                      pRVar19 = (__this->fields).UIPanel;
                                                      if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                         ((pUVar6 = (pRVar19->fields).HelpBtn,
                                                          pUVar6 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar7 = (pUVar6->fields).m_OnClick,
                                                             pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar7,0);
                                                  pRVar19 = (__this->fields).UIPanel;
                                                  if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                     (pUVar6 = (pRVar19->fields).HelpBtn,
                                                     pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                                    lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar18 = Method_CARGameManager_ClickHelpButton__;
                                                  *(undefined8 *)(lVar14 + 0x10) =
                                                       *Method_CARGameManager_ClickHelpButton__;
                                                  *(undefined8 **)(lVar14 + 0x28) = puVar18;
                                                  *(CARGameManager_o **)(lVar14 + 0x20) = __this;
                                                  if (pUVar7 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar7,lVar14,0);
                                                    pRVar19 = (__this->fields).UIPanel;
                                                    if ((pRVar19 != (RZCarWashUIPanel_o *)0x0) &&
                                                       (pUVar6 = (pRVar19->fields).HelpBtn,
                                                       pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar17;
                                                  }
                                                  lVar14 = (*DAT_1826cdc30)(pUVar6);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar17;
                                                  }
                                                  lVar14 = (*DAT_1826cabe8)(lVar14);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826cda70 = pcVar17;
                                                  }
                                                  lVar14 = (*DAT_1826cda70)(lVar14);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar21,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar17;
                                                  }
                    /* WARNING: Could not recover jumptable at 0x000180ae1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                  (*DAT_1826ccce0)(lVar14,0);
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
LAB_180ae118e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ClickHelpButton @ 180ae1470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ClickHelpButton(CARGameManager_o *__this,MethodInfo *method)

{
  RZCarWashUIPanel_o *pRVar1;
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
  
  if (DAT_1826c59ec == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ec = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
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
            if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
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
                    CARGameManager__SceneStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_CARGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_CARGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(CARGameManager_o **)(lVar6 + 0x20) = __this;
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


// ==== CARGameManager$$ClickHelpGuideCloseButtn @ 180ae1880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ClickHelpGuideCloseButtn(CARGameManager_o *__this,MethodInfo *method)

{
  RZCarWashUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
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
          CARGameManager__GameContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ClickGuideCloseButton @ 180ae19f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ClickGuideCloseButton(CARGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZCarWashUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  
  if (DAT_1826c5a5f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcf8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5f = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZCarWashUIPanel_o *)0x0) {
        RZCarWashUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).UIPanel;
        if ((pRVar2 != (RZCarWashUIPanel_o *)0x0) &&
           (pUVar3 = (pRVar2->fields).GuideCloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(pUVar3);
          if (lVar7 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cabe8 = pcVar6;
            }
            lVar7 = (*DAT_1826cabe8)(lVar7);
            if (lVar7 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(lVar7);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar4->fields).m_UIManager;
                  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar5 = Method_CARGameManager_GameStart__;
                  pIVar8[1].klass = (Il2CppClass *)*Method_CARGameManager_GameStart__;
                  pIVar8[2].monitor = puVar5;
                  pIVar8[2].klass = (Il2CppClass *)__this;
                  if (objs != (System_Object_array *)0x0) {
                    lVar7 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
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
                    objs->m_Items[0] = pIVar8;
                    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                      FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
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


// ==== CARGameManager$$GameStart @ 180ae1cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__GameStart(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RZCarWashUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  CARMainCamera_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  
  pUVar1 = (__this->fields).audioCtrl;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar6,1);
      pRVar2 = (__this->fields).UIPanel;
      if ((pRVar2 != (RZCarWashUIPanel_o *)0x0) &&
         (pUVar3 = (pRVar2->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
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
          (*DAT_1826ccce0)(lVar6,1);
          pRVar2 = (__this->fields).UIPanel;
          if ((pRVar2 != (RZCarWashUIPanel_o *)0x0) &&
             (pUVar3 = (pRVar2->fields).HelpBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(pUVar3);
            if (lVar6 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cabe8 = pcVar5;
              }
              lVar6 = (*DAT_1826cabe8)(lVar6);
              if (lVar6 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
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
                      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,1);
                  pcVar5 = DAT_1826cb258;
                  (__this->fields).enable = true;
                  if (pcVar5 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cb258 = pcVar5;
                  }
                  fVar8 = (float)(*pcVar5)();
                  pCVar4 = (__this->fields).carCamera;
                  (__this->fields).startTime = fVar8;
                  if (pCVar4 != (CARMainCamera_o *)0x0) {
                    (pCVar4->fields).isWash = true;
                    (pCVar4->fields).isSticker = false;
                    (pCVar4->fields).isPaint = false;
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


// ==== CARGameManager$$PlaySoundAudio @ 180ae2010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__PlaySoundAudio
               (CARGameManager_o *__this,UnityEngine_AudioClip_o *audio,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a4a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySoundContent(__this_00,audio,true,(MethodInfo *)0x0);
  return;
}


// ==== CARGameManager$$StopSoundAudio @ 180ae20b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__StopSoundAudio(CARGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdda8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0)) ||
     (pUVar3 = (pFVar2->fields).npccontentSource, pUVar3 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4280 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4280 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae2167. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4280)(pUVar3,1);
  return;
}


// ==== CARGameManager$$Start @ 180ae2190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__Start(CARGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *__this_00;
  int32_t iVar4;
  code *pcVar5;
  longlong lVar6;
  SmallGameMouse_o *__this_01;
  DetectorsInst_o *pDVar7;
  CarCleanerCom_o *pCVar8;
  CarSpraypaintCom_o *pCVar9;
  System_Collections_Generic_List_Transform__o *pSVar10;
  System_Int32_array *pSVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  if (DAT_1826c59d1 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdda0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdda4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d1 = '\x01';
  }
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).audioCtrl;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      __this_01 = (SmallGameMouse_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
      if (__this_01 != (SmallGameMouse_o *)0x0) {
        SmallGameMouse__ChangeMouseCursorImg(__this_01,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_PlayerManager,
           __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
          iVar4 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
          (__this->fields).tizhi = iVar4;
          (__this->fields).mashmatLoss =
               ((float)iVar4 * DAT_182365d18 + DAT_182365f50) * DAT_182365f94;
          (__this->fields).ftime = 0.0;
          local_28 = 0;
          uStack_20 = 0;
          local_18 = local_18 & 0xffffffff00000000;
          iVar4 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
          local_28 = CONCAT44(iVar4,iVar4);
          pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar7 != (DetectorsInst_o *)0x0) {
            uStack_20._1_7_ = (uint7)((ulonglong)uStack_20 >> 8) & 0xffffff;
            local_18 = CONCAT71(local_18._1_7_,(pDVar7->fields).isCheckMemoryModify);
            uStack_20 = CONCAT71(uStack_20._1_7_,1);
            uVar12 = uStack_20;
            (__this->fields).count.fields.currentCryptoKey = (undefined4)local_28;
            (__this->fields).count.fields.hiddenValue = local_28._4_4_;
            (__this->fields).count.fields.inited = true;
            *(undefined3 *)&(__this->fields).count.fields.field_0x9 = uStack_20._1_3_;
            (__this->fields).count.fields.fakeValue = uStack_20._4_4_;
            *(undefined4 *)&(__this->fields).count.fields.fakeValueActive = (undefined4)local_18;
            (__this->fields).state = 0;
            pSVar11 = (__this->fields).stateArray;
            uStack_20 = uVar12;
            if (pSVar11 != (System_Int32_array *)0x0) {
              if ((int)pSVar11->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              (__this->fields).State = pSVar11->m_Items[0];
              (__this->fields).isClick = false;
              pUVar2 = (__this->fields).ChuJiaoJi;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                pCVar8 = (CarCleanerCom_o *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar2,
                                    Method_UnityEngine_Component_GetComponent<CarCleanerCom>__);
                (__this->fields).ChuJiaoCom = pCVar8;
                pUVar2 = (__this->fields).MaoJin;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  pCVar8 = (CarCleanerCom_o *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar2,
                                      Method_UnityEngine_Component_GetComponent<CarCleanerCom>__);
                  (__this->fields).MaoJinCom = pCVar8;
                  pUVar2 = (__this->fields).PenQi;
                  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                    pCVar9 = (CarSpraypaintCom_o *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar2,
                                        Method_UnityEngine_Component_GetComponent<CarSpraypaintCom>__
                                       );
                    (__this->fields).PenQiCom = pCVar9;
                    if (DAT_1826c5a54 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd58 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd5c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c5a54 = '\x01';
                    }
                    pSVar10 = (System_Collections_Generic_List_Transform__o *)
                              FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar10,Method_System_Collections_Generic_List<Transform>__ctor__);
                    (__this->fields).ToolTrans = pSVar10;
                    if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
                      System_Collections_Generic_List<lossItemInfo>__Add
                                (pSVar10,(__this->fields).ShuiGuan,
                                 Method_System_Collections_Generic_List<Transform>_Add__);
                      pSVar10 = (__this->fields).ToolTrans;
                      if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar10,(__this->fields).ChuJiaoJi,
                                   Method_System_Collections_Generic_List<Transform>_Add__);
                        pSVar10 = (__this->fields).ToolTrans;
                        if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar10,(__this->fields).MaoJin,
                                     Method_System_Collections_Generic_List<Transform>_Add__);
                          pSVar10 = (__this->fields).ToolTrans;
                          if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
                            System_Collections_Generic_List<lossItemInfo>__Add
                                      (pSVar10,(__this->fields).PenQi,
                                       Method_System_Collections_Generic_List<Transform>_Add__);
                            pSVar10 = (__this->fields).ToolTrans;
                            if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
                              System_Collections_Generic_List<lossItemInfo>__Add
                                        (pSVar10,(__this->fields).PaoGuang,
                                         Method_System_Collections_Generic_List<Transform>_Add__);
                              pSVar11 = (__this->fields).stateArray;
                              if (pSVar11 != (System_Int32_array *)0x0) {
                                (__this->fields).roll = (int32_t)pSVar11->max_length;
                                if (DAT_1826c59ca == '\0') {
                                  local_28 = 0;
                                  uStack_20 = 0;
                                  local_18 = 0;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd50
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd54
                                                 + DAT_1826bf490),&local_28);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c59ca = '\x01';
                                }
                                pSVar11 = (__this->fields).stateArray;
                                if (pSVar11 != (System_Int32_array *)0x0) {
                                  iVar1 = (__this->fields).roll;
                                  if (iVar1 != (int)pSVar11->max_length) {
                                    pSVar11 = (System_Int32_array *)
                                              FUN_18010dcc0(int___TypeInfo,iVar1);
                                    (__this->fields).nowStateArr = pSVar11;
                                    pSVar11 = CARGameManager__Roll
                                                        (__this,(__this->fields).stateArray,
                                                         (__this->fields).roll,(MethodInfo *)0x0);
                                  }
                                  (__this->fields).nowStateArr = pSVar11;
                                  (__this->fields).IsWaterShow = false;
                                  (__this->fields).IsStcikerShow = false;
                                  (__this->fields).isNext = false;
                                  CARGameManager__CreateCar(__this,(MethodInfo *)0x0);
                                  CARGameManager__CreateEff(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$AudioStop @ 180ae2640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__AudioStop(CARGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdce0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c3 = '\x01';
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


// ==== CARGameManager$$AudioContinue @ 180ae26d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__AudioContinue(CARGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcd8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a47 = '\x01';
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


// ==== CARGameManager$$InitToolTrans @ 180ae2760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__InitToolTrans(CARGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a54 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Transform__o *)
           FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Transform>__ctor__);
  (__this->fields).ToolTrans = pSVar1;
  if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,(__this->fields).ShuiGuan,
               Method_System_Collections_Generic_List<Transform>_Add__);
    pSVar1 = (__this->fields).ToolTrans;
    if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar1,(__this->fields).ChuJiaoJi,
                 Method_System_Collections_Generic_List<Transform>_Add__);
      pSVar1 = (__this->fields).ToolTrans;
      if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar1,(__this->fields).MaoJin,
                   Method_System_Collections_Generic_List<Transform>_Add__);
        pSVar1 = (__this->fields).ToolTrans;
        if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar1,(__this->fields).PenQi,
                     Method_System_Collections_Generic_List<Transform>_Add__);
          pSVar1 = (__this->fields).ToolTrans;
          if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar1,(__this->fields).PaoGuang,
                       Method_System_Collections_Generic_List<Transform>_Add__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CreateCar @ 180ae28a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CreateCar(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  il2cpp_array_size_t iVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  RZCarCtrl_o *__this_00;
  undefined8 uVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a05 = '\x01';
  }
  pUVar1 = (__this->fields).CARObj;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    iVar4 = pUVar1->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    uVar5 = (*DAT_1826cef00)(0,(int)iVar4);
    pUVar1 = (__this->fields).CARObj;
    if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
      if ((uint)pUVar1->max_length <= uVar5) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pUVar2 = pUVar1->m_Items[(int)uVar5];
      pUVar3 = (__this->fields).CarPointTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>
                        (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar7 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar8 = (*DAT_1826cbf40)(lVar7);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
        if (lVar8 != 0) {
          local_38 = *puVar9;
          local_30 = *(undefined4 *)(puVar9 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ca9c0 = pcVar6;
          }
          (*DAT_1826ca9c0)(lVar8,&local_38);
          __this_00 = (RZCarCtrl_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar7);
          (__this->fields).carCtrl = __this_00;
          if (__this_00 != (RZCarCtrl_o *)0x0) {
            RZCarCtrl__Init(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$HideTipFollow @ 180ae2ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__HideTipFollow(CARGameManager_o *__this,RZCarCom_o *carcom,MethodInfo *method)

{
  CarUIFollow_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c5a1d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a1d = '\x01';
  }
  if (carcom != (RZCarCom_o *)0x0) {
    pCVar1 = (carcom->fields).follow;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pCVar1,0);
    if (cVar3 == '\0') {
      return;
    }
    pCVar1 = (carcom->fields).follow;
    (carcom->fields).follow = (CarUIFollow_o *)0x0;
    if (pCVar1 != (CarUIFollow_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pCVar1);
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
        (*DAT_1826ccce0)(lVar5,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar2->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_Car_GanTanHao_2726b28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ClickQuitHideBall @ 180ae2c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ClickQuitHideBall(CARGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5a30 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd08 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a30 = '\x01';
  }
  CARGameManager__SceneStop(__this,(MethodInfo *)0x0);
  CARGameManager__CloseWater(__this,(MethodInfo *)0x0);
  CARGameManager__CloseStciker(__this,DAT_182365db0,(MethodInfo *)0x0);
  CARGameManager__CloseSprayPaint(__this,(MethodInfo *)0x0);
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
        puVar2 = Method_CARGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CARGameManager_ClickQuitBtn__;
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
        puVar2 = Method_CARGameManager_ClickClose__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CARGameManager_ClickClose__;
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


// ==== CARGameManager$$ClickClose @ 180ae2f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ClickClose(CARGameManager_o *__this,MethodInfo *method)

{
  CARGameManager__EffContinue(__this,(MethodInfo *)0x0);
  CARGameManager__GameContinue(__this,(MethodInfo *)0x0);
  return;
}


// ==== CARGameManager$$GameContinue @ 180ae2f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__GameContinue(CARGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  RZCarWashUIPanel_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if (DAT_1826c5a47 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcd8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a47 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_180ae30f6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  fVar1 = (__this->fields).ftime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  (__this->fields).ftime = (fVar5 - (__this->fields).nowtime) + fVar1;
  (__this->fields).enable = true;
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  if ((fVar1 - fVar5) + (__this->fields).startTime + (__this->fields).ftime < DAT_182366598) {
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 == (RZCarWashUIPanel_o *)0x0) goto LAB_180ae30f6;
    RestaurantGameManager__SetCameraFollowEnable
              ((RestaurantGameManager_o *)__this_01,true,(MethodInfo *)0x0);
  }
  return;
}


// ==== CARGameManager$$SceneStop @ 180ae3120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__SceneStop(CARGameManager_o *__this,MethodInfo *method)

{
  RZCarWashUIPanel_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826c59a8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd80 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a8 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZCarWashUIPanel_o *)0x0) {
    RZCarWashUIPanel__HideUIMouse(pRVar1,(MethodInfo *)0x0);
    CARGameManager__StopSoundAudio(__this,(MethodInfo *)0x0);
    if (DAT_1826c59c3 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdce0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c59c3 = '\x01';
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__ToPause(pFVar3,(MethodInfo *)0x0);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      fVar6 = (float)(*DAT_1826cb258)();
      (__this->fields).nowtime = fVar6;
      (__this->fields).enable = false;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToPause(pFVar3,(MethodInfo *)0x0);
        fVar6 = CARGameManager__get_NowTime(__this,(MethodInfo *)0x0);
        if (fVar6 < DAT_182366598) {
          pRVar1 = (__this->fields).UIPanel;
          if (pRVar1 == (RZCarWashUIPanel_o *)0x0) goto LAB_180ae32d7;
          RestaurantGameManager__SetCameraFollowEnable
                    ((RestaurantGameManager_o *)pRVar1,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180ae32d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$Update @ 180ae32e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__Update(CARGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable == false) {
    return;
  }
  CARGameManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== CARGameManager$$Loading @ 180ae32f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__Loading(CARGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  RZCarCtrl_o *pRVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  float fVar8;
  
  if (DAT_1826cab38 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cab38 = pcVar5;
  }
  fVar8 = (float)(*DAT_1826cab38)();
  pSVar3 = (__this->fields).stateArray;
  (__this->fields).FixedTimeStep = fVar8;
  if (pSVar3 == (System_Int32_array *)0x0) {
LAB_180ae344b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (__this->fields).state;
  if ((uint)pSVar3->max_length <= uVar1) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  iVar2 = pSVar3->m_Items[(int)uVar1];
  if (iVar2 == 0) {
    if ((__this->fields).isNext == false) {
      pRVar4 = (__this->fields).carCtrl;
      if (pRVar4 == (RZCarCtrl_o *)0x0) goto LAB_180ae344b;
      fVar8 = RZCarCtrl__get_NowMat(pRVar4,(MethodInfo *)0x0);
      if (fVar8 <= DAT_182365c40) {
        (__this->fields).isNext = true;
        CARGameManager__set_SetState(__this,(__this->fields).state + 1,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).IsWaterShow != false) {
      CARGameManager__OnWash(__this,(MethodInfo *)0x0);
    }
  }
  else {
    if (iVar2 == 1) {
      if ((__this->fields).isNext != false) goto LAB_180ae3424;
      fVar8 = CARGameManager__get_SumSticker(__this,(MethodInfo *)0x0);
      bVar7 = fVar8 < _DAT_182365f4c;
    }
    else {
      if ((iVar2 != 2) || ((__this->fields).isNext != false)) goto LAB_180ae3424;
      pRVar4 = (__this->fields).carCtrl;
      if (pRVar4 == (RZCarCtrl_o *)0x0) goto LAB_180ae344b;
      fVar8 = RZCarCtrl__get_NowSprayMat(pRVar4,(MethodInfo *)0x0);
      bVar7 = DAT_182365c40 < fVar8;
    }
    if (!bVar7) {
      (__this->fields).isNext = true;
      CARGameManager__set_SetState(__this,(__this->fields).state + 1,(MethodInfo *)0x0);
    }
  }
LAB_180ae3424:
  fVar8 = CARGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar8 <= 0.0) {
    CARGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== CARGameManager$$OnWash @ 180ae3480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__OnWash(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RZCarCtrl_o *__this_00;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  RZCarCom_o *com;
  float fVar6;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if (DAT_1826c5a33 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd6c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a33 = '\x01';
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  pUVar1 = (__this->fields).StartPos;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_68 = 0;
    local_60 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(pUVar1,&local_68);
    pUVar1 = (__this->fields).EndPos;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_78 = 0;
      local_70 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(pUVar1,&local_78);
      local_58 = local_78;
      local_50 = CONCAT44(local_50._4_4_,local_70);
      local_78 = local_68;
      local_70 = local_60;
      cVar2 = UnityEngine_Physics__Linecast(&local_78,&local_58,&local_38,0);
      if (cVar2 != '\0') {
        uVar4 = FUN_181c55cd0(&local_38);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(uVar4,0);
        if (cVar2 != '\0') {
          lVar5 = FUN_181c55cd0(&local_38);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              com = (RZCarCom_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_GameObject_GetComponent<RZCarCom>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar2 = UnityEngine_Object__op_Inequality(com,0);
              if (cVar2 == '\0') {
                return;
              }
              if (com != (RZCarCom_o *)0x0) {
                if ((com->fields).isStart == false) {
                  if (DAT_1826cb258 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar3 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826cb258 = pcVar3;
                  }
                  fVar6 = (float)(*DAT_1826cb258)();
                  (com->fields).curTime = fVar6;
                  (com->fields).isStart = true;
                }
                __this_00 = (__this->fields).carCtrl;
                if (__this_00 != (RZCarCtrl_o *)0x0) {
                  RZCarCtrl__StopOtherCom(__this_00,com,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          goto LAB_180ae3719;
        }
      }
      return;
    }
  }
LAB_180ae3719:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ChangeTool @ 180ae3770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ChangeTool
               (CARGameManager_o *__this,int32_t nowstate,int32_t index,MethodInfo *method)

{
  RZCarWashUIPanel_o *pRVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RZCarCtrl_o *pRVar3;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar7;
  CARMainCamera_o *__this_00;
  UnityEngine_Vector3_Fields *_targetPos;
  UnityEngine_Vector3_Fields *_targetRot;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c5a58 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdcf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a58 = '\x01';
  }
  (__this->fields).toolIndex = index;
  CARGameManager__ShowTool(__this,index,(MethodInfo *)0x0);
  if (nowstate == 1) {
    pRVar1 = (__this->fields).UIPanel;
    if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).ABtnLeft, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar6,0);
        pUVar2 = (pRVar1->fields).DBtnRight;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar2);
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
            (*DAT_1826ccce0)(lVar6,0);
            action = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar4 = Method_CARGameManager_CurrentSticker__;
            (action->fields).super.super.method_ptr = *Method_CARGameManager_CurrentSticker__;
            (action->fields).super.super.method = (intptr_t)piVar4;
            (action->fields).super.super.m_target = (Il2CppObject *)__this;
            __this_00 = (__this->fields).carCamera;
            pRVar3 = (__this->fields).carCtrl;
            if ((pRVar3 != (RZCarCtrl_o *)0x0) && (__this_00 != (CARMainCamera_o *)0x0)) {
              local_38.x = (pRVar3->fields).localStickerRot.fields.x;
              local_38.y = (pRVar3->fields).localStickerRot.fields.y;
              local_38.z = (pRVar3->fields).localStickerRot.fields.z;
              local_28._0_4_ = (pRVar3->fields).localStickerPos.fields.x;
              local_28._4_4_ = (pRVar3->fields).localStickerPos.fields.y;
              local_28._8_4_ = (pRVar3->fields).localStickerPos.fields.z;
              _targetRot = &local_38;
              _targetPos = (UnityEngine_Vector3_Fields *)local_28;
LAB_180ae3976:
              CARMainCamera__OnMoveCamera
                        (__this_00,(UnityEngine_Vector3_o *)_targetPos,
                         (UnityEngine_Vector3_o *)_targetRot,action,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    if (nowstate != 2) {
      return;
    }
    pRVar1 = (__this->fields).UIPanel;
    if ((pRVar1 != (RZCarWashUIPanel_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).ABtnLeft, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar6,1);
        pUVar2 = (pRVar1->fields).DBtnRight;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar2);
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
            (*DAT_1826ccce0)(lVar6,1);
            pRVar1 = (__this->fields).UIPanel;
            if (pRVar1 != (RZCarWashUIPanel_o *)0x0) {
              RZCarWashUIPanel__ChangeNowStartPos
                        (pRVar1,(__this->fields).BQStartPos,(MethodInfo *)0x0);
              action = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar4 = Method_CARGameManager_CurrentSprayPaint__;
              (action->fields).super.super.method_ptr = *Method_CARGameManager_CurrentSprayPaint__;
              (action->fields).super.super.method = (intptr_t)piVar4;
              (action->fields).super.super.m_target = (Il2CppObject *)__this;
              __this_00 = (__this->fields).carCamera;
              if (__this_00 != (CARMainCamera_o *)0x0) {
                local_28._0_4_ = (__this_00->fields).initialAge.fields.x;
                local_28._4_4_ = (__this_00->fields).initialAge.fields.y;
                local_28._8_4_ = (__this_00->fields).initialAge.fields.z;
                local_38.x = (__this_00->fields).initialPos.fields.x;
                local_38.y = (__this_00->fields).initialPos.fields.y;
                local_38.z = (__this_00->fields).initialPos.fields.z;
                _targetRot = (UnityEngine_Vector3_Fields *)local_28;
                _targetPos = &local_38;
                goto LAB_180ae3976;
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


// ==== CARGameManager$$ShowTool @ 180ae3be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ShowTool(CARGameManager_o *__this,int32_t index,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c59c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c7 = '\x01';
  }
  pSVar4 = (__this->fields).ToolTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar6 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,index == uVar5);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).ToolTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CurrentSprayPaint @ 180ae3d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CurrentSprayPaint(CARGameManager_o *__this,MethodInfo *method)

{
  CARMainCamera_o *pCVar1;
  RZCarCtrl_o *__this_00;
  CarSpraypaintCom_o *pCVar2;
  
  CARGameManager__ShowTool(__this,(__this->fields).toolIndex,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).carCamera;
  (__this->fields).isNext = false;
  if (pCVar1 != (CARMainCamera_o *)0x0) {
    (pCVar1->fields).isSpray = true;
    __this_00 = (__this->fields).carCtrl;
    (__this->fields).State = 2;
    if (__this_00 != (RZCarCtrl_o *)0x0) {
      RZCarCtrl__ShowCollider(__this_00,(__this_00->fields).SprayComs,(MethodInfo *)0x0);
      RZCarCtrl__HideCollider(__this_00,(__this_00->fields).CarComs,(MethodInfo *)0x0);
      RZCarCtrl__HideCollider(__this_00,(__this_00->fields).StickerComs,(MethodInfo *)0x0);
      RZCarCtrl__ShowTipsFollow(__this_00,(__this_00->fields).TipsParentBQ,(MethodInfo *)0x0);
      pCVar2 = (__this->fields).PenQiCom;
      if (pCVar2 != (CarSpraypaintCom_o *)0x0) {
        (pCVar2->fields).d_value = (__this->fields).FixedTimeStep;
        (pCVar2->fields).carcom = (RZCarCom_o *)0x0;
        (pCVar2->fields).sum_value = 0.0;
        (pCVar2->fields).isUpdate = true;
        (pCVar2->fields).isCtrl = false;
        CARGameManager__CreateSPEff(__this,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).carCamera;
        if (pCVar1 != (CARMainCamera_o *)0x0) {
          (pCVar1->fields).isSticker = false;
          (pCVar1->fields).isPaint = true;
          (pCVar1->fields).isWash = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CurrentSticker @ 180ae3e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CurrentSticker(CARGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  RZCarCtrl_o *pRVar2;
  CarCleanerCom_o *pCVar3;
  RZParticleSystemDestroyer_o *pRVar4;
  CARMainCamera_o *pCVar5;
  char cVar6;
  float fVar7;
  
  if (DAT_1826c5994 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5994 = '\x01';
  }
  CARGameManager__ShowTool(__this,(__this->fields).toolIndex,(MethodInfo *)0x0);
  (__this->fields).isNext = false;
  (__this->fields).State = 1;
  pRVar2 = (__this->fields).carCtrl;
  if (pRVar2 != (RZCarCtrl_o *)0x0) {
    RZCarCtrl__ShowCollider(pRVar2,(pRVar2->fields).StickerComs,(MethodInfo *)0x0);
    RZCarCtrl__HideCollider(pRVar2,(pRVar2->fields).CarComs,(MethodInfo *)0x0);
    RZCarCtrl__HideCollider(pRVar2,(pRVar2->fields).SprayComs,(MethodInfo *)0x0);
    RZCarCtrl__ShowTipsFollow(pRVar2,(pRVar2->fields).TipsParentCJ,(MethodInfo *)0x0);
    pCVar3 = (__this->fields).ChuJiaoCom;
    pRVar2 = (__this->fields).carCtrl;
    if (pRVar2 != (RZCarCtrl_o *)0x0) {
      fVar7 = (pRVar2->fields).stickerNumber;
      fVar1 = (__this->fields).FixedTimeStep;
      if (pCVar3 != (CarCleanerCom_o *)0x0) {
        (pCVar3->fields).isUpdate = true;
        (pCVar3->fields).isCtrl = false;
        (pCVar3->fields).carcom = (RZCarCom_o *)0x0;
        if ((pCVar3->fields).isMaoJin != false) {
          fVar7 = 0.0;
        }
        (pCVar3->fields).sum_value = fVar7;
        (pCVar3->fields).d_value = fVar1;
        pCVar3 = (__this->fields).MaoJinCom;
        fVar7 = (__this->fields).FixedTimeStep;
        if (pCVar3 != (CarCleanerCom_o *)0x0) {
          (pCVar3->fields).isUpdate = true;
          (pCVar3->fields).isCtrl = false;
          (pCVar3->fields).carcom = (RZCarCom_o *)0x0;
          (pCVar3->fields).sum_value = 0.0;
          (pCVar3->fields).d_value = fVar7;
          pRVar4 = (__this->fields).StcikerEffDes;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Inequality(pRVar4);
          if (cVar6 == '\0') {
            CARGameManager__CreateSKEff(__this,(MethodInfo *)0x0);
          }
          else {
            CARGameManager__CloseStciker(__this,DAT_182365db0,(MethodInfo *)0x0);
          }
          pCVar5 = (__this->fields).carCamera;
          if (pCVar5 != (CARMainCamera_o *)0x0) {
            (pCVar5->fields).isWash = false;
            (pCVar5->fields).isSticker = true;
            (pCVar5->fields).isPaint = false;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$EffStop @ 180ae4050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__EffStop(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).EffPointTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,0);
      pUVar1 = (__this->fields).SKEffPointTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,0);
          pUVar1 = (__this->fields).SPEffPointTrans;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826ccce0 = pcVar2;
              }
                    /* WARNING: Could not recover jumptable at 0x000180ae41c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar3,0);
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


// ==== CARGameManager$$EffContinue @ 180ae4260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__EffContinue(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).EffPointTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,1);
      pUVar1 = (__this->fields).SKEffPointTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,1);
          pUVar1 = (__this->fields).SPEffPointTrans;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826ccce0 = pcVar2;
              }
                    /* WARNING: Could not recover jumptable at 0x000180ae43d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar3,1);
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


// ==== CARGameManager$$ShowWater @ 180ae4470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ShowWater(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).IsWaterShow != false) {
    return;
  }
  CARGameManager__PlaySoundAudio(__this,(__this->fields).shuiGuanAudio,(MethodInfo *)0x0);
  (__this->fields).IsWaterShow = true;
  pUVar1 = (__this->fields).WaterEff;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d25c0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d25c0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae44d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d25c0)(pUVar1,1);
  return;
}


// ==== CARGameManager$$CloseWater @ 180ae4500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CloseWater(CARGameManager_o *__this,MethodInfo *method)

{
  RZParticleSystemDestroyer_o *__this_00;
  RZCarCtrl_o *__this_01;
  
  if ((__this->fields).IsWaterShow == false) {
    return;
  }
  CARGameManager__StopSoundAudio(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).WaterEffDes;
  (__this->fields).IsWaterShow = false;
  if (__this_00 != (RZParticleSystemDestroyer_o *)0x0) {
    RZParticleSystemDestroyer__OnStart(__this_00,DAT_182365db0,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this);
    (__this->fields).WaterEff = (UnityEngine_ParticleSystem_o *)0x0;
    (__this->fields).WaterEffDes = (RZParticleSystemDestroyer_o *)0x0;
    CARGameManager__CreateEff(__this,(MethodInfo *)0x0);
    __this_01 = (__this->fields).carCtrl;
    if (__this_01 != (RZCarCtrl_o *)0x0) {
      RZCarCtrl__StopOtherCom(__this_01,(RZCarCom_o *)0x0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$ShowStciker @ 180ae4590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ShowStciker(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).IsStcikerShow != false) {
    return;
  }
  CARGameManager__PlaySoundAudio(__this,(__this->fields).chuJiaoAudio,(MethodInfo *)0x0);
  (__this->fields).IsStcikerShow = true;
  pUVar1 = (__this->fields).StcikerEff;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d25c0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d25c0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae45f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d25c0)(pUVar1,1);
  return;
}


// ==== CARGameManager$$CloseStciker @ 180ae4620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CloseStciker(CARGameManager_o *__this,float time,MethodInfo *method)

{
  RZParticleSystemDestroyer_o *__this_00;
  System_Collections_IEnumerator_o *pSVar1;
  
  if ((__this->fields).IsStcikerShow != false) {
    CARGameManager__StopSoundAudio(__this,(MethodInfo *)0x0);
    __this_00 = (__this->fields).StcikerEffDes;
    (__this->fields).IsStcikerShow = false;
    (__this->fields).StcikerEff = (UnityEngine_ParticleSystem_o *)0x0;
    if (__this_00 == (RZParticleSystemDestroyer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar1 = RZParticleSystemDestroyer__OnStart(__this_00,time,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar1,0);
    (__this->fields).StcikerEffDes = (RZParticleSystemDestroyer_o *)0x0;
    CARGameManager__CreateSKEff(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== CARGameManager$$ShowSprayPaint @ 180ae46a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__ShowSprayPaint(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).IsSprayPaintShow != false) {
    return;
  }
  CARGameManager__PlaySoundAudio(__this,(__this->fields).penQiAudio,(MethodInfo *)0x0);
  (__this->fields).IsSprayPaintShow = true;
  pUVar1 = (__this->fields).SprayPaintEff;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d25c0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d25c0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae4702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d25c0)(pUVar1,1);
  return;
}


// ==== CARGameManager$$CloseSprayPaint @ 180ae4730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CloseSprayPaint(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  RZParticleSystemDestroyer_o *__this_00;
  code *pcVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined8 uVar4;
  
  if ((__this->fields).IsSprayPaintShow == false) {
    return;
  }
  CARGameManager__StopSoundAudio(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).SprayPaintEff;
  (__this->fields).IsSprayPaintShow = false;
  if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
    if (DAT_1826d22e8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d22e8 = pcVar2;
    }
    (*DAT_1826d22e8)(pUVar1,1);
    __this_00 = (__this->fields).SprayPaintEffDes;
    if (__this_00 != (RZParticleSystemDestroyer_o *)0x0) {
      pSVar3 = RZParticleSystemDestroyer__OnStart(__this_00,DAT_182365db0,(MethodInfo *)0x0);
      UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar3,0);
      (__this->fields).SprayPaintEff = (UnityEngine_ParticleSystem_o *)0x0;
      (__this->fields).SprayPaintEffDes = (RZParticleSystemDestroyer_o *)0x0;
      CARGameManager__CreateSPEff(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CreateEff @ 180ae4810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CreateEff(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  RZParticleSystemDestroyer_o *pRVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a3c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3c = '\x01';
  }
  pUVar1 = (__this->fields).EffObj;
  pUVar2 = (__this->fields).EffPointTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_ParticleSystem_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
    (__this->fields).WaterEff = pUVar4;
    pRVar5 = (RZParticleSystemDestroyer_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,
                        Method_UnityEngine_GameObject_GetComponent<RZParticleSystemDestroyer>__);
    (__this->fields).WaterEffDes = pRVar5;
    pUVar4 = (__this->fields).WaterEff;
    if (pUVar4 != (UnityEngine_ParticleSystem_o *)0x0) {
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d22e8 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000180ae493d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d22e8)(pUVar4,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CreateSKEff @ 180ae4960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CreateSKEff(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  RZParticleSystemDestroyer_o *pRVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ed = '\x01';
  }
  pUVar1 = (__this->fields).SKEffObj;
  pUVar2 = (__this->fields).SKEffPointTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_ParticleSystem_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
    (__this->fields).StcikerEff = pUVar4;
    pRVar5 = (RZParticleSystemDestroyer_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,
                        Method_UnityEngine_GameObject_GetComponent<RZParticleSystemDestroyer>__);
    (__this->fields).StcikerEffDes = pRVar5;
    pUVar4 = (__this->fields).StcikerEff;
    if (pUVar4 != (UnityEngine_ParticleSystem_o *)0x0) {
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d22e8 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000180ae4a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d22e8)(pUVar4,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$CreateSPEff @ 180ae4ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__CreateSPEff(CARGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  RZParticleSystemDestroyer_o *pRVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ae = '\x01';
  }
  pUVar1 = (__this->fields).SPEffObj;
  pUVar2 = (__this->fields).SPEffPointTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_ParticleSystem_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
    (__this->fields).SprayPaintEff = pUVar4;
    pRVar5 = (RZParticleSystemDestroyer_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,
                        Method_UnityEngine_GameObject_GetComponent<RZParticleSystemDestroyer>__);
    (__this->fields).SprayPaintEffDes = pRVar5;
    pUVar4 = (__this->fields).SprayPaintEff;
    if (pUVar4 != (UnityEngine_ParticleSystem_o *)0x0) {
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d22e8 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000180ae4bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d22e8)(pUVar4,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARGameManager$$GameOver @ 180ae4c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__GameOver(CARGameManager_o *__this,bool isWin,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  BuffSystem_o *__this_00;
  undefined4 uVar8;
  undefined4 uVar9;
  DetectorsInst_o *pDVar10;
  PlayerDeBuffInfo_o *pPVar11;
  int iVar12;
  uint local_28;
  uint uStack_1c;
  char local_18;
  
  if (DAT_1826c5991 == '\0') {
    FUN_18011c660();
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c5991 = '\x01';
  }
  iVar12 = 0;
  iVar3 = (__this->fields).state;
  if ((iVar3 == 3) && (fVar2 = (__this->fields).nowTime, 0.0 < fVar2)) {
    iVar12 = (int)fVar2;
  }
  if ((isWin) && ((__this->fields).achieveNumber <= iVar3)) {
    if ((__this->fields).super.overState != 0) goto LAB_180ae4dae;
    pMVar1 = &(__this->fields).count;
    uVar8 = (pMVar1->fields).hiddenValue;
    uVar9 = (__this->fields).count.fields.fakeValue;
    uVar4 = *(undefined4 *)&(__this->fields).count.fields.fakeValueActive;
    if ((__this->fields).count.fields.inited == false) {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_28 = 0;
    }
    else {
      local_28 = (uint)*(undefined7 *)&pMVar1->fields;
      local_28 = uVar8 ^ local_28;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180ae4ddb;
      if ((((pDVar10->fields).isCheckMemoryModify != false) &&
          (local_18 = (char)uVar4, local_18 != '\0')) && (local_28 != uVar9)) {
        pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180ae4ddb;
        pUVar5 = (pDVar10->fields).detectionEvent;
        if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
        }
      }
    }
    (__this->fields).super.extrawages = (float)iVar12 * DAT_182365e44 + (float)(int)local_28;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar7->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
LAB_180ae4ddb:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
    if (pPVar11 != (PlayerDeBuffInfo_o *)0x0) {
      (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
    }
  }
  else {
    (__this->fields).super.overState = 2;
    if (!isWin) {
      (__this->fields).super.overState = 2;
    }
  }
LAB_180ae4dae:
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180ae4dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== CARGameManager$$SmallOverAction @ 180ae4df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__SmallOverAction(CARGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c5a66 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a66 = '\x01';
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


// ==== CARGameManager$$.ctor @ 180ae4ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager___ctor(CARGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a1f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a1f = '\x01';
  }
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,3);
  if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  if (uVar1 < 2) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar2->m_Items[1] = 1;
  if (uVar1 < 3) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar2->m_Items[2] = 2;
  (__this->fields).stateArray = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CARGameManager$$<AddGameUI>b__84_0 @ 180ae4f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARGameManager__<AddGameUI>b__84_0(CARGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c59f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f3 = '\x01';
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
        CARGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


