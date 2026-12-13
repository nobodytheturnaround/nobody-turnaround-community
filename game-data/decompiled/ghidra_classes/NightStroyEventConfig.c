// ==== NightStroyEventConfig$$Init @ 18090b250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightStroyEventConfig__Init(NightStroyEventConfig_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_String_o *pSVar5;
  System_Int32_array *pSVar6;
  char cVar7;
  int32_t iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 local_res8 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4e32 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34dbc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e32 = '\x01';
  }
  local_res8[0] = 0;
  pSVar4 = (__this->fields).completetaskarray;
  if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields).receivetaskarray;
    if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar2 = (__this->fields).maxAngle;
      (__this->fields).maxAngle = 0x168 - (__this->fields).minAngle;
      (__this->fields).minAngle = 0x168 - iVar2;
      pSVar5 = (__this->fields).bornPos;
      lVar9 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        *(undefined2 *)(lVar9 + 0x20) = 0x2c;
        if (pSVar5 != (System_String_o *)0x0) {
          lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
          uVar12 = *puVar10;
          (__this->fields).bornPosVec.fields.x = (float)(int)uVar12;
          (__this->fields).bornPosVec.fields.y = (float)(int)((ulonglong)uVar12 >> 0x20);
          (__this->fields).bornPosVec.fields.z = *(float *)(puVar10 + 1);
          if (lVar9 != 0) {
            if (*(int *)(lVar9 + 0x18) == 3) {
              uVar12 = *(undefined8 *)(lVar9 + 0x20);
              uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar14 = System_Number__ParseSingle(uVar12,0xe7,uVar11,0);
              if (*(uint *)(lVar9 + 0x18) < 2) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              uVar12 = *(undefined8 *)(lVar9 + 0x28);
              uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar15 = System_Number__ParseSingle(uVar12,0xe7,uVar11,0);
              if (*(uint *)(lVar9 + 0x18) < 3) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              uVar12 = *(undefined8 *)(lVar9 + 0x30);
              uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              fVar16 = (float)System_Number__ParseSingle(uVar12,0xe7,uVar11,0);
              local_60 = CONCAT44(local_60._4_4_,fVar16);
              (__this->fields).bornPosVec.fields.x = (float)uVar14;
              (__this->fields).bornPosVec.fields.y = (float)uVar15;
              (__this->fields).bornPosVec.fields.z = fVar16;
            }
            pSVar5 = (__this->fields).completeQuestArray;
            if ((pSVar5 != (System_String_o *)0x0) && ((pSVar5->fields).m_stringLength != 0)) {
              lVar9 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar9 == 0) goto LAB_18090b690;
              if (*(int *)(lVar9 + 0x18) == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              *(undefined2 *)(lVar9 + 0x20) = 0x2c;
              lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0);
              uVar13 = 0;
              if (lVar9 == 0) goto LAB_18090b690;
              for (; (int)uVar13 < (int)*(uint *)(lVar9 + 0x18); uVar13 = uVar13 + 1) {
                pSVar4 = (__this->fields).completetaskarray;
                if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                uVar12 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar13 * 8);
                uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar8 = System_Number__ParseInt32(uVar12,7,uVar11);
                if ((pSVar4 == (System_Collections_Generic_List_int__o *)0x0) ||
                   (pSVar6 = (pSVar4->fields)._items, pSVar6 == (System_Int32_array *)0x0))
                goto LAB_18090b690;
                iVar2 = (pSVar4->fields)._size;
                if (iVar2 == (int)pSVar6->max_length) {
                  puVar10 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                             + 0x60);
                  (*(code *)*puVar10)(pSVar4,iVar2 + 1,puVar10);
                }
                pSVar6 = (pSVar4->fields)._items;
                uVar3 = (pSVar4->fields)._size;
                (pSVar4->fields)._size = uVar3 + 1;
                if (pSVar6 == (System_Int32_array *)0x0) goto LAB_18090b690;
                if ((uint)pSVar6->max_length <= uVar3) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar6->m_Items[(int)uVar3] = iVar8;
                piVar1 = &(pSVar4->fields)._version;
                *piVar1 = *piVar1 + 1;
              }
            }
            pSVar5 = (__this->fields).receiveQuestArray;
            if ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields).m_stringLength == 0)) {
              return;
            }
            lVar9 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar9 != 0) {
              if (*(int *)(lVar9 + 0x18) == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              *(undefined2 *)(lVar9 + 0x20) = 0x2c;
              lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0);
              uVar13 = 0;
              if (lVar9 != 0) {
                do {
                  if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar13) {
                    return;
                  }
                  if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  uVar12 = *(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar13 * 8);
                  uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  cVar7 = System_Number__TryParseInt32(uVar12,7,uVar11,local_res8,0);
                  if (cVar7 != '\0') {
                    pSVar4 = (__this->fields).receivetaskarray;
                    if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) break;
                    FUN_180003cf0(pSVar4,local_res8[0]);
                  }
                  uVar13 = uVar13 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
LAB_18090b690:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightStroyEventConfig$$.ctor @ 18090b720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightStroyEventConfig___ctor(NightStroyEventConfig_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4df9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34dc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df9 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).completetaskarray = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).receivetaskarray = pSVar1;
  return;
}


