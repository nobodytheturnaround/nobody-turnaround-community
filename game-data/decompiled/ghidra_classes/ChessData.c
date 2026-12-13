// ==== ChessData$$get_GetLevel @ 1804f1d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChessData__get_GetLevel(ChessData_o *__this,MethodInfo *method)

{
  return (__this->fields).level;
}


// ==== ChessData$$SetOldLevel @ 1806b0fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData__SetOldLevel(ChessData_o *__this,int32_t level,MethodInfo *method)

{
  (__this->fields).allOldLevel = level;
  return;
}


// ==== ChessData$$SetAllVictory @ 181084d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData__SetAllVictory(ChessData_o *__this,MethodInfo *method)

{
  (__this->fields).allVictory = (__this->fields).allVictory + 1;
  return;
}


// ==== ChessData$$get_GetVictoryCount @ 181d47c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChessData__get_GetVictoryCount(ChessData_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  
  pSVar2 = (__this->fields).VictoryCount;
  iVar5 = 0;
  uVar3 = 0;
  if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return iVar5;
    }
    if (uVar1 <= uVar3) break;
    iVar5 = iVar5 + pSVar2->m_Items[(int)uVar3];
    uVar3 = uVar3 + 1;
  }
  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar4,0);
}


// ==== ChessData$$GetRollCount @ 181d47ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChessData__GetRollCount
                  (ChessData_o *__this,System_Int32_array *removeArr,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int32_t iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iVar11;
  int32_t iVar12;
  int iVar13;
  int local_res20 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d5876 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10edc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5876 = '\x01';
  }
  uVar4 = 0;
  iVar5 = 0;
  iVar11 = -1;
  while (iVar13 = iVar5, uVar1 = uVar4 + 6, (int)uVar4 < (int)uVar1) {
    pSVar2 = (__this->fields).VictoryCount;
    iVar5 = 0;
    if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)pSVar2->max_length <= uVar4) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar10 = (longlong)(int)uVar4;
      uVar4 = uVar4 + 1;
      iVar3 = iVar5 + 1;
      if (pSVar2->m_Items[lVar10] < 1) {
        iVar3 = iVar5;
      }
      iVar5 = iVar3;
    } while ((int)uVar4 < (int)uVar1);
    if ((iVar5 < 5) || (uVar4 = uVar1, iVar5 = iVar13 + 1, iVar11 = iVar13, 0x23 < (int)uVar1))
    break;
  }
  iVar5 = iVar11 + 1;
  if (4 < iVar11) {
    iVar5 = iVar11;
  }
  iVar11 = 0;
  if (-1 < iVar5) {
    iVar11 = iVar5;
  }
  if (5 < iVar11) {
    iVar11 = 5;
  }
  iVar6 = ChessData__GetRollIndex(__this,iVar11 * 6,iVar11 * 6 + 6,removeArr,(MethodInfo *)0x0);
  iVar12 = 0;
  if (-1 < iVar6) {
    if (0x23 < iVar6) {
      iVar6 = 0x23;
    }
    iVar12 = iVar6;
  }
  local_res20[0] = iVar11;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res20);
  local_res20[0] = iVar12;
  uVar8 = FUN_18011de60(int_TypeInfo,local_res20);
  uVar9 = STR_______0____1___26d92e8;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,uVar7,uVar8);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar9 = System_String__FormatHelper(0,uVar9,&local_28,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar9,0);
  return iVar12;
}


