// ==== FrameWork.EvaluationNode$$get_Rid @ 1802da220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_EvaluationNode__get_Rid(FrameWork_EvaluationNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._Rid;
}


// ==== FrameWork.EvaluationNode$$get_config @ 181cf7560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RankLableConfig_o *
FrameWork_EvaluationNode__get_config(FrameWork_EvaluationNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  RankLableConfig_o *pRVar2;
  
  if (DAT_1826d5758 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21334 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5758 = '\x01';
  }
  if ((__this->fields)._config == (RankLableConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar2 = FrameWork_DataManager__GetRankLabelCondigById
                       (__this_00,(__this->fields)._Rid,(MethodInfo *)0x0);
    (__this->fields)._config = pRVar2;
  }
  return (__this->fields)._config;
}


// ==== FrameWork.EvaluationNode$$RefreshUnLock @ 181cf7610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_EvaluationNode__RefreshUnLock
               (FrameWork_EvaluationNode_o *__this,int32_t rid,MethodInfo *method)

{
  uint *puVar1;
  int32_t *piVar2;
  uint uVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  System_String_o *pSVar6;
  undefined8 *puVar7;
  longlong lVar8;
  System_Int32_array *pSVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  int32_t iVar14;
  RankLableConfig_o *pRVar15;
  longlong lVar16;
  undefined8 uVar17;
  code *pcVar18;
  longlong *plVar19;
  undefined8 uVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5750 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2131c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5750 = '\x01';
  }
  uVar13 = 0xffffffff;
  uVar21 = 0;
  pSVar4 = (__this->fields).UnLockIDList;
  if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
    uVar3 = (pSVar4->fields)._size;
    lVar23 = 0x20;
    for (; (int)uVar21 < (int)uVar3; uVar21 = uVar21 + 1) {
      if (uVar3 <= uVar21) goto LAB_181cf7bc9;
      uVar10 = uVar21;
      if (*(int *)((longlong)((pSVar4->fields)._items)->m_Items + lVar23 + -0x20) != rid) {
        uVar10 = uVar13;
      }
      uVar13 = uVar10;
      lVar23 = lVar23 + 4;
    }
    if (uVar13 == 0xffffffff) {
      return;
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar5->fields).StroyID < 4) {
        return;
      }
      pRVar15 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
      if (uVar13 == 0) {
        if (pRVar15 != (RankLableConfig_o *)0x0) {
          pSVar6 = (pRVar15->fields).RLFirstTarget;
          iVar22 = 1;
          lVar23 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar23 != 0) {
            if (*(int *)(lVar23 + 0x18) == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            *(undefined2 *)(lVar23 + 0x20) = 0x23;
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar23 = System_String__SplitInternal(pSVar6,lVar23,0x7fffffff,0,0), lVar23 != 0)) {
              while( true ) {
                uVar12 = *(undefined4 *)(lVar23 + 0x18);
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar18 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                 );
                  if (pcVar18 == (code *)0x0) {
                    uVar20 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cef00 = pcVar18;
                }
                uVar13 = (*DAT_1826cef00)(0,uVar12);
                if (*(uint *)(lVar23 + 0x18) <= uVar13) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                uVar20 = *(undefined8 *)(lVar23 + 0x20 + (longlong)(int)uVar13 * 8);
                uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar14 = System_Number__ParseInt32(uVar20,7,uVar17);
                pSVar4 = (__this->fields).UnLockIDList;
                if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181cf7b15;
                puVar7 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<int>_Contains__ + 0x18) + 0xc0
                            ) + 0x88);
                plVar19 = (longlong *)(*(code *)*puVar7)(puVar7);
                uVar13 = 0;
                if ((pSVar4->fields)._size < 1) break;
                while( true ) {
                  pSVar9 = (pSVar4->fields)._items;
                  if (pSVar9 == (System_Int32_array *)0x0) goto LAB_181cf7b15;
                  if ((uint)pSVar9->max_length <= uVar13) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if (plVar19 == (longlong *)0x0) goto LAB_181cf7b15;
                  cVar11 = (**(code **)(*plVar19 + 0x1b0))
                                     (plVar19,pSVar9->m_Items[(int)uVar13],iVar14);
                  if (cVar11 != '\0') break;
                  uVar13 = uVar13 + 1;
                  if ((pSVar4->fields)._size <= (int)uVar13) goto LAB_181cf7ac3;
                }
                if (10 < iVar22) {
                  return;
                }
                iVar22 = iVar22 + 1;
              }
