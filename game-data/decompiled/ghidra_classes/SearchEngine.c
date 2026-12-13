// ==== SearchEngine.<SearchAGoodMove>d__15$$MoveNext @ 18023ce90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine_<SearchAGoodMove>d__15__MoveNext
               (SearchEngine__SearchAGoodMove_d__15_o *__this,MethodInfo *method)

{
  FUN_181d198e0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== SearchEngine.<SearchAGoodMove>d__15$$SetStateMachine @ 18023cea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine_<SearchAGoodMove>d__15__SetStateMachine
               (SearchEngine__SearchAGoodMove_d__15_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ac = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== SearchEngine$$.ctor @ 181d155e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine___ctor(SearchEngine_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Int32_array *pSVar2;
  ChessReseting_ChessSteps_array *pCVar3;
  System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *pSVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d578b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d578b = '\x01';
  }
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  (__this->fields).unrealBoard = pSVar2;
  pCVar3 = (ChessReseting_ChessSteps_array *)FUN_18010dcc0(ChessReseting_ChessSteps___TypeInfo,0x1e)
  ;
  (__this->fields).relatePos = pCVar3;
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0xf);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_B83BDDF5C7F02B2E512D668146C46EB6D72C9982,0)
  ;
  (__this->fields).baseValue = pSVar2;
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0xf);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_AC8CF85C2B4668D010F618279F26105B36B075A7,0)
  ;
  (__this->fields).flexValue = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_6034C78D28B8862D2F4C8A5A859C13826E6A80C5,0)
  ;
  (__this->fields).r_bingValue = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_BC9C6F6CED14179DE64A3E7C360DFAF75CE41B55,0)
  ;
  (__this->fields).b_bingValue = pSVar2;
  pSVar4 = (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_TypeInfo);
  if (pSVar4 != (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>__ctor__ +
                 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar4,0,0,puVar1);
    (__this->fields).historyDic = pSVar4;
    lVar5 = FUN_181d30110();
    if (lVar5 != 0) {
      (__this->fields).gameManager = *(RZGameManager_o **)(lVar5 + 0x38);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$SearchAGoodMove @ 181d157c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ChessReseting_Chess__o *
SearchEngine__SearchAGoodMove(SearchEngine_o *__this,System_Int32_array *positon,MethodInfo *method)

{
  System_Threading_Tasks_Task_ChessReseting_Chess__o *pSVar1;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  SearchEngine_o *local_28;
  System_Int32_array *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d5774 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417c4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5774 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = __this;
  local_20 = positon;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_TypeInfo->_2).
        bitflags2 & 2) != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_TypeInfo->_2).
      cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_48 = 0xffffffff;
  FUN_1810c29c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_Start<SearchEngine_<SearchAGoodMove>d__15>__
               );
  pSVar1 = (System_Threading_Tasks_Task_ChessReseting_Chess__o *)
           FUN_180013810(&local_40,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ChessReseting_Chess>_get_Task__
                        );
  return pSVar1;
}


// ==== SearchEngine$$NegaMax @ 181d158d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__NegaMax(SearchEngine_o *__this,int32_t depth,MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  RZGameManager_o *pRVar2;
  RZMovingOfChess_o *pRVar3;
  ChessReseting_Chess_array *pCVar4;
  ChessReseting_ChessSteps_Fields CVar5;
  UnityEngine_GameObject_o *pUVar6;
  int32_t iVar7;
  uint uVar8;
  int32_t iVar9;
  int32_t iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  ChessReseting_Chess_o local_a8;
  ChessReseting_Chess_o local_68;
  
  lVar13 = (longlong)depth;
  iVar15 = -20000;
  iVar7 = SearchEngine__IsGameOver(__this,(__this->fields).unrealBoard,depth,(MethodInfo *)0x0);
  if (iVar7 == 0) {
    if (depth < 1) {
      uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      iVar7 = SearchEngine__Eveluate
                        (__this,(__this->fields).unrealBoard,uVar8 != 0,(MethodInfo *)0x0);
      return iVar7;
    }
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 == (RZGameManager_o *)0x0) ||
       (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) {
LAB_181d15c26:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    uVar14 = 0;
    iVar9 = RZMovingOfChess__CreatePossibleMove
                      (pRVar3,(__this->fields).unrealBoard,depth,uVar8 != 0,(MethodInfo *)0x0);
    iVar7 = iVar15;
    if (0 < iVar9) {
      do {
        pRVar2 = (__this->fields).gameManager;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d15c26;
        lVar17 = (longlong)(int)uVar14;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar14) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar17;
        local_a8.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_a8.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_a8.fields.gridOne = *ppUVar1;
        local_a8.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_a8.fields.chessOne = *ppUVar1;
        local_a8.fields.chessTwo = ppUVar1[1];
        local_a8.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_a8.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        iVar7 = SearchEngine__MakeMove(__this,&local_a8,(MethodInfo *)0x0);
        iVar10 = SearchEngine__NegaMax(__this,depth + -1,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).gameManager;
        iVar16 = -iVar10;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d15c26;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar14) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar17;
        local_68.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_68.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_68.fields.gridOne = *ppUVar1;
        local_68.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_68.fields.chessOne = *ppUVar1;
        local_68.fields.chessTwo = ppUVar1[1];
        local_68.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_68.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        SearchEngine__UnMakeMove(__this,&local_68,iVar7,(MethodInfo *)0x0);
        if ((iVar15 < iVar16) && (iVar15 = iVar16, depth == (__this->fields).searchDepth)) {
          pRVar2 = (__this->fields).gameManager;
          if ((pRVar2 == (RZGameManager_o *)0x0) ||
             ((pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0 ||
              (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))))
          goto LAB_181d15c26;
          if ((uint)pCVar4->bounds->length <= (uint)depth) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          lVar11 = pCVar4->bounds[1].length;
          if ((uint)lVar11 <= uVar14) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          lVar17 = lVar13 * lVar11 + lVar17;
          CVar5 = ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar17))[1];
          (__this->fields).bestStep.fields.from.fields =
               *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar17);
          (__this->fields).bestStep.fields.to.fields = CVar5;
          ppUVar1 = &pCVar4->m_Items[lVar17].fields.gridOne;
          pUVar6 = ppUVar1[1];
          (__this->fields).bestStep.fields.gridOne = *ppUVar1;
          (__this->fields).bestStep.fields.gridTwo = pUVar6;
          ppUVar1 = &pCVar4->m_Items[lVar17].fields.chessOne;
          pUVar6 = ppUVar1[1];
          (__this->fields).bestStep.fields.chessOne = *ppUVar1;
          (__this->fields).bestStep.fields.chessTwo = pUVar6;
          iVar7 = pCVar4->m_Items[lVar17].fields.chessTwoID;
          (__this->fields).bestStep.fields.chessOneID = pCVar4->m_Items[lVar17].fields.chessOneID;
          (__this->fields).bestStep.fields.chessTwoID = iVar7;
        }
        uVar14 = uVar14 + 1;
        iVar7 = iVar15;
      } while ((int)uVar14 < iVar9);
    }
  }
  return iVar7;
}


// ==== SearchEngine$$AlphaBeta @ 181d15c30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__AlphaBeta
                  (SearchEngine_o *__this,int32_t depth,int32_t alpha,int32_t beta,
                  MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  RZGameManager_o *pRVar2;
  RZMovingOfChess_o *pRVar3;
  ChessReseting_Chess_array *pCVar4;
  ChessReseting_ChessSteps_Fields CVar5;
  UnityEngine_GameObject_o *pUVar6;
  int32_t iVar7;
  uint uVar8;
  int32_t iVar9;
  int32_t iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  ChessReseting_Chess_o local_b8;
  ChessReseting_Chess_o local_78;
  
  lVar13 = (longlong)depth;
  iVar7 = SearchEngine__IsGameOver(__this,(__this->fields).unrealBoard,depth,(MethodInfo *)0x0);
  if (iVar7 == 0) {
    if (depth < 1) {
      uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      iVar7 = SearchEngine__Eveluate
                        (__this,(__this->fields).unrealBoard,uVar8 != 0,(MethodInfo *)0x0);
      return iVar7;
    }
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 == (RZGameManager_o *)0x0) ||
       (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) {
LAB_181d15fad:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    iVar7 = RZMovingOfChess__CreatePossibleMove
                      (pRVar3,(__this->fields).unrealBoard,depth,uVar8 != 0,(MethodInfo *)0x0);
    uVar8 = 0;
    if (0 < iVar7) {
      do {
        pRVar2 = (__this->fields).gameManager;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d15fad;
        lVar15 = (longlong)(int)uVar8;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar8) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar15;
        local_b8.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_b8.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_b8.fields.gridOne = *ppUVar1;
        local_b8.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_b8.fields.chessOne = *ppUVar1;
        local_b8.fields.chessTwo = ppUVar1[1];
        local_b8.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_b8.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        iVar9 = SearchEngine__MakeMove(__this,&local_b8,(MethodInfo *)0x0);
        iVar10 = SearchEngine__AlphaBeta(__this,depth + -1,-beta,-alpha,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).gameManager;
        iVar14 = -iVar10;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d15fad;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar8) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar15;
        local_78.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_78.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_78.fields.gridOne = *ppUVar1;
        local_78.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_78.fields.chessOne = *ppUVar1;
        local_78.fields.chessTwo = ppUVar1[1];
        local_78.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_78.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        SearchEngine__UnMakeMove(__this,&local_78,iVar9,(MethodInfo *)0x0);
        if (beta <= iVar14) {
          return beta;
        }
        if ((alpha < iVar14) && (alpha = iVar14, depth == (__this->fields).searchDepth)) {
          pRVar2 = (__this->fields).gameManager;
          if ((pRVar2 == (RZGameManager_o *)0x0) ||
             ((pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0 ||
              (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))))
          goto LAB_181d15fad;
          if ((uint)pCVar4->bounds->length <= (uint)depth) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          lVar11 = pCVar4->bounds[1].length;
          if ((uint)lVar11 <= uVar8) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          lVar15 = lVar13 * lVar11 + lVar15;
          CVar5 = ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar15))[1];
          (__this->fields).bestStep.fields.from.fields =
               *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar15);
          (__this->fields).bestStep.fields.to.fields = CVar5;
          ppUVar1 = &pCVar4->m_Items[lVar15].fields.gridOne;
          pUVar6 = ppUVar1[1];
          (__this->fields).bestStep.fields.gridOne = *ppUVar1;
          (__this->fields).bestStep.fields.gridTwo = pUVar6;
          ppUVar1 = &pCVar4->m_Items[lVar15].fields.chessOne;
          pUVar6 = ppUVar1[1];
          (__this->fields).bestStep.fields.chessOne = *ppUVar1;
          (__this->fields).bestStep.fields.chessTwo = pUVar6;
          iVar9 = pCVar4->m_Items[lVar15].fields.chessTwoID;
          (__this->fields).bestStep.fields.chessOneID = pCVar4->m_Items[lVar15].fields.chessOneID;
          (__this->fields).bestStep.fields.chessTwoID = iVar9;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar7);
    }
    iVar7 = alpha;
  }
  return iVar7;
}