// ==== ChessData$$GetRollIndex @ 181d47ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChessData__GetRollIndex
                  (ChessData_o *__this,int32_t start,int32_t end,System_Int32_array *_removeArr,
                  MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  Il2CppClass *pIVar3;
  undefined8 *puVar4;
  System_Int32_array *pSVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  int32_t iVar12;
  System_Int32_array *pSVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar15 = (ulonglong)start;
  uVar19 = 0;
  if (DAT_1826d589e == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ee4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d589e = '\x01';
  }
  pSVar13 = (__this->fields).VictoryCount;
  if (pSVar13 != (System_Int32_array *)0x0) {
    if ((uint)pSVar13->max_length <= (uint)start) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    iVar12 = pSVar13->m_Items[uVar15];
    lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar7);
    lVar9 = Method_System_Linq_Enumerable_Contains<int>__;
    while (Method_System_Linq_Enumerable_Contains<int>__ = lVar9, start < end) {
      lVar16 = **(longlong **)(lVar9 + 0x30);
      if ((*(byte *)(lVar16 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar16);
      }
      if (_removeArr == (System_Int32_array *)0x0) {
LAB_181d48026:
        puVar4 = *(undefined8 **)(*(longlong *)(lVar9 + 0x30) + 8);
        cVar6 = (*(code *)*puVar4)(_removeArr,uVar15 & 0xffffffff,0,puVar4);
      }
      else {
        pIVar3 = (_removeArr->obj).klass;
        cVar6 = FUN_180110520(lVar16,pIVar3);
        if (cVar6 == '\0') {
          if (((pIVar3->_2).bitflags2 & 8) == 0) goto LAB_181d48026;
          if ((((((*(byte *)(lVar16 + 0x110) & 0x20) != 0) || (*(char *)(lVar16 + 0x2a) == '\x13'))
               || (*(char *)(lVar16 + 0x2a) == '\x1e')) &&
              ((*(longlong *)(lVar16 + 0x70) != 0 &&
               (*(longlong *)(*(longlong *)(lVar16 + 0x70) + 0x28) != 0)))) &&
             (lVar8 = FUN_180137c50(_removeArr), lVar8 != 0)) goto LAB_181d4803e;
          pSVar13 = (System_Int32_array *)0x0;
          if (lVar16 == DAT_1826be1d8) {
            pSVar13 = _removeArr;
          }
          if (pSVar13 == (System_Int32_array *)0x0) goto LAB_181d48026;
        }
        else {
LAB_181d4803e:
          pSVar13 = _removeArr;
        }
        lVar9 = **(longlong **)(lVar9 + 0x30);
        if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar9);
        }
        cVar6 = FUN_180009b80(4,lVar9,pSVar13,uVar15 & 0xffffffff);
      }
      if ((cVar6 == '\0') && ((int)uVar15 != (__this->fields).oldCnt)) {
        if (lVar7 == 0) goto LAB_181d48301;
        FUN_180003cf0(lVar7,uVar15 & 0xffffffff);
      }
      start = (int)uVar15 + 1;
      uVar15 = (ulonglong)(uint)start;
      lVar9 = Method_System_Linq_Enumerable_Contains<int>__;
    }
    lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar9);
    uVar17 = 0;
    if (lVar7 != 0) {
      lVar8 = 0x20;
      lVar16 = 0x20;
      for (; (int)uVar17 < (int)*(uint *)(lVar7 + 0x18); uVar17 = uVar17 + 1) {
        pSVar13 = (__this->fields).VictoryCount;
        if (*(uint *)(lVar7 + 0x18) <= uVar17) goto LAB_181d48307;
        if (pSVar13 == (System_Int32_array *)0x0) goto LAB_181d48301;
        uVar1 = *(uint *)(lVar16 + *(longlong *)(lVar7 + 0x10));
        uVar15 = (ulonglong)(int)uVar1;
        if ((uint)pSVar13->max_length <= uVar1) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        iVar14 = pSVar13->m_Items[uVar15];
        if (iVar14 < iVar12) {
          lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(lVar9);
          if (*(uint *)(lVar7 + 0x18) <= uVar17) goto LAB_181d48307;
          if (lVar9 == 0) goto LAB_181d48301;
          uVar15 = (ulonglong)*(uint *)(lVar16 + *(longlong *)(lVar7 + 0x10));
          iVar12 = iVar14;
LAB_181d4814a:
          FUN_180003cf0(lVar9,uVar15);
        }
        else if (iVar14 == iVar12) {
          if (lVar9 != 0) goto LAB_181d4814a;
          goto LAB_181d48301;
        }
        lVar16 = lVar16 + 4;
      }
      pSVar13 = (__this->fields).FailCount;
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) == 0) goto LAB_181d48307;
        if (pSVar13 != (System_Int32_array *)0x0) {
          uVar17 = *(uint *)(*(longlong *)(lVar9 + 0x10) + 0x20);
          if ((uint)pSVar13->max_length <= uVar17) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar5 = (__this->fields).AbandonCount;
          if (pSVar5 != (System_Int32_array *)0x0) {
            if ((uint)pSVar5->max_length <= uVar17) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            iVar14 = pSVar5->m_Items[(int)uVar17] + pSVar13->m_Items[(int)uVar17];
            lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(lVar7);
LAB_181d481d0:
            do {
              if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar19) goto LAB_181d48290;
              pSVar13 = (__this->fields).FailCount;
              if (*(uint *)(lVar9 + 0x18) <= uVar19) goto LAB_181d48307;
              if (pSVar13 == (System_Int32_array *)0x0) break;
              uVar17 = *(uint *)(lVar8 + *(longlong *)(lVar9 + 0x10));
              if ((uint)pSVar13->max_length <= uVar17) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar5 = (__this->fields).AbandonCount;
              if (pSVar5 == (System_Int32_array *)0x0) break;
              if ((uint)pSVar5->max_length <= uVar17) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              iVar18 = pSVar13->m_Items[(int)uVar17] + pSVar5->m_Items[(int)uVar17];
              if (iVar18 < iVar14) {
                lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                FUN_18000a950(lVar7);
                if (*(uint *)(lVar9 + 0x18) <= uVar19) goto LAB_181d48307;
                if (lVar7 == 0) break;
                FUN_180003cf0(lVar7);
                iVar14 = iVar18;
              }
              else if (iVar18 == iVar14) {
                if (lVar7 == 0) break;
                FUN_180003cf0(lVar7);
                uVar19 = uVar19 + 1;
                lVar8 = lVar8 + 4;
                goto LAB_181d481d0;
              }
              uVar19 = uVar19 + 1;
              lVar8 = lVar8 + 4;
            } while( true );
          }
        }
      }
    }
  }