LAB_181cf7ac3:
              pSVar4 = (__this->fields).UnLockIDList;
              if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
                if ((pSVar4->fields)._size == 0) {
LAB_181cf7bc9:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pSVar9 = (pSVar4->fields)._items;
                if (pSVar9 != (System_Int32_array *)0x0) {
                  if ((int)pSVar9->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pSVar9->m_Items[0] = iVar14;
                  piVar2 = &(pSVar4->fields)._version;
                  *piVar2 = *piVar2 + 1;
                  return;
                }
              }
            }
          }
        }
      }
      else if (pRVar15 != (RankLableConfig_o *)0x0) {
        pSVar6 = (pRVar15->fields).RLSecTarget;
        lVar23 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar23 != 0) {
          if (*(int *)(lVar23 + 0x18) == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          *(undefined2 *)(lVar23 + 0x20) = 0x23;
          if (pSVar6 != (System_String_o *)0x0) {
            lVar23 = System_String__SplitInternal(pSVar6,lVar23,0x7fffffff,0,0);
            lVar16 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(lVar16);
            uVar21 = 0;
            if (lVar23 != 0) {
              for (; (int)uVar21 < (int)*(uint *)(lVar23 + 0x18); uVar21 = uVar21 + 1) {
                if (*(uint *)(lVar23 + 0x18) <= uVar21) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                uVar20 = *(undefined8 *)(lVar23 + 0x20 + (longlong)(int)uVar21 * 8);
                uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar12 = System_Number__ParseInt32(uVar20,7,uVar17);
                if ((lVar16 == 0) || (*(longlong *)(lVar16 + 0x10) == 0)) goto LAB_181cf7b15;
                puVar1 = (uint *)(lVar16 + 0x18);
                if (*puVar1 == *(uint *)(*(longlong *)(lVar16 + 0x10) + 0x18)) {
                  puVar7 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0) +
                            0x60);
                  (*(code *)*puVar7)(lVar16,*puVar1 + 1,puVar7);
                }
                lVar8 = *(longlong *)(lVar16 + 0x10);
                uVar3 = *puVar1;
                *puVar1 = uVar3 + 1;
                if (lVar8 == 0) goto LAB_181cf7b15;
                if (*(uint *)(lVar8 + 0x18) <= uVar3) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                *(undefined4 *)(lVar8 + 0x20 + (longlong)(int)uVar3 * 4) = uVar12;
                *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
              }
              if (lVar16 != 0) {
                while( true ) {
                  uVar21 = *(uint *)(lVar16 + 0x18);
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar18 == (code *)0x0) {
                      uVar20 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cef00 = pcVar18;
                  }
                  uVar21 = (*DAT_1826cef00)(0,uVar21);
                  if (*(uint *)(lVar16 + 0x18) <= uVar21) goto LAB_181cf7bc9;
                  iVar14 = *(int32_t *)
                            (*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar21 * 4);
                  pSVar4 = (__this->fields).UnLockIDList;
                  if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181cf7b15;
                  puVar7 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                              0xc0) + 0x88);
                  plVar19 = (longlong *)(*(code *)*puVar7)(puVar7);
                  uVar21 = 0;
                  if ((pSVar4->fields)._size < 1) break;
                  while( true ) {
                    pSVar9 = (pSVar4->fields)._items;
                    if (pSVar9 == (System_Int32_array *)0x0) goto LAB_181cf7b15;
                    if ((uint)pSVar9->max_length <= uVar21) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    if (plVar19 == (longlong *)0x0) goto LAB_181cf7b15;
                    cVar11 = (**(code **)(*plVar19 + 0x1b0))
                                       (plVar19,pSVar9->m_Items[(int)uVar21],iVar14,
                                        *(undefined8 *)(*plVar19 + 0x1b8));
                    if (cVar11 != '\0') break;
                    uVar21 = uVar21 + 1;
                    if ((pSVar4->fields)._size <= (int)uVar21) goto LAB_181cf7919;
                  }
                }
