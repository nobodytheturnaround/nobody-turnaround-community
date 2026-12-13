// ==== ChessOrGrid.<Move>d__11$$MoveNext @ 18023d020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid_<Move>d__11__MoveNext(ChessOrGrid__Move_d__11_o *__this,MethodInfo *method)

{
  FUN_181d495c0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ChessOrGrid$$Start @ 181d486c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__Start(ChessOrGrid_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 uVar4;
  
  lVar1 = FUN_181d30110();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).gameManager = *(RZGameManager_o **)(lVar1 + 0x38);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  (__this->fields).gridGo = pUVar3;
  return;
}


// ==== ChessOrGrid$$SetOnClick @ 181d48730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__SetOnClick(ChessOrGrid_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5821 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5821 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar3,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(__this);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<Button>__);
        if (lVar3 != 0) {
          lVar3 = *(longlong *)(lVar3 + 0xf8);
          lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar1 = Method_ChessOrGrid_ClickCheck__;
          *(undefined8 *)(lVar4 + 0x10) = *Method_ChessOrGrid_ClickCheck__;
          *(undefined8 **)(lVar4 + 0x28) = puVar1;
          *(ChessOrGrid_o **)(lVar4 + 0x20) = __this;
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChessOrGrid$$ClickCheck @ 181d488c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__ClickCheck(ChessOrGrid_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  char cVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  int32_t itemColorID;
  
  if (DAT_1826d5839 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10efc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5839 = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 == (RZGameManager_o *)0x0) goto LAB_181d48aa1;
  if (((pRVar1->fields).chessMove != false) && ((pRVar1->fields).gameOver == false)) {
    if ((__this->fields).isGrid == false) {
      pUVar5 = (__this->fields).gridGo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(pUVar5,0);
      if (cVar3 != '\0') {
        return;
      }
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if ((lVar4 == 0) || (lVar4 = UnityEngine_Transform__GetParent(lVar4,0), lVar4 == 0)) {
LAB_181d48aa1:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar5 = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4,0);
      (__this->fields).gridGo = pUVar5;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d48aa1;
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(lVar4,0);
      if (cVar3 != '\0') {
        return;
      }
      if (lVar4 == 0) goto LAB_181d48aa1;
      (__this->fields).xIndex = *(int32_t *)(lVar4 + 0x18);
      (__this->fields).yIndex = *(int32_t *)(lVar4 + 0x1c);
      if ((__this->fields).isRed == false) {
        itemColorID = 1;
      }
      else {
        itemColorID = 2;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar2->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_181d48aa1;
        FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Choese_26de790,(MethodInfo *)0x0);
      }
    }
    else {
      itemColorID = 0;
    }
    ChessOrGrid__GridOrChessBehavior
              (__this,itemColorID,(__this->fields).xIndex,(__this->fields).yIndex,(MethodInfo *)0x0)
    ;
  }
  return;
}