// ==== SearchEngine$$AspirationSearch @ 181d15fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__AspirationSearch(SearchEngine_o *__this,MethodInfo *method)

{
  int beta;
  int32_t depth;
  RZGameManager_o *pRVar1;
  int32_t iVar2;
  int iVar3;
  
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    iVar3 = (pRVar1->fields).currentLevel + -1;
    (__this->fields).searchDepth = iVar3;
    iVar2 = SearchEngine__FalphaBeta(__this,iVar3,-20000,20000,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).gameManager;
    if (pRVar1 != (RZGameManager_o *)0x0) {
      depth = (pRVar1->fields).currentLevel;
      iVar3 = iVar2 + -0x32;
      beta = iVar2 + 0x32;
      (__this->fields).searchDepth = depth;
      iVar2 = SearchEngine__FalphaBeta(__this,depth,iVar3,beta,(MethodInfo *)0x0);
      if (iVar2 < iVar3) {
        SearchEngine__FalphaBeta(__this,(__this->fields).searchDepth,-20000,iVar3,(MethodInfo *)0x0)
        ;
      }
      if (beta < iVar2) {
        SearchEngine__FalphaBeta(__this,(__this->fields).searchDepth,beta,20000,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$FalphaBeta @ 181d160a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__FalphaBeta
                  (SearchEngine_o *__this,int32_t depth,int32_t alpha,int32_t beta,
                  MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  RZGameManager_o *pRVar2;
  RZMovingOfChess_o *pRVar3;
  ChessReseting_Chess_array *pCVar4;
  ChessReseting_ChessSteps_Fields CVar5;
  UnityEngine_GameObject_o *pUVar6;
  int32_t iVar7;
  uint uVar8;
  int32_t iVar9;
  int32_t iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  ChessReseting_Chess_o local_b8;
  ChessReseting_Chess_o local_78;
  
  lVar13 = (longlong)depth;
  iVar15 = -20000;
  iVar7 = SearchEngine__IsGameOver(__this,(__this->fields).unrealBoard,depth,(MethodInfo *)0x0);
  if (iVar7 == 0) {
    if (depth < 1) {
      uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
      }
      iVar7 = SearchEngine__Eveluate
                        (__this,(__this->fields).unrealBoard,uVar8 != 0,(MethodInfo *)0x0);
      return iVar7;
    }
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 == (RZGameManager_o *)0x0) ||
       (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) {
LAB_181d1642c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    iVar9 = RZMovingOfChess__CreatePossibleMove
                      (pRVar3,(__this->fields).unrealBoard,depth,uVar8 != 0,(MethodInfo *)0x0);
    uVar8 = 0;
    iVar7 = iVar15;
    if (0 < iVar9) {
      do {
        pRVar2 = (__this->fields).gameManager;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d1642c;
        lVar14 = (longlong)(int)uVar8;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar8) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar14;
        local_b8.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_b8.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_b8.fields.gridOne = *ppUVar1;
        local_b8.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_b8.fields.chessOne = *ppUVar1;
        local_b8.fields.chessTwo = ppUVar1[1];
        local_b8.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_b8.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        iVar10 = SearchEngine__MakeMove(__this,&local_b8,(MethodInfo *)0x0);
        iVar7 = SearchEngine__FalphaBeta(__this,depth + -1,-beta,-alpha,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).gameManager;
        iVar7 = -iVar7;
        if (((pRVar2 == (RZGameManager_o *)0x0) ||
            (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0)) ||
           (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))
        goto LAB_181d1642c;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = pCVar4->bounds[1].length;
        if ((uint)lVar11 <= uVar8) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar11 = lVar13 * lVar11 + lVar14;
        local_78.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11)
        ;
        local_78.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
        local_78.fields.gridOne = *ppUVar1;
        local_78.fields.gridTwo = ppUVar1[1];
        ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
        local_78.fields.chessOne = *ppUVar1;
        local_78.fields.chessTwo = ppUVar1[1];
        local_78.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
        local_78.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
        SearchEngine__UnMakeMove(__this,&local_78,iVar10,(MethodInfo *)0x0);
        if (iVar15 < iVar7) {
          if ((alpha <= iVar7) && (alpha = iVar7, depth == (__this->fields).searchDepth)) {
            pRVar2 = (__this->fields).gameManager;
            if ((pRVar2 == (RZGameManager_o *)0x0) ||
               ((pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0 ||
                (pCVar4 = (pRVar3->fields).moveList, pCVar4 == (ChessReseting_Chess_array *)0x0))))
            goto LAB_181d1642c;
            if ((uint)pCVar4->bounds->length <= (uint)depth) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            lVar11 = pCVar4->bounds[1].length;
            if ((uint)lVar11 <= uVar8) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            lVar14 = lVar13 * lVar11 + lVar14;
            CVar5 = ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar14))[1];
            (__this->fields).bestStep.fields.from.fields =
                 *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar14);
            (__this->fields).bestStep.fields.to.fields = CVar5;
            ppUVar1 = &pCVar4->m_Items[lVar14].fields.gridOne;
            pUVar6 = ppUVar1[1];
            (__this->fields).bestStep.fields.gridOne = *ppUVar1;
            (__this->fields).bestStep.fields.gridTwo = pUVar6;
            ppUVar1 = &pCVar4->m_Items[lVar14].fields.chessOne;
            pUVar6 = ppUVar1[1];
            (__this->fields).bestStep.fields.chessOne = *ppUVar1;
            (__this->fields).bestStep.fields.chessTwo = pUVar6;
            iVar10 = pCVar4->m_Items[lVar14].fields.chessTwoID;
            (__this->fields).bestStep.fields.chessOneID = pCVar4->m_Items[lVar14].fields.chessOneID;
            (__this->fields).bestStep.fields.chessTwoID = iVar10;
          }
          iVar15 = iVar7;
          if (beta <= alpha) break;
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar15;
      } while ((int)uVar8 < iVar9);
    }
  }
  return iVar7;
}


