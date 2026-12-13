// ==== RZGameManager$$InitChessBoard @ 181da6020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__InitChessBoard(RZGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  ChessData_o *pCVar5;
  uint uVar6;
  longlong lVar7;
  code *pcVar8;
  ChessConfig_o *pCVar9;
  System_Int32_array *pSVar10;
  undefined8 uVar11;
  int iVar12;
  int32_t local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa6 = '\x01';
  }
  local_res18[0] = -1;
  lVar7 = FUN_181d30110();
  if (lVar7 == 0) goto LAB_181da62ae;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (*(char *)(lVar7 + 0x48) == '\0') {
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
        (pCVar5 = (pPVar4->fields).chessData, pCVar5 == (ChessData_o *)0x0)))) goto LAB_181da62ae;
    (__this->fields).currentLevel = (pCVar5->fields).level;
    pCVar9 = (ChessConfig_o *)FUN_18011e230(ChessConfig_TypeInfo);
    ChessConfig___ctor(pCVar9,(MethodInfo *)0x0);
    if (pCVar9 == (ChessConfig_o *)0x0) goto LAB_181da62ae;
    pSVar10 = ChessConfig__GetChessBoard(pCVar9,local_res18,(MethodInfo *)0x0);
  }
  else {
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
         (pCVar5 = (pPVar4->fields).chessData, pCVar5 == (ChessData_o *)0x0))))))
    goto LAB_181da62ae;
    if (DAT_1826d5856 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ef0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ef4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5856 = '\x01';
    }
    lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar7);
    iVar12 = 1;
    do {
      if ((pCVar5->fields).allOldLevel != iVar12) {
        if (lVar7 == 0) goto LAB_181da62ae;
        FUN_180003cf0(lVar7,iVar12);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 3);
    if (lVar7 == 0) goto LAB_181da62ae;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    uVar6 = (*DAT_1826cef00)(0);
    if (*(uint *)(lVar7 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    (__this->fields).currentLevel =
         *(int32_t *)(*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar6 * 4);
    pCVar9 = (ChessConfig_o *)FUN_18011e230(ChessConfig_TypeInfo);
    ChessConfig___ctor(pCVar9,(MethodInfo *)0x0);
    if (pCVar9 == (ChessConfig_o *)0x0) goto LAB_181da62ae;
    pSVar10 = (pCVar9->fields).All;
  }
  (__this->fields).chessBoard = pSVar10;
  lVar7 = FUN_181d30110();
  if (lVar7 != 0) {
    *(int32_t *)(lVar7 + 0x4c) = local_res18[0];
    return;
  }
LAB_181da62ae:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$ResetGame @ 181da62d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__ResetGame(RZGameManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_GameObject_array *pUVar3;
  Rules_o *pRVar4;
  RZMovingOfChess_o *pRVar5;
  ChessReseting_Chess_array *pCVar6;
  Checkmate_o *pCVar7;
  longlong lVar8;
  RZUIManager_o *pRVar9;
  ChessReseting_o *pCVar10;
  System_Collections_Generic_Stack_GameObject__o *pSVar11;
  longlong lVar12;
  SearchEngine_o *__this_00;
  undefined8 uVar13;
  int iVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar14 = 0;
  if (DAT_1826d5a57 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a57 = '\x01';
  }
  (__this->fields).chessMove = true;
  (__this->fields).gameOver = false;
  if ((__this->fields).hasLoad != false) {
    return;
  }
  (__this->fields).isFrist = true;
  RZGameManager__InitChessBoard(__this,(MethodInfo *)0x0);
  local_28 = 10;
  local_20 = 9;
  pUVar3 = (UnityEngine_GameObject_array *)
           FUN_18010dde0(UnityEngine_GameObject____TypeInfo,&local_28,0);
  (__this->fields).boardGrid = pUVar3;
  pUVar3 = (__this->fields).boardGos;
  if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar3->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    (__this->fields).boardGo = pUVar3->m_Items[0];
    RZGameManager__InitGrid(__this,(MethodInfo *)0x0);
    RZGameManager__InitChess(__this,(MethodInfo *)0x0);
    pRVar4 = (Rules_o *)FUN_18011e230(Rules_TypeInfo);
    (__this->fields).rules = pRVar4;
    pRVar5 = (RZMovingOfChess_o *)FUN_18011e230(RZMovingOfChess_TypeInfo);
    if (DAT_1826c5568 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c110 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c114 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5568 = '\x01';
    }
    local_28 = 8;
    local_20 = 0x50;
    pCVar6 = (ChessReseting_Chess_array *)FUN_18010dde0(ChessReseting_Chess____TypeInfo,&local_28,0)
    ;
    (pRVar5->fields).moveList = pCVar6;
    (pRVar5->fields).gameManager = __this;
    (__this->fields).movingOfChess = pRVar5;
    pCVar7 = (Checkmate_o *)FUN_18011e230(Checkmate_TypeInfo);
    lVar8 = FUN_181d30110();
    if (lVar8 != 0) {
      (pCVar7->fields).gameManager = *(RZGameManager_o **)(lVar8 + 0x38);
      pRVar9 = (RZUIManager_o *)FUN_181d30110();
      (pCVar7->fields).uiManager = pRVar9;
      (__this->fields).checkmate = pCVar7;
      pCVar10 = (ChessReseting_o *)FUN_18011e230(ChessReseting_TypeInfo);
      lVar8 = FUN_181d30110();
      if (lVar8 != 0) {
        (pCVar10->fields).gameManager = *(RZGameManager_o **)(lVar8 + 0x38);
        (__this->fields).chessReseting = pCVar10;
        (pCVar10->fields).resetCount = 0;
        pCVar10 = (__this->fields).chessReseting;
        pCVar6 = (ChessReseting_Chess_array *)FUN_18010dcc0(ChessReseting_Chess___TypeInfo,400);
        if (pCVar10 != (ChessReseting_o *)0x0) {
          (pCVar10->fields).chessSteps = pCVar6;
          pSVar11 = (System_Collections_Generic_Stack_GameObject__o *)
                    FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
          if (pSVar11 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) + 0xc0
                       );
            pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
            (pSVar11->fields)._array = pUVar3;
            (__this->fields).canMoveUIStack = pSVar11;
            do {
              pUVar2 = (__this->fields).canMovePosUIGo;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar8 = UnityEngine_Object__Instantiate<object>
                                (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if ((lVar8 == 0) ||
                 (lVar12 = UnityEngine_GameObject__get_transform(lVar8,0), lVar12 == 0))
              goto LAB_181da663a;
              UnityEngine_Transform__SetParent(lVar12,(__this->fields).MoveParent,0);
              pSVar11 = (__this->fields).canMoveUIStack;
              if (pSVar11 == (System_Collections_Generic_Stack_GameObject__o *)0x0)
              goto LAB_181da663a;
              System_Collections_Generic_Stack<Node>__Push(pSVar11,lVar8);
              iVar14 = iVar14 + 1;
            } while (iVar14 < 0x28);
            pSVar11 = (System_Collections_Generic_Stack_GameObject__o *)
                      FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
            if (pSVar11 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
              puVar1 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
                         0xc0);
              pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
              (pSVar11->fields)._array = pUVar3;
              (__this->fields).currentCanMoveUIStack = pSVar11;
              __this_00 = (SearchEngine_o *)FUN_18011e230(SearchEngine_TypeInfo);
              SearchEngine___ctor(__this_00,(MethodInfo *)0x0);
              (__this->fields).searchEngine = __this_00;
              (__this->fields).hasLoad = true;
              return;
            }
          }
        }
      }
    }
  }