LAB_181d48301:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d48290:
  if (lVar7 != 0) {
    uVar2 = *(undefined4 *)(lVar7 + 0x18);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar10;
    }
    uVar19 = (*DAT_1826cef00)(0,uVar2);
    if (uVar19 < *(uint *)(lVar7 + 0x18)) {
      return *(int32_t *)(*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar19 * 4);
    }
LAB_181d48307:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  goto LAB_181d48301;
}


// ==== ChessData$$GetIndex @ 181d48370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChessData__GetIndex(ChessData_o *__this,int32_t start,int32_t end,int32_t victory,
                        MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (start < end) {
    pSVar1 = (__this->fields).VictoryCount;
    iVar3 = 0;
    if (pSVar1 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((uint)pSVar1->max_length <= (uint)start) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      iVar4 = iVar3 + 1;
      if (pSVar1->m_Items[start] < 1) {
        iVar4 = iVar3;
      }
      start = start + 1;
      iVar3 = iVar4;
    } while (start < end);
  }
  return victory <= iVar4;
}


// ==== ChessData$$get_GetAllLevel @ 181d483d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChessData__get_GetAllLevel(ChessData_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5856 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5856 = '\x01';
  }
  lVar3 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar3);
  iVar6 = 1;
  do {
    if ((__this->fields).allOldLevel != iVar6) {
      if (lVar3 == 0) goto LAB_181d484cc;
      FUN_180003cf0(lVar3,iVar6);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  if (lVar3 != 0) {
    uVar1 = *(undefined4 *)(lVar3 + 0x18);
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
    uVar2 = (*DAT_1826cef00)(0,uVar1);
    if (*(uint *)(lVar3 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    return *(int32_t *)(*(longlong *)(lVar3 + 0x10) + 0x20 + (longlong)(int)uVar2 * 4);
  }
LAB_181d484cc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChessData$$SetVictoryCount @ 181d484f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData__SetVictoryCount(ChessData_o *__this,int32_t cnt,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  undefined8 uVar5;
  
  pSVar3 = (__this->fields).VictoryCount;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar3->max_length <= (uint)cnt) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  pSVar3->m_Items[cnt] = pSVar3->m_Items[cnt] + 1;
  piVar1 = &(__this->fields).nowVic;
  *piVar1 = *piVar1 + 1;
  (__this->fields).oldCnt = cnt;
  (__this->fields).nowFail = 0;
  if (2 < (__this->fields).nowVic) {
    iVar2 = (__this->fields).level;
    iVar4 = iVar2 + 1;
    if (3 < iVar4) {
      iVar4 = iVar2;
    }
    (__this->fields).level = iVar4;
  }
  return;
}


// ==== ChessData$$SetFailCount @ 181d48550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData__SetFailCount(ChessData_o *__this,int32_t cnt,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  undefined8 uVar5;
  
  pSVar3 = (__this->fields).FailCount;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar3->max_length <= (uint)cnt) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  pSVar3->m_Items[cnt] = pSVar3->m_Items[cnt] + 1;
  piVar1 = &(__this->fields).nowFail;
  *piVar1 = *piVar1 + 1;
  (__this->fields).oldCnt = cnt;
  (__this->fields).nowVic = 0;
  if (4 < (__this->fields).nowFail) {
    iVar2 = (__this->fields).level;
    iVar4 = iVar2 + -1;
    if (iVar4 < 1) {
      iVar4 = iVar2;
    }
    (__this->fields).level = iVar4;
  }
  return;
}


// ==== ChessData$$SetAbandonCount @ 181d485b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData__SetAbandonCount(ChessData_o *__this,int32_t cnt,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Int32_array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  
  piVar1 = &(__this->fields).nowFail;
  *piVar1 = *piVar1 + 1;
  (__this->fields).nowVic = 0;
  (__this->fields).oldCnt = cnt;
  if (2 < (__this->fields).nowFail) {
    uVar2 = (__this->fields).level;
    method = (MethodInfo *)(ulonglong)uVar2;
    uVar4 = uVar2 - 1;
    if ((int)(uVar2 - 1) < 1) {
      uVar4 = uVar2;
    }
    (__this->fields).level = uVar4;
  }
  pSVar3 = (__this->fields).AbandonCount;
  if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,0,method);
  }
  if ((uint)pSVar3->max_length <= (uint)cnt) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  pSVar3->m_Items[cnt] = pSVar3->m_Items[cnt] + 1;
  return;
}


// ==== ChessData$$.ctor @ 181d48610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessData___ctor(ChessData_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5820 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5820 = '\x01';
  }
  (__this->fields).level = 2;
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
  (__this->fields).VictoryCount = pSVar1;
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
  (__this->fields).FailCount = pSVar1;
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
  (__this->fields).AbandonCount = pSVar1;
  return;
}