// ==== SearchEngine$$PrincipalVariation @ 181d16440

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__PrincipalVariation
                  (SearchEngine_o *__this,int32_t depth,int32_t alpha,int32_t beta,
                  MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_GameObject_o **ppUVar2;
  int iVar3;
  RZGameManager_o *pRVar4;
  RZMovingOfChess_o *pRVar5;
  ChessReseting_ChessSteps_Fields CVar6;
  UnityEngine_GameObject_o *pUVar7;
  int32_t iVar8;
  uint uVar9;
  int32_t iVar10;
  int32_t iVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  ChessReseting_Chess_array *pCVar16;
  il2cpp_array_size_t iVar17;
  uint uVar18;
  longlong lVar19;
  ChessReseting_Chess_o local_b8;
  ChessReseting_Chess_o local_78;
  
  piVar1 = &(__this->fields)._count;
  *piVar1 = *piVar1 + 1;
  lVar19 = (longlong)depth;
  iVar8 = SearchEngine__IsGameOver(__this,(__this->fields).unrealBoard,depth,(MethodInfo *)0x0);
  if (iVar8 != 0) {
    return iVar8;
  }
  if (depth < 1) {
    uVar9 = (__this->fields).searchDepth - depth & 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    iVar8 = SearchEngine__Eveluate(__this,(__this->fields).unrealBoard,uVar9 != 0,(MethodInfo *)0x0)
    ;
    return iVar8;
  }
  pRVar4 = (__this->fields).gameManager;
  if ((__this->fields)._count < 0x1389) {
    if ((pRVar4 != (RZGameManager_o *)0x0) &&
       (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 != (RZMovingOfChess_o *)0x0)) {
      uVar9 = (__this->fields).searchDepth - depth & 0x80000001;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
      }
      iVar8 = RZMovingOfChess__CreatePossibleMove
                        (pRVar5,(__this->fields).unrealBoard,depth,uVar9 != 0,(MethodInfo *)0x0);
      pRVar4 = (__this->fields).gameManager;
      if (((pRVar4 != (RZGameManager_o *)0x0) &&
          (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 != (RZMovingOfChess_o *)0x0)) &&
         (pCVar16 = (pRVar5->fields).moveList, pCVar16 != (ChessReseting_Chess_array *)0x0)) {
        if ((uint)pCVar16->bounds->length <= (uint)depth) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        lVar13 = pCVar16->bounds[1].length;
        if ((int)lVar13 == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        lVar13 = lVar19 * lVar13;
        local_b8.fields.from.fields =
             *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13);
        local_b8.fields.to.fields =
             ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13))[1];
        ppUVar2 = &pCVar16->m_Items[lVar13].fields.gridOne;
        local_b8.fields.gridOne = *ppUVar2;
        local_b8.fields.gridTwo = ppUVar2[1];
        ppUVar2 = &pCVar16->m_Items[lVar13].fields.chessOne;
        local_b8.fields.chessOne = *ppUVar2;
        local_b8.fields.chessTwo = ppUVar2[1];
        local_b8.fields.chessOneID = pCVar16->m_Items[lVar13].fields.chessOneID;
        local_b8.fields.chessTwoID = pCVar16->m_Items[lVar13].fields.chessTwoID;
        iVar10 = SearchEngine__MakeMove(__this,&local_b8,(MethodInfo *)0x0);
        iVar11 = SearchEngine__PrincipalVariation(__this,depth + -1,-beta,-alpha,(MethodInfo *)0x0);
        pRVar4 = (__this->fields).gameManager;
        uVar9 = -iVar11;
        if (((pRVar4 != (RZGameManager_o *)0x0) &&
            (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 != (RZMovingOfChess_o *)0x0)) &&
           (pCVar16 = (pRVar5->fields).moveList, pCVar16 != (ChessReseting_Chess_array *)0x0)) {
          if ((uint)pCVar16->bounds->length <= (uint)depth) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          lVar13 = pCVar16->bounds[1].length;
          if ((int)lVar13 == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          lVar13 = lVar19 * lVar13;
          local_b8.fields.from.fields =
               *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13);
          local_b8.fields.to.fields =
               ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13))[1];
          ppUVar2 = &pCVar16->m_Items[lVar13].fields.gridOne;
          local_b8.fields.gridOne = *ppUVar2;
          local_b8.fields.gridTwo = ppUVar2[1];
          ppUVar2 = &pCVar16->m_Items[lVar13].fields.chessOne;
          local_b8.fields.chessOne = *ppUVar2;
          local_b8.fields.chessTwo = ppUVar2[1];
          local_b8.fields.chessOneID = pCVar16->m_Items[lVar13].fields.chessOneID;
          local_b8.fields.chessTwoID = pCVar16->m_Items[lVar13].fields.chessTwoID;
          SearchEngine__UnMakeMove(__this,&local_b8,iVar10,(MethodInfo *)0x0);
          if (depth == (__this->fields).searchDepth) {
            pRVar4 = (__this->fields).gameManager;
            if (((pRVar4 == (RZGameManager_o *)0x0) ||
                (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 == (RZMovingOfChess_o *)0x0)) ||
               (pCVar16 = (pRVar5->fields).moveList, pCVar16 == (ChessReseting_Chess_array *)0x0))
            goto LAB_181d16b3c;
            if ((uint)pCVar16->bounds->length <= (uint)depth) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            lVar13 = pCVar16->bounds[1].length;
            if ((int)lVar13 == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            lVar13 = lVar19 * lVar13;
            CVar6 = ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13))[1];
            (__this->fields).bestStep.fields.from.fields =
                 *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13);
            (__this->fields).bestStep.fields.to.fields = CVar6;
            ppUVar2 = &pCVar16->m_Items[lVar13].fields.gridOne;
            pUVar7 = ppUVar2[1];
            (__this->fields).bestStep.fields.gridOne = *ppUVar2;
            (__this->fields).bestStep.fields.gridTwo = pUVar7;
            ppUVar2 = &pCVar16->m_Items[lVar13].fields.chessOne;
            pUVar7 = ppUVar2[1];
            (__this->fields).bestStep.fields.chessOne = *ppUVar2;
            (__this->fields).bestStep.fields.chessTwo = pUVar7;
            iVar10 = pCVar16->m_Items[lVar13].fields.chessTwoID;
            (__this->fields).bestStep.fields.chessOneID = pCVar16->m_Items[lVar13].fields.chessOneID
            ;
            (__this->fields).bestStep.fields.chessTwoID = iVar10;
          }
          uVar18 = 1;
          if (1 < iVar8) {
            do {
              if ((int)uVar9 < beta) {
                pRVar4 = (__this->fields).gameManager;
                uVar12 = uVar9;
                if ((int)uVar9 <= alpha) {
                  uVar12 = alpha;
                }
                alpha = uVar12;
                if (((pRVar4 == (RZGameManager_o *)0x0) ||
                    (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 == (RZMovingOfChess_o *)0x0))
                   || (pCVar16 = (pRVar5->fields).moveList,
                      pCVar16 == (ChessReseting_Chess_array *)0x0)) goto LAB_181d16b3c;
                lVar13 = (longlong)(int)uVar18;
                if ((uint)pCVar16->bounds->length <= (uint)depth) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                lVar14 = pCVar16->bounds[1].length;
                if ((uint)lVar14 <= uVar18) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                lVar14 = lVar19 * lVar14 + lVar13;
                local_b8.fields.from.fields =
                     *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar14);
                local_b8.fields.to.fields =
                     ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar14))[1];
                ppUVar2 = &pCVar16->m_Items[lVar14].fields.gridOne;
                local_b8.fields.gridOne = *ppUVar2;
                local_b8.fields.gridTwo = ppUVar2[1];
                ppUVar2 = &pCVar16->m_Items[lVar14].fields.chessOne;
                local_b8.fields.chessOne = *ppUVar2;
                local_b8.fields.chessTwo = ppUVar2[1];
                local_b8.fields.chessOneID = pCVar16->m_Items[lVar14].fields.chessOneID;
                local_b8.fields.chessTwoID = pCVar16->m_Items[lVar14].fields.chessTwoID;
                iVar10 = SearchEngine__MakeMove(__this,&local_b8,(MethodInfo *)0x0);
                iVar11 = SearchEngine__PrincipalVariation
                                   (__this,depth + -1,~alpha,-alpha,(MethodInfo *)0x0);
                uVar12 = -iVar11;
                if ((alpha < (int)uVar12) && ((int)uVar12 < beta)) {
                  iVar11 = SearchEngine__PrincipalVariation
                                     (__this,depth + -1,-beta,iVar11,(MethodInfo *)0x0);
                  uVar12 = -iVar11;
                  uVar9 = uVar12;
                  if (depth == (__this->fields).searchDepth) {
                    pRVar4 = (__this->fields).gameManager;
                    if (((pRVar4 == (RZGameManager_o *)0x0) ||
                        (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 == (RZMovingOfChess_o *)0x0
                        )) || (pCVar16 = (pRVar5->fields).moveList,
                              pCVar16 == (ChessReseting_Chess_array *)0x0)) goto LAB_181d16b3c;
                    if ((uint)pCVar16->bounds->length <= (uint)depth) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    iVar17 = pCVar16->bounds[1].length;
                    if ((uint)iVar17 <= uVar18) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
LAB_181d16856:
                    lVar14 = lVar19 * iVar17 + lVar13;
                    CVar6 = ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar14))[1];
                    (__this->fields).bestStep.fields.from.fields =
                         *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar14);
                    (__this->fields).bestStep.fields.to.fields = CVar6;
                    ppUVar2 = &pCVar16->m_Items[lVar14].fields.gridOne;
                    pUVar7 = ppUVar2[1];
                    (__this->fields).bestStep.fields.gridOne = *ppUVar2;
                    (__this->fields).bestStep.fields.gridTwo = pUVar7;
                    ppUVar2 = &pCVar16->m_Items[lVar14].fields.chessOne;
                    pUVar7 = ppUVar2[1];
                    (__this->fields).bestStep.fields.chessOne = *ppUVar2;
                    (__this->fields).bestStep.fields.chessTwo = pUVar7;
                    iVar11 = pCVar16->m_Items[lVar14].fields.chessTwoID;
                    (__this->fields).bestStep.fields.chessOneID =
                         pCVar16->m_Items[lVar14].fields.chessOneID;
                    (__this->fields).bestStep.fields.chessTwoID = iVar11;
                    uVar9 = uVar12;
                  }
                }
                else if (((int)uVar9 < (int)uVar12) &&
                        (uVar9 = uVar12, depth == (__this->fields).searchDepth)) {
                  pRVar4 = (__this->fields).gameManager;
                  if (((pRVar4 != (RZGameManager_o *)0x0) &&
                      (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 != (RZMovingOfChess_o *)0x0))
                     && (pCVar16 = (pRVar5->fields).moveList,
                        pCVar16 != (ChessReseting_Chess_array *)0x0)) {
                    if ((uint)pCVar16->bounds->length <= (uint)depth) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    iVar17 = pCVar16->bounds[1].length;
                    if ((uint)iVar17 <= uVar18) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    goto LAB_181d16856;
                  }
                  goto LAB_181d16b3c;
                }
                pRVar4 = (__this->fields).gameManager;
                if (((pRVar4 == (RZGameManager_o *)0x0) ||
                    (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 == (RZMovingOfChess_o *)0x0))
                   || (pCVar16 = (pRVar5->fields).moveList,
                      pCVar16 == (ChessReseting_Chess_array *)0x0)) goto LAB_181d16b3c;
                if ((uint)pCVar16->bounds->length <= (uint)depth) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                lVar14 = pCVar16->bounds[1].length;
                if ((uint)lVar14 <= uVar18) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                lVar13 = lVar19 * lVar14 + lVar13;
                local_78.fields.from.fields =
                     *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13);
                local_78.fields.to.fields =
                     ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar13))[1];
                ppUVar2 = &pCVar16->m_Items[lVar13].fields.gridOne;
                local_78.fields.gridOne = *ppUVar2;
                local_78.fields.gridTwo = ppUVar2[1];
                ppUVar2 = &pCVar16->m_Items[lVar13].fields.chessOne;
                local_78.fields.chessOne = *ppUVar2;
                local_78.fields.chessTwo = ppUVar2[1];
                local_78.fields.chessOneID = pCVar16->m_Items[lVar13].fields.chessOneID;
                local_78.fields.chessTwoID = pCVar16->m_Items[lVar13].fields.chessTwoID;
                SearchEngine__UnMakeMove(__this,&local_78,iVar10,(MethodInfo *)0x0);
              }
              uVar18 = uVar18 + 1;
            } while ((int)uVar18 < iVar8);
          }
          return uVar9;
        }
      }
    }
  }
  else if (((pRVar4 != (RZGameManager_o *)0x0) &&
           (pRVar5 = (pRVar4->fields).movingOfChess, pRVar5 != (RZMovingOfChess_o *)0x0)) &&
          (pCVar16 = (pRVar5->fields).moveList, pCVar16 != (ChessReseting_Chess_array *)0x0)) {
    if ((uint)pCVar16->bounds->length <= (uint)depth) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    lVar13 = pCVar16->bounds[1].length;
    if ((int)lVar13 == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    lVar19 = lVar19 * lVar13;
    iVar3 = (__this->fields).searchDepth;
    CVar6 = ((ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar19))[1];
    (__this->fields).bestStep.fields.from.fields =
         *(ChessReseting_ChessSteps_Fields *)(pCVar16->m_Items + lVar19);
    (__this->fields).bestStep.fields.to.fields = CVar6;
    ppUVar2 = &pCVar16->m_Items[lVar19].fields.gridOne;
    pUVar7 = ppUVar2[1];
    (__this->fields).bestStep.fields.gridOne = *ppUVar2;
    (__this->fields).bestStep.fields.gridTwo = pUVar7;
    ppUVar2 = &pCVar16->m_Items[lVar19].fields.chessOne;
    pUVar7 = ppUVar2[1];
    (__this->fields).bestStep.fields.chessOne = *ppUVar2;
    (__this->fields).bestStep.fields.chessTwo = pUVar7;
    iVar8 = pCVar16->m_Items[lVar19].fields.chessTwoID;
    (__this->fields).bestStep.fields.chessOneID = pCVar16->m_Items[lVar19].fields.chessOneID;
    (__this->fields).bestStep.fields.chessTwoID = iVar8;
    uVar9 = iVar3 - depth & 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    iVar8 = SearchEngine__Eveluate(__this,(__this->fields).unrealBoard,uVar9 != 0,(MethodInfo *)0x0)
    ;
    return iVar8;
  }
LAB_181d16b3c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$MergeSortAlphaBeta @ 181d16b50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__MergeSortAlphaBeta
                  (SearchEngine_o *__this,int32_t depth,int32_t alpha,int32_t beta,
                  MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  RZGameManager_o *pRVar2;
  RZMovingOfChess_o *pRVar3;
  ChessReseting_Chess_array *pCVar4;
  ChessReseting_ChessSteps_Fields CVar5;
  UnityEngine_GameObject_o *pUVar6;
  int32_t iVar7;
  uint uVar8;
  int32_t iVar9;
  int32_t iVar10;
  ChessReseting_Chess_array *temp;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ChessReseting_Chess_o local_b8;
  ChessReseting_Chess_o local_78;
  
  lVar13 = (longlong)depth;
  iVar7 = SearchEngine__IsGameOver(__this,(__this->fields).unrealBoard,depth,(MethodInfo *)0x0);
  if (iVar7 == 0) {
    if (0 < depth) {
      pRVar2 = (__this->fields).gameManager;
      if (pRVar2 != (RZGameManager_o *)0x0) {
        pRVar3 = (pRVar2->fields).movingOfChess;
        if (pRVar3 != (RZMovingOfChess_o *)0x0) {
          uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
          }
          iVar7 = RZMovingOfChess__CreatePossibleMove
                            (pRVar3,(__this->fields).unrealBoard,depth,uVar8 != 0,(MethodInfo *)0x0)
          ;
          pRVar2 = (__this->fields).gameManager;
          if ((pRVar2 != (RZGameManager_o *)0x0) &&
             (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 != (RZMovingOfChess_o *)0x0)) {
            pCVar4 = (pRVar3->fields).moveList;
            if (DAT_1826d576c == '\0') {
              local_d8 = 0;
              local_d0 = 0;
              local_c8 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417b8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417bc + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d576c = '\x01';
            }
            local_d8 = 8;
            local_d0 = 0x50;
            temp = (ChessReseting_Chess_array *)
                   FUN_18010dde0(ChessReseting_Chess____TypeInfo,&local_d8);
            SearchEngine__Sort(__this,pCVar4,0,iVar7,temp,depth,(MethodInfo *)0x0);
            uVar8 = 0;
            if (0 < iVar7) {
              do {
                pRVar2 = (__this->fields).gameManager;
                if (((pRVar2 == (RZGameManager_o *)0x0) ||
                    (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0))
                   || (pCVar4 = (pRVar3->fields).moveList,
                      pCVar4 == (ChessReseting_Chess_array *)0x0)) goto LAB_181d16efc;
                lVar15 = (longlong)(int)uVar8;
                if ((uint)pCVar4->bounds->length <= (uint)depth) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                lVar11 = pCVar4->bounds[1].length;
                if ((uint)lVar11 <= uVar8) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                lVar11 = lVar13 * lVar11 + lVar15;
                local_b8.fields.from.fields =
                     *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11);
                local_b8.fields.to.fields =
                     ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
                ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
                local_b8.fields.gridOne = *ppUVar1;
                local_b8.fields.gridTwo = ppUVar1[1];
                ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
                local_b8.fields.chessOne = *ppUVar1;
                local_b8.fields.chessTwo = ppUVar1[1];
                local_b8.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
                local_b8.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
                iVar9 = SearchEngine__MakeMove(__this,&local_b8,(MethodInfo *)0x0);
                iVar10 = SearchEngine__AlphaBeta(__this,depth + -1,-beta,-alpha,(MethodInfo *)0x0);
                iVar14 = -iVar10;
                pRVar2 = (__this->fields).gameManager;
                if (((pRVar2 == (RZGameManager_o *)0x0) ||
                    (pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0))
                   || (pCVar4 = (pRVar3->fields).moveList,
                      pCVar4 == (ChessReseting_Chess_array *)0x0)) goto LAB_181d16efc;
                if ((uint)pCVar4->bounds->length <= (uint)depth) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                lVar11 = pCVar4->bounds[1].length;
                if ((uint)lVar11 <= uVar8) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                lVar11 = lVar13 * lVar11 + lVar15;
                local_78.fields.from.fields =
                     *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11);
                local_78.fields.to.fields =
                     ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar11))[1];
                ppUVar1 = &pCVar4->m_Items[lVar11].fields.gridOne;
                local_78.fields.gridOne = *ppUVar1;
                local_78.fields.gridTwo = ppUVar1[1];
                ppUVar1 = &pCVar4->m_Items[lVar11].fields.chessOne;
                local_78.fields.chessOne = *ppUVar1;
                local_78.fields.chessTwo = ppUVar1[1];
                local_78.fields.chessOneID = pCVar4->m_Items[lVar11].fields.chessOneID;
                local_78.fields.chessTwoID = pCVar4->m_Items[lVar11].fields.chessTwoID;
                SearchEngine__UnMakeMove(__this,&local_78,iVar9,(MethodInfo *)0x0);
                if (beta <= iVar14) {
                  return beta;
                }
                if ((alpha < iVar14) && (alpha = iVar14, depth == (__this->fields).searchDepth)) {
                  pRVar2 = (__this->fields).gameManager;
                  if ((pRVar2 == (RZGameManager_o *)0x0) ||
                     ((pRVar3 = (pRVar2->fields).movingOfChess, pRVar3 == (RZMovingOfChess_o *)0x0
                      || (pCVar4 = (pRVar3->fields).moveList,
                         pCVar4 == (ChessReseting_Chess_array *)0x0)))) goto LAB_181d16efc;
                  if ((uint)pCVar4->bounds->length <= (uint)depth) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  lVar11 = pCVar4->bounds[1].length;
                  if ((uint)lVar11 <= uVar8) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  lVar15 = lVar13 * lVar11 + lVar15;
                  CVar5 = ((ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar15))[1];
                  (__this->fields).bestStep.fields.from.fields =
                       *(ChessReseting_ChessSteps_Fields *)(pCVar4->m_Items + lVar15);
                  (__this->fields).bestStep.fields.to.fields = CVar5;
                  ppUVar1 = &pCVar4->m_Items[lVar15].fields.gridOne;
                  pUVar6 = ppUVar1[1];
                  (__this->fields).bestStep.fields.gridOne = *ppUVar1;
                  (__this->fields).bestStep.fields.gridTwo = pUVar6;
                  ppUVar1 = &pCVar4->m_Items[lVar15].fields.chessOne;
                  pUVar6 = ppUVar1[1];
                  (__this->fields).bestStep.fields.chessOne = *ppUVar1;
                  (__this->fields).bestStep.fields.chessTwo = pUVar6;
                  iVar9 = pCVar4->m_Items[lVar15].fields.chessTwoID;
                  (__this->fields).bestStep.fields.chessOneID =
                       pCVar4->m_Items[lVar15].fields.chessOneID;
                  (__this->fields).bestStep.fields.chessTwoID = iVar9;
                }
                uVar8 = uVar8 + 1;
              } while ((int)uVar8 < iVar7);
            }
            return alpha;
          }
        }
      }