LAB_181da663a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$ResetGrid @ 181da6640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__ResetGrid(RZGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_GameObject_array *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  char cVar6;
  int iVar7;
  System_Collections_Generic_List_IntVector2__o *pSVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa5 = '\x01';
  }
  (__this->fields).lastChessOrGrid = (ChessOrGrid_o *)0x0;
  (__this->fields).boardGrid = (UnityEngine_GameObject_array *)0x0;
  (__this->fields).boardGo = (UnityEngine_GameObject_o *)0x0;
  pSVar2 = (__this->fields).canMoveUIStack;
  if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    System_Array__Clear((pSVar2->fields)._array,0,(pSVar2->fields)._size,0);
    (pSVar2->fields)._size = 0;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar2 = (__this->fields).currentCanMoveUIStack;
    if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      System_Array__Clear((pSVar2->fields)._array,0,(pSVar2->fields)._size,0);
      (pSVar2->fields)._size = 0;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar8 = (System_Collections_Generic_List_IntVector2__o *)
               FUN_18011e230(System_Collections_Generic_List<IntVector2>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar8,Method_System_Collections_Generic_List<IntVector2>__ctor__);
      (__this->fields).anim_list = pSVar8;
      pUVar3 = (__this->fields).clickChessUIGo;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(pUVar3);
        pUVar3 = (__this->fields).eatChessPool;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          uVar11 = (*DAT_1826cbf40)(pUVar3);
          if (lVar10 != 0) {
            if (DAT_1826cb658 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cb658 = pcVar9;
            }
            (*DAT_1826cb658)(lVar10,uVar11,1);
            pUVar3 = (__this->fields).canEatPosUIGo;
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar9;
              }
              lVar10 = (*DAT_1826cbf40)(pUVar3);
              pUVar3 = (__this->fields).eatChessPool;
              if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                uVar11 = (*DAT_1826cbf40)(pUVar3);
                if (lVar10 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cb658 = pcVar9;
                  }
                  (*DAT_1826cb658)(lVar10,uVar11,1);
                  pUVar4 = (__this->fields).boardGos;
                  if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
                    if ((int)pUVar4->max_length == 0) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    pUVar3 = pUVar4->m_Items[0];
                    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar9 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cbf40 = pcVar9;
                      }
                      lVar10 = (*DAT_1826cbf40)(pUVar3);
                      if (lVar10 != 0) {
                        if (DAT_1826ca918 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                          if (pcVar9 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826ca918 = pcVar9;
                        }
                        iVar7 = (*DAT_1826ca918)(lVar10);
                        while( true ) {
                          iVar7 = iVar7 + -1;
                          if (iVar7 < 0) break;
                          pUVar4 = (__this->fields).boardGos;
                          if (pUVar4 == (UnityEngine_GameObject_array *)0x0) goto LAB_181da7050;
                          if ((int)pUVar4->max_length == 0) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          pUVar3 = pUVar4->m_Items[0];
                          if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181da7050;
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar9 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cbf40 = pcVar9;
                          }
                          lVar10 = (*DAT_1826cbf40)(pUVar3);
                          if (lVar10 == 0) goto LAB_181da7050;
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar9 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cac48 = pcVar9;
                          }
                          lVar10 = (*DAT_1826cac48)(lVar10,iVar7);
                          if (lVar10 == 0) goto LAB_181da7050;
                          lVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar10);
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar6 = UnityEngine_Object__op_Inequality(lVar10,0,0);
                          if (cVar6 != '\0') {
                            if (lVar10 == 0) goto LAB_181da7050;
                            uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                               (lVar10);
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            UnityEngine_Object__Destroy(uVar11);
                          }
                        }
                        pUVar5 = (__this->fields).MoveParent;
                        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826ca918 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()"
                                                          );
                            if (pcVar9 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826ca918 = pcVar9;
                          }
                          iVar7 = (*DAT_1826ca918)(pUVar5);
                          while( true ) {
                            iVar7 = iVar7 + -1;
                            if (iVar7 < 0) break;
                            pUVar5 = (__this->fields).MoveParent;
                            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181da7050;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar9 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cdc30 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cdc30)(pUVar5);
                            if (lVar10 == 0) goto LAB_181da7050;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar9 == (code *)0x0) {
                                uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cac48 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cac48)(lVar10);
                            if (lVar10 == 0) goto LAB_181da7050;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar9 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cda70 = pcVar9;
                            }
                            uVar11 = (*DAT_1826cda70)(lVar10);
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar6 = UnityEngine_Object__op_Inequality(uVar11,0,0);
                            if (cVar6 != '\0') {
                              pUVar3 = (__this->fields).clickChessUIGo;
                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              cVar6 = UnityEngine_Object__op_Inequality(uVar11,pUVar3,0);
                              if (cVar6 != '\0') {
                                pUVar3 = (__this->fields).canEatPosUIGo;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar6 = UnityEngine_Object__op_Inequality(uVar11,pUVar3,0);
                                if (cVar6 != '\0') {
                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  UnityEngine_Object__Destroy(uVar11);
                                }
                              }
                            }
                          }
                          pUVar3 = (__this->fields).eatChessPool;
                          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar9 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cbf40 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cbf40)(pUVar3);
                            if (lVar10 != 0) {
                              if (DAT_1826ca918 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                if (pcVar9 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826ca918 = pcVar9;
                              }
                              iVar7 = (*DAT_1826ca918)(lVar10);
                              while( true ) {
                                iVar7 = iVar7 + -1;
                                if (iVar7 < 0) break;
                                pUVar3 = (__this->fields).eatChessPool;
                                if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181da7050;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cbf40 = pcVar9;
                                }
                                lVar10 = (*DAT_1826cbf40)(pUVar3);
                                if (lVar10 == 0) goto LAB_181da7050;
                                if (DAT_1826cac48 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cac48 = pcVar9;
                                }
                                lVar10 = (*DAT_1826cac48)(lVar10,iVar7);
                                if (lVar10 == 0) goto LAB_181da7050;
                                lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<ChessOrGrid>__
                                                  );
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar6 = UnityEngine_Object__op_Inequality(lVar10,0,0);
                                if (cVar6 != '\0') {
                                  if (lVar10 == 0) goto LAB_181da7050;
                                  uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (lVar10,0);
                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  UnityEngine_Object__Destroy(uVar11,0);
                                }
                                pUVar3 = (__this->fields).eatChessPool;
                                if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181da7050;
                                lVar10 = UnityEngine_GameObject__get_transform(pUVar3,0);
                                if (lVar10 == 0) goto LAB_181da7050;
                                lVar10 = UnityEngine_Transform__GetChild(lVar10,iVar7);
                                if (lVar10 == 0) goto LAB_181da7050;
                                lVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar10);
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar6 = UnityEngine_Object__op_Inequality(lVar10,0,0);
                                if (cVar6 != '\0') {
                                  if (lVar10 == 0) goto LAB_181da7050;
                                  uVar11 = *(undefined8 *)(lVar10 + 200);
                                  pUVar3 = (__this->fields).canMovePosUIGo;
                                  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181da7050;
                                  lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                                     (pUVar3,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  if (lVar12 == 0) goto LAB_181da7050;
                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  cVar6 = UnityEngine_Object__op_Equality(uVar11);
                                  if (cVar6 != '\0') {
                                    uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                       (lVar10);
                                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    UnityEngine_Object__Destroy(uVar11);
                                  }
                                }
                              }
                              pUVar5 = (__this->fields).EatMoveParent;
                              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                                lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                   (pUVar5,0);
                                if (lVar10 != 0) {
                                  iVar7 = UnityEngine_Transform__get_childCount(lVar10,0);
                                  while( true ) {
                                    iVar7 = iVar7 + -1;
                                    if (iVar7 < 0) {
                                      return;
                                    }
                                    pUVar5 = (__this->fields).EatMoveParent;
                                    if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar9 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cdc30 = pcVar9;
                                    }
                                    lVar10 = (*DAT_1826cdc30)(pUVar5);
                                    if (lVar10 == 0) break;
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar9 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cac48 = pcVar9;
                                    }
                                    lVar10 = (*DAT_1826cac48)(lVar10,iVar7);
                                    if (lVar10 == 0) break;
                                    lVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar10);
                                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    cVar6 = UnityEngine_Object__op_Inequality(lVar10,0,0);
                                    if (cVar6 != '\0') {
                                      if (lVar10 == 0) break;
                                      uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                         (lVar10);
                                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0))
                                      {
                                        FUN_180125050();
                                      }
                                      UnityEngine_Object__Destroy(uVar11);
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
LAB_181da7050:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$InitGrid @ 181da7250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__InitGrid(RZGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_GameObject_array *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  code *pcVar11;
  undefined8 *puVar12;
  ChessOrGrid_o *__this_00;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826d5a70 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9b4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a70 = '\x01';
  }
  fVar5 = DAT_182366a84;
  fVar4 = DAT_1823667f8;
  fVar3 = DAT_1823666c0;
  fVar15 = 0.0;
  fVar16 = 0.0;
  iVar14 = 0;
  do {
    iVar13 = 0;
    do {
      pUVar1 = (__this->fields).gridGo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = UnityEngine_Object__Instantiate<object>
                        (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar6 == 0) {
LAB_181da76bc:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = UnityEngine_GameObject__get_transform(lVar6,0);
      pUVar1 = (__this->fields).boardGo;
      if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
         (uVar8 = UnityEngine_GameObject__get_transform(pUVar1,0), lVar7 == 0)) goto LAB_181da76bc;
      UnityEngine_Transform__SetParent(lVar7,uVar8,0);
      plVar9 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if (plVar9 == (longlong *)0x0) goto LAB_181da76bc;
      if ((STR_Item__26da7f8 != 0) &&
         (lVar7 = FUN_18011e180(STR_Item__26da7f8,*(undefined8 *)(*plVar9 + 0x40)), lVar7 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)plVar9[3] == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar9[4] = STR_Item__26da7f8;
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar7 = System_Number__FormatInt32(iVar14,0,uVar8,0);
      if ((lVar7 != 0) &&
         (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar9 + 3) < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar9[5] = lVar7;
      if ((STR____26de538 != 0) &&
         (lVar7 = FUN_18011e180(STR____26de538,*(undefined8 *)(*plVar9 + 0x40)), lVar7 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar9 + 3) < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar9[6] = STR____26de538;
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar7 = System_Number__FormatInt32(iVar13,0,uVar8,0);
      if ((lVar7 != 0) &&
         (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar9 + 3) < 4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar9[7] = lVar7;
      if ((STR___270a6b0 != 0) &&
         (lVar7 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar9 + 0x40)), lVar7 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar9 + 3) < 5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar9[8] = STR___270a6b0;
      uVar8 = System_String__Concat(plVar9,0);
      UnityEngine_Object__set_name(lVar6,uVar8,0);
      lVar7 = UnityEngine_GameObject__get_transform(lVar6,0);
      if (lVar7 == 0) goto LAB_181da76bc;
      local_a0 = 0;
      local_a8 = fVar15;
      local_a4 = fVar16;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar11;
      }
      (*DAT_1826ca9c0)(lVar7,&local_a8);
      lVar7 = UnityEngine_GameObject__get_transform(lVar6,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_88,0);
      if (lVar7 == 0) goto LAB_181da76bc;
      local_98 = *puVar12;
      local_90 = *(undefined4 *)(puVar12 + 1);
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cae70 = pcVar11;
      }
      (*DAT_1826cae70)(lVar7,&local_98);
      fVar15 = fVar15 + fVar3;
      if (fVar4 <= fVar15) {
        fVar16 = fVar16 + fVar5;
        fVar15 = 0.0;
      }
      lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__);
      if (lVar7 == 0) goto LAB_181da76bc;
      *(int *)(lVar7 + 0x18) = iVar14;
      lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__);
      if (lVar7 == 0) goto LAB_181da76bc;
      *(int *)(lVar7 + 0x1c) = iVar13;
      __this_00 = (ChessOrGrid_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar6);
      if (__this_00 == (ChessOrGrid_o *)0x0) goto LAB_181da76bc;
      ChessOrGrid__SetOnClick(__this_00,(MethodInfo *)0x0);
      UnityEngine_GameObject__AddComponent<object>
                (lVar6,Method_UnityEngine_GameObject_AddComponent<ChessToMove>__);
      pUVar2 = (__this->fields).boardGrid;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto LAB_181da76bc;
      FUN_180003c30(pUVar2,(longlong)iVar14);
      iVar13 = iVar13 + 1;
    } while (iVar13 < 9);
    iVar14 = iVar14 + 1;
    if (9 < iVar14) {
      return;
    }
  } while( true );
}