LAB_181cf7919:
                pSVar4 = (__this->fields).UnLockIDList;
                if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
                  if ((uint)(pSVar4->fields)._size <= uVar13) goto LAB_181cf7bc9;
                  pSVar9 = (pSVar4->fields)._items;
                  if (pSVar9 != (System_Int32_array *)0x0) {
                    if ((uint)pSVar9->max_length <= uVar13) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar9->m_Items[(int)uVar13] = iVar14;
                    piVar2 = &(pSVar4->fields)._version;
                    *piVar2 = *piVar2 + 1;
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
LAB_181cf7b15:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.EvaluationNode$$SetUnLockList @ 181cf7be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_EvaluationNode__SetUnLockList(FrameWork_EvaluationNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  undefined8 *puVar8;
  System_String_o *pSVar9;
  System_Object_array *pSVar10;
  System_Int32_array *pSVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  int32_t iVar15;
  RankLableConfig_o *pRVar16;
  longlong lVar17;
  code *pcVar18;
  undefined8 uVar19;
  System_Collections_Generic_List_T__o *pSVar20;
  undefined8 uVar21;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826d5755 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21324 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5755 = '\x01';
  }
  pSVar4 = (__this->fields).UnLockIDList;
  if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181cf837d;
  iVar2 = (pSVar4->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
    (pSVar4->fields)._size = 0;
  }
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181cf837d;
  if ((pFVar5->fields).StroyID == 1) {
    pRVar16 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
    if (pRVar16 != (RankLableConfig_o *)0x0) {
      pSVar9 = (pRVar16->fields).RLOneScript;
      lVar17 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar17 != 0) {
        if (*(int *)(lVar17 + 0x18) == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        *(undefined2 *)(lVar17 + 0x20) = 0x23;
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar17 = System_String__SplitInternal(pSVar9,lVar17,0x7fffffff,0,0), lVar17 != 0)) {
          while( true ) {
            if ((int)*(uint *)(lVar17 + 0x18) <= (int)uVar13) {
              return;
            }
            pSVar4 = (__this->fields).UnLockIDList;
            if (*(uint *)(lVar17 + 0x18) <= uVar13) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            uVar21 = *(undefined8 *)(lVar17 + 0x20 + (longlong)(int)uVar13 * 8);
            uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar15 = System_Number__ParseInt32(uVar21,7,uVar19);
            if ((pSVar4 == (System_Collections_Generic_List_int__o *)0x0) ||
               (pSVar11 = (pSVar4->fields)._items, pSVar11 == (System_Int32_array *)0x0)) break;
            iVar2 = (pSVar4->fields)._size;
            if (iVar2 == (int)pSVar11->max_length) {
              puVar8 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                          0xc0) + 0x60);
              (*(code *)*puVar8)(pSVar4,iVar2 + 1,puVar8);
            }
            pSVar11 = (pSVar4->fields)._items;
            uVar3 = (pSVar4->fields)._size;
            (pSVar4->fields)._size = uVar3 + 1;
            if (pSVar11 == (System_Int32_array *)0x0) break;
            if ((uint)pSVar11->max_length <= uVar3) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            pSVar11->m_Items[(int)uVar3] = iVar15;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            uVar13 = uVar13 + 1;
          }
        }
      }
    }
    goto LAB_181cf837d;
  }
  pRVar16 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
  if (pRVar16 == (RankLableConfig_o *)0x0) goto LAB_181cf837d;
  if ((pRVar16->fields).RLid == 0x2be) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar7->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181cf837d;
    cVar12 = FUN_180002540(pSVar4,0xbbe);
    if (cVar12 == '\0') {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
             (pSVar4 = (pPVar7->fields).unlabellist,
             pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_181cf837d;
      cVar12 = FUN_180002540(pSVar4,0xbbf);
      if (cVar12 == '\0') {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
               (pSVar4 = (pPVar7->fields).unlabellist,
               pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_181cf837d;
        cVar12 = FUN_180002540(pSVar4,0xbc0);
        if (cVar12 == '\0') {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar5->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) ||
             ((pPVar7->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0))
          goto LAB_181cf837d;
          cVar12 = FUN_180002540();
          if (cVar12 == '\0') goto LAB_181cf7eaf;
        }
      }
    }
    pSVar4 = (__this->fields).UnLockIDList;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) &&
       (pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) +
                  0xc0) + 0x70);
      (*(code *)*puVar8)(pSVar4,(pSVar4->fields)._size,(pPVar7->fields).LifeGoalList,puVar8);
      return;
    }
  }
  else {
LAB_181cf7eaf:
    pRVar16 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
    if (pRVar16 != (RankLableConfig_o *)0x0) {
      pSVar9 = (pRVar16->fields).RLFirstTarget;
      lVar17 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar17 != 0) {
        if (*(int *)(lVar17 + 0x18) == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        *(undefined2 *)(lVar17 + 0x20) = 0x23;
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar17 = System_String__SplitInternal(pSVar9,lVar17,0x7fffffff,0,0), lVar17 != 0)) {
          uVar14 = *(undefined4 *)(lVar17 + 0x18);
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar18 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cef00 = pcVar18;
          }
          uVar13 = (*DAT_1826cef00)(0,uVar14);
          if (*(uint *)(lVar17 + 0x18) <= uVar13) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          uVar21 = *(undefined8 *)(lVar17 + 0x20 + (longlong)(int)uVar13 * 8);
          pSVar4 = (__this->fields).UnLockIDList;
          uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          System_Number__ParseInt32(uVar21,7,uVar19);
          if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
            FUN_180003cf0(pSVar4);
            pRVar16 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
            if (pRVar16 != (RankLableConfig_o *)0x0) {
              pSVar9 = (pRVar16->fields).RLSecTarget;
              lVar17 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar17 != 0) {
                if (*(int *)(lVar17 + 0x18) == 0) {
                  uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar21,0);
                }
                *(undefined2 *)(lVar17 + 0x20) = 0x23;
                if (pSVar9 != (System_String_o *)0x0) {
                  lVar17 = System_String__SplitInternal(pSVar9,lVar17,0x7fffffff,0,0);
                  pSVar20 = (System_Collections_Generic_List_T__o *)
                            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                  FUN_18000a950(pSVar20);
                  uVar13 = 0;
                  if (lVar17 != 0) {
                    for (; (int)uVar13 < (int)*(uint *)(lVar17 + 0x18); uVar13 = uVar13 + 1) {
                      if (*(uint *)(lVar17 + 0x18) <= uVar13) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      uVar21 = *(undefined8 *)(lVar17 + 0x20 + (longlong)(int)uVar13 * 8);
                      uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar14 = System_Number__ParseInt32(uVar21,7,uVar19);
                      if ((pSVar20 == (System_Collections_Generic_List_T__o *)0x0) ||
                         (pSVar10 = (pSVar20->fields)._items, pSVar10 == (System_Object_array *)0x0)
                         ) goto LAB_181cf837d;
                      iVar2 = (pSVar20->fields)._size;
                      if (iVar2 == (int)pSVar10->max_length) {
                        puVar8 = *(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                                    0xc0) + 0x60);
                        (*(code *)*puVar8)(pSVar20,iVar2 + 1,puVar8);
                      }
                      pSVar10 = (pSVar20->fields)._items;
                      uVar3 = (pSVar20->fields)._size;
                      (pSVar20->fields)._size = uVar3 + 1;
                      if (pSVar10 == (System_Object_array *)0x0) goto LAB_181cf837d;
                      if ((uint)pSVar10->max_length <= uVar3) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      *(undefined4 *)((longlong)pSVar10->m_Items + (longlong)(int)uVar3 * 4) =
                           uVar14;
                      piVar1 = &(pSVar20->fields)._version;
                      *piVar1 = *piVar1 + 1;
                    }
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pSVar20 = Tools__ListRandom<int>(pSVar20,2,Method_Tools_ListRandom<int>__);
                    uVar13 = 0;
                    if (pSVar20 != (System_Collections_Generic_List_T__o *)0x0) {
                      lVar17 = 0x20;
                      while( true ) {
                        uVar3 = (pSVar20->fields)._size;
                        pSVar4 = (__this->fields).UnLockIDList;
                        if ((int)uVar3 <= (int)uVar13) break;
                        if (uVar3 <= uVar13) {
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        iVar15 = *(int32_t *)
                                  ((longlong)((pSVar20->fields)._items)->m_Items + lVar17 + -0x20);
                        if ((pSVar4 == (System_Collections_Generic_List_int__o *)0x0) ||
                           (pSVar11 = (pSVar4->fields)._items, pSVar11 == (System_Int32_array *)0x0)
                           ) goto LAB_181cf837d;
                        iVar2 = (pSVar4->fields)._size;
                        if (iVar2 == (int)pSVar11->max_length) {
                          puVar8 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                                      0xc0) + 0x60);
                          (*(code *)*puVar8)(pSVar4,iVar2 + 1,puVar8);
                        }
                        pSVar11 = (pSVar4->fields)._items;
                        uVar3 = (pSVar4->fields)._size;
                        (pSVar4->fields)._size = uVar3 + 1;
                        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181cf837d;
                        if ((uint)pSVar11->max_length <= uVar3) {
                          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        pSVar11->m_Items[(int)uVar3] = iVar15;
                        piVar1 = &(pSVar4->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        uVar13 = uVar13 + 1;
                        lVar17 = lVar17 + 4;
                      }
                      if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
                        if ((pSVar4->fields)._size == 3) {
                          return;
                        }
                        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Log_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        uVar21 = STR____________2735d10;
                        if (DAT_1826c4d7c == '\0') {
                          local_38 = 0;
                          local_30 = 0;
                          local_28 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30af8 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30afc +
                                         DAT_1826bf490),&local_38);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4d7c = '\x01';
                        }
                        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        UnityEngine_Debug__LogError(uVar21,0);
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
LAB_181cf837d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.EvaluationNode$$GetParentIsUnlock @ 181cf8430

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_EvaluationNode__GetParentIsUnlock
               (FrameWork_EvaluationNode_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar7;
  FrameWork_EvaluationNodesOfEachLayer_o *pFVar8;
  System_Collections_Generic_List_EvaluationNode__o *pSVar9;
  longlong lVar10;
  int iVar11;
  RankLableConfig_o *pRVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5748 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5748 = '\x01';
  }
  iVar11 = (__this->fields)._Rid;
  if (iVar11 == 0x65) {
    return true;
  }
  pRVar12 = FrameWork_EvaluationNode__get_config(__this,(MethodInfo *)0x0);
  if (pRVar12 != (RankLableConfig_o *)0x0) {
    pSVar2 = (pRVar12->fields).RLParent;
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x2c;
      if (pSVar2 != (System_String_o *)0x0) {
        lVar13 = System_String__SplitInternal(pSVar2,lVar13,0x7fffffff,0,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
                  pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) &&
           ((pFVar6 = (pFVar5->fields).model, pFVar6 != (FrameWork_RankLabelModel_o *)0x0 &&
            (pFVar7 = (pFVar6->fields).EvaluationLayerData,
            pFVar7 != (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)))) {
          iVar11 = iVar11 / 100;
          if ((uint)pFVar7->max_length <= iVar11 - 2U) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pFVar8 = pFVar7->m_Items[(longlong)iVar11 + -2];
          uVar17 = 0;
          if (lVar13 != 0) {
            while( true ) {
              if ((int)*(uint *)(lVar13 + 0x18) <= (int)uVar17) {
                return false;
              }
              if (*(uint *)(lVar13 + 0x18) <= uVar17) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              uVar15 = *(undefined8 *)(lVar13 + 0x20 + (longlong)(int)uVar17 * 8);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar11 = System_Number__ParseInt32(uVar15,7,uVar14);
              lVar18 = 0x20;
              uVar16 = 0;
              if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) break;
              while( true ) {
                pSVar9 = (pFVar8->fields).allnodes;
                if (pSVar9 == (System_Collections_Generic_List_EvaluationNode__o *)0x0)
                goto LAB_181cf8649;
                uVar1 = (pSVar9->fields)._size;
                if ((int)uVar1 <= (int)uVar16) break;
                if (uVar1 <= uVar16) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar10 = *(longlong *)
                          ((longlong)((pSVar9->fields)._items)->m_Items + lVar18 + -0x20);
                if (lVar10 == 0) goto LAB_181cf8649;
                if ((iVar11 == *(int *)(lVar10 + 0x10)) && (*(char *)(lVar10 + 0x20) != '\0')) {
                  return true;
                }
                uVar16 = uVar16 + 1;
                lVar18 = lVar18 + 8;
              }
              uVar17 = uVar17 + 1;
            }
          }
        }
      }
    }
  }
LAB_181cf8649:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.EvaluationNode$$.ctor @ 181cf8690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_EvaluationNode___ctor(FrameWork_EvaluationNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d572d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2132c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572d = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).UnLockIDList = pSVar1;
  return;
}


