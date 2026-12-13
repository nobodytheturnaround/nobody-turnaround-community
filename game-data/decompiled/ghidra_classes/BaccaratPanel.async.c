// ==== BaccaratPanel.<GameOver>d__44$$MoveNext -> FUN_180a63cd0 @ 180a63cd0

void FUN_180a63cd0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  uint uVar2;
  BaccaratPanel_o *__this;
  CardInfo_array *pCVar3;
  CardInfo_o *pCVar4;
  CardInfo_o *pCVar5;
  CardInfo_o *pCVar6;
  CardInfo_o *pCVar7;
  UnityEngine_UI_Text_o *pUVar8;
  FrameWork_AudioManager_o *pFVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_MessageManager_o *pFVar12;
  ulonglong uVar13;
  char cVar14;
  LanguageTools_o *pLVar15;
  System_String_o *pSVar16;
  CCancellationToken_o *__this_00;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  longlong lVar19;
  TimeAsyncUtil_o *pTVar20;
  undefined8 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ET_ETTask_bool__o *pEVar25;
  int iVar26;
  int32_t iVar27;
  bool bVar28;
  float fVar29;
  undefined8 local_res10;
  float local_res18 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c5662 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f82c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5662 = '\x01';
  }
  pEVar25 = local_res10;
  __this = *(BaccaratPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar25 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
      pEVar25 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar25->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar25->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar25);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_180a6455e;
  }
  if (*param_1 == 1) {
    pEVar25 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
      pEVar25 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar25->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar25->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar25);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_180a64684;
  }
  iVar23 = -1;
  iVar27 = 0;
  local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
  uVar13 = (ulonglong)local_res10;
  if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pCVar3 = (__this->fields).OpponentCard;
  if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (uint)pCVar3->max_length;
  if (uVar2 == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pCVar4 = pCVar3->m_Items[0];
  if (pCVar4 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (uVar2 < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pCVar5 = pCVar3->m_Items[1];
  if (pCVar5 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar26 = (pCVar5->fields).Point + (pCVar4->fields).Point;
  pCVar3 = (__this->fields).MyCard;
  if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (uint)pCVar3->max_length;
  if (uVar2 == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pCVar6 = pCVar3->m_Items[0];
  if (pCVar6 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (uVar2 < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pCVar7 = pCVar3->m_Items[1];
  if (pCVar7 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar24 = (pCVar7->fields).Point + (pCVar6->fields).Point;
  if (9 < iVar26) {
    iVar22 = (int)((ulonglong)((longlong)iVar26 * -0x66666667) >> 0x20);
    iVar26 = iVar26 + ((iVar22 >> 2) - (iVar22 >> 0x1f)) * 10;
  }
  if (9 < iVar24) {
    iVar22 = (int)((ulonglong)((longlong)iVar24 * -0x66666667) >> 0x20);
    iVar24 = iVar24 + ((iVar22 >> 2) - (iVar22 >> 0x1f)) * 10;
  }
  local_res10._4_4_ = SUB84(pEVar25,4);
  local_res10 = (ET_ETTask_bool__o *)uVar13;
  switch((__this->fields).PlayerPos) {
  case 1:
    if (iVar26 == iVar24) {
      iVar23 = 0;
      iVar27 = (__this->fields).xiazhuMoney;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar27);
      uVar13 = (ulonglong)local_res10;
    }
    local_res10 = (ET_ETTask_bool__o *)uVar13;
    if (iVar26 <= iVar24) goto LAB_180a63f7d;
    iVar23 = (__this->fields).xiazhuMoney * 2;
    goto LAB_180a64207;
  case 2:
    if (iVar26 == iVar24) {
      iVar23 = 0;
      iVar27 = (__this->fields).xiazhuMoney;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar27);
      uVar13 = (ulonglong)local_res10;
    }
    local_res10 = (ET_ETTask_bool__o *)uVar13;
    if (iVar26 < iVar24) {
      iVar23 = (__this->fields).xiazhuMoney * 2;
      goto LAB_180a64207;
    }
LAB_180a63f7d:
    uVar13 = (ulonglong)local_res10;
    if (iVar23 == -1) goto switchD_180a63f2f_caseD_0;
    pUVar10 = (__this->fields).hejuObj;
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar10,0x180000001);
    (__this->fields).curMoney = (float)iVar27 + (__this->fields).curMoney;
    BaccaratPanel__set_accumulateBet
              (__this,(__this->fields)._accumulateBet - iVar27,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).moneyTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________2735a20 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR________2735a20,(((pSVar17->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[0] = STR________2735a20;
    if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar15,pSVar17,(MethodInfo *)0x0);
    fVar29 = (__this->fields).curMoney;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18[0] = Tools__FloatToN2(fVar29,(MethodInfo *)0x0);
    uVar21 = FUN_18011de60(float_TypeInfo,local_res18);
    uVar21 = System_String__Format(STR__0___1__271c078,pSVar16,uVar21,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,uVar21,(pUVar8->klass->vtable)._75_set_text.method);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar11->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0.0;
    pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar18 = (Il2CppObject *)
              System_Number__FormatInt32((ulonglong)local_res10 & 0xffffffff,0,uVar21);
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[1] = pIVar18;
    if (pFVar12 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar12,0xbb9,pSVar17,(MethodInfo *)0x0);
    break;
  case 3:
    if (iVar24 == iVar26) {
      iVar23 = (__this->fields).xiazhuMoney << 2;
      goto LAB_180a64207;
    }
  default:
switchD_180a63f2f_caseD_0:
    local_res10 = (ET_ETTask_bool__o *)uVar13;
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar11->fields).m_AudioManager;
    if (pFVar9 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar9,STR_caicuo_2735fa8,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).loseObj;
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar10,1,0);
    break;
  case 4:
    bVar28 = (pCVar6->fields).realPoint == (pCVar7->fields).realPoint;
    goto LAB_180a641fa;
  case 5:
    bVar28 = (pCVar4->fields).realPoint == (pCVar5->fields).realPoint;
LAB_180a641fa:
    if (!bVar28) goto switchD_180a63f2f_caseD_0;
    iVar23 = (__this->fields).xiazhuMoney * 7;
LAB_180a64207:
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar11->fields).m_AudioManager;
    if (pFVar9 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar9,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).winObj;
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar10,1);
    (__this->fields).curMoney = (float)iVar23 + (__this->fields).curMoney;
    BaccaratPanel__set_accumulategetMoney
              (__this,(__this->fields)._accumulategetMoney + iVar23,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).moneyTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________2735a20 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(STR________2735a20,(((pSVar17->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[0] = STR________2735a20;
    if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar15,pSVar17,(MethodInfo *)0x0);
    fVar29 = (__this->fields).curMoney;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar29 = Tools__FloatToN2(fVar29,(MethodInfo *)0x0);
    local_res10._0_4_ = fVar29;
    uVar21 = FUN_18011de60(float_TypeInfo,&local_res10);
    uVar21 = System_String__Format(STR__0___1__271c078,pSVar16,uVar21,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
              (pUVar8,uVar21,(pUVar8->klass->vtable)._75_set_text.method);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar11->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10._4_4_ << 0x20);
    pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar23,0,uVar21);
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[1] = pIVar18;
    if (pFVar12 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar12,0xbb9,pSVar17,(MethodInfo *)0x0);
  }
  __this_00 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
  CCancellationToken___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).ctx = __this_00;
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar25 = TimeAsyncUtil__WaitAsync(pTVar20,DAT_182366380,(__this->fields).ctx,(MethodInfo *)0x0);
  if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar25;
  if ((pEVar25->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar25;
    FUN_18123c950(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_BaccaratPanel_<GameOver>d__44>__
                 );
  }
  else {
LAB_180a6455e:
    if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = FUN_1800028d0(pEVar25);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar11 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar11->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,10);
    pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar12 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DispatchMessageNoDelay(pFVar12,0xbbd,pSVar17,(MethodInfo *)0x0);
    if (cVar14 != '\0') {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar25 = TimeAsyncUtil__WaitAsyncFrame(pTVar20,3,(__this->fields).ctx,(MethodInfo *)0x0);
      if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar25;
      if ((pEVar25->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar25;
        FUN_18123c950(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_BaccaratPanel_<GameOver>d__44>__
                     );
        return;
      }
LAB_180a64684:
      if (pEVar25 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar14 = FUN_1800028d0(pEVar25);
      if (cVar14 != '\0') {
        if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        BaccaratPanel__set_CurState(__this,0,(MethodInfo *)0x0);
      }
    }
    *param_1 = -2;
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_180c999f0();
    }
  }
  return;
}


// ==== BaccaratPanel.<OpenCard>d__42$$MoveNext -> FUN_180a64940 @ 180a64940

/* WARNING: Type propagation algorithm not settling */

void FUN_180a64940(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  uint uVar2;
  BaccaratPanel_o *__this;
  CardInfo_array *pCVar3;
  CardInfo_o *pCVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  FrameWork_GameManager_o *pFVar7;
  ResTools_o *pRVar8;
  FrameWork_AudioManager_o *pFVar9;
  intptr_t *piVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  code *pcVar18;
  System_String_o *pSVar19;
  System_Action_Sprite__o *pSVar20;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar21;
  Il2CppObject *pIVar22;
  MethodInfo *pMVar23;
  longlong *plVar24;
  undefined4 uVar25;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c567f == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5003c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567f = '\x01';
  }
  iVar12 = *param_1;
  __this = *(BaccaratPanel_o **)(param_1 + 10);
  if (iVar12 == 0) {
    pEVar21 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar21->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar21);
      }
    }
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    *param_1 = -1;
    uVar25 = DAT_182365d50;
    goto LAB_180a64b6c;
  }
  if (iVar12 == 1) {
    pEVar21 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar21->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar21);
      }
    }
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    *param_1 = -1;
    uVar25 = DAT_182365d50;
  }
  else {
    if (iVar12 == 2) {
      pEVar21 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
      if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
        pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar21->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar21);
        }
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
      uVar25 = DAT_182365d50;
      goto LAB_180a6507f;
    }
    if (iVar12 == 3) {
      pEVar21 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
      if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
        pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar21->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar21);
        }
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      goto LAB_180a65340;
    }
    param_1[0x10] = 0;
    iVar12 = 0;
    uVar25 = DAT_182365d50;
    while (plVar24 = (longlong *)(param_1 + 0xc), iVar12 < 2) {
      lVar17 = FUN_18011e230(BaccaratPanel_<>c__DisplayClass42_0_TypeInfo);
      *plVar24 = lVar17;
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(BaccaratPanel_o **)(lVar17 + 0x18) = __this;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar18 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cef00 = pcVar18;
      }
      iVar12 = (*DAT_1826cef00)(0,0x34);
      param_1[0x11] = ((int)(iVar12 + (iVar12 >> 0x1f & 3U)) >> 2) + 1;
      if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(*plVar24 + 0x10) = param_1[0x10];
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar8 = (pFVar7->fields).m_ResTools;
      if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar19 = BaccaratPanel__GetCardName(__this,iVar12,param_1[0x11],(MethodInfo *)0x0);
      pIVar22 = (Il2CppObject *)*plVar24;
      pSVar20 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar10 = Method_BaccaratPanel_<>c__DisplayClass42_0_<OpenCard>b__0__;
      (pSVar20->fields).super.super.method_ptr =
           *Method_BaccaratPanel_<>c__DisplayClass42_0_<OpenCard>b__0__;
      (pSVar20->fields).super.super.method = (intptr_t)piVar10;
      (pSVar20->fields).super.super.m_target = pIVar22;
      if (pRVar8 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar21 = ResTools__LoadSprite(pRVar8,pSVar19,pSVar20,(MethodInfo *)0x0);
      if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar21;
      if ((pEVar21->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar21;
        FUN_18123cb30(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_BaccaratPanel_<OpenCard>d__42>__
                     );
        return;
      }
LAB_180a64b6c:
      plVar24 = (longlong *)(param_1 + 0xc);
      if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_78,pEVar21,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
      if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar3 = (__this->fields).MyCard;
      if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(uint *)(*plVar24 + 0x10);
      if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pCVar3->max_length <= uVar2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pCVar4 = pCVar3->m_Items[(int)uVar2];
      if (pCVar4 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)&(pCVar4->fields).handle.fields.m_InternalOp = (undefined4)local_78;
      *(undefined4 *)((longlong)&(pCVar4->fields).handle.fields.m_InternalOp + 4) = local_78._4_4_;
      (pCVar4->fields).handle.fields.m_Version = (int32_t)uStack_70;
      *(undefined4 *)&(pCVar4->fields).handle.fields.field_0xc = uStack_70._4_4_;
      pCVar3 = (__this->fields).MyCard;
      if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(uint *)(*plVar24 + 0x10);
      if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pCVar3->max_length <= uVar2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar5 = (pCVar3->m_Items[(int)uVar2]->fields).cardObj;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar18 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar18;
      }
      uVar13 = (*DAT_1826cbf40)(pUVar5);
      lVar17 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar13,0,uVar25);
      if (lVar17 == 0) {
LAB_180a65633:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lVar17 + 0xe8) == '\0') {
        if (lVar17 == 0) goto LAB_180a65633;
      }
      else {
        *(undefined4 *)(lVar17 + 0xb4) = 1;
        *(undefined8 *)(lVar17 + 0xb8) = 0;
      }
      if ((*(char *)(lVar17 + 0xe8) != '\0') && (*(char *)(lVar17 + 0x100) == '\0')) {
        *(undefined1 *)(lVar17 + 0x9c) = 1;
      }
      uVar13 = *(undefined8 *)(lVar17 + 0x80);
      lVar6 = *plVar24;
      lVar14 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar11 = Method_BaccaratPanel_<>c__DisplayClass42_0_<OpenCard>b__1__;
      *(undefined8 *)(lVar14 + 0x10) = *Method_BaccaratPanel_<>c__DisplayClass42_0_<OpenCard>b__1__;
      *(undefined8 **)(lVar14 + 0x28) = puVar11;
      *(longlong *)(lVar14 + 0x20) = lVar6;
      plVar15 = (longlong *)System_Delegate__Combine(uVar13,lVar14,0);
      plVar16 = (longlong *)0x0;
      if (plVar15 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar15 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar16 = plVar15;
        }
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar17 + 0x80) = plVar16;
      pCVar3 = (__this->fields).MyCard;
      if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(uint *)(*plVar24 + 0x10);
      if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pCVar3->max_length <= uVar2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar3->m_Items[(int)uVar2]->fields).realPoint = param_1[0x11];
      iVar12 = param_1[0x11];
      if (9 < iVar12) {
        param_1[0x11] = 0;
        iVar12 = 0;
      }
      pCVar3 = (__this->fields).MyCard;
      if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(uint *)(*plVar24 + 0x10);
      if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pCVar3->max_length <= uVar2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar3->m_Items[(int)uVar2]->fields).Point = iVar12;
      *plVar24 = 0;
      iVar12 = param_1[0x10] + 1;
      param_1[0x10] = iVar12;
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar7->fields).m_AudioManager;
    if (pFVar9 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar9,STR_fanpai_27369c0,(MethodInfo *)0x0);
    lVar17 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar17 + 0x10) = 0x3e99999a;
    pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar17);
    local_res10 = pEVar21;
    if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar21->fields).fromPool == false) {
      *param_1 = 1;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar21;
      FUN_1810c8ac0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<OpenCard>d__42>__
                   );
      return;
    }
  }
  if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar23 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar21->fields).fromPool);
  if ((pEVar21->fields).value.fields.m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar22 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar21,pMVar23);
    uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar22,0);
    FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
  }
  param_1[0x10] = 0;
  iVar12 = 0;
  while (plVar24 = (longlong *)(param_1 + 0xe), iVar12 < 2) {
    lVar17 = FUN_18011e230(BaccaratPanel_<>c__DisplayClass42_1_TypeInfo);
    *plVar24 = lVar17;
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(BaccaratPanel_o **)(lVar17 + 0x18) = __this;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar18 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cef00 = pcVar18;
    }
    iVar12 = (*DAT_1826cef00)(0,0x34);
    param_1[0x11] = ((int)(iVar12 + (iVar12 >> 0x1f & 3U)) >> 2) + 1;
    if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int *)(*plVar24 + 0x10) = param_1[0x10];
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar8 = (pFVar7->fields).m_ResTools;
    if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = BaccaratPanel__GetCardName(__this,iVar12,param_1[0x11],(MethodInfo *)0x0);
    pIVar22 = (Il2CppObject *)*plVar24;
    pSVar20 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_BaccaratPanel_<>c__DisplayClass42_1_<OpenCard>b__2__;
    (pSVar20->fields).super.super.method_ptr =
         *Method_BaccaratPanel_<>c__DisplayClass42_1_<OpenCard>b__2__;
    (pSVar20->fields).super.super.method = (intptr_t)piVar10;
    (pSVar20->fields).super.super.m_target = pIVar22;
    if (pRVar8 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar21 = ResTools__LoadSprite(pRVar8,pSVar19,pSVar20,(MethodInfo *)0x0);
    if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar21;
    if ((pEVar21->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar21;
      FUN_18123cb30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_BaccaratPanel_<OpenCard>d__42>__
                   );
      return;
    }
LAB_180a6507f:
    plVar24 = (longlong *)(param_1 + 0xe);
    if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_78,pEVar21,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
    if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar3 = (__this->fields).OpponentCard;
    if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(uint *)(*plVar24 + 0x10);
    if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar3->max_length <= uVar2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pCVar4 = pCVar3->m_Items[(int)uVar2];
    if (pCVar4 == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)&(pCVar4->fields).handle.fields.m_InternalOp = (undefined4)local_78;
    *(undefined4 *)((longlong)&(pCVar4->fields).handle.fields.m_InternalOp + 4) = local_78._4_4_;
    (pCVar4->fields).handle.fields.m_Version = (int32_t)uStack_70;
    *(undefined4 *)&(pCVar4->fields).handle.fields.field_0xc = uStack_70._4_4_;
    pCVar3 = (__this->fields).OpponentCard;
    if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(uint *)(*plVar24 + 0x10);
    if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar3->max_length <= uVar2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pCVar3->m_Items[(int)uVar2]->fields).cardObj;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    uVar13 = (*DAT_1826cbf40)(pUVar5);
    lVar17 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar13,0,uVar25);
    if (lVar17 == 0) {
LAB_180a6554f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar17 + 0xe8) == '\0') {
      if (lVar17 == 0) goto LAB_180a6554f;
    }
    else {
      *(undefined4 *)(lVar17 + 0xb4) = 1;
      *(undefined8 *)(lVar17 + 0xb8) = 0;
    }
    if ((*(char *)(lVar17 + 0xe8) != '\0') && (*(char *)(lVar17 + 0x100) == '\0')) {
      *(undefined1 *)(lVar17 + 0x9c) = 1;
    }
    uVar13 = *(undefined8 *)(lVar17 + 0x80);
    lVar6 = *plVar24;
    lVar14 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar11 = Method_BaccaratPanel_<>c__DisplayClass42_1_<OpenCard>b__3__;
    *(undefined8 *)(lVar14 + 0x10) = *Method_BaccaratPanel_<>c__DisplayClass42_1_<OpenCard>b__3__;
    *(undefined8 **)(lVar14 + 0x28) = puVar11;
    *(longlong *)(lVar14 + 0x20) = lVar6;
    plVar15 = (longlong *)System_Delegate__Combine(uVar13,lVar14,0);
    plVar16 = (longlong *)0x0;
    if (plVar15 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar15 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar16 = plVar15;
      }
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar17 + 0x80) = plVar16;
    pCVar3 = (__this->fields).OpponentCard;
    if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(uint *)(*plVar24 + 0x10);
    if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar3->max_length <= uVar2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar3->m_Items[(int)uVar2]->fields).realPoint = param_1[0x11];
    iVar12 = param_1[0x11];
    if (9 < iVar12) {
      param_1[0x11] = 0;
      iVar12 = 0;
    }
    pCVar3 = (__this->fields).OpponentCard;
    if (*plVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(uint *)(*plVar24 + 0x10);
    if (pCVar3 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar3->max_length <= uVar2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (pCVar3->m_Items[(int)uVar2] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar3->m_Items[(int)uVar2]->fields).Point = iVar12;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar7->fields).m_AudioManager;
    if (pFVar9 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar9,STR_fanpai_27369c0,(MethodInfo *)0x0);
    *plVar24 = 0;
    param_1[0x10] = param_1[0x10] + 1;
    iVar12 = param_1[0x10];
  }
  lVar17 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar17 + 0x10) = 0x3f800000;
  pEVar21 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar17);
  local_res10 = pEVar21;
  if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pEVar21->fields).fromPool == false) {
    *param_1 = 3;
    *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar21;
    FUN_1810c8ac0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<OpenCard>d__42>__
                 );
    return;
  }