// ==== RZGameManager$$InitChess @ 181da7780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__InitChess(RZGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  System_Int32_array *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  undefined4 uVar4;
  UnityEngine_GameObject_o *gridItem;
  undefined8 uVar5;
  System_String_o *pSVar6;
  UnityEngine_Sprite_array *pUVar7;
  UnityEngine_Sprite_o *chessIcon;
  int iVar8;
  int iVar9;
  bool ifRed;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5a53 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a53 = '\x01';
  }
  iVar9 = 0;
  do {
    iVar8 = 0;
    do {
      pUVar1 = (__this->fields).boardGrid;
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) {
LAB_181da7f27:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      gridItem = (UnityEngine_GameObject_o *)FUN_180003be0(pUVar1,(longlong)iVar9,(longlong)iVar8);
      pSVar2 = (__this->fields).chessBoard;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181da7f27;
      uVar4 = FUN_180015b40(pSVar2,(longlong)iVar9,(longlong)iVar8);
      switch(uVar4) {
      case 1:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((int)pUVar7->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((int)pUVar7->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[0];
        pSVar6 = STR_b_jiang_2733d70;
        break;
      case 2:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[1];
        pSVar6 = STR_b_ju_27174a8;
        break;
      case 3:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[2];
        pSVar6 = STR_b_ma_27264c8;
        break;
      case 4:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 4) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 4) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[3];
        pSVar6 = STR_b_pao_2736430;
        break;
      case 5:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 5) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 5) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[4];
        pSVar6 = STR_b_shi_272b148;
        break;
      case 6:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 6) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 6) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[5];
        pSVar6 = STR_b_xiang_26d9cc8;
        break;
      case 7:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 7) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 7) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        ifRed = false;
        chessIcon = pUVar7->m_Items[6];
        pSVar6 = STR_b_bing_27340b0;
        break;
      case 8:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_shuai_272e028;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[7];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[7];
        }
        goto LAB_181da7e4a;
      case 9:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_ju_2721750;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 9) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[8];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 9) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[8];
        }
        goto LAB_181da7e4a;
      case 10:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_ma_272e1d0;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 10) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[9];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 10) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[9];
        }
        goto LAB_181da7e4a;
      case 0xb:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_pao_26d8e50;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xb) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[10];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xb) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[10];
        }
        goto LAB_181da7e4a;
      case 0xc:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_shi_26dcd88;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xc) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[0xb];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xc) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[0xb];
        }
        goto LAB_181da7e4a;
      case 0xd:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        pSVar6 = STR_r_xiang_26d96a0;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xd) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[0xc];
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xd) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          chessIcon = pUVar7->m_Items[0xc];
        }
        goto LAB_181da7e4a;
      case 0xe:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181da7f27;
        if ((pFVar3->fields).CurLanguage == 1) {
          pUVar7 = (__this->fields).sprites;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xe) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        else {
          pUVar7 = (__this->fields).sprites_english;
          if (pUVar7 == (UnityEngine_Sprite_array *)0x0) goto LAB_181da7f27;
          if ((uint)pUVar7->max_length < 0xe) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        chessIcon = pUVar7->m_Items[0xd];
        pSVar6 = STR_r_bing_271a880;
LAB_181da7e4a:
        ifRed = true;
        break;
      default:
        goto switchD_181da7855_default;
      }
      RZGameManager__CreateChess(__this,gridItem,pSVar6,chessIcon,ifRed,(MethodInfo *)0x0);
