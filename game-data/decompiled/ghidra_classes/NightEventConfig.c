// ==== NightEventConfig$$Init @ 180514e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightEventConfig__Init(NightEventConfig_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_o *pSVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  System_String_array *pSVar12;
  undefined8 uVar13;
  uint16_t *puVar14;
  uint16_t *puVar15;
  uint uVar16;
  uint uVar17;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar17 = 0;
  if (DAT_1826c3663 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3663 = '\x01';
  }
  pSVar3 = (__this->fields).startPoint;
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 == 0) goto LAB_1805155f1;
  if (*(int *)(lVar9 + 0x18) == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  *(undefined2 *)(lVar9 + 0x20) = 0x2c;
  if ((pSVar3 == (System_String_o *)0x0) ||
     (lVar9 = System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0), lVar9 == 0))
  goto LAB_1805155f1;
  if (*(int *)(lVar9 + 0x18) == 3) {
    uVar13 = *(undefined8 *)(lVar9 + 0x20);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(uVar13,7,uVar10,0);
    if (*(uint *)(lVar9 + 0x18) < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar9 + 0x28);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar7 = System_Number__ParseInt32(uVar13,7,uVar10,0);
    if (*(uint *)(lVar9 + 0x18) < 3) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar9 + 0x30);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar8 = System_Number__ParseInt32(uVar13,7,uVar10,0);
    local_50 = CONCAT44(local_50._4_4_,(float)iVar8);
    (__this->fields).startPointVec.fields.x = (float)iVar6;
    (__this->fields).startPointVec.fields.y = (float)iVar7;
    (__this->fields).startPointVec.fields.z = (float)iVar8;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar9 + 0x20);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(uVar13,7,uVar10,0);
    if (iVar6 == 0) {
      if (*(uint *)(lVar9 + 0x18) < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      uVar13 = *(undefined8 *)(lVar9 + 0x28);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar6 = System_Number__ParseInt32(uVar13,7,uVar10,0);
      if (iVar6 == 0) {
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
        uVar13 = *puVar11;
        (__this->fields).startPointVec.fields.x = (float)(int)uVar13;
        (__this->fields).startPointVec.fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
        (__this->fields).startPointVec.fields.z = *(float *)(puVar11 + 1);
      }
    }
  }
  pSVar3 = (__this->fields).tagTitle;
  if (pSVar3 == STR_null_27068a0) {
LAB_18051513c:
    (__this->fields).tagTitle = STR__270fd88;
  }
  else if (((pSVar3 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar6 = (pSVar3->fields).m_stringLength,
          iVar6 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar14 = &(pSVar3->fields).m_firstChar;
    puVar15 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
      if (((*(longlong *)puVar14 != *(longlong *)puVar15) ||
          (*(longlong *)(puVar14 + 4) != *(longlong *)(puVar15 + 4))) ||
         (*(longlong *)(puVar14 + 8) != *(longlong *)(puVar15 + 8))) {
        bVar5 = false;
        goto LAB_180515138;
      }
      puVar14 = puVar14 + 0xc;
      puVar15 = puVar15 + 0xc;
    }
    if (0 < iVar6) {
      lVar9 = (longlong)puVar15 - (longlong)puVar14;
      do {
        if (*(int *)puVar14 != *(int *)(lVar9 + (longlong)puVar14)) break;
        puVar14 = puVar14 + 2;
        iVar6 = iVar6 + -2;
      } while (0 < iVar6);
    }
    bVar5 = iVar6 < 1;
LAB_180515138:
    if (bVar5) goto LAB_18051513c;
  }
  pSVar3 = (__this->fields).playAim;
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 == 0) goto LAB_1805155f1;
  if (*(int *)(lVar9 + 0x18) == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  *(undefined2 *)(lVar9 + 0x20) = 0x2c;
  if (pSVar3 == (System_String_o *)0x0) goto LAB_1805155f1;
  pSVar12 = (System_String_array *)System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0);
  (__this->fields).playAnimArray = pSVar12;
  if ((pSVar12 == (System_String_array *)0x0) || (pSVar12->max_length == 0)) {
    pSVar12 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,1);
    (__this->fields).playAnimArray = pSVar12;
    pSVar3 = (__this->fields).playAim;
    if (pSVar12 == (System_String_array *)0x0) goto LAB_1805155f1;
    if ((pSVar3 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar3,(((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar12->m_Items[0] = pSVar3;
  }
  pSVar3 = (__this->fields).realTime;
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 == 0) goto LAB_1805155f1;
  if (*(int *)(lVar9 + 0x18) == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  *(undefined2 *)(lVar9 + 0x20) = 0x2c;
  if (pSVar3 == (System_String_o *)0x0) goto LAB_1805155f1;
  pSVar12 = (System_String_array *)System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0);
  (__this->fields).realTimeArray = pSVar12;
  pSVar3 = (__this->fields).completeQuestArray;
  if (pSVar3 == STR_null_27068a0) {
LAB_1805152fc:
    (__this->fields).completeQuestArray = STR__270fd88;
  }
  else if (((pSVar3 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar6 = (pSVar3->fields).m_stringLength,
          iVar6 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar15 = &(pSVar3->fields).m_firstChar;
    puVar14 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
      if (((*(longlong *)puVar15 != *(longlong *)puVar14) ||
          (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar14 + 4))) ||
         (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar14 + 8))) {
        bVar5 = false;
        goto LAB_1805152f8;
      }
      puVar15 = puVar15 + 0xc;
      puVar14 = puVar14 + 0xc;
    }
    if (0 < iVar6) {
      lVar9 = (longlong)puVar14 - (longlong)puVar15;
      do {
        if (*(int *)puVar15 != *(int *)(lVar9 + (longlong)puVar15)) break;
        puVar15 = puVar15 + 2;
        iVar6 = iVar6 + -2;
      } while (0 < iVar6);
    }
    bVar5 = iVar6 < 1;
LAB_1805152f8:
    if (bVar5) goto LAB_1805152fc;
  }
  pSVar3 = (__this->fields).receiveQuestArray;
  if (pSVar3 == STR_null_27068a0) {
LAB_1805153ac:
    (__this->fields).receiveQuestArray = STR__270fd88;
  }
  else if (((pSVar3 != (System_String_o *)0x0) && (STR_null_27068a0 != (System_String_o *)0x0)) &&
          (iVar6 = (pSVar3->fields).m_stringLength,
          iVar6 == (STR_null_27068a0->fields).m_stringLength)) {
    puVar15 = &(pSVar3->fields).m_firstChar;
    puVar14 = &(STR_null_27068a0->fields).m_firstChar;
    for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
      if (((*(longlong *)puVar15 != *(longlong *)puVar14) ||
          (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar14 + 4))) ||
         (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar14 + 8))) {
        bVar5 = false;
        goto LAB_1805153a8;
      }
      puVar15 = puVar15 + 0xc;
      puVar14 = puVar14 + 0xc;
    }
    if (0 < iVar6) {
      lVar9 = (longlong)puVar14 - (longlong)puVar15;
      do {
        if (*(int *)puVar15 != *(int *)(lVar9 + (longlong)puVar15)) break;
        puVar15 = puVar15 + 2;
        iVar6 = iVar6 + -2;
      } while (0 < iVar6);
    }
    bVar5 = iVar6 < 1;