LAB_180a65340:
  if (pEVar21 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar23 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar21->fields).fromPool);
  if ((pEVar21->fields).value.fields.m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar22 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar21,pMVar23);
    uVar13 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar22,0);
    FUN_1800021e0(uVar13);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar13,0);
  }
  if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BaccaratPanel__set_CurState(__this,4,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BaccaratPanel.<SendCard>d__43$$MoveNext -> FUN_180a65670 @ 180a65670

void FUN_180a65670(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  BaccaratPanel_o *__this;
  UnityEngine_Transform_o *pUVar3;
  CardInfo_array *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  System_Type_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  CardInfo_o *pCVar12;
  System_Runtime_Serialization_SerializationEntry_o *pSVar13;
  Il2CppObject *pIVar14;
  MethodInfo *pMVar15;
  undefined4 uVar16;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c566c == '\0') {
    local_58 = 0;
    uStack_54 = 0;
    local_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566c = '\x01';
  }
  iVar2 = *param_1;
  __this = *(BaccaratPanel_o **)(param_1 + 10);
  if (iVar2 == 0) {
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar7 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    uVar16 = DAT_182365db4;
LAB_180a65aa1:
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar15 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
    if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar15);
      uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
      FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
    }
    if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (__this->fields).CardPrefab;
    pUVar3 = (__this->fields).opponentTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar8 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar8,pUVar3);
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = 0xc0e00000;
    uStack_54 = 0x439c0000;
    local_50 = 0;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ca9c0 = pcVar10;
    }
    (*DAT_1826ca9c0)(lVar9,&local_58);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    uVar11 = (*DAT_1826cbf40)(pUVar8);
    local_58 = DAT_18236678c;
    uStack_54 = 0x43790000;
    local_50 = 0;
    lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar11,&local_58,uVar16,0,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_180a65c1e;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_180a65c1e:
    pCVar4 = (__this->fields).OpponentCard;
    pCVar12 = (CardInfo_o *)FUN_18011e230(CardInfo_TypeInfo);
    if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar12 != (CardInfo_o *)0x0) &&
       (lVar9 = FUN_18011e180(pCVar12,(((pCVar4->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pCVar4->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pCVar4->m_Items[0] = pCVar12;
    pCVar4 = (__this->fields).OpponentCard;
    if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pCVar4->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (pCVar4->m_Items[0] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar4->m_Items[0]->fields).cardObj = pUVar8;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_AudioManager;
    if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar6,STR_fapai_27361d0,(MethodInfo *)0x0);
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3e99999a;
    pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar13;
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar13->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
      FUN_1810c8cb0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<SendCard>d__43>__
                   );
      return;
    }
LAB_180a65d03:
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar15 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
    if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar15);
      uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
      FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
    }
    if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (__this->fields).CardPrefab;
    pUVar3 = (__this->fields).selfTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar8 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar8,pUVar3);
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = 0xc0e00000;
    uStack_54 = 0x439c0000;
    local_50 = 0;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ca9c0 = pcVar10;
    }
    (*DAT_1826ca9c0)(lVar9,&local_58);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    uVar11 = (*DAT_1826cbf40)(pUVar8);
    local_58 = DAT_182366af0;
    uStack_54 = 0x43790000;
    local_50 = 0;
    lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar11,&local_58,uVar16,0,0);
    if (lVar9 != 0) {
      if (*(char *)(lVar9 + 0xe8) == '\0') {
        if (lVar9 == 0) goto LAB_180a65e80;
      }
      else {
        *(undefined4 *)(lVar9 + 0xb4) = 1;
        *(undefined8 *)(lVar9 + 0xb8) = 0;
      }
      if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
        *(undefined1 *)(lVar9 + 0x9c) = 1;
      }
    }