LAB_181d16efc:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar8 = (__this->fields).searchDepth - depth & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    iVar7 = SearchEngine__Eveluate(__this,(__this->fields).unrealBoard,uVar8 != 0,(MethodInfo *)0x0)
    ;
  }
  return iVar7;
}


// ==== SearchEngine$$AddHistoryScore @ 181d16f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__AddHistoryScore
               (SearchEngine_o *__this,ChessReseting_Chess_o *move,int32_t depth,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *pSVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  ChessReseting_ChessSteps_Fields local_58;
  ChessReseting_ChessSteps_Fields CStack_50;
  UnityEngine_GameObject_o *local_48;
  UnityEngine_GameObject_o *pUStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  if (DAT_1826d579d == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417a4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579d = '\x01';
  }
  pSVar5 = (__this->fields).historyDic;
  if (pSVar5 != (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)0x0) {
    local_58 = (move->fields).from.fields;
    CStack_50 = (move->fields).to.fields;
    local_48 = (move->fields).gridOne;
    pUStack_40 = (move->fields).gridTwo;
    local_38 = *(undefined4 *)&(move->fields).chessOne;
    uStack_34 = *(undefined4 *)((longlong)&(move->fields).chessOne + 4);
    uStack_30 = *(undefined4 *)&(move->fields).chessTwo;
    uStack_2c = *(undefined4 *)((longlong)&(move->fields).chessTwo + 4);
    local_28._0_4_ = (move->fields).chessOneID;
    local_28._4_4_ = (move->fields).chessTwoID;
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar3 = (*(code *)*puVar7)(pSVar5,&local_58,puVar7);
    lVar2 = Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_get_Item__;
    if ((int)uVar3 < 0) {
      pSVar5 = (__this->fields).historyDic;
      if (pSVar5 != (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)0x0) {
        local_58 = (move->fields).from.fields;
        CStack_50 = (move->fields).to.fields;
        local_48 = (move->fields).gridOne;
        pUStack_40 = (move->fields).gridTwo;
        local_38 = *(undefined4 *)&(move->fields).chessOne;
        uStack_34 = *(undefined4 *)((longlong)&(move->fields).chessOne + 4);
        uStack_30 = *(undefined4 *)&(move->fields).chessTwo;
        uStack_2c = *(undefined4 *)((longlong)&(move->fields).chessTwo + 4);
        local_28._0_4_ = (move->fields).chessOneID;
        local_28._4_4_ = (move->fields).chessTwoID;
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_Add__
                      + 0x18) + 0xc0) + 0x90);
        iVar6 = 2 << ((byte)depth & 0x1f);
        uVar4 = 2;
LAB_181d170b9:
        (*(code *)*puVar7)(pSVar5,&local_58,iVar6,uVar4,puVar7);
        return;
      }
    }
    else {
      pSVar1 = (pSVar5->fields).entries;
      if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
        if ((uint)pSVar1->max_length <= uVar3) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar5 = (__this->fields).historyDic;
        if (pSVar5 != (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)0x0) {
          if (DAT_1826cffac == '\0') {
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b710 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b714 + DAT_1826bf490),
                          &local_78);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cffac = '\x01';
          }
          local_58 = (move->fields).from.fields;
          CStack_50 = (move->fields).to.fields;
          local_48 = (move->fields).gridOne;
          pUStack_40 = (move->fields).gridTwo;
          local_38 = *(undefined4 *)&(move->fields).chessOne;
          uStack_34 = *(undefined4 *)((longlong)&(move->fields).chessOne + 4);
          uStack_30 = *(undefined4 *)&(move->fields).chessTwo;
          uStack_2c = *(undefined4 *)((longlong)&(move->fields).chessTwo + 4);
          local_28._0_4_ = (move->fields).chessOneID;
          local_28._4_4_ = (move->fields).chessTwoID;
          puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar2 + 0x18) + 0xc0) + 0x88);
          uVar3 = (*(code *)*puVar7)(pSVar5,&local_58,puVar7);
          if ((int)uVar3 < 0) {
            uVar4 = thunk_FUN_18011e230(System_Collections_Generic_KeyNotFoundException_TypeInfo);
            System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,
                          Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_get_Item__
                         );
          }
          pSVar1 = (pSVar5->fields).entries;
          if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
            if ((uint)pSVar1->max_length <= uVar3) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            local_58 = (move->fields).from.fields;
            CStack_50 = (move->fields).to.fields;
            local_48 = (move->fields).gridOne;
            pUStack_40 = (move->fields).gridTwo;
            local_38 = *(undefined4 *)&(move->fields).chessOne;
            uStack_34 = *(undefined4 *)((longlong)&(move->fields).chessOne + 4);
            uStack_30 = *(undefined4 *)&(move->fields).chessTwo;
            uStack_2c = *(undefined4 *)((longlong)&(move->fields).chessTwo + 4);
            local_28._0_4_ = (move->fields).chessOneID;
            local_28._4_4_ = (move->fields).chessTwoID;
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_set_Item__
                          + 0x18) + 0xc0) + 0x90);
            iVar6 = (2 << ((byte)depth & 0x1f)) +
                    *(int *)&pSVar1->m_Items[(longlong)(int)uVar3 * 3 + 2].fields.value;
            uVar4 = 1;
            goto LAB_181d170b9;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$GetHistoryScore @ 181d17270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__GetHistoryScore
                  (SearchEngine_o *__this,ChessReseting_Chess_o *move,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  int32_t iVar6;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ChessReseting_ChessSteps_Fields local_48;
  ChessReseting_ChessSteps_Fields CStack_40;
  UnityEngine_GameObject_o *local_38;
  UnityEngine_GameObject_o *pUStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826d57bd == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57bd = '\x01';
  }
  pSVar1 = (__this->fields).historyDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_ChessReseting_Chess__int__o *)0x0) {
LAB_181d17380:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = (move->fields).from.fields;
  CStack_40 = (move->fields).to.fields;
  local_38 = (move->fields).gridOne;
  pUStack_30 = (move->fields).gridTwo;
  local_28 = *(undefined4 *)&(move->fields).chessOne;
  uStack_24 = *(undefined4 *)((longlong)&(move->fields).chessOne + 4);
  uStack_20 = *(undefined4 *)&(move->fields).chessTwo;
  uStack_1c = *(undefined4 *)((longlong)&(move->fields).chessTwo + 4);
  local_18._0_4_ = (move->fields).chessOneID;
  local_18._4_4_ = (move->fields).chessTwoID;
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<ChessReseting_Chess,_int>_TryGetValue__
                + 0x18) + 0xc0) + 0x88);
  uVar4 = (*(code *)*puVar2)(pSVar1,&local_48,puVar2);
  if (-1 < (int)uVar4) {
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
    goto LAB_181d17380;
    if ((uint)pSVar3->max_length <= uVar4) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    iVar6 = *(int32_t *)&pSVar3->m_Items[(longlong)(int)uVar4 * 3 + 2].fields.value;
  }
  return iVar6;
}