switchD_181da7855_default:
      iVar8 = iVar8 + 1;
    } while (iVar8 < 9);
    iVar9 = iVar9 + 1;
    if (9 < iVar9) {
      return;
    }
  } while( true );
}


// ==== RZGameManager$$CreateChess @ 181da80a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__CreateChess
               (RZGameManager_o *__this,UnityEngine_GameObject_o *gridItem,System_String_o *name,
               UnityEngine_Sprite_o *chessIcon,bool ifRed,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ChessOrGrid_o *__this_00;
  undefined8 local_38;
  undefined4 local_30;
  System_String_o local_28;
  
  if (DAT_1826d5a6f == '\0') {
    local_28.klass = (System_String_c *)0x0;
    local_28.monitor = (void *)0x0;
    local_28.fields.m_stringLength = 0;
    local_28.fields.m_firstChar = 0;
    local_28.fields._6_2_ = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b98c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6f = '\x01';
  }
  pUVar1 = (__this->fields).chessGo;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar2 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(lVar2);
    if (gridItem != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      uVar5 = (*DAT_1826cbf40)(gridItem);
      if (lVar4 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb658 = pcVar3;
        }
        (*DAT_1826cb658)(lVar4,uVar5,1);
        UnityEngine_Object__set_name(lVar2,name,0);
        lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
        if (lVar4 != 0) {
          UnityEngine_UI_Image__set_sprite(lVar4,chessIcon,0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(lVar2);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
          if (lVar4 != 0) {
            local_38 = *puVar6;
            local_30 = *(undefined4 *)(puVar6 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ca9c0 = pcVar3;
            }
            (*DAT_1826ca9c0)(lVar4,&local_38);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(lVar2);
            puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
            if (lVar4 != 0) {
              local_38 = *puVar6;
              local_30 = *(undefined4 *)(puVar6 + 1);
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cae70 = pcVar3;
              }
              (*DAT_1826cae70)(lVar4,&local_38);
              lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                (lVar2,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__);
              if (lVar4 != 0) {
                *(bool *)(lVar4 + 0x20) = ifRed;
                __this_00 = (ChessOrGrid_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar2);
                if (__this_00 != (ChessOrGrid_o *)0x0) {
                  ChessOrGrid__SetOnClick(__this_00,(MethodInfo *)0x0);
                  UnityEngine_GameObject__AddComponent<object>
                            (lVar2,Method_UnityEngine_GameObject_AddComponent<ChessToMove>__);
                  return;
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


// ==== RZGameManager$$BeEat @ 181da8470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__BeEat
               (RZGameManager_o *__this,UnityEngine_GameObject_o *itemGo,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined4 local_30;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a98 == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b97c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a98 = '\x01';
  }
  if (itemGo != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(itemGo);
    pUVar1 = (__this->fields).eatChessPool;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      uVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar3 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb658 = pcVar2;
        }
        (*DAT_1826cb658)(lVar3,uVar4,1);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(itemGo);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
        if (lVar3 != 0) {
          local_38 = *puVar5;
          local_30 = *(undefined4 *)(puVar5 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ca9c0 = pcVar2;
          }
          (*DAT_1826ca9c0)(lVar3,&local_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$ShowClickUI @ 181da86c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__ShowClickUI
               (RZGameManager_o *__this,UnityEngine_Transform_o *targetTrans,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aed == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aed = '\x01';
  }
  pUVar1 = (__this->fields).clickChessUIGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb658 = pcVar2;
      }
      (*DAT_1826cb658)(lVar3,targetTrans,1);
      pUVar1 = (__this->fields).clickChessUIGo;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
        if (lVar3 != 0) {
          local_38 = *puVar4;
          local_30 = *(undefined4 *)(puVar4 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ca9c0 = pcVar2;
          }
          (*DAT_1826ca9c0)(lVar3,&local_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$HideClickUI @ 181da88d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__HideClickUI(RZGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a16 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b99c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a16 = '\x01';
  }
  pUVar1 = (__this->fields).clickChessUIGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    pUVar1 = (__this->fields).eatChessPool;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      uVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar3 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb658 = pcVar2;
        }
        (*DAT_1826cb658)(lVar3,uVar4,1);
        pUVar1 = (__this->fields).clickChessUIGo;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cbf40 = pcVar2;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar1);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
          if (lVar3 != 0) {
            local_38 = *puVar5;
            local_30 = *(undefined4 *)(puVar5 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ca9c0 = pcVar2;
            }
            (*DAT_1826ca9c0)(lVar3,&local_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$ShowLastPositionUI @ 181da8b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__ShowLastPositionUI
               (RZGameManager_o *__this,UnityEngine_Vector3_o *showPosition,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_18;
  float local_10;
  
  pUVar1 = (__this->fields).lastPosUIGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      local_18._0_4_ = (showPosition->fields).x;
      local_18._4_4_ = (showPosition->fields).y;
      local_10 = (showPosition->fields).z;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb220 = pcVar2;
      }
      (*DAT_1826cb220)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$HideLastPositionUI @ 181da8c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__HideLastPositionUI(RZGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).lastPosUIGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      local_18 = 0x42c80000;
      local_14 = 0x42c80000;
      local_10 = 0x42c80000;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca9c0 = pcVar2;
      }
      (*DAT_1826ca9c0)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$HideCanEatUI @ 181da8cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__HideCanEatUI(RZGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IntVector2__o **ppSVar1;
  int32_t *piVar2;
  int iVar3;
  System_Collections_Generic_List_IntVector2__o *pSVar4;
  UnityEngine_GameObject_array *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_IntVector2__o *local_68;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d5a27 == '\0') {
    local_48 = (System_Collections_Generic_List_IntVector2__o *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b994 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a27 = '\x01';
  }
  ppSVar1 = &(__this->fields).anim_list;
  pSVar4 = *ppSVar1;
  if (pSVar4 != (System_Collections_Generic_List_IntVector2__o *)0x0) {
    uStack_5c = (pSVar4->fields)._version;
    uStack_40 = (ulonglong)uStack_5c << 0x20;
    local_38 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_68 = pSVar4;
    local_48 = pSVar4;
    while( true ) {
      cVar7 = FUN_180c27ae0(&local_68,
                            Method_System_Collections_Generic_List_Enumerator<IntVector2>_MoveNext__
                           );
      if (cVar7 == '\0') break;
      pUVar5 = (__this->fields).boardGrid;
      if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pUVar5->bounds->length <= *(uint *)(local_58 + 0x10)) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      lVar9 = pUVar5->bounds[1].length;
      if ((uint)lVar9 <= *(uint *)(local_58 + 0x14)) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pUVar6 = pUVar5->m_Items
               [lVar9 * (int)*(uint *)(local_58 + 0x10) + (longlong)(int)*(uint *)(local_58 + 0x14)]
      ;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar6);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac48 = pcVar8;
      }
      lVar9 = (*DAT_1826cac48)(lVar9,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar9,Method_UnityEngine_Component_GetComponent<Animator>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar7 = UnityEngine_Object__op_Inequality(lVar9,0,0);
      if (cVar7 != '\0') {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(lVar9,0,0);
        lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar10 = (longlong *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_GameObject_GetComponent<Image>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(plVar10,0,0);
        if (cVar7 != '\0') {
          if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_48 = (System_Collections_Generic_List_IntVector2__o *)
                     CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_48,*(undefined8 *)(*plVar10 + 0x2a8));
        }
      }
    }
    pSVar4 = *ppSVar1;
    if (pSVar4 == (System_Collections_Generic_List_IntVector2__o *)0x0) goto LAB_181da911f;
    iVar3 = (pSVar4->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar3,0,0xa6);
      (pSVar4->fields)._size = 0;
      piVar2 = &(pSVar4->fields)._version;
      *piVar2 = *piVar2 + 1;
    }
  }
  pUVar6 = (__this->fields).canEatPosUIGo;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar6);
    pUVar6 = (__this->fields).eatChessPool;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      uVar12 = (*DAT_1826cbf40)(pUVar6);
      if (lVar9 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cb658 = pcVar8;
        }
        (*DAT_1826cb658)(lVar9,uVar12,1);
        pUVar6 = (__this->fields).canEatPosUIGo;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar9 = (*DAT_1826cbf40)(pUVar6);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
          if (lVar9 != 0) {
            local_68 = (System_Collections_Generic_List_IntVector2__o *)*puVar11;
            uStack_60 = *(undefined4 *)(puVar11 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ca9c0 = pcVar8;
            }
            (*DAT_1826ca9c0)(lVar9,&local_68);
            return;
          }
        }
      }
    }
  }
LAB_181da911f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$PopCanMoveUI @ 181da9220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o * RZGameManager__PopCanMoveUI(RZGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aaa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aaa = '\x01';
  }
  pSVar1 = (__this->fields).canMoveUIStack;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    pUVar2 = (UnityEngine_GameObject_o *)
             System_Collections_Generic_Stack<object>__Pop
                       (pSVar1,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    pSVar1 = (__this->fields).currentCanMoveUIStack;
    if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      System_Collections_Generic_Stack<Node>__Push
                (pSVar1,pUVar2,Method_System_Collections_Generic_Stack<GameObject>_Push__);
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        return pUVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$PushCanMoveUI @ 181da9320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__PushCanMoveUI
               (RZGameManager_o *__this,UnityEngine_GameObject_o *itemGo,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac7 = '\x01';
  }
  pSVar1 = (__this->fields).canMoveUIStack;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    System_Collections_Generic_Stack<Node>__Push
              (pSVar1,itemGo,Method_System_Collections_Generic_Stack<GameObject>_Push__);
    if (itemGo != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar4 = (*DAT_1826cbf40)(itemGo);
      pUVar2 = (__this->fields).eatChessPool;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        uVar5 = (*DAT_1826cbf40)(pUVar2);
        if (lVar4 != 0) {
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cb658 = pcVar3;
          }
          (*DAT_1826cb658)(lVar4,uVar5,1);
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x000181da949b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(itemGo,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGameManager$$ClearCurrentCanMoveUIStack @ 181da9500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGameManager__ClearCurrentCanMoveUIStack(RZGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject_array *pUVar4;
  UnityEngine_GameObject_o *itemGo;
  undefined8 uVar5;
  System_Collections_Generic_Stack_GameObject__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a62 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a62 = '\x01';
  }
  pSVar6 = (__this->fields).currentCanMoveUIStack;
  if (pSVar6 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    do {
      if ((pSVar6->fields)._size < 1) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_Stack_GameObject__o *)0x0) break;
      if ((pSVar6->fields)._size == 0) {
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>_Pop__ + 0x18)
                    + 0xc0) + 0x30);
        (*(code *)*puVar3)(pSVar6,puVar3);
      }
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar4 = (pSVar6->fields)._array;
      iVar2 = (pSVar6->fields)._size;
      (pSVar6->fields)._size = iVar2 + -1;
      if (pUVar4 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar4->max_length <= iVar2 - 1U) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      itemGo = pUVar4->m_Items[(longlong)iVar2 + -1];
      pUVar4->m_Items[(longlong)iVar2 + -1] = (UnityEngine_GameObject_o *)0x0;
      RZGameManager__PushCanMoveUI(__this,itemGo,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).currentCanMoveUIStack;
    } while (pSVar6 != (System_Collections_Generic_Stack_GameObject__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


