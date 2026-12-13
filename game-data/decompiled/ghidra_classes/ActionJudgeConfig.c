// ==== ActionJudgeConfig$$Init @ 18054d480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionJudgeConfig__Init(ActionJudgeConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  bool bVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint16_t *puVar7;
  int iVar8;
  uint uVar9;
  uint16_t *puVar10;
  longlong lVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826c37f4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4dc + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f4 = '\x01';
  }
  pSVar1 = (__this->fields).JudgeStamina;
  if (pSVar1 == STR_null_27068a0) {
LAB_18054d59c:
    (__this->fields).JudgeStamina = STR__270fd88;
  }
  else if (((pSVar1 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar8 = (pSVar1->fields).m_stringLength,
          iVar8 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar10 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar10) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar10 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar10 + 8))) {
        bVar2 = false;
        goto LAB_18054d598;
      }
      puVar7 = puVar7 + 0xc;
      puVar10 = puVar10 + 0xc;
    }
    if (0 < iVar8) {
      lVar11 = (longlong)puVar10 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)((longlong)puVar7 + lVar11)) break;
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + -2;
      } while (0 < iVar8);
    }
    bVar2 = iVar8 < 1;
LAB_18054d598:
    if (bVar2) goto LAB_18054d59c;
  }
  pSVar1 = (__this->fields).JudgeHealthy;
  if (pSVar1 == STR_null_27068a0) {
LAB_18054d64c:
    (__this->fields).JudgeHealthy = STR__270fd88;
  }
  else if (((pSVar1 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar8 = (pSVar1->fields).m_stringLength,
          iVar8 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar10 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar10) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar10 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar10 + 8))) {
        bVar2 = false;
        goto LAB_18054d648;
      }
      puVar7 = puVar7 + 0xc;
      puVar10 = puVar10 + 0xc;
    }
    if (0 < iVar8) {
      lVar11 = (longlong)puVar10 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)((longlong)puVar7 + lVar11)) break;
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + -2;
      } while (0 < iVar8);
    }
    bVar2 = iVar8 < 1;
LAB_18054d648:
    if (bVar2) goto LAB_18054d64c;
  }
  pSVar1 = (__this->fields).JudgeEmotion;
  if (pSVar1 == STR_null_27068a0) {
LAB_18054d6fc:
    (__this->fields).JudgeEmotion = STR__270fd88;
  }
  else if (((pSVar1 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar8 = (pSVar1->fields).m_stringLength,
          iVar8 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar10 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar10) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar10 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar10 + 8))) {
        bVar2 = false;
        goto LAB_18054d6f8;
      }
      puVar7 = puVar7 + 0xc;
      puVar10 = puVar10 + 0xc;
    }
    if (0 < iVar8) {
      lVar11 = (longlong)puVar10 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)((longlong)puVar7 + lVar11)) break;
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + -2;
      } while (0 < iVar8);
    }
    bVar2 = iVar8 < 1;
LAB_18054d6f8:
    if (bVar2) goto LAB_18054d6fc;
  }
  pSVar1 = (__this->fields).JudgeMoney;
  if (pSVar1 != STR_null_27068a0) {
    if (((pSVar1 == (System_String_o *)0x0) || (STR_null_27068a0 == (System_String_o *)0x0)) ||
       (iVar8 = (pSVar1->fields).m_stringLength, iVar8 != (STR_null_27068a0->fields).m_stringLength)
       ) goto LAB_18054d7b7;
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar10 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar10) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar10 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar10 + 8))) {
        bVar2 = false;
        goto LAB_18054d7a8;
      }
      puVar7 = puVar7 + 0xc;
      puVar10 = puVar10 + 0xc;
    }
    if (0 < iVar8) {
      lVar11 = (longlong)puVar10 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)((longlong)puVar7 + lVar11)) break;
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + -2;
      } while (0 < iVar8);
    }
    bVar2 = iVar8 < 1;
LAB_18054d7a8:
    if (!bVar2) goto LAB_18054d7b7;
  }
  (__this->fields).JudgeMoney = STR__270fd88;
LAB_18054d7b7:
  pSVar1 = (__this->fields).nightEvent;
  if ((pSVar1 != (System_String_o *)0x0) && ((pSVar1->fields).m_stringLength != 0)) {
    lVar11 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar11 == 0) {
LAB_18054d8bf:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar11 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    *(undefined2 *)(lVar11 + 0x20) = 0x2c;
    lVar11 = System_String__SplitInternal(pSVar1,lVar11,0x7fffffff,0,0);
    if ((lVar11 != 0) && (*(ulonglong *)(lVar11 + 0x18) != 0)) {
      pSVar4 = (System_Int32_array *)
               FUN_18010dcc0(int___TypeInfo,*(ulonglong *)(lVar11 + 0x18) & 0xffffffff);
      (__this->fields).eventidarray = pSVar4;
      for (; (int)uVar9 < (int)*(uint *)(lVar11 + 0x18); uVar9 = uVar9 + 1) {
        pSVar4 = (__this->fields).eventidarray;
        if (*(uint *)(lVar11 + 0x18) <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        uVar6 = *(undefined8 *)(lVar11 + 0x20 + (longlong)(int)uVar9 * 8);
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
        if (pSVar4 == (System_Int32_array *)0x0) goto LAB_18054d8bf;
        if ((uint)pSVar4->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar4->m_Items[(int)uVar9] = iVar3;
      }
    }
  }
  return;
}