LAB_180a65e80:
    pCVar4 = (__this->fields).MyCard;
    pCVar12 = (CardInfo_o *)FUN_18011e230(CardInfo_TypeInfo);
    if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar12 != (CardInfo_o *)0x0) &&
       (lVar9 = FUN_18011e180(pCVar12,(((pCVar4->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)pCVar4->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pCVar4->m_Items[1] = pCVar12;
    pCVar4 = (__this->fields).MyCard;
    if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pCVar4->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (pCVar4->m_Items[1] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar4->m_Items[1]->fields).cardObj = pUVar8;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_AudioManager;
    if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar6,STR_fapai_27361d0,(MethodInfo *)0x0);
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3e99999a;
    pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar13;
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar13->fields).m_name == '\0') {
      *param_1 = 2;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
      FUN_1810c8cb0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<SendCard>d__43>__
                   );
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      }
      else {
        pSVar7 = (pSVar13->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar13);
        }
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      uVar16 = DAT_182365db4;
      goto LAB_180a65d03;
    }
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
        if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
          pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        else {
          pSVar7 = (pSVar13->fields).m_type;
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
             (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
               ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar13);
          }
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        goto LAB_180a661c3;
      }
      if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (__this->fields).CardPrefab;
      pUVar3 = (__this->fields).selfTransform;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar8 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar8,pUVar3);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_GameObject__get_transform(pUVar8,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = 0xc0e00000;
      uStack_54 = 0x439c0000;
      local_50 = 0;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ca9c0 = pcVar10;
      }
      (*DAT_1826ca9c0)(lVar9,&local_58);
      uVar11 = UnityEngine_GameObject__get_transform(pUVar8,0);
      uVar16 = DAT_182365db4;
      local_58 = DAT_182366b00;
      uStack_54 = 0x43790000;
      local_50 = 0;
      lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar11,&local_58,DAT_182365db4,0,0);
      if (lVar9 != 0) {
        if (*(char *)(lVar9 + 0xe8) == '\0') {
          if (lVar9 == 0) goto LAB_180a65848;
        }
        else {
          *(undefined4 *)(lVar9 + 0xb4) = 1;
          *(undefined8 *)(lVar9 + 0xb8) = 0;
        }
        if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
          *(undefined1 *)(lVar9 + 0x9c) = 1;
        }
      }
