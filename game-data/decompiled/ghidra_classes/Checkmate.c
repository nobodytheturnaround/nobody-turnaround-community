// ==== Checkmate$$.ctor @ 181d3e720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Checkmate___ctor(Checkmate_o *__this,MethodInfo *method)

{
  longlong lVar1;
  RZUIManager_o *pRVar2;
  
  lVar1 = FUN_181d30110();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).gameManager = *(RZGameManager_o **)(lVar1 + 0x38);
  pRVar2 = (RZUIManager_o *)FUN_181d30110();
  (__this->fields).uiManager = pRVar2;
  return;
}


// ==== Checkmate$$JudgeIfCheckmate @ 181d3e750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Checkmate__JudgeIfCheckmate(Checkmate_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  RZGameManager_o *pRVar3;
  System_Int32_array *pSVar4;
  longlong lVar5;
  Rules_o *pRVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *__this_00;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar12;
  RZUIManager_o *pRVar13;
  System_String_o *str;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d584d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584d = '\x01';
  }
  iVar14 = 0;
  do {
    iVar15 = 3;
    do {
      pRVar3 = (__this->fields).gameManager;
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pSVar4 = (pRVar3->fields).chessBoard, pSVar4 == (System_Int32_array *)0x0))
      goto LAB_181d3edeb;
      iVar10 = FUN_180015b40(pSVar4,(longlong)iVar14,(longlong)iVar15);
      if (iVar10 == 1) {
        (__this->fields).______ = iVar14;
        (__this->fields)._3_______ = iVar15;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 6);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  iVar14 = 7;
  do {
    iVar15 = 3;
    do {
      pRVar3 = (__this->fields).gameManager;
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pSVar4 = (pRVar3->fields).chessBoard, pSVar4 == (System_Int32_array *)0x0))
      goto LAB_181d3edeb;
      iVar10 = FUN_180015b40(pSVar4,(longlong)iVar14,(longlong)iVar15);
      if (iVar10 == 8) {
        (__this->fields).shuaiX = iVar14;
        (__this->fields).shuaiY = iVar15;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 6);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 10);
  pRVar3 = (__this->fields).gameManager;
  if (pRVar3 != (RZGameManager_o *)0x0) {
    pSVar4 = (pRVar3->fields).chessBoard;
    uVar1 = (__this->fields).______;
    uVar2 = (__this->fields)._3_______;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar16 = (uint)pSVar4->bounds->length;
      if (uVar16 <= uVar1) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      lVar5 = pSVar4->bounds[1].length;
      if ((uint)lVar5 <= uVar2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (pSVar4->m_Items[lVar5 * (int)uVar1 + (longlong)(int)uVar2] == 1) {
        uVar1 = (__this->fields).shuaiX;
        uVar2 = (__this->fields).shuaiY;
        if (uVar16 <= uVar1) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((uint)lVar5 <= uVar2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (pSVar4->m_Items[lVar5 * (int)uVar1 + (longlong)(int)uVar2] == 8) {
          iVar14 = 0;
          do {
            iVar15 = 0;
            do {
              pRVar3 = (__this->fields).gameManager;
              if ((pRVar3 == (RZGameManager_o *)0x0) ||
                 (pSVar4 = (pRVar3->fields).chessBoard, pSVar4 == (System_Int32_array *)0x0))
              goto LAB_181d3edeb;
              uVar11 = FUN_180015b40(pSVar4,(longlong)iVar14,(longlong)iVar15);
              switch(uVar11) {
              case 2:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).shuaiX,(__this->fields).shuaiY,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
                  str = STR________2720260;
LAB_181d3ec32:
                  RZUIManager__ShowTip(pRVar13,str,(MethodInfo *)0x0);
                }
                break;
              case 3:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).shuaiX,(__this->fields).shuaiY,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________2732a00;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 4:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).shuaiX,(__this->fields).shuaiY,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________2718c38;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 7:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).shuaiX,(__this->fields).shuaiY,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________272d8f8;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 9:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).______,(__this->fields)._3_______,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________2715db8;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 10:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).______,(__this->fields)._3_______,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________2720e90;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 0xb:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).______,(__this->fields)._3_______,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________2723aa0;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
                break;
              case 0xe:
                pRVar3 = (__this->fields).gameManager;
                if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
                pRVar6 = (pRVar3->fields).rules;
                if (pRVar6 == (Rules_o *)0x0) goto LAB_181d3edeb;
                bVar9 = Rules__IsValidMove(pRVar6,(pRVar3->fields).chessBoard,iVar14,iVar15,
                                           (__this->fields).______,(__this->fields)._3_______,
                                           (MethodInfo *)0x0);
                if (bVar9) {
                  pRVar13 = (__this->fields).uiManager;
                  if (pRVar13 != (RZUIManager_o *)0x0) {
                    str = STR________26d7008;
                    goto LAB_181d3ec32;
                  }
                  goto LAB_181d3edeb;
                }
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 < 9);
            iVar14 = iVar14 + 1;
            if (9 < iVar14) {
              return;
            }
          } while( true );
        }
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        RZUIManager__ShowTip(pRVar13,STR________26d80b0,(MethodInfo *)0x0);
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        RZUIManager__ShowImgToNull(pRVar13,(MethodInfo *)0x0);
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        if (DAT_1826c3af1 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3c8 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3af1 = '\x01';
        }
        RZUIManager__LoseTip(pRVar13,(MethodInfo *)0x0);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar7->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_181d3edeb;
        FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Lost_26fbaf8,(MethodInfo *)0x0);
        pRVar3 = (pRVar13->fields).gameManager;
        if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_181d3edeb;
        __this_01 = (pRVar3->fields).Delay_aciton;
        _action = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar8 = Method_RZUIManager_<GameLose>b__31_0__;
        (_action->fields).super.super.method_ptr = *Method_RZUIManager_<GameLose>b__31_0__;
        (_action->fields).super.super.method = (intptr_t)piVar8;
        (_action->fields).super.super.m_target = (Il2CppObject *)pRVar13;
        if (__this_01 == (VariableDelayAction_o *)0x0) goto LAB_181d3edeb;
        VariableDelayAction__SetEvent(__this_01,DAT_18236609c,_action,(MethodInfo *)0x0);
      }
      else {
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        RZUIManager__ShowTip(pRVar13,STR________272bc18,(MethodInfo *)0x0);
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        RZUIManager__ShowImgToNull(pRVar13,(MethodInfo *)0x0);
        pRVar13 = (__this->fields).uiManager;
        if (pRVar13 == (RZUIManager_o *)0x0) goto LAB_181d3edeb;
        RZUIManager__GameWin(pRVar13,(MethodInfo *)0x0);
      }
      pRVar3 = (__this->fields).gameManager;
      if (pRVar3 != (RZGameManager_o *)0x0) {
        (pRVar3->fields).gameOver = true;
        return;
      }
    }
  }
LAB_181d3edeb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Checkmate$$GetKingPosition @ 181d3ee60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Checkmate__GetKingPosition(Checkmate_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  System_Int32_array *pSVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    iVar5 = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (pSVar2 = (pRVar1->fields).chessBoard, pSVar2 == (System_Int32_array *)0x0))
      goto LAB_181d3ef0b;
      iVar3 = FUN_180015b40(pSVar2,(longlong)iVar4,(longlong)iVar5);
      if (iVar3 == 1) {
        (__this->fields).______ = iVar4;
        (__this->fields)._3_______ = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  iVar4 = 7;
  do {
    iVar5 = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (pSVar2 = (pRVar1->fields).chessBoard, pSVar2 == (System_Int32_array *)0x0)) {
LAB_181d3ef0b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar3 = FUN_180015b40(pSVar2,(longlong)iVar4,(longlong)iVar5);
      if (iVar3 == 8) {
        (__this->fields).shuaiX = iVar4;
        (__this->fields).shuaiY = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    iVar4 = iVar4 + 1;
    if (9 < iVar4) {
      return;
    }
  } while( true );
}