// ==== SearchEngine$$MergeSort @ 181d17390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__MergeSort
               (SearchEngine_o *__this,ChessReseting_Chess_array *move,int32_t count,int32_t depth,
               MethodInfo *method)

{
  ChessReseting_Chess_array *temp;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d576c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576c = '\x01';
  }
  local_28 = 8;
  local_20 = 0x50;
  temp = (ChessReseting_Chess_array *)FUN_18010dde0(ChessReseting_Chess____TypeInfo,&local_28);
  SearchEngine__Sort(__this,move,0,count,temp,depth,(MethodInfo *)0x0);
  return;
}


// ==== SearchEngine$$Sort @ 181d17470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__Sort(SearchEngine_o *__this,ChessReseting_Chess_array *move,int32_t startIndex,
                       int32_t endIndex,ChessReseting_Chess_array *temp,int32_t depth,
                       MethodInfo *method)

{
  int endIndex_00;
  
  if (startIndex < endIndex) {
    endIndex_00 = (startIndex + endIndex) / 2;
    SearchEngine__Sort(__this,move,startIndex,endIndex_00,temp,depth,(MethodInfo *)0x0);
    SearchEngine__Sort(__this,move,endIndex_00 + 1,endIndex,temp,depth,(MethodInfo *)0x0);
    SearchEngine__Merge(__this,move,startIndex,endIndex_00,endIndex,temp,depth,(MethodInfo *)0x0);
  }
  return;
}