LAB_180a65848:
      pCVar4 = (__this->fields).MyCard;
      pCVar12 = (CardInfo_o *)FUN_18011e230(CardInfo_TypeInfo);
      if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pCVar12 != (CardInfo_o *)0x0) &&
         (lVar9 = FUN_18011e180(pCVar12,(((pCVar4->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pCVar4->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pCVar4->m_Items[0] = pCVar12;
      pCVar4 = (__this->fields).MyCard;
      if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)pCVar4->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (pCVar4->m_Items[0] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar4->m_Items[0]->fields).cardObj = pUVar8;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_AudioManager;
      if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySound(pFVar6,STR_fapai_27361d0,(MethodInfo *)0x0);
      lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar9 + 0x10) = 0x3e99999a;
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
      local_res10 = pSVar13;
      if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar13->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
        FUN_1810c8cb0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<SendCard>d__43>__
                     );
        return;
      }
      goto LAB_180a65aa1;
    }
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar7 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar7[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar7[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    uVar16 = DAT_182365db4;
  }
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar15 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
  if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar15);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar8 = (__this->fields).CardPrefab;
  pUVar3 = (__this->fields).opponentTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar8 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar8,pUVar3);
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar9 = (*DAT_1826cbf40)(pUVar8);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = 0xc0e00000;
  uStack_54 = 0x439c0000;
  local_50 = 0;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ca9c0 = pcVar10;
  }
  (*DAT_1826ca9c0)(lVar9,&local_58);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  uVar11 = (*DAT_1826cbf40)(pUVar8);
  local_58 = DAT_1823667b0;
  uStack_54 = 0x43790000;
  local_50 = 0;
  lVar9 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar11,&local_58,uVar16,0,0);
  if (lVar9 != 0) {
    if (*(char *)(lVar9 + 0xe8) == '\0') {
      if (lVar9 == 0) goto LAB_180a660e2;
    }
    else {
      *(undefined4 *)(lVar9 + 0xb4) = 1;
      *(undefined8 *)(lVar9 + 0xb8) = 0;
    }
    if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
      *(undefined1 *)(lVar9 + 0x9c) = 1;
    }
  }
LAB_180a660e2:
  pCVar4 = (__this->fields).OpponentCard;
  pCVar12 = (CardInfo_o *)FUN_18011e230(CardInfo_TypeInfo);
  if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar12 != (CardInfo_o *)0x0) &&
     (lVar9 = FUN_18011e180(pCVar12,(((pCVar4->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((uint)pCVar4->max_length < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pCVar4->m_Items[1] = pCVar12;
  pCVar4 = (__this->fields).OpponentCard;
  if (pCVar4 == (CardInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pCVar4->max_length < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (pCVar4->m_Items[1] == (CardInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pCVar4->m_Items[1]->fields).cardObj = pUVar8;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_AudioManager;
  if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(pFVar6,STR_fapai_27361d0,(MethodInfo *)0x0);
  lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar9 + 0x10) = 0x3f800000;
  pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
  local_res10 = pSVar13;
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar13->fields).m_name == '\0') {
    *param_1 = 3;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
    FUN_1810c8cb0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BaccaratPanel_<SendCard>d__43>__
                 );
    return;
  }
LAB_180a661c3:
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar15 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
  if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar15);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (__this == (BaccaratPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BaccaratPanel__set_CurState(__this,3,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