LAB_1805153a8:
    if (bVar5) goto LAB_1805153ac;
  }
  pSVar3 = (__this->fields).completeQuestArray;
  if ((pSVar3 != (System_String_o *)0x0) && ((pSVar3->fields).m_stringLength != 0)) {
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 == 0) goto LAB_1805155f1;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x2c;
    lVar9 = System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0);
    uVar16 = 0;
    if (lVar9 == 0) goto LAB_1805155f1;
    for (; (int)uVar16 < (int)*(uint *)(lVar9 + 0x18); uVar16 = uVar16 + 1) {
      pSVar4 = (__this->fields).completetaskarray;
      if (*(uint *)(lVar9 + 0x18) <= uVar16) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar3 = *(System_String_o **)(lVar9 + 0x20 + (longlong)(int)uVar16 * 8);
      if ((pSVar4 == (System_Collections_Generic_List_string__o *)0x0) ||
         (pSVar12 = (pSVar4->fields)._items, pSVar12 == (System_String_array *)0x0))
      goto LAB_1805155f1;
      iVar6 = (pSVar4->fields)._size;
      if (iVar6 == (int)pSVar12->max_length) {
        puVar11 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18) +
                     0xc0) + 0x60);
        (*(code *)*puVar11)(pSVar4,iVar6 + 1,puVar11);
      }
      pSVar12 = (pSVar4->fields)._items;
      uVar2 = (pSVar4->fields)._size;
      (pSVar4->fields)._size = uVar2 + 1;
      if (pSVar12 == (System_String_array *)0x0) goto LAB_1805155f1;
      if ((uint)pSVar12->max_length <= uVar2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar12->m_Items[(int)uVar2] = pSVar3;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
  }
  pSVar3 = (__this->fields).receiveQuestArray;
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields).m_stringLength == 0)) {
    return;
  }
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x2c;
    lVar9 = System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0);
    if (lVar9 != 0) {
      while( true ) {
        if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar17) {
          return;
        }
        pSVar4 = (__this->fields).receivetaskarray;
        if (*(uint *)(lVar9 + 0x18) <= uVar17) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar3 = *(System_String_o **)(lVar9 + 0x20 + (longlong)(int)uVar17 * 8);
        if ((pSVar4 == (System_Collections_Generic_List_string__o *)0x0) ||
           (pSVar12 = (pSVar4->fields)._items, pSVar12 == (System_String_array *)0x0)) break;
        iVar6 = (pSVar4->fields)._size;
        if (iVar6 == (int)pSVar12->max_length) {
          puVar11 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18) +
                       0xc0) + 0x60);
          (*(code *)*puVar11)(pSVar4,iVar6 + 1,puVar11);
        }
        pSVar12 = (pSVar4->fields)._items;
        uVar16 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = uVar16 + 1;
        if (pSVar12 == (System_String_array *)0x0) break;
        if ((uint)pSVar12->max_length <= uVar16) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar12->m_Items[(int)uVar16] = pSVar3;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar17 = uVar17 + 1;
      }
    }
  }
LAB_1805155f1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightEventConfig$$.ctor @ 1805156f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightEventConfig___ctor(NightEventConfig_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b1 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).startPointVec.fields.x = (float)(int)uVar1;
  (__this->fields).startPointVec.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).startPointVec.fields.z = *(float *)(puVar2 + 1);
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).completetaskarray = pSVar3;
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).receivetaskarray = pSVar3;
  return;
}