// ==== SearchEngine$$Merge @ 181d17550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__Merge(SearchEngine_o *__this,ChessReseting_Chess_array *move,int32_t startIndex,
                        int32_t mid,int32_t endIndex,ChessReseting_Chess_array *temp,int32_t depth,
                        MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  uint uVar2;
  Il2CppArrayBounds *pIVar3;
  ChessReseting_ChessSteps_Fields CVar4;
  UnityEngine_GameObject_o *pUVar5;
  int32_t iVar6;
  int32_t iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint local_c8;
  ChessReseting_Chess_o local_b8;
  ChessReseting_Chess_o local_78;
  
  lVar15 = (longlong)depth;
  uVar14 = mid + 1;
  uVar12 = 0;
  local_c8 = 0;
  uVar13 = startIndex;
  if (startIndex <= mid) {
    do {
      if (endIndex < (int)uVar14) {
        if ((int)uVar13 <= mid) {
          if (move != (ChessReseting_Chess_array *)0x0) goto LAB_181d177d9;
          goto LAB_181d17a44;
        }
        break;
      }
      if (move == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
      if ((uint)move->bounds->length <= (uint)depth) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar8 = move->bounds[1].length;
      if ((uint)lVar8 <= uVar13) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar8 = lVar15 * lVar8 + (longlong)(int)uVar13;
      local_b8.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(move->m_Items + lVar8);
      local_b8.fields.to.fields = ((ChessReseting_ChessSteps_Fields *)(move->m_Items + lVar8))[1];
      ppUVar1 = &move->m_Items[lVar8].fields.gridOne;
      local_b8.fields.gridOne = *ppUVar1;
      local_b8.fields.gridTwo = ppUVar1[1];
      ppUVar1 = &move->m_Items[lVar8].fields.chessOne;
      local_b8.fields.chessOne = *ppUVar1;
      local_b8.fields.chessTwo = ppUVar1[1];
      local_b8.fields.chessOneID = move->m_Items[lVar8].fields.chessOneID;
      local_b8.fields.chessTwoID = move->m_Items[lVar8].fields.chessTwoID;
      iVar6 = SearchEngine__GetHistoryScore(__this,&local_b8,(MethodInfo *)0x0);
      if ((uint)move->bounds->length <= (uint)depth) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar8 = move->bounds[1].length;
      if ((uint)lVar8 <= uVar14) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar8 = lVar15 * lVar8 + (longlong)(int)uVar14;
      local_78.fields.from.fields = *(ChessReseting_ChessSteps_Fields *)(move->m_Items + lVar8);
      local_78.fields.to.fields = ((ChessReseting_ChessSteps_Fields *)(move->m_Items + lVar8))[1];
      ppUVar1 = &move->m_Items[lVar8].fields.gridOne;
      local_78.fields.gridOne = *ppUVar1;
      local_78.fields.gridTwo = ppUVar1[1];
      ppUVar1 = &move->m_Items[lVar8].fields.chessOne;
      local_78.fields.chessOne = *ppUVar1;
      local_78.fields.chessTwo = ppUVar1[1];
      local_78.fields.chessOneID = move->m_Items[lVar8].fields.chessOneID;
      local_78.fields.chessTwoID = move->m_Items[lVar8].fields.chessTwoID;
      iVar7 = SearchEngine__GetHistoryScore(__this,&local_78,(MethodInfo *)0x0);
      pIVar3 = move->bounds;
      uVar2 = (uint)pIVar3->length;
      if (iVar6 < iVar7) {
        if (uVar2 <= (uint)depth) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pIVar3[1].length <= uVar14) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar8 = pIVar3[1].length * lVar15 + (longlong)(int)uVar14;
        if (temp == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
        if ((uint)temp->bounds->length <= (uint)depth) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar11 = temp->bounds[1].length;
        if ((uint)lVar11 <= uVar12) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar11 = lVar11 * lVar15 + (longlong)(int)uVar12;
        uVar14 = uVar14 + 1;
      }
      else {
        if (uVar2 <= (uint)depth) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pIVar3[1].length <= uVar13) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar8 = lVar15 * pIVar3[1].length + (longlong)(int)uVar13;
        if (temp == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
        if ((uint)temp->bounds->length <= (uint)depth) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar11 = temp->bounds[1].length;
        if ((uint)lVar11 <= uVar12) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar11 = lVar15 * lVar11 + (longlong)(int)uVar12;
        uVar13 = uVar13 + 1;
      }
      CVar4 = move->m_Items[lVar8].fields.to.fields;
      temp->m_Items[lVar11].fields.from.fields = move->m_Items[lVar8].fields.from.fields;
      temp->m_Items[lVar11].fields.to.fields = CVar4;
      pUVar5 = move->m_Items[lVar8].fields.gridTwo;
      ppUVar1 = &temp->m_Items[lVar11].fields.gridOne;
      *ppUVar1 = move->m_Items[lVar8].fields.gridOne;
      ppUVar1[1] = pUVar5;
      pUVar5 = move->m_Items[lVar8].fields.chessTwo;
      ppUVar1 = &temp->m_Items[lVar11].fields.chessOne;
      *ppUVar1 = move->m_Items[lVar8].fields.chessOne;
      ppUVar1[1] = pUVar5;
      iVar6 = move->m_Items[lVar8].fields.chessTwoID;
      temp->m_Items[lVar11].fields.chessOneID = move->m_Items[lVar8].fields.chessOneID;
      temp->m_Items[lVar11].fields.chessTwoID = iVar6;
      uVar12 = uVar12 + 1;
    } while ((int)uVar13 <= mid);
  }
  goto LAB_181d17885;
  while( true ) {
    if ((uint)temp->bounds->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar11 = temp->bounds[1].length;
    if ((uint)lVar11 <= uVar12) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    CVar4 = move->m_Items[lVar8].fields.to.fields;
    lVar9 = (longlong)(int)uVar12;
    uVar12 = uVar12 + 1;
    uVar13 = uVar13 + 1;
    lVar9 = lVar15 * lVar11 + lVar9;
    temp->m_Items[lVar9].fields.from.fields = move->m_Items[lVar8].fields.from.fields;
    temp->m_Items[lVar9].fields.to.fields = CVar4;
    pUVar5 = move->m_Items[lVar8].fields.gridTwo;
    ppUVar1 = &temp->m_Items[lVar9].fields.gridOne;
    *ppUVar1 = move->m_Items[lVar8].fields.gridOne;
    ppUVar1[1] = pUVar5;
    pUVar5 = move->m_Items[lVar8].fields.chessTwo;
    ppUVar1 = &temp->m_Items[lVar9].fields.chessOne;
    *ppUVar1 = move->m_Items[lVar8].fields.chessOne;
    ppUVar1[1] = pUVar5;
    iVar6 = move->m_Items[lVar8].fields.chessTwoID;
    temp->m_Items[lVar9].fields.chessOneID = move->m_Items[lVar8].fields.chessOneID;
    temp->m_Items[lVar9].fields.chessTwoID = iVar6;
    if (mid < (int)uVar13) break;
LAB_181d177d9:
    if ((uint)move->bounds->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = move->bounds[1].length;
    if ((uint)lVar8 <= uVar13) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = lVar15 * lVar8 + (longlong)(int)uVar13;
    if (temp == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
  }
LAB_181d17885:
  for (; (int)uVar14 <= endIndex; uVar14 = uVar14 + 1) {
    if (move == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
    pIVar3 = move->bounds;
    if ((uint)pIVar3->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = pIVar3[1].length;
    if ((uint)lVar8 <= uVar14) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = lVar15 * lVar8 + (longlong)(int)uVar14;
    if (temp == (ChessReseting_Chess_array *)0x0) goto LAB_181d17a44;
    if ((uint)temp->bounds->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar11 = temp->bounds[1].length;
    if ((uint)lVar11 <= uVar12) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    CVar4 = move->m_Items[lVar8].fields.to.fields;
    lVar11 = lVar15 * lVar11 + (longlong)(int)uVar12;
    temp->m_Items[lVar11].fields.from.fields = move->m_Items[lVar8].fields.from.fields;
    temp->m_Items[lVar11].fields.to.fields = CVar4;
    pUVar5 = move->m_Items[lVar8].fields.gridTwo;
    ppUVar1 = &temp->m_Items[lVar11].fields.gridOne;
    *ppUVar1 = move->m_Items[lVar8].fields.gridOne;
    ppUVar1[1] = pUVar5;
    pUVar5 = move->m_Items[lVar8].fields.chessTwo;
    ppUVar1 = &temp->m_Items[lVar11].fields.chessOne;
    *ppUVar1 = move->m_Items[lVar8].fields.chessOne;
    ppUVar1[1] = pUVar5;
    iVar6 = move->m_Items[lVar8].fields.chessTwoID;
    temp->m_Items[lVar11].fields.chessOneID = move->m_Items[lVar8].fields.chessOneID;
    temp->m_Items[lVar11].fields.chessTwoID = iVar6;
    uVar12 = uVar12 + 1;
  }
  while( true ) {
    if (endIndex < startIndex) {
      return;
    }
    if (temp == (ChessReseting_Chess_array *)0x0) break;
    if ((uint)temp->bounds->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = temp->bounds[1].length;
    if ((uint)lVar8 <= local_c8) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar8 = lVar15 * lVar8 + (longlong)(int)local_c8;
    if (move == (ChessReseting_Chess_array *)0x0) break;
    pIVar3 = move->bounds;
    if ((uint)pIVar3->length <= (uint)depth) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar11 = pIVar3[1].length;
    if ((uint)lVar11 <= (uint)startIndex) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    CVar4 = temp->m_Items[lVar8].fields.to.fields;
    lVar11 = lVar15 * lVar11 + (longlong)startIndex;
    move->m_Items[lVar11].fields.from.fields = temp->m_Items[lVar8].fields.from.fields;
    move->m_Items[lVar11].fields.to.fields = CVar4;
    pUVar5 = temp->m_Items[lVar8].fields.gridTwo;
    ppUVar1 = &move->m_Items[lVar11].fields.gridOne;
    *ppUVar1 = temp->m_Items[lVar8].fields.gridOne;
    ppUVar1[1] = pUVar5;
    pUVar5 = temp->m_Items[lVar8].fields.chessTwo;
    ppUVar1 = &move->m_Items[lVar11].fields.chessOne;
    *ppUVar1 = temp->m_Items[lVar8].fields.chessOne;
    ppUVar1[1] = pUVar5;
    iVar6 = temp->m_Items[lVar8].fields.chessTwoID;
    move->m_Items[lVar11].fields.chessOneID = temp->m_Items[lVar8].fields.chessOneID;
    move->m_Items[lVar11].fields.chessTwoID = iVar6;
    startIndex = startIndex + 1;
    local_c8 = local_c8 + 1;
  }
LAB_181d17a44:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$Eveluate @ 181d17bd0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__Eveluate
                  (SearchEngine_o *__this,System_Int32_array *position,bool side,MethodInfo *method)

{
  ChessReseting_ChessSteps_array *pCVar1;
  RZGameManager_o *pRVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int32_t iVar9;
  int iVar10;
  System_Int32_array *pSVar11;
  int *piVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  bool bVar19;
  uint local_res8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d57bf == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x417ac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57bf = '\x01';
  }
  local_58 = 10;
  local_50 = 9;
  pSVar11 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_58,0);
  (__this->fields).chessValue = pSVar11;
  local_58 = 10;
  local_50 = 9;
  pSVar11 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_58,0);
  (__this->fields).attackPos = pSVar11;
  local_58 = 10;
  local_50 = 9;
  pSVar11 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_58,0);
  (__this->fields).guardPos = pSVar11;
  local_58 = 10;
  local_50 = 9;
  pSVar11 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_58,0);
  (__this->fields).flexPos = pSVar11;
  uVar18 = 0;
  local_res8 = 0;
  do {
    iVar14 = 0;
    if (position == (System_Int32_array *)0x0) {
LAB_181d1846a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      lVar17 = (longlong)iVar14;
      iVar7 = (int)uVar18;
      iVar3 = FUN_180015b40(position,(longlong)iVar7,lVar17);
      if (iVar3 != 0) {
        uVar4 = FUN_180015b40(position,(longlong)iVar7,lVar17);
        SearchEngine__GetRelatePos(__this,position,iVar7,iVar14,(MethodInfo *)0x0);
        uVar15 = 0;
        if (0 < (__this->fields).posCount) {
          do {
            pCVar1 = (__this->fields).relatePos;
            if (pCVar1 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d1846a;
            if ((uint)pCVar1->max_length <= uVar15) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            uVar5 = FUN_180015b40(position,(longlong)pCVar1->m_Items[(int)uVar15].fields.x,
                                  (longlong)pCVar1->m_Items[(int)uVar15].fields.y);
            if (uVar5 == 0) {
              pSVar11 = (__this->fields).flexPos;
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              uVar18 = (ulonglong)(int)local_res8;
              piVar12 = (int *)FUN_180018250(pSVar11,uVar18,lVar17);
LAB_181d17f9b:
              *piVar12 = *piVar12 + 1;
            }
            else {
              pRVar2 = (__this->fields).gameManager;
              if ((pRVar2 == (RZGameManager_o *)0x0) || ((pRVar2->fields).rules == (Rules_o *)0x0))
              goto LAB_181d1846a;
              if ((int)uVar4 < 1) {
                if (7 < (int)uVar4) {
LAB_181d17e6d:
                  if ((int)uVar4 < 0xf) {
                    uVar6 = uVar5 - 8;
                    goto joined_r0x000181d17e7d;
                  }
                }
              }
              else {
                if (7 < (int)uVar4) goto LAB_181d17e6d;
                uVar6 = uVar5 - 1;
joined_r0x000181d17e7d:
                if (uVar6 < 7) {
                  pCVar1 = (__this->fields).relatePos;
                  pSVar11 = (__this->fields).guardPos;
                  if (pCVar1 != (ChessReseting_ChessSteps_array *)0x0) {
                    if ((uint)pCVar1->max_length <= uVar15) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if (pSVar11 != (System_Int32_array *)0x0) {
                      piVar12 = (int *)FUN_180018250(pSVar11,(longlong)
                                                             pCVar1->m_Items[(int)uVar15].fields.x,
                                                     (longlong)pCVar1->m_Items[(int)uVar15].fields.y
                                                    );
                      uVar18 = (ulonglong)local_res8;
                      goto LAB_181d17f9b;
                    }
                  }
                  goto LAB_181d1846a;
                }
              }
              pCVar1 = (__this->fields).relatePos;
              pSVar11 = (__this->fields).attackPos;
              if (pCVar1 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d1846a;
              if ((uint)pCVar1->max_length <= uVar15) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              piVar12 = (int *)FUN_180018250(pSVar11,(longlong)pCVar1->m_Items[(int)uVar15].fields.x
                                             ,(longlong)pCVar1->m_Items[(int)uVar15].fields.y);
              *piVar12 = *piVar12 + 1;
              pSVar11 = (__this->fields).flexPos;
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              piVar12 = (int *)FUN_180018250(pSVar11,(longlong)(int)local_res8,lVar17);
              *piVar12 = *piVar12 + 1;
              if (uVar5 == 1) {
                if (side) {
                  return 0x49c8;
                }
                uVar18 = (ulonglong)local_res8;
              }
              else if (uVar5 == 8) {
                if (!side) {
                  return 0x49c8;
                }
                uVar18 = (ulonglong)local_res8;
              }
              else {
                pSVar11 = (__this->fields).attackPos;
                pCVar1 = (__this->fields).relatePos;
                if (pCVar1 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d1846a;
                if ((uint)pCVar1->max_length <= uVar15) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
                piVar12 = (int *)FUN_180018250(pSVar11,(longlong)
                                                       pCVar1->m_Items[(int)uVar15].fields.x,
                                               (longlong)pCVar1->m_Items[(int)uVar15].fields.y);
                pSVar11 = (__this->fields).baseValue;
                if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
                uVar6 = (uint)pSVar11->max_length;
                if (uVar6 <= uVar5) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (uVar6 <= uVar4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                *piVar12 = *piVar12 +
                           ((pSVar11->m_Items[(int)uVar5] - pSVar11->m_Items[(int)uVar4]) / 10 +
                           0x1e) / 10;
                uVar18 = (ulonglong)local_res8;
              }
            }
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < (__this->fields).posCount);
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 9);
    local_res8 = (int)uVar18 + 1;
    uVar18 = (ulonglong)local_res8;
  } while ((int)local_res8 < 10);
  iVar14 = 0;
  do {
    iVar3 = 0;
    lVar17 = (longlong)iVar14;
    do {
      lVar16 = (longlong)iVar3;
      iVar7 = FUN_180015b40(position,lVar17,lVar16);
      if (iVar7 != 0) {
        uVar4 = FUN_180015b40(position,lVar17,lVar16);
        pSVar11 = (__this->fields).chessValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
        *piVar12 = *piVar12 + 1;
        pSVar11 = (__this->fields).chessValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
        iVar7 = *piVar12;
        pSVar11 = (__this->fields).flexValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        if ((uint)pSVar11->max_length <= uVar4) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        iVar10 = pSVar11->m_Items[(int)uVar4];
        pSVar11 = (__this->fields).flexPos;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        iVar8 = FUN_180015b40(pSVar11,lVar17,lVar16);
        *piVar12 = iVar8 * iVar10 + iVar7;
        pSVar11 = (__this->fields).chessValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
        iVar7 = *piVar12;
        iVar9 = SearchEngine__GetBingValue(__this,iVar14,iVar3,position,(MethodInfo *)0x0);
        *piVar12 = iVar9 + iVar7;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 10);
  iVar14 = 0;
  do {
    iVar3 = 0;
    lVar17 = (longlong)iVar14;
    do {
      lVar16 = (longlong)iVar3;
      iVar7 = FUN_180015b40(position,lVar17,lVar16);
      if (iVar7 != 0) {
        uVar4 = FUN_180015b40(position,lVar17,lVar16);
        pSVar11 = (__this->fields).baseValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        if ((uint)pSVar11->max_length <= uVar4) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        iVar7 = (int)((pSVar11->m_Items[(int)uVar4] >> 0x1f & 0xfU) + pSVar11->m_Items[(int)uVar4])
                >> 4;
        pSVar11 = (__this->fields).chessValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
        pSVar11 = (__this->fields).baseValue;
        if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
        if ((uint)pSVar11->max_length <= uVar4) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        *piVar12 = *piVar12 + pSVar11->m_Items[(int)uVar4];
        pRVar2 = (__this->fields).gameManager;
        if ((pRVar2 == (RZGameManager_o *)0x0) || ((pRVar2->fields).rules == (Rules_o *)0x0))
        goto LAB_181d1846a;
        pSVar11 = (__this->fields).attackPos;
        if (uVar4 - 8 < 7) {
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          iVar10 = FUN_180015b40(pSVar11,lVar17,lVar16);
          if (iVar10 == 0) {
LAB_181d181dd:
            pSVar11 = (__this->fields).guardPos;
            if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
            iVar7 = FUN_180015b40(pSVar11,lVar17,lVar16);
            if (iVar7 != 0) {
              pSVar11 = (__this->fields).chessValue;
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
              *piVar12 = *piVar12 + 5;
            }
          }
          else {
            if (!side) {
              bVar19 = uVar4 == 8;
              goto LAB_181d18230;
            }
            bVar19 = uVar4 == 8;
LAB_181d182d6:
            pSVar11 = (__this->fields).chessValue;
            if (bVar19) {
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
              *piVar12 = *piVar12 + -0x14;
            }
            else {
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
              *piVar12 = *piVar12 + iVar7 * -2;
              pSVar11 = (__this->fields).guardPos;
              if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
              iVar10 = FUN_180015b40(pSVar11,lVar17,lVar16);
              if (iVar10 != 0) {
                pSVar11 = (__this->fields).chessValue;
                if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
                piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
                *piVar12 = *piVar12 + iVar7;
              }
            }
          }
        }
        else {
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          iVar10 = FUN_180015b40(pSVar11,lVar17,lVar16);
          if (iVar10 == 0) goto LAB_181d181dd;
          if (!side) {
            bVar19 = uVar4 == 1;
            goto LAB_181d182d6;
          }
          bVar19 = uVar4 == 1;
LAB_181d18230:
          if (bVar19) {
            return 0x49c8;
          }
          pSVar11 = (__this->fields).chessValue;
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
          *piVar12 = *piVar12 + iVar7 * -10;
          pSVar11 = (__this->fields).guardPos;
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          iVar10 = FUN_180015b40(pSVar11,lVar17,lVar16);
          if (iVar10 != 0) {
            pSVar11 = (__this->fields).chessValue;
            if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
            piVar12 = (int *)FUN_180018250(pSVar11,lVar17,lVar16);
            *piVar12 = *piVar12 + iVar7 * 9;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 10);
  iVar3 = 0;
  iVar7 = 0;
  iVar14 = 0;
  do {
    iVar10 = 0;
    lVar17 = (longlong)iVar14;
    do {
      lVar16 = (longlong)iVar10;
      iVar8 = FUN_180015b40(position,lVar17,lVar16);
      if (iVar8 != 0) {
        pRVar2 = (__this->fields).gameManager;
        if ((pRVar2 == (RZGameManager_o *)0x0) || ((pRVar2->fields).rules == (Rules_o *)0x0))
        goto LAB_181d1846a;
        pSVar11 = (__this->fields).chessValue;
        if (iVar8 - 8U < 7) {
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          iVar8 = FUN_180015b40(pSVar11,lVar17,lVar16);
          iVar3 = iVar3 + iVar8;
        }
        else {
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_181d1846a;
          iVar8 = FUN_180015b40(pSVar11,lVar17,lVar16);
          iVar7 = iVar7 + iVar8;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 9);
    iVar14 = iVar14 + 1;
    if (9 < iVar14) {
      if (side) {
        iVar9 = iVar3 - iVar7;
      }
      else {
        iVar9 = iVar7 - iVar3;
      }
      return iVar9;
    }
  } while( true );
}


// ==== SearchEngine$$MakeMove @ 181d184f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__MakeMove
                  (SearchEngine_o *__this,ChessReseting_Chess_o *move,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  longlong lVar5;
  System_Int32_array *pSVar6;
  uint uVar7;
  ChessReseting_ChessSteps_o *pCVar8;
  uint uVar9;
  ChessReseting_ChessSteps_Fields CVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar7 = (move->fields).from.fields.x;
  CVar10 = (move->fields).from.fields;
  pCVar8 = &(move->fields).to;
  uVar13 = (pCVar8->fields).x;
  uVar9 = (move->fields).to.fields.y;
  pSVar4 = (__this->fields).unrealBoard;
  if (pSVar4 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar4->bounds->length;
    if (uVar1 <= uVar13) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    lVar5 = pSVar4->bounds[1].length;
    uVar14 = (uint)lVar5;
    uVar11 = (pCVar8->fields).y;
    if (uVar14 <= uVar11) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    uVar2 = (move->fields).from.fields.x;
    iVar3 = pSVar4->m_Items[lVar5 * (int)uVar13 + (longlong)(int)uVar11];
    if (uVar1 <= uVar2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    uVar11 = (move->fields).from.fields.y;
    if (uVar14 <= uVar11) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (uVar1 <= uVar13) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (uVar14 <= uVar9) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar4->m_Items[lVar5 * (int)uVar13 + (longlong)(int)uVar9] =
         pSVar4->m_Items[lVar5 * (int)uVar2 + (longlong)(int)uVar11];
    pSVar6 = (__this->fields).unrealBoard;
    method = (MethodInfo *)0x0;
    if (pSVar6 != (System_Int32_array *)0x0) {
      if ((uint)pSVar6->bounds->length <= uVar7) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      lVar5 = pSVar6->bounds[1].length;
      uVar13 = CVar10.y;
      if ((uint)lVar5 <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar6->m_Items[lVar5 * (int)uVar7 + (longlong)(int)uVar13] = 0;
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(uVar7,move,method,pSVar4,uVar7,uVar13);
}


// ==== SearchEngine$$UnMakeMove @ 181d186c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__UnMakeMove
               (SearchEngine_o *__this,ChessReseting_Chess_o *move,int32_t chessID,
               MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ChessReseting_ChessSteps_o *pCVar6;
  ChessReseting_ChessSteps_Fields CVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  
  uVar8 = (move->fields).from.fields.x;
  uVar4 = (move->fields).from.fields.y;
  pCVar6 = &(move->fields).to;
  uVar5 = (pCVar6->fields).x;
  CVar7 = pCVar6->fields;
  pSVar2 = (__this->fields).unrealBoard;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar2->bounds->length;
    if (uVar1 <= uVar5) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    lVar3 = pSVar2->bounds[1].length;
    uVar10 = (pCVar6->fields).y;
    if ((uint)lVar3 <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (uVar1 <= uVar8) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((uint)lVar3 <= uVar4) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar2->m_Items[lVar3 * (int)uVar8 + (longlong)(int)uVar4] =
         pSVar2->m_Items[lVar3 * (int)uVar5 + (longlong)(int)uVar10];
    pSVar2 = (__this->fields).unrealBoard;
    if (pSVar2 != (System_Int32_array *)0x0) {
      if ((uint)pSVar2->bounds->length <= uVar5) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar3 = pSVar2->bounds[1].length;
      uVar8 = CVar7.y;
      if ((uint)lVar3 <= uVar8) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar2->m_Items[lVar3 * (int)uVar5 + (longlong)(int)uVar8] = chessID;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$IsGameOver @ 181d18830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__IsGameOver
                  (SearchEngine_o *__this,System_Int32_array *position,int32_t depth,
                  MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int32_t iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  
  bVar1 = false;
  bVar2 = false;
  iVar8 = 0;
  do {
    iVar6 = 3;
    if (position == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      iVar3 = FUN_180015b40(position,(longlong)iVar8,(longlong)iVar6);
      if (iVar3 == 1) {
        bVar2 = true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  lVar9 = 7;
  lVar10 = 3;
  do {
    lVar7 = 3;
    lVar11 = 3;
    do {
      iVar8 = FUN_180015b40(position,lVar9,lVar7);
      if (iVar8 == 8) {
        bVar1 = true;
      }
      lVar7 = lVar7 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    lVar9 = lVar9 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  uVar4 = ((__this->fields).searchDepth - depth) + 1;
  if (bVar1) {
    if (bVar2) {
      return 0;
    }
    iVar5 = -0x4e16;
    if ((uVar4 & 1) == 0) {
      iVar5 = 0x4e16;
    }
    return iVar5;
  }
  iVar5 = 0x4e16;
  if ((uVar4 & 1) == 0) {
    iVar5 = -0x4e16;
  }
  return iVar5;
}


// ==== SearchEngine$$GetRelatePos @ 181d18960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__GetRelatePos
                  (SearchEngine_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
                  MethodInfo *method)

{
  ChessReseting_ChessSteps_array **ppCVar1;
  int32_t *piVar2;
  Il2CppArrayBounds *pIVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 uVar6;
  ChessReseting_ChessSteps_array *pCVar7;
  int toX;
  uint uVar8;
  int32_t iVar9;
  int iVar10;
  int iVar11;
  int32_t iVar12;
  uint uVar13;
  longlong lVar14;
  
  uVar13 = 0;
  lVar14 = (longlong)fromX;
  (__this->fields).posCount = 0;
  if (position == (System_Int32_array *)0x0) goto LAB_181d193c9;
  pIVar3 = position->bounds;
  if ((uint)pIVar3->length <= (uint)fromX) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if ((uint)pIVar3[1].length <= (uint)fromY) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  uVar8 = fromX;
  switch(position->m_Items[pIVar3[1].length * lVar14 + (longlong)fromY]) {
  case 1:
    iVar12 = 0;
    do {
      iVar9 = 3;
      do {
        bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar12,iVar9,(MethodInfo *)0x0);
        if (bVar5) {
          SearchEngine__AddPos(__this,iVar12,iVar9,(MethodInfo *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 6);
      iVar12 = iVar12 + 1;
    } while (iVar12 < 3);
    break;
  case 2:
  case 9:
    uVar13 = fromY;
    while( true ) {
      uVar13 = uVar13 + 1;
      uVar8 = fromY;
      if (8 < (int)uVar13) break;
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar4 = position->bounds[1].length;
      if ((uint)lVar4 <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[lVar4 * lVar14 + (longlong)(int)uVar13] != 0) {
        SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
        break;
      }
      SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
    }
    do {
      uVar8 = uVar8 - 1;
      uVar13 = fromX;
      if ((int)uVar8 < 0) goto joined_r0x000181d18c7b;
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar4 = position->bounds[1].length;
      if ((uint)lVar4 <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[lVar4 * lVar14 + (longlong)(int)uVar8] != 0) {
        SearchEngine__AddPos(__this,fromX,uVar8,(MethodInfo *)0x0);
        goto joined_r0x000181d18c7b;
      }
      SearchEngine__AddPos(__this,fromX,uVar8,(MethodInfo *)0x0);
    } while( true );
  case 3:
  case 10:
    iVar10 = fromX + 2;
    iVar11 = fromY + 1;
    if (((iVar10 < 10) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar10,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = iVar10;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = iVar11;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    toX = fromX + -2;
    if (((-1 < toX) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,toX,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = toX;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = iVar11;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    iVar11 = fromY + -1;
    if (((iVar10 < 10) && (-1 < iVar11)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar10,iVar11,(MethodInfo *)0x0), bVar5)) {
      SearchEngine__AddPos(__this,iVar10,iVar11,(MethodInfo *)0x0);
    }
    if (((-1 < toX) && (-1 < iVar11)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,toX,iVar11,(MethodInfo *)0x0), bVar5)) {
      SearchEngine__AddPos(__this,toX,iVar11,(MethodInfo *)0x0);
    }
    iVar12 = fromX + 1;
    iVar11 = fromY + 2;
    if (((iVar12 < 10) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar12,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = iVar12;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = iVar11;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    uVar8 = fromX - 1;
    if (((-1 < (int)uVar8) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,uVar8,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) {
LAB_181d193c9:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = uVar8;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
LAB_181d18f70:
      pCVar7->m_Items[(int)uVar13].fields.y = fromY + 2;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    goto LAB_181d18f77;
  case 4:
  case 0xb:
    bVar5 = false;
    uVar13 = fromY;
    while (uVar13 = uVar13 + 1, (int)uVar13 < 9) {
      if ((uint)pIVar3->length <= (uint)fromX) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)pIVar3[1].length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[pIVar3[1].length * lVar14 + (longlong)(int)uVar13] == 0) {
        if (!bVar5) {
          SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
          pIVar3 = position->bounds;
        }
      }
      else {
        if (bVar5) {
          SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
          break;
        }
        bVar5 = true;
      }
    }
    bVar5 = false;
    uVar13 = fromY;
    while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar4 = position->bounds[1].length;
      if ((uint)lVar4 <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[lVar4 * lVar14 + (longlong)(int)uVar13] == 0) {
        if (!bVar5) {
          SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
        }
      }
      else {
        if (bVar5) {
          SearchEngine__AddPos(__this,fromX,uVar13,(MethodInfo *)0x0);
          break;
        }
        bVar5 = true;
      }
    }
    bVar5 = false;
    uVar13 = fromX;
    while (uVar13 = uVar13 + 1, (int)uVar13 < 10) {
      if ((uint)position->bounds->length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar14 = position->bounds[1].length;
      if ((uint)lVar14 <= (uint)fromY) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[(int)uVar13 * lVar14 + (longlong)fromY] == 0) {
        if (!bVar5) {
          SearchEngine__AddPos(__this,uVar13,fromY,(MethodInfo *)0x0);
        }
      }
      else {
        if (bVar5) {
          SearchEngine__AddPos(__this,uVar13,fromY,(MethodInfo *)0x0);
          break;
        }
        bVar5 = true;
      }
    }
    bVar5 = false;
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      if ((uint)position->bounds->length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      lVar14 = position->bounds[1].length;
      if ((uint)lVar14 <= (uint)fromY) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (position->m_Items[(int)uVar8 * lVar14 + (longlong)fromY] == 0) {
        if (!bVar5) {
          SearchEngine__AddPos(__this,uVar8,fromY,(MethodInfo *)0x0);
        }
      }
      else {
        if (bVar5) goto LAB_181d193a1;
        bVar5 = true;
      }
    }
    break;
  case 5:
    iVar12 = 0;
    do {
      iVar9 = 3;
      do {
        bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar12,iVar9,(MethodInfo *)0x0);
        if (bVar5) {
          SearchEngine__AddPos(__this,iVar12,iVar9,(MethodInfo *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 6);
      iVar12 = iVar12 + 1;
    } while (iVar12 < 3);
    break;
  case 6:
  case 0xd:
    iVar12 = fromX + 2;
    iVar11 = fromY + 2;
    if (((iVar12 < 10) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar12,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = iVar12;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = iVar11;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    uVar8 = fromX - 2;
    if (((-1 < (int)uVar8) && (iVar11 < 9)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,uVar8,iVar11,(MethodInfo *)0x0), bVar5)) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = uVar8;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      goto LAB_181d18f70;
    }
LAB_181d18f77:
    iVar11 = fromY + -2;
    if (((iVar12 < 10) && (-1 < iVar11)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar12,iVar11,(MethodInfo *)0x0), bVar5)) {
      SearchEngine__AddPos(__this,iVar12,iVar11,(MethodInfo *)0x0);
    }
    if (((-1 < (int)uVar8) && (-1 < iVar11)) &&
       (bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,uVar8,iVar11,(MethodInfo *)0x0), bVar5)) {
      fromY = iVar11;
LAB_181d193a1:
      SearchEngine__AddPos(__this,uVar8,fromY,(MethodInfo *)0x0);
    }
    break;
  case 7:
    ppCVar1 = &(__this->fields).relatePos;
    if (fromX + 1 < 10) {
      pCVar7 = *ppCVar1;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      if ((int)pCVar7->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[0].fields.x = fromX + 1;
      pCVar7 = *ppCVar1;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = fromY;
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
      uVar13 = (__this->fields).posCount;
      if (fromX < 5) break;
    }
    if (fromY + 1 < 9) {
      pCVar7 = *ppCVar1;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = fromX;
      pCVar7 = *ppCVar1;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = fromY + 1;
LAB_181d1938c:
      piVar2 = &(__this->fields).posCount;
      *piVar2 = *piVar2 + 1;
    }
    goto LAB_181d1938f;
  case 8:
    iVar11 = 7;
    do {
      iVar10 = 3;
      do {
        bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar11,iVar10,(MethodInfo *)0x0);
        if (bVar5) {
          pCVar7 = (__this->fields).relatePos;
          if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
          uVar13 = (__this->fields).posCount;
          if ((uint)pCVar7->max_length <= uVar13) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pCVar7->m_Items[(int)uVar13].fields.x = iVar11;
          pCVar7 = (__this->fields).relatePos;
          if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
          uVar13 = (__this->fields).posCount;
          if ((uint)pCVar7->max_length <= uVar13) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pCVar7->m_Items[(int)uVar13].fields.y = iVar10;
          piVar2 = &(__this->fields).posCount;
          *piVar2 = *piVar2 + 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 10);
    break;
  case 0xc:
    iVar11 = 7;
    do {
      iVar10 = 3;
      do {
        bVar5 = SearchEngine__________
                          (__this,position,fromX,fromY,iVar11,iVar10,(MethodInfo *)0x0);
        if (bVar5) {
          pCVar7 = (__this->fields).relatePos;
          if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
          uVar13 = (__this->fields).posCount;
          if ((uint)pCVar7->max_length <= uVar13) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pCVar7->m_Items[(int)uVar13].fields.x = iVar11;
          pCVar7 = (__this->fields).relatePos;
          if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
          uVar13 = (__this->fields).posCount;
          if ((uint)pCVar7->max_length <= uVar13) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pCVar7->m_Items[(int)uVar13].fields.y = iVar10;
          piVar2 = &(__this->fields).posCount;
          *piVar2 = *piVar2 + 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
      iVar11 = iVar11 + 1;
    } while (iVar11 < 10);
    break;
  case 0xe:
    if (0 < fromX + -1) {
      SearchEngine__AddPos(__this,fromX + -1,fromY,(MethodInfo *)0x0);
    }
    if (4 < fromX) break;
    if (fromY + 1 < 9) {
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.x = fromX;
      pCVar7 = (__this->fields).relatePos;
      if (pCVar7 == (ChessReseting_ChessSteps_array *)0x0) goto LAB_181d193c9;
      uVar13 = (__this->fields).posCount;
      if ((uint)pCVar7->max_length <= uVar13) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pCVar7->m_Items[(int)uVar13].fields.y = fromY + 1;
      goto LAB_181d1938c;
    }
LAB_181d1938f:
    if (fromY + -1 < 0) break;
    fromY = fromY + -1;
    goto LAB_181d193a1;
  }
switchD_181d189df_default:
  return (__this->fields).posCount;
joined_r0x000181d18c7b:
  uVar13 = uVar13 + 1;
  if (9 < (int)uVar13) goto joined_r0x000181d18cc7;
  if ((uint)position->bounds->length <= uVar13) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  lVar14 = position->bounds[1].length;
  if ((uint)lVar14 <= (uint)fromY) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if (position->m_Items[(int)uVar13 * lVar14 + (longlong)fromY] != 0) {
    SearchEngine__AddPos(__this,uVar13,fromY,(MethodInfo *)0x0);
    goto joined_r0x000181d18cc7;
  }
  SearchEngine__AddPos(__this,uVar13,fromY,(MethodInfo *)0x0);
  goto joined_r0x000181d18c7b;
joined_r0x000181d18cc7:
  uVar8 = fromX - 1;
  if ((int)uVar8 < 0) goto switchD_181d189df_default;
  if ((uint)position->bounds->length <= uVar8) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  lVar14 = position->bounds[1].length;
  if ((uint)lVar14 <= (uint)fromY) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if (position->m_Items[(int)uVar8 * lVar14 + (longlong)fromY] != 0) goto LAB_181d193a1;
  SearchEngine__AddPos(__this,uVar8,fromY,(MethodInfo *)0x0);
  fromX = uVar8;
  goto joined_r0x000181d18cc7;
}


// ==== SearchEngine$$AddPos @ 181d19690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__AddPos(SearchEngine_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  ChessReseting_ChessSteps_array *pCVar3;
  undefined8 uVar4;
  
  pCVar3 = (__this->fields).relatePos;
  if (pCVar3 != (ChessReseting_ChessSteps_array *)0x0) {
    uVar2 = (__this->fields).posCount;
    if ((uint)pCVar3->max_length <= uVar2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pCVar3->m_Items[(int)uVar2].fields.x = x;
    pCVar3 = (__this->fields).relatePos;
    if (pCVar3 != (ChessReseting_ChessSteps_array *)0x0) {
      uVar2 = (__this->fields).posCount;
      if ((uint)pCVar3->max_length <= uVar2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pCVar3->m_Items[(int)uVar2].fields.y = y;
      piVar1 = &(__this->fields).posCount;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$�������� @ 181d19700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SearchEngine__________
               (SearchEngine_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t toX,int32_t toY,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).gameManager;
  if ((pRVar1 != (RZGameManager_o *)0x0) &&
     (__this_00 = (pRVar1->fields).rules, position != (System_Int32_array *)0x0)) {
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= (uint)fromY) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (__this_00 != (Rules_o *)0x0) {
      bVar3 = Rules__IsVaild(__this_00,position->m_Items[fromX * lVar2 + (longlong)fromY],position,
                             fromX,fromY,toX,toY,(MethodInfo *)0x0);
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$GetBingValue @ 181d197a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SearchEngine__GetBingValue
                  (SearchEngine_o *__this,int32_t x,int32_t y,System_Int32_array *position,
                  MethodInfo *method)

{
  longlong lVar1;
  System_Int32_array *pSVar2;
  undefined8 uVar3;
  il2cpp_array_size_t iVar4;
  
  if (position != (System_Int32_array *)0x0) {
    if ((uint)position->bounds->length <= (uint)x) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    lVar1 = position->bounds[1].length;
    if ((uint)lVar1 <= (uint)y) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if (position->m_Items[x * lVar1 + (longlong)y] == 0xe) {
      pSVar2 = (__this->fields).b_bingValue;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if ((uint)pSVar2->bounds->length <= (uint)x) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        iVar4 = pSVar2->bounds[1].length;
        if ((uint)iVar4 <= (uint)y) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        goto LAB_181d1982b;
      }
    }
    else {
      if (position->m_Items[x * lVar1 + (longlong)y] != 7) {
        return 0;
      }
      pSVar2 = (__this->fields).r_bingValue;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if ((uint)pSVar2->bounds->length <= (uint)x) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        iVar4 = pSVar2->bounds[1].length;
        if ((uint)iVar4 <= (uint)y) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
LAB_181d1982b:
        return pSVar2->m_Items[x * iVar4 + (longlong)y];
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SearchEngine$$<SearchAGoodMove>b__15_0 @ 181d198b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SearchEngine__<SearchAGoodMove>b__15_0(SearchEngine_o *__this,MethodInfo *method)

{
  (__this->fields)._count = 0;
  SearchEngine__PrincipalVariation
            (__this,(__this->fields).searchDepth,-20000,20000,(MethodInfo *)0x0);
  return;
}