// ==== ChessOrGrid$$GridOrChessBehavior @ 181d48ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__GridOrChessBehavior
               (ChessOrGrid_o *__this,int32_t itemColorID,int32_t x,int32_t y,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  ChessOrGrid_o *pCVar5;
  Rules_o *pRVar6;
  System_Int32_array *pSVar7;
  RZMovingOfChess_o *pRVar8;
  Checkmate_o *__this_00;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar9;
  char cVar10;
  bool bVar11;
  System_Collections_Generic_List_IntVector2__o *pSVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  RZUIManager_o *pRVar15;
  UnityEngine_Transform_o *targetTrans;
  RZGameManager_o *pRVar16;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5879 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f04 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5879 = '\x01';
  }
  pRVar16 = (__this->fields).gameManager;
  if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
  RZGameManager__HideCanEatUI(pRVar16,(MethodInfo *)0x0);
  pRVar16 = (__this->fields).gameManager;
  pSVar12 = (System_Collections_Generic_List_IntVector2__o *)
            FUN_18011e230(System_Collections_Generic_List<IntVector2>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar12);
  if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
  (pRVar16->fields).anim_list = pSVar12;
  if (itemColorID == 0) {
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    RZGameManager__ClearCurrentCanMoveUIStack(pRVar16,(MethodInfo *)0x0);
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    pCVar5 = (pRVar16->fields).lastChessOrGrid;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Equality(pCVar5,0,0);
    pRVar16 = (__this->fields).gameManager;
    if (cVar10 != '\0') {
      if (pRVar16 != (RZGameManager_o *)0x0) {
        (pRVar16->fields).lastChessOrGrid = __this;
        return;
      }
      goto LAB_181d49333;
    }
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    pCVar5 = (pRVar16->fields).lastChessOrGrid;
    if ((pRVar16->fields).chessMove != false) {
      if (pCVar5 == (ChessOrGrid_o *)0x0) goto LAB_181d49333;
      if ((pCVar5->fields).isGrid != false) {
        return;
      }
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      if ((pCVar5->fields).isRed == false) goto LAB_181d49316;
      iVar3 = (pCVar5->fields).xIndex;
      iVar4 = (pCVar5->fields).yIndex;
      pRVar6 = (pRVar16->fields).rules;
      if (pRVar6 == (Rules_o *)0x0) goto LAB_181d49333;
      bVar11 = Rules__IsValidMove(pRVar6,(pRVar16->fields).chessBoard,iVar3,iVar4,x,y,
                                  (MethodInfo *)0x0);
      if (!bVar11) {
        return;
      }
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      pRVar8 = (pRVar16->fields).movingOfChess;
      pCVar5 = (pRVar16->fields).lastChessOrGrid;
      if ((pCVar5 == (ChessOrGrid_o *)0x0) ||
         (pUVar13 = (UnityEngine_GameObject_o *)
                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pCVar5,0), pRVar8 == (RZMovingOfChess_o *)0x0)) goto LAB_181d49333;
      RZMovingOfChess__IsMove
                (pRVar8,pUVar13,(__this->fields).gridGo,iVar3,iVar4,x,y,(MethodInfo *)0x0);
      pRVar15 = (RZUIManager_o *)FUN_181d30110();
      if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
      RZUIManager__ShowTip(pRVar15,STR_____27268d8,(MethodInfo *)0x0);
      pRVar15 = (RZUIManager_o *)FUN_181d30110();
      if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
      RZUIManager__ShowImgToBlack(pRVar15,(MethodInfo *)0x0);
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      (pRVar16->fields).chessMove = false;
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      (pRVar16->fields).lastChessOrGrid = __this;
      goto LAB_181d49288;
    }
    if (pCVar5 == (ChessOrGrid_o *)0x0) goto LAB_181d49333;
    if ((pCVar5->fields).isGrid != false) {
      return;
    }
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    if ((pCVar5->fields).isRed != false) {
LAB_181d49316:
      (pRVar16->fields).lastChessOrGrid = (ChessOrGrid_o *)0x0;
      return;
    }
    iVar1 = (pCVar5->fields).xIndex;
    iVar2 = (pCVar5->fields).yIndex;
    pRVar6 = (pRVar16->fields).rules;
    if (pRVar6 == (Rules_o *)0x0) goto LAB_181d49333;
    bVar11 = Rules__IsValidMove(pRVar6,(pRVar16->fields).chessBoard,iVar1,iVar2,x,y,
                                (MethodInfo *)0x0);
    if (!bVar11) {
      return;
    }
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (pSVar7 = (pRVar16->fields).chessBoard, pSVar7 == (System_Int32_array *)0x0))
    goto LAB_181d49333;
    FUN_180015b40(pSVar7,(longlong)iVar1,(longlong)iVar2);
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (pSVar7 = (pRVar16->fields).chessBoard, pSVar7 == (System_Int32_array *)0x0))
    goto LAB_181d49333;
    FUN_180015b40(pSVar7,(longlong)x);
    pRVar15 = (RZUIManager_o *)FUN_181d30110();
    if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
    RZUIManager__ShowTip(pRVar15,STR_____2727840,(MethodInfo *)0x0);
    pRVar15 = (RZUIManager_o *)FUN_181d30110();
    if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
    RZUIManager__ShowImgToRad(pRVar15,(MethodInfo *)0x0);
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    (pRVar16->fields).chessMove = true;
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    (pRVar16->fields).lastChessOrGrid = __this;
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    pRVar8 = (pRVar16->fields).movingOfChess;
    pCVar5 = (pRVar16->fields).lastChessOrGrid;
    if ((pCVar5 == (ChessOrGrid_o *)0x0) ||
       (pUVar13 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pCVar5,0)
       , pRVar8 == (RZMovingOfChess_o *)0x0)) goto LAB_181d49333;
    RZMovingOfChess__IsMove
              (pRVar8,pUVar13,(__this->fields).gridGo,iVar1,iVar2,x,y,(MethodInfo *)0x0);
  }
  else {
    if (itemColorID == 1) {
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      RZGameManager__ClearCurrentCanMoveUIStack(pRVar16,(MethodInfo *)0x0);
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      if ((pRVar16->fields).chessMove == false) {
        return;
      }
      pCVar5 = (pRVar16->fields).lastChessOrGrid;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar10 = UnityEngine_Object__op_Equality(pCVar5,0,0);
      if (cVar10 != '\0') {
        return;
      }
      pRVar16 = (__this->fields).gameManager;
      if ((pRVar16 == (RZGameManager_o *)0x0) ||
         (pCVar5 = (pRVar16->fields).lastChessOrGrid, pCVar5 == (ChessOrGrid_o *)0x0))
      goto LAB_181d49333;
      if ((pCVar5->fields).isRed == false) {
LAB_181d48f6e:
        (pRVar16->fields).lastChessOrGrid = __this;
        return;
      }
      iVar3 = (pCVar5->fields).xIndex;
      iVar4 = (pCVar5->fields).yIndex;
      pRVar6 = (pRVar16->fields).rules;
      if (pRVar6 == (Rules_o *)0x0) goto LAB_181d49333;
      bVar11 = Rules__IsValidMove(pRVar6,(pRVar16->fields).chessBoard,iVar3,iVar4,x,y,
                                  (MethodInfo *)0x0);
      if (!bVar11) {
        return;
      }
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      pRVar8 = (pRVar16->fields).movingOfChess;
      pCVar5 = (pRVar16->fields).lastChessOrGrid;
      if (pCVar5 == (ChessOrGrid_o *)0x0) goto LAB_181d49333;
      pUVar13 = (UnityEngine_GameObject_o *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pCVar5,0);
      pUVar14 = (UnityEngine_GameObject_o *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      if (pRVar8 == (RZMovingOfChess_o *)0x0) goto LAB_181d49333;
      RZMovingOfChess__IsEat(pRVar8,pUVar13,pUVar14,iVar3,iVar4,x,y,(MethodInfo *)0x0);
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      (pRVar16->fields).chessMove = false;
      pRVar15 = (RZUIManager_o *)FUN_181d30110();
      if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
      RZUIManager__ShowTip(pRVar15,STR_____272b018,(MethodInfo *)0x0);
      pRVar15 = (RZUIManager_o *)FUN_181d30110();
      if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
      RZUIManager__ShowImgToBlack(pRVar15,(MethodInfo *)0x0);
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
      (pRVar16->fields).lastChessOrGrid = (ChessOrGrid_o *)0x0;
LAB_181d49288:
      pRVar16 = (__this->fields).gameManager;
      if (pRVar16 != (RZGameManager_o *)0x0) {
        RZGameManager__HideClickUI(pRVar16,(MethodInfo *)0x0);
        pRVar16 = (__this->fields).gameManager;
        if (pRVar16 != (RZGameManager_o *)0x0) {
          if ((pRVar16->fields).gameOver != false) {
            return;
          }
          pRVar15 = (RZUIManager_o *)FUN_181d30110();
          if (pRVar15 != (RZUIManager_o *)0x0) {
            RZUIManager__ShowZD(pRVar15,(MethodInfo *)0x0);
            pRVar16 = (__this->fields).gameManager;
            if (pRVar16 != (RZGameManager_o *)0x0) {
              __this_01 = (pRVar16->fields).Delay_aciton;
              _action = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar9 = Method_ChessOrGrid_Robot__;
              (_action->fields).super.super.method_ptr = *Method_ChessOrGrid_Robot__;
              (_action->fields).super.super.method = (intptr_t)piVar9;
              (_action->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_01 != (VariableDelayAction_o *)0x0) {
                VariableDelayAction__SetEvent(__this_01,DAT_182365e88,_action,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      goto LAB_181d49333;
    }
    if (itemColorID != 2) {
      return;
    }
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    RZGameManager__ClearCurrentCanMoveUIStack(pRVar16,(MethodInfo *)0x0);
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    if ((pRVar16->fields).chessMove != false) {
      pRVar8 = (pRVar16->fields).movingOfChess;
      if (pRVar8 != (RZMovingOfChess_o *)0x0) {
        RZMovingOfChess__ClickChess(pRVar8,x,y,(MethodInfo *)0x0);
        pRVar16 = (__this->fields).gameManager;
        if (pRVar16 != (RZGameManager_o *)0x0) {
          (pRVar16->fields).lastChessOrGrid = __this;
          pRVar16 = (__this->fields).gameManager;
          targetTrans = (UnityEngine_Transform_o *)
                        TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (pRVar16 != (RZGameManager_o *)0x0) {
            RZGameManager__ShowClickUI(pRVar16,targetTrans,(MethodInfo *)0x0);
            return;
          }
        }
      }
      goto LAB_181d49333;
    }
    pCVar5 = (pRVar16->fields).lastChessOrGrid;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Equality(pCVar5,0,0);
    if (cVar10 != '\0') {
      return;
    }
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (pCVar5 = (pRVar16->fields).lastChessOrGrid, pCVar5 == (ChessOrGrid_o *)0x0))
    goto LAB_181d49333;
    if ((pCVar5->fields).isRed != false) goto LAB_181d48f6e;
    iVar1 = (pCVar5->fields).xIndex;
    iVar2 = (pCVar5->fields).yIndex;
    pRVar6 = (pRVar16->fields).rules;
    if (pRVar6 == (Rules_o *)0x0) goto LAB_181d49333;
    bVar11 = Rules__IsValidMove(pRVar6,(pRVar16->fields).chessBoard,iVar1,iVar2,x,y,
                                (MethodInfo *)0x0);
    if (!bVar11) {
      return;
    }
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (pSVar7 = (pRVar16->fields).chessBoard, pSVar7 == (System_Int32_array *)0x0))
    goto LAB_181d49333;
    FUN_180015b40(pSVar7,(longlong)iVar1,(longlong)iVar2);
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (pSVar7 = (pRVar16->fields).chessBoard, pSVar7 == (System_Int32_array *)0x0))
    goto LAB_181d49333;
    FUN_180015b40(pSVar7,(longlong)x,(longlong)y);
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    pRVar8 = (pRVar16->fields).movingOfChess;
    pCVar5 = (pRVar16->fields).lastChessOrGrid;
    if (pCVar5 == (ChessOrGrid_o *)0x0) goto LAB_181d49333;
    pUVar13 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pCVar5,0);
    pUVar14 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
    if (pRVar8 == (RZMovingOfChess_o *)0x0) goto LAB_181d49333;
    RZMovingOfChess__IsEat(pRVar8,pUVar13,pUVar14,iVar1,iVar2,x,y,(MethodInfo *)0x0);
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    (pRVar16->fields).chessMove = true;
    pRVar16 = (__this->fields).gameManager;
    if (pRVar16 == (RZGameManager_o *)0x0) goto LAB_181d49333;
    (pRVar16->fields).lastChessOrGrid = (ChessOrGrid_o *)0x0;
    pRVar15 = (RZUIManager_o *)FUN_181d30110();
    if (pRVar15 == (RZUIManager_o *)0x0) goto LAB_181d49333;
    RZUIManager__ShowTip(pRVar15,STR_____2727840,(MethodInfo *)0x0);
    pRVar16 = (__this->fields).gameManager;
    if ((pRVar16 == (RZGameManager_o *)0x0) ||
       (__this_00 = (pRVar16->fields).checkmate, __this_00 == (Checkmate_o *)0x0))
    goto LAB_181d49333;
    Checkmate__JudgeIfCheckmate(__this_00,(MethodInfo *)0x0);
  }
  pRVar16 = (__this->fields).gameManager;
  if (pRVar16 != (RZGameManager_o *)0x0) {
    RZGameManager__HideClickUI(pRVar16,(MethodInfo *)0x0);
    return;
  }
LAB_181d49333:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChessOrGrid$$Robot @ 181d49340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__Robot(ChessOrGrid_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  RZUIManager_o *__this_00;
  longlong lVar2;
  longlong *plVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ChessOrGrid_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    if ((pRVar1->fields).chessMove != false) {
      return;
    }
    if ((pRVar1->fields).gameOver != false) {
      return;
    }
    if ((pRVar1->fields).IsCkReturn != false) {
      return;
    }
    __this_00 = (RZUIManager_o *)FUN_181d30110();
    if (__this_00 != (RZUIManager_o *)0x0) {
      RZUIManager__ShowImgToBlack(__this_00,(MethodInfo *)0x0);
      if (DAT_1826d586b == '\0') {
        local_68 = (longlong *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f08 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f0c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d586b = '\x01';
      }
      local_44 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_20 = __this;
      lVar2 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar2 != 0) {
        if (((*(longlong *)(lVar2 + 0x40) != 0) &&
            (plVar3 = *(longlong **)(*(longlong *)(lVar2 + 0x40) + 0x18), plVar3 != (longlong *)0x0)
            ) || (plVar3 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar3 != (longlong *)0x0)) {
          (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
        }
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        local_68._0_4_ = SUB84(plVar3,0);
        local_68._4_4_ = (undefined4)((ulonglong)plVar3 >> 0x20);
        local_40 = (undefined4)local_68;
        uStack_3c = local_68._4_4_;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_48 = 0xffffffff;
        local_68 = plVar3;
        FUN_180c1cd80(&local_68,&local_48,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ChessOrGrid_<Move>d__11>__
                     );
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChessOrGrid$$Move @ 181d494a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessOrGrid__Move(ChessOrGrid_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ChessOrGrid_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d586b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f0c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586b = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d4955f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d4955f:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1cd80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ChessOrGrid_<Move>d__11>__
               );
  return;
}


