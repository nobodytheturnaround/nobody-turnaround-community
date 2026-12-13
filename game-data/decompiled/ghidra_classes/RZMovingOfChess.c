// ==== RZMovingOfChess$$.ctor @ 180a23000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess___ctor
               (RZMovingOfChess_o *__this,RZGameManager_o *mGameManager,MethodInfo *method)

{
  ChessReseting_Chess_array *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5568 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c114 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5568 = '\x01';
  }
  local_28 = 8;
  local_20 = 0x50;
  pCVar1 = (ChessReseting_Chess_array *)FUN_18010dde0(ChessReseting_Chess____TypeInfo,&local_28,0);
  (__this->fields).moveList = pCVar1;
  (__this->fields).gameManager = mGameManager;
  return;
}


// ==== RZMovingOfChess$$IsMove @ 180a230b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__IsMove
               (RZMovingOfChess_o *__this,UnityEngine_GameObject_o *chessGo,
               UnityEngine_GameObject_o *targetGrid,int32_t x1,int32_t y1,int32_t x2,int32_t y2,
               MethodInfo *method)

{
  uint uVar1;
  RZGameManager_o *pRVar2;
  System_Int32_array *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  Il2CppClass *pIVar5;
  intptr_t *piVar6;
  Il2CppObject *pIVar7;
  ChessToMove_o *__this_01;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar10;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c54cc == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c10c + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54cc = '\x01';
  }
  pIVar7 = (Il2CppObject *)FUN_18011e230(RZMovingOfChess_<>c__DisplayClass5_0_TypeInfo);
  if (pIVar7 != (Il2CppObject *)0x0) {
    pIVar7[1].klass = (Il2CppClass *)__this;
    pIVar7[1].monitor = chessGo;
    pIVar7[2].klass = (Il2CppClass *)targetGrid;
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 != (RZGameManager_o *)0x0) &&
       (pSVar3 = (pRVar2->fields).chessBoard, pSVar3 != (System_Int32_array *)0x0)) {
      uVar1 = (uint)pSVar3->bounds->length;
      if (uVar1 <= (uint)x1) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar9 = pSVar3->bounds[1].length;
      if ((uint)lVar9 <= (uint)y1) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (uVar1 <= (uint)x2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)lVar9 <= (uint)y2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar3->m_Items[x2 * lVar9 + (longlong)y2] = pSVar3->m_Items[x1 * lVar9 + (longlong)y1];
      pRVar2 = (__this->fields).gameManager;
      if ((pRVar2 != (RZGameManager_o *)0x0) &&
         (pSVar3 = (pRVar2->fields).chessBoard, pSVar3 != (System_Int32_array *)0x0)) {
        if ((uint)pSVar3->bounds->length <= (uint)x1) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar9 = pSVar3->bounds[1].length;
        if ((uint)lVar9 <= (uint)y1) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar3->m_Items[x1 * lVar9 + (longlong)y1] = 0;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar4->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Move_26de158,(MethodInfo *)0x0);
          if (pIVar7[1].monitor != (void *)0x0) {
            __this_01 = (ChessToMove_o *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (pIVar7[1].monitor,
                                   Method_UnityEngine_GameObject_GetComponent<ChessToMove>__);
            pIVar5 = pIVar7[2].klass;
            if (pIVar5 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar9 = (*DAT_1826cbf40)(pIVar5);
              if (lVar9 != 0) {
                local_48.x = 0.0;
                local_48.y = 0.0;
                local_48.z = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar9,&local_48);
                _action = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar6 = Method_RZMovingOfChess_<>c__DisplayClass5_0_<IsMove>b__0__;
                (_action->fields).super.super.method_ptr =
                     *Method_RZMovingOfChess_<>c__DisplayClass5_0_<IsMove>b__0__;
                (_action->fields).super.super.method = (intptr_t)piVar6;
                (_action->fields).super.super.m_target = pIVar7;
                if (__this_01 != (ChessToMove_o *)0x0) {
                  local_38._0_4_ = local_48.x;
                  local_38._4_4_ = local_48.y;
                  local_38._8_4_ = local_48.z;
                  ChessToMove__Init(__this_01,(UnityEngine_Vector3_o *)local_38,DAT_182365dcc,
                                    _action,(MethodInfo *)0x0);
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


// ==== RZMovingOfChess$$IsEat @ 180a233f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__IsEat
               (RZMovingOfChess_o *__this,UnityEngine_GameObject_o *firstChess,
               UnityEngine_GameObject_o *secondChess,int32_t x1,int32_t y1,int32_t x2,int32_t y2,
               MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  void *pvVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong lVar8;
  ChessToMove_o *__this_01;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar9;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c54d6 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c104 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d6 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZMovingOfChess_<>c__DisplayClass6_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    pIVar6[1].monitor = secondChess;
    pIVar6[2].klass = (Il2CppClass *)firstChess;
    *(int32_t *)&pIVar6[2].monitor = x2;
    *(int32_t *)((longlong)&pIVar6[2].monitor + 4) = y2;
    *(int32_t *)&pIVar6[3].klass = x1;
    *(int32_t *)((longlong)&pIVar6[3].klass + 4) = y1;
    if (firstChess != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(firstChess);
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 != (RZGameManager_o *)0x0) && (lVar8 != 0)) {
        pUVar2 = (pRVar1->fields).EatMoveParent;
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb658 = pcVar7;
        }
        (*DAT_1826cb658)(lVar8,pUVar2);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Eat_26ddc88,(MethodInfo *)0x0);
          if (pIVar6[2].klass != (Il2CppClass *)0x0) {
            __this_01 = (ChessToMove_o *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (pIVar6[2].klass,
                                   Method_UnityEngine_GameObject_GetComponent<ChessToMove>__);
            pvVar4 = pIVar6[1].monitor;
            if (pvVar4 != (void *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              lVar8 = (*DAT_1826cbf40)(pvVar4);
              if (lVar8 != 0) {
                local_48.x = 0.0;
                local_48.y = 0.0;
                local_48.z = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cade8 = pcVar7;
                }
                (*DAT_1826cade8)(lVar8,&local_48);
                _action = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar5 = Method_RZMovingOfChess_<>c__DisplayClass6_0_<IsEat>b__0__;
                (_action->fields).super.super.method_ptr =
                     *Method_RZMovingOfChess_<>c__DisplayClass6_0_<IsEat>b__0__;
                (_action->fields).super.super.method = (intptr_t)piVar5;
                (_action->fields).super.super.m_target = pIVar6;
                if (__this_01 != (ChessToMove_o *)0x0) {
                  local_38._0_4_ = local_48.x;
                  local_38._4_4_ = local_48.y;
                  local_38._8_4_ = local_48.z;
                  ChessToMove__Init(__this_01,(UnityEngine_Vector3_o *)local_38,DAT_182365dcc,
                                    _action,(MethodInfo *)0x0);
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


// ==== RZMovingOfChess$$ClickChess @ 180a236f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__ClickChess
               (RZMovingOfChess_o *__this,int32_t fromX,int32_t fromY,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  System_Int32_array *position;
  longlong lVar2;
  Rules_o *pRVar3;
  bool bVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  pRVar1 = (__this->fields).gameManager;
  if ((pRVar1 == (RZGameManager_o *)0x0) ||
     (position = (pRVar1->fields).chessBoard, position == (System_Int32_array *)0x0)) {
LAB_180a23a57:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)position->bounds->length <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)fromY) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  switch(position->m_Items[fromX * lVar2 + (longlong)fromY]) {
  case 1:
    iVar6 = 0;
    do {
      iVar7 = 3;
      do {
        pRVar1 = (__this->fields).gameManager;
        if ((pRVar1 == (RZGameManager_o *)0x0) ||
           (pRVar3 = (pRVar1->fields).rules, pRVar3 == (Rules_o *)0x0)) goto LAB_180a23a57;
        bVar4 = Rules__IsValidMove(pRVar3,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        if (bVar4) {
          RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    break;
  case 2:
  case 9:
    RZMovingOfChess__GetJuMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
    break;
  case 3:
  case 10:
    RZMovingOfChess__GetMaMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
    break;
  case 4:
  case 0xb:
    RZMovingOfChess__GetPaoMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
    break;
  case 5:
    iVar6 = 0;
    do {
      iVar7 = 3;
      do {
        pRVar1 = (__this->fields).gameManager;
        if ((pRVar1 == (RZGameManager_o *)0x0) ||
           (pRVar3 = (pRVar1->fields).rules, pRVar3 == (Rules_o *)0x0)) goto LAB_180a23a57;
        bVar4 = Rules__IsValidMove(pRVar3,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        if (bVar4) {
          RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    break;
  case 6:
  case 0xd:
    RZMovingOfChess__GetXiangMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
    break;
  case 7:
    RZMovingOfChess__GetB_BingMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
    break;
  case 8:
    iVar6 = 7;
    do {
      iVar7 = 3;
      do {
        pRVar1 = (__this->fields).gameManager;
        if ((pRVar1 == (RZGameManager_o *)0x0) ||
           (pRVar3 = (pRVar1->fields).rules, pRVar3 == (Rules_o *)0x0)) goto LAB_180a23a57;
        bVar4 = Rules__IsValidMove(pRVar3,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        if (bVar4) {
          RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
    break;
  case 0xc:
    iVar6 = 7;
    do {
      iVar7 = 3;
      do {
        pRVar1 = (__this->fields).gameManager;
        if ((pRVar1 == (RZGameManager_o *)0x0) ||
           (pRVar3 = (pRVar1->fields).rules, pRVar3 == (Rules_o *)0x0)) goto LAB_180a23a57;
        bVar4 = Rules__IsValidMove(pRVar3,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        if (bVar4) {
          RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar7,(MethodInfo *)0x0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
    break;
  case 0xe:
    RZMovingOfChess__GetR_BingMove(__this,position,fromX,fromY,(MethodInfo *)0x0);
  }
  return;
}


// ==== RZMovingOfChess$$GetB_ShiMove @ 180a23ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetB_ShiMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  bool bVar2;
  int ToY;
  int ToX;
  
  ToX = 0;
  do {
    ToY = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (__this_00 = (pRVar1->fields).rules, __this_00 == (Rules_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = Rules__IsValidMove(__this_00,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      if (bVar2) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      }
      ToY = ToY + 1;
    } while (ToY < 6);
    ToX = ToX + 1;
    if (2 < ToX) {
      return;
    }
  } while( true );
}


// ==== RZMovingOfChess$$GetR_ShiMove @ 180a23b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetR_ShiMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  bool bVar2;
  int ToY;
  int ToX;
  
  ToX = 7;
  do {
    ToY = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (__this_00 = (pRVar1->fields).rules, __this_00 == (Rules_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = Rules__IsValidMove(__this_00,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      if (bVar2) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      }
      ToY = ToY + 1;
    } while (ToY < 6);
    ToX = ToX + 1;
    if (9 < ToX) {
      return;
    }
  } while( true );
}


// ==== RZMovingOfChess$$GetJuMove @ 180a23c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetJuMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  Rules_o *pRVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar11 = (longlong)fromY;
  lVar10 = (longlong)fromX;
  if (position != (System_Int32_array *)0x0) {
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= (uint)fromY) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    iVar1 = position->m_Items[lVar10 * lVar2 + lVar11];
    uVar8 = fromY;
    while (uVar8 = uVar8 + 1, uVar5 = fromY, (int)uVar8 < 9) {
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar2 = position->bounds[1].length;
      if ((uint)lVar2 <= uVar8) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (position->m_Items[lVar10 * lVar2 + (longlong)(int)uVar8] != 0) {
        pRVar3 = (__this->fields).gameManager;
        if ((pRVar3 == (RZGameManager_o *)0x0) ||
           (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,lVar10),
           pRVar4 == (Rules_o *)0x0)) goto LAB_180a2404e;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a23eb7;
        }
        else {
          if (iVar1 < 8) {
            uVar6 = iVar7 - 1;
          }
          else {
LAB_180a23eb7:
            if (0xe < iVar1) goto LAB_180a23ec9;
            uVar6 = iVar7 - 8;
          }
          if (uVar6 < 7) break;
        }
LAB_180a23ec9:
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar8,(MethodInfo *)0x0);
        break;
      }
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar8,(MethodInfo *)0x0);
    }
    do {
      uVar5 = uVar5 - 1;
      uVar8 = fromX;
      if ((int)uVar5 < 0) goto joined_r0x000180a23d85;
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar2 = position->bounds[1].length;
      if ((uint)lVar2 <= uVar5) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (position->m_Items[lVar10 * lVar2 + (longlong)(int)uVar5] != 0) {
        pRVar3 = (__this->fields).gameManager;
        if ((pRVar3 == (RZGameManager_o *)0x0) ||
           (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,lVar10),
           pRVar4 == (Rules_o *)0x0)) break;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a23f2e;
        }
        else {
          if (iVar1 < 8) {
            uVar6 = iVar7 - 1;
          }
          else {
LAB_180a23f2e:
            if (0xe < iVar1) goto LAB_180a23f40;
            uVar6 = iVar7 - 8;
          }
          if (uVar6 < 7) goto joined_r0x000180a23d85;
        }
LAB_180a23f40:
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar5,(MethodInfo *)0x0);
        goto joined_r0x000180a23d85;
      }
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar5,(MethodInfo *)0x0);
    } while( true );
  }
LAB_180a2404e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
joined_r0x000180a23d85:
  uVar8 = uVar8 + 1;
  uVar5 = fromX;
  if (9 < (int)uVar8) goto joined_r0x000180a23df4;
  if ((uint)position->bounds->length <= uVar8) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  lVar10 = position->bounds[1].length;
  if ((uint)lVar10 <= (uint)fromY) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if (position->m_Items[(int)uVar8 * lVar10 + lVar11] != 0) {
    pRVar3 = (__this->fields).gameManager;
    if ((pRVar3 == (RZGameManager_o *)0x0) ||
       (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,(longlong)(int)uVar8,lVar11)
       , pRVar4 == (Rules_o *)0x0)) goto LAB_180a2404e;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a23fa5;
    }
    else {
      if (iVar1 < 8) {
        uVar6 = iVar7 - 1;
      }
      else {
LAB_180a23fa5:
        if (0xe < iVar1) goto LAB_180a23fb7;
        uVar6 = iVar7 - 8;
      }
      if (uVar6 < 7) goto joined_r0x000180a23df4;
    }
LAB_180a23fb7:
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar8,fromY,(MethodInfo *)0x0);
    goto joined_r0x000180a23df4;
  }
  RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar8,fromY,(MethodInfo *)0x0);
  goto joined_r0x000180a23d85;
joined_r0x000180a23df4:
  while( true ) {
    uVar5 = uVar5 - 1;
    if ((int)uVar5 < 0) {
      return;
    }
    if ((uint)position->bounds->length <= uVar5) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    lVar10 = position->bounds[1].length;
    if ((uint)lVar10 <= (uint)fromY) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (position->m_Items[(int)uVar5 * lVar10 + lVar11] != 0) break;
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar5,fromY,(MethodInfo *)0x0);
  }
  pRVar3 = (__this->fields).gameManager;
  if ((pRVar3 == (RZGameManager_o *)0x0) ||
     (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,(longlong)(int)uVar5,lVar11),
     pRVar4 == (Rules_o *)0x0)) goto LAB_180a2404e;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a24026;
LAB_180a24014:
    if (0xe < iVar1) goto LAB_180a24026;
    uVar8 = iVar7 - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a24014;
    uVar8 = iVar7 - 1;
  }
  if (uVar8 < 7) {
    return;
  }
LAB_180a24026:
  RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar5,fromY,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetMaMove @ 180a24100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetMaMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *pRVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = fromX + 2;
  iVar5 = fromY + 1;
  if ((iVar4 < 10) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    }
  }
  iVar6 = fromX + -2;
  if ((-1 < iVar6) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    }
  }
  iVar5 = fromY + -1;
  if ((iVar4 < 10) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    }
  }
  if ((-1 < iVar6) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    }
  }
  iVar4 = fromX + 1;
  iVar5 = fromY + 2;
  if ((iVar4 < 10) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    }
  }
  iVar6 = fromX + -1;
  if ((-1 < iVar6) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    }
  }
  iVar5 = fromY + -2;
  if ((iVar4 < 10) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a244a2;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    }
  }
  if ((-1 < iVar6) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) {
LAB_180a244a2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RZMovingOfChess$$GetPaoMove @ 180a244b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetPaoMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  int iVar1;
  Il2CppArrayBounds *pIVar2;
  longlong lVar3;
  RZGameManager_o *pRVar4;
  Rules_o *pRVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = (longlong)fromY;
  lVar12 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) {
LAB_180a248fb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar2 = position->bounds;
  if ((uint)pIVar2->length <= (uint)fromX) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((uint)pIVar2[1].length <= (uint)fromY) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  bVar6 = false;
  iVar1 = position->m_Items[lVar12 * pIVar2[1].length + lVar11];
  uVar7 = fromY;
  while (uVar7 = uVar7 + 1, (int)uVar7 < 9) {
    if ((uint)pIVar2->length <= (uint)fromX) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((uint)pIVar2[1].length <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * pIVar2[1].length + (longlong)(int)uVar7] == 0) {
      if (!bVar6) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar7,(MethodInfo *)0x0);
        pIVar2 = position->bounds;
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,lVar12),
           pRVar5 == (Rules_o *)0x0)) goto LAB_180a248fb;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a2460d;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a2460d:
            if (0xe < iVar1) goto LAB_180a2461f;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a2461f:
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar7,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromY;
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar3 = position->bounds[1].length;
    if ((uint)lVar3 <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * lVar3 + (longlong)(int)uVar7] == 0) {
      if (!bVar6) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar7,(MethodInfo *)0x0);
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,lVar12),
           pRVar5 == (Rules_o *)0x0)) goto LAB_180a248fb;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a24709;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a24709:
            if (0xe < iVar1) goto LAB_180a2471b;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a2471b:
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,uVar7,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromX;
  while (uVar7 = uVar7 + 1, (int)uVar7 < 10) {
    if ((uint)position->bounds->length <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar12 = position->bounds[1].length;
    if ((uint)lVar12 <= (uint)fromY) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * (int)uVar7 + lVar11] == 0) {
      if (!bVar6) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar7,fromY,(MethodInfo *)0x0);
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules,
           iVar8 = FUN_180015b40(position,(longlong)(int)uVar7,lVar11), pRVar5 == (Rules_o *)0x0))
        goto LAB_180a248fb;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a24809;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a24809:
            if (0xe < iVar1) goto LAB_180a2481b;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a2481b:
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar7,fromY,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromX;
  while( true ) {
    while( true ) {
      uVar7 = uVar7 - 1;
      if ((int)uVar7 < 0) {
        return;
      }
      if ((uint)position->bounds->length <= uVar7) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar12 = position->bounds[1].length;
      if ((uint)lVar12 <= (uint)fromY) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (position->m_Items[lVar12 * (int)uVar7 + lVar11] != 0) break;
      if (!bVar6) {
        RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar7,fromY,(MethodInfo *)0x0);
      }
    }
    if (bVar6) break;
    bVar6 = true;
  }
  pRVar4 = (__this->fields).gameManager;
  if ((pRVar4 == (RZGameManager_o *)0x0) ||
     (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,(longlong)(int)uVar7,lVar11),
     pRVar5 == (Rules_o *)0x0)) goto LAB_180a248fb;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a248d4;
LAB_180a248c6:
    if (0xe < iVar1) goto LAB_180a248d4;
    uVar9 = iVar8 - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a248c6;
    uVar9 = iVar8 - 1;
  }
  if (uVar9 < 7) {
    return;
  }
LAB_180a248d4:
  RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,uVar7,fromY,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetXiangMove @ 180a249b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetXiangMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *pRVar2;
  bool bVar3;
  int iVar4;
  int ToX;
  int ToX_00;
  
  ToX = fromX + 2;
  iVar4 = fromY + 2;
  if ((ToX < 10) && (iVar4 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a24b91;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    }
  }
  ToX_00 = fromX + -2;
  if ((-1 < ToX_00) && (iVar4 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a24b91;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    }
  }
  iVar4 = fromY + -2;
  if ((ToX < 10) && (-1 < iVar4)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a24b91;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    }
  }
  if ((-1 < ToX_00) && (-1 < iVar4)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) {
LAB_180a24b91:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RZMovingOfChess$$GetB_BingMove @ 180a24ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetB_BingMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) goto LAB_180a24dc4;
  uVar4 = (uint)position->bounds->length;
  if (uVar4 <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)fromY) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  iVar1 = position->m_Items[lVar6 * lVar2 + (longlong)fromY];
  if (fromX + 1 < 10) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a24dc4;
    if (uVar4 <= (uint)(lVar6 + 1)) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a24dc4;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a24c4e;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[lVar2 * (lVar6 + 1) + (longlong)fromY] - 1;
      }
      else {
LAB_180a24c4e:
        if (0xe < iVar1) goto LAB_180a24c5b;
        uVar4 = position->m_Items[lVar2 * (lVar6 + 1) + (longlong)fromY] - 8;
      }
      if (uVar4 < 7) goto LAB_180a24c7e;
    }
LAB_180a24c5b:
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX + 1,fromY,(MethodInfo *)0x0);
  }
LAB_180a24c7e:
  if (fromX < 5) {
    return;
  }
  if (fromY + 1 < 9) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a24dc4;
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= fromY + 1U) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a24dc4;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a24ce9;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 1;
      }
      else {
LAB_180a24ce9:
        if (0xe < iVar1) goto LAB_180a24cf6;
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 8;
      }
      if (uVar4 < 7) goto LAB_180a24d18;
    }
LAB_180a24cf6:
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,fromY + 1,(MethodInfo *)0x0);
  }
LAB_180a24d18:
  if (fromY + -1 < 0) {
    return;
  }
  pRVar3 = (__this->fields).gameManager;
  if (pRVar3 == (RZGameManager_o *)0x0) {
LAB_180a24dc4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)position->bounds->length <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= fromY - 1U) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a24dc4;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a24d83;
LAB_180a24d76:
    if (0xe < iVar1) goto LAB_180a24d83;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a24d76;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 1;
  }
  if (uVar4 < 7) {
    return;
  }
LAB_180a24d83:
  RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,fromY + -1,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetR_BingMove @ 180a24e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetR_BingMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) goto LAB_180a25063;
  uVar4 = (uint)position->bounds->length;
  if (uVar4 <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)fromY) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  iVar1 = position->m_Items[lVar6 * lVar2 + (longlong)fromY];
  if (-1 < fromX + -1) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a25063;
    if (uVar4 <= (uint)(lVar6 + -1)) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a25063;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a24eed;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[lVar2 * (lVar6 + -1) + (longlong)fromY] - 1;
      }
      else {
LAB_180a24eed:
        if (0xe < iVar1) goto LAB_180a24efa;
        uVar4 = position->m_Items[lVar2 * (lVar6 + -1) + (longlong)fromY] - 8;
      }
      if (uVar4 < 7) goto LAB_180a24f1d;
    }
LAB_180a24efa:
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX + -1,fromY,(MethodInfo *)0x0);
  }
LAB_180a24f1d:
  if (4 < fromX) {
    return;
  }
  if (fromY + 1 < 9) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a25063;
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= fromY + 1U) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a25063;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a24f88;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 1;
      }
      else {
LAB_180a24f88:
        if (0xe < iVar1) goto LAB_180a24f95;
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 8;
      }
      if (uVar4 < 7) goto LAB_180a24fb7;
    }
LAB_180a24f95:
    RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,fromY + 1,(MethodInfo *)0x0);
  }
LAB_180a24fb7:
  if (fromY + -1 < 0) {
    return;
  }
  pRVar3 = (__this->fields).gameManager;
  if (pRVar3 == (RZGameManager_o *)0x0) {
LAB_180a25063:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)position->bounds->length <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= fromY - 1U) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a25063;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a25022;
LAB_180a25015:
    if (0xe < iVar1) goto LAB_180a25022;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a25015;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 1;
  }
  if (uVar4 < 7) {
    return;
  }
LAB_180a25022:
  RZMovingOfChess__GetCanMovePos(__this,position,fromX,fromY,fromX,fromY + -1,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetB_ShiMove @ 180a250e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetB_ShiMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  bool bVar2;
  int ToY;
  int ToX;
  
  ToX = 0;
  do {
    ToY = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (__this_00 = (pRVar1->fields).rules, __this_00 == (Rules_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = Rules__IsValidMove(__this_00,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      if (bVar2) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX,ToY,depth,(MethodInfo *)0x0);
      }
      ToY = ToY + 1;
    } while (ToY < 6);
    ToX = ToX + 1;
    if (2 < ToX) {
      return;
    }
  } while( true );
}


// ==== RZMovingOfChess$$GetR_ShiMove @ 180a251b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetR_ShiMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  bool bVar2;
  int ToY;
  int ToX;
  
  ToX = 7;
  do {
    ToY = 3;
    do {
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 == (RZGameManager_o *)0x0) ||
         (__this_00 = (pRVar1->fields).rules, __this_00 == (Rules_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = Rules__IsValidMove(__this_00,position,fromX,fromY,ToX,ToY,(MethodInfo *)0x0);
      if (bVar2) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX,ToY,depth,(MethodInfo *)0x0);
      }
      ToY = ToY + 1;
    } while (ToY < 6);
    ToX = ToX + 1;
    if (9 < ToX) {
      return;
    }
  } while( true );
}


// ==== RZMovingOfChess$$GetJuMove @ 180a25280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetJuMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  Rules_o *pRVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar11 = (longlong)fromY;
  lVar10 = (longlong)fromX;
  if (position != (System_Int32_array *)0x0) {
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= (uint)fromY) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    iVar1 = position->m_Items[lVar10 * lVar2 + lVar11];
    uVar8 = fromY;
    while (uVar8 = uVar8 + 1, uVar5 = fromY, (int)uVar8 < 9) {
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar2 = position->bounds[1].length;
      if ((uint)lVar2 <= uVar8) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (position->m_Items[lVar10 * lVar2 + (longlong)(int)uVar8] != 0) {
        pRVar3 = (__this->fields).gameManager;
        if ((pRVar3 == (RZGameManager_o *)0x0) ||
           (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position),
           pRVar4 == (Rules_o *)0x0)) goto LAB_180a2569b;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a2538e;
        }
        else {
          if (iVar1 < 8) {
            uVar6 = iVar7 - 1;
          }
          else {
LAB_180a2538e:
            if (0xe < iVar1) goto LAB_180a2539c;
            uVar6 = iVar7 - 8;
          }
          if (uVar6 < 7) break;
        }
LAB_180a2539c:
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar8,depth,(MethodInfo *)0x0);
        break;
      }
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar8,depth,(MethodInfo *)0x0);
    }
    do {
      uVar5 = uVar5 - 1;
      uVar8 = fromX;
      if ((int)uVar5 < 0) goto joined_r0x000180a2543d;
      if ((uint)position->bounds->length <= (uint)fromX) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar2 = position->bounds[1].length;
      if ((uint)lVar2 <= uVar5) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (position->m_Items[lVar10 * lVar2 + (longlong)(int)uVar5] != 0) {
        pRVar3 = (__this->fields).gameManager;
        if ((pRVar3 == (RZGameManager_o *)0x0) ||
           (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position),
           pRVar4 == (Rules_o *)0x0)) break;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a254f1;
        }
        else {
          if (iVar1 < 8) {
            uVar6 = iVar7 - 1;
          }
          else {
LAB_180a254f1:
            if (0xe < iVar1) goto LAB_180a25503;
            uVar6 = iVar7 - 8;
          }
          if (uVar6 < 7) goto joined_r0x000180a2543d;
        }
LAB_180a25503:
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar5,depth,(MethodInfo *)0x0);
        goto joined_r0x000180a2543d;
      }
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar5,depth,(MethodInfo *)0x0);
    } while( true );
  }
LAB_180a2569b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
joined_r0x000180a2543d:
  uVar8 = uVar8 + 1;
  uVar5 = fromX;
  if (9 < (int)uVar8) goto joined_r0x000180a255ad;
  if ((uint)position->bounds->length <= uVar8) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  lVar10 = position->bounds[1].length;
  if ((uint)lVar10 <= (uint)fromY) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if (position->m_Items[(int)uVar8 * lVar10 + lVar11] != 0) {
    pRVar3 = (__this->fields).gameManager;
    if ((pRVar3 == (RZGameManager_o *)0x0) ||
       (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,(longlong)(int)uVar8,lVar11)
       , pRVar4 == (Rules_o *)0x0)) goto LAB_180a2569b;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a2556d;
    }
    else {
      if (iVar1 < 8) {
        uVar6 = iVar7 - 1;
      }
      else {
LAB_180a2556d:
        if (0xe < iVar1) goto LAB_180a2557b;
        uVar6 = iVar7 - 8;
      }
      if (uVar6 < 7) goto joined_r0x000180a255ad;
    }
LAB_180a2557b:
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar8,fromY,depth,(MethodInfo *)0x0);
    goto joined_r0x000180a255ad;
  }
  RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar8,fromY,depth,(MethodInfo *)0x0);
  goto joined_r0x000180a2543d;
joined_r0x000180a255ad:
  while( true ) {
    uVar5 = uVar5 - 1;
    if ((int)uVar5 < 0) {
      return;
    }
    if ((uint)position->bounds->length <= uVar5) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    lVar10 = position->bounds[1].length;
    if ((uint)lVar10 <= (uint)fromY) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (position->m_Items[(int)uVar5 * lVar10 + lVar11] != 0) break;
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar5,fromY,depth,(MethodInfo *)0x0);
  }
  pRVar3 = (__this->fields).gameManager;
  if ((pRVar3 == (RZGameManager_o *)0x0) ||
     (pRVar4 = (pRVar3->fields).rules, iVar7 = FUN_180015b40(position,(longlong)(int)uVar5,lVar11),
     pRVar4 == (Rules_o *)0x0)) goto LAB_180a2569b;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a2566e;
LAB_180a25660:
    if (0xe < iVar1) goto LAB_180a2566e;
    uVar8 = iVar7 - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a25660;
    uVar8 = iVar7 - 1;
  }
  if (uVar8 < 7) {
    return;
  }
LAB_180a2566e:
  RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar5,fromY,depth,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetMaMove @ 180a25750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetMaMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *pRVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = fromX + 2;
  iVar5 = fromY + 1;
  if ((iVar4 < 10) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar4,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  iVar6 = fromX + -2;
  if ((-1 < iVar6) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar6,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  iVar5 = fromY + -1;
  if ((iVar4 < 10) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar4,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  if ((-1 < iVar6) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar6,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  iVar4 = fromX + 1;
  iVar5 = fromY + 2;
  if ((iVar4 < 10) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar4,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  iVar6 = fromX + -1;
  if ((-1 < iVar6) && (iVar5 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar6,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  iVar5 = fromY + -2;
  if ((iVar4 < 10) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a25b50;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar4,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar4,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  if ((-1 < iVar6) && (-1 < iVar5)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) {
LAB_180a25b50:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,iVar6,iVar5,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,iVar6,iVar5,depth,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RZMovingOfChess$$GetPaoMove @ 180a25b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetPaoMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  int iVar1;
  Il2CppArrayBounds *pIVar2;
  longlong lVar3;
  RZGameManager_o *pRVar4;
  Rules_o *pRVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar11 = (longlong)fromY;
  lVar12 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) {
LAB_180a25ffa:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar2 = position->bounds;
  if ((uint)pIVar2->length <= (uint)fromX) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((uint)pIVar2[1].length <= (uint)fromY) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  bVar6 = false;
  iVar1 = position->m_Items[lVar12 * pIVar2[1].length + lVar11];
  uVar7 = fromY;
  while (uVar7 = uVar7 + 1, (int)uVar7 < 9) {
    if ((uint)pIVar2->length <= (uint)fromX) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((uint)pIVar2[1].length <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * pIVar2[1].length + (longlong)(int)uVar7] == 0) {
      if (!bVar6) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar7,depth,(MethodInfo *)0x0);
        pIVar2 = position->bounds;
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,lVar12),
           pRVar5 == (Rules_o *)0x0)) goto LAB_180a25ffa;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a25ccd;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a25ccd:
            if (0xe < iVar1) goto LAB_180a25cdf;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a25cdf:
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar7,depth,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromY;
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar3 = position->bounds[1].length;
    if ((uint)lVar3 <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * lVar3 + (longlong)(int)uVar7] == 0) {
      if (!bVar6) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar7,depth,(MethodInfo *)0x0);
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,lVar12),
           pRVar5 == (Rules_o *)0x0)) goto LAB_180a25ffa;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a25de9;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a25de9:
            if (0xe < iVar1) goto LAB_180a25dfb;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a25dfb:
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,uVar7,depth,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromX;
  while (uVar7 = uVar7 + 1, (int)uVar7 < 10) {
    if ((uint)position->bounds->length <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar12 = position->bounds[1].length;
    if ((uint)lVar12 <= (uint)fromY) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (position->m_Items[lVar12 * (int)uVar7 + lVar11] == 0) {
      if (!bVar6) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar7,fromY,depth,(MethodInfo *)0x0);
      }
    }
    else {
      if (bVar6) {
        pRVar4 = (__this->fields).gameManager;
        if ((pRVar4 == (RZGameManager_o *)0x0) ||
           (pRVar5 = (pRVar4->fields).rules,
           iVar8 = FUN_180015b40(position,(longlong)(int)uVar7,lVar11), pRVar5 == (Rules_o *)0x0))
        goto LAB_180a25ffa;
        if (iVar1 < 1) {
          if (7 < iVar1) goto LAB_180a25ef9;
        }
        else {
          if (iVar1 < 8) {
            uVar9 = iVar8 - 1;
          }
          else {
LAB_180a25ef9:
            if (0xe < iVar1) goto LAB_180a25f0b;
            uVar9 = iVar8 - 8;
          }
          if (uVar9 < 7) break;
        }
LAB_180a25f0b:
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar7,fromY,depth,(MethodInfo *)0x0);
        break;
      }
      bVar6 = true;
    }
  }
  bVar6 = false;
  uVar7 = fromX;
  while( true ) {
    while( true ) {
      uVar7 = uVar7 - 1;
      if ((int)uVar7 < 0) {
        return;
      }
      if ((uint)position->bounds->length <= uVar7) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar12 = position->bounds[1].length;
      if ((uint)lVar12 <= (uint)fromY) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (position->m_Items[lVar12 * (int)uVar7 + lVar11] != 0) break;
      if (!bVar6) {
        RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar7,fromY,depth,(MethodInfo *)0x0);
      }
    }
    if (bVar6) break;
    bVar6 = true;
  }
  pRVar4 = (__this->fields).gameManager;
  if ((pRVar4 == (RZGameManager_o *)0x0) ||
     (pRVar5 = (pRVar4->fields).rules, iVar8 = FUN_180015b40(position,(longlong)(int)uVar7,lVar11),
     pRVar5 == (Rules_o *)0x0)) goto LAB_180a25ffa;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a25fce;
LAB_180a25fc0:
    if (0xe < iVar1) goto LAB_180a25fce;
    uVar9 = iVar8 - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a25fc0;
    uVar9 = iVar8 - 1;
  }
  if (uVar9 < 7) {
    return;
  }
LAB_180a25fce:
  RZMovingOfChess__AddMove(__this,position,fromX,fromY,uVar7,fromY,depth,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetXiangMove @ 180a260a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetXiangMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *pRVar2;
  bool bVar3;
  int iVar4;
  int ToX;
  int ToX_00;
  
  ToX = fromX + 2;
  iVar4 = fromY + 2;
  if ((ToX < 10) && (iVar4 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a262b5;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX,iVar4,depth,(MethodInfo *)0x0);
    }
  }
  ToX_00 = fromX + -2;
  if ((-1 < ToX_00) && (iVar4 < 9)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a262b5;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX_00,iVar4,depth,(MethodInfo *)0x0);
    }
  }
  iVar4 = fromY + -2;
  if ((ToX < 10) && (-1 < iVar4)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) goto LAB_180a262b5;
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX,iVar4,depth,(MethodInfo *)0x0);
    }
  }
  if ((-1 < ToX_00) && (-1 < iVar4)) {
    pRVar1 = (__this->fields).gameManager;
    if ((pRVar1 == (RZGameManager_o *)0x0) ||
       (pRVar2 = (pRVar1->fields).rules, pRVar2 == (Rules_o *)0x0)) {
LAB_180a262b5:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar3 = Rules__IsValidMove(pRVar2,position,fromX,fromY,ToX_00,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      RZMovingOfChess__AddMove(__this,position,fromX,fromY,ToX_00,iVar4,depth,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RZMovingOfChess$$GetB_BingMove @ 180a262c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetB_BingMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) goto LAB_180a264fa;
  uVar4 = (uint)position->bounds->length;
  if (uVar4 <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)fromY) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  iVar1 = position->m_Items[lVar6 * lVar2 + (longlong)fromY];
  if (fromX + 1 < 10) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a264fa;
    if (uVar4 <= (uint)(lVar6 + 1)) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a264fa;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a26374;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[lVar2 * (lVar6 + 1) + (longlong)fromY] - 1;
      }
      else {
LAB_180a26374:
        if (0xe < iVar1) goto LAB_180a26381;
        uVar4 = position->m_Items[lVar2 * (lVar6 + 1) + (longlong)fromY] - 8;
      }
      if (uVar4 < 7) goto LAB_180a263a9;
    }
LAB_180a26381:
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX + 1,fromY,depth,(MethodInfo *)0x0);
  }
LAB_180a263a9:
  if (fromX < 5) {
    return;
  }
  if (fromY + 1 < 9) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a264fa;
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= fromY + 1U) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a264fa;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a26414;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 1;
      }
      else {
LAB_180a26414:
        if (0xe < iVar1) goto LAB_180a26421;
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 8;
      }
      if (uVar4 < 7) goto LAB_180a26448;
    }
LAB_180a26421:
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,fromY + 1,depth,(MethodInfo *)0x0);
  }
LAB_180a26448:
  if (fromY + -1 < 0) {
    return;
  }
  pRVar3 = (__this->fields).gameManager;
  if (pRVar3 == (RZGameManager_o *)0x0) {
LAB_180a264fa:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)position->bounds->length <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= fromY - 1U) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a264fa;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a264b3;
LAB_180a264a6:
    if (0xe < iVar1) goto LAB_180a264b3;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a264a6;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 1;
  }
  if (uVar4 < 7) {
    return;
  }
LAB_180a264b3:
  RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,fromY + -1,depth,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetR_BingMove @ 180a26570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetR_BingMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t depth,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  RZGameManager_o *pRVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)fromX;
  if (position == (System_Int32_array *)0x0) goto LAB_180a267a9;
  uVar4 = (uint)position->bounds->length;
  if (uVar4 <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= (uint)fromY) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  iVar1 = position->m_Items[lVar6 * lVar2 + (longlong)fromY];
  if (0 < fromX + -1) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a267a9;
    if (uVar4 <= (uint)(lVar6 + -1)) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a267a9;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a26623;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[lVar2 * (lVar6 + -1) + (longlong)fromY] - 1;
      }
      else {
LAB_180a26623:
        if (0xe < iVar1) goto LAB_180a26630;
        uVar4 = position->m_Items[lVar2 * (lVar6 + -1) + (longlong)fromY] - 8;
      }
      if (uVar4 < 7) goto LAB_180a26658;
    }
LAB_180a26630:
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX + -1,fromY,depth,(MethodInfo *)0x0);
  }
LAB_180a26658:
  if (4 < fromX) {
    return;
  }
  if (fromY + 1 < 9) {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_180a267a9;
    if ((uint)position->bounds->length <= (uint)fromX) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    lVar2 = position->bounds[1].length;
    if ((uint)lVar2 <= fromY + 1U) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a267a9;
    if (iVar1 < 1) {
      if (7 < iVar1) goto LAB_180a266c3;
    }
    else {
      if (iVar1 < 8) {
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 1;
      }
      else {
LAB_180a266c3:
        if (0xe < iVar1) goto LAB_180a266d0;
        uVar4 = position->m_Items[(longlong)fromY + lVar2 * lVar6 + 1] - 8;
      }
      if (uVar4 < 7) goto LAB_180a266f7;
    }
LAB_180a266d0:
    RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,fromY + 1,depth,(MethodInfo *)0x0);
  }
LAB_180a266f7:
  if (fromY + -1 < 0) {
    return;
  }
  pRVar3 = (__this->fields).gameManager;
  if (pRVar3 == (RZGameManager_o *)0x0) {
LAB_180a267a9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)position->bounds->length <= (uint)fromX) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  lVar2 = position->bounds[1].length;
  if ((uint)lVar2 <= fromY - 1U) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((pRVar3->fields).rules == (Rules_o *)0x0) goto LAB_180a267a9;
  if (iVar1 < 1) {
    if (iVar1 < 8) goto LAB_180a26762;
LAB_180a26755:
    if (0xe < iVar1) goto LAB_180a26762;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 8;
  }
  else {
    if (7 < iVar1) goto LAB_180a26755;
    uVar4 = position->m_Items[(longlong)fromY + lVar6 * lVar2 + -1] - 1;
  }
  if (uVar4 < 7) {
    return;
  }
LAB_180a26762:
  RZMovingOfChess__AddMove(__this,position,fromX,fromY,fromX,fromY + -1,depth,(MethodInfo *)0x0);
  return;
}


// ==== RZMovingOfChess$$GetCanMovePos @ 180a26820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__GetCanMovePos
               (RZMovingOfChess_o *__this,System_Int32_array *positon,int32_t fromX,int32_t fromY,
               int32_t toX,int32_t toY,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  Rules_o *__this_00;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_IntVector2__o *pSVar4;
  System_Collections_Generic_Stack_GameObject__o *pSVar5;
  longlong lVar6;
  bool bVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c54d2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d2 = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if ((pRVar1 != (RZGameManager_o *)0x0) &&
     (__this_00 = (pRVar1->fields).rules, __this_00 != (Rules_o *)0x0)) {
    lVar15 = (longlong)toY;
    lVar14 = (longlong)toX;
    bVar7 = Rules__KingKill(__this_00,positon,fromX,fromY,toX,toY,(MethodInfo *)0x0);
    if (!bVar7) {
      return;
    }
    if (positon != (System_Int32_array *)0x0) {
      if ((uint)positon->bounds->length <= (uint)toX) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      lVar10 = positon->bounds[1].length;
      if ((uint)lVar10 <= (uint)toY) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pRVar1 = (__this->fields).gameManager;
      if (positon->m_Items[lVar14 * lVar10 + lVar15] == 0) {
        if (pRVar1 == (RZGameManager_o *)0x0) goto LAB_180a26d76;
        if (DAT_1826d5aaa == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9b8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b9bc + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d5aaa = '\x01';
        }
        pSVar5 = (pRVar1->fields).canMoveUIStack;
        if (pSVar5 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_180a26d76;
        pUVar11 = (UnityEngine_GameObject_o *)
                  System_Collections_Generic_Stack<object>__Pop
                            (pSVar5,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
        pSVar5 = (pRVar1->fields).currentCanMoveUIStack;
        if ((pSVar5 == (System_Collections_Generic_Stack_GameObject__o *)0x0) ||
           (System_Collections_Generic_Stack<Node>__Push
                      (pSVar5,pUVar11,Method_System_Collections_Generic_Stack<GameObject>_Push__),
           pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180a26d76;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar9;
        }
        (*DAT_1826ccce0)(pUVar11,1);
      }
      else {
        if (pRVar1 == (RZGameManager_o *)0x0) goto LAB_180a26d76;
        pUVar11 = (pRVar1->fields).canEatPosUIGo;
        pUVar2 = (pRVar1->fields).boardGrid;
        if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto LAB_180a26d76;
        if ((uint)pUVar2->bounds->length <= (uint)toX) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar10 = pUVar2->bounds[1].length;
        if ((uint)lVar10 <= (uint)toY) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pUVar3 = pUVar2->m_Items[lVar14 * lVar10 + lVar15];
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a26d76;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(pUVar3);
        if ((lVar10 == 0) || (lVar10 = UnityEngine_Transform__GetChild(lVar10,0,0), lVar10 == 0))
        goto LAB_180a26d76;
        lVar10 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar10,Method_UnityEngine_Component_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar8 = UnityEngine_Object__op_Inequality(lVar10,0,0);
        if (cVar8 != '\0') {
          if (lVar10 == 0) goto LAB_180a26d76;
          UnityEngine_Behaviour__set_enabled(lVar10,1,0);
          UnityEngine_Animator__Play(lVar10,STR__270fd88,0,0,0);
          pRVar1 = (__this->fields).gameManager;
          if (pRVar1 == (RZGameManager_o *)0x0) goto LAB_180a26d76;
          pSVar4 = (pRVar1->fields).anim_list;
          lVar10 = FUN_18011e230(IntVector2_TypeInfo);
          *(int32_t *)(lVar10 + 0x10) = toX;
          *(int32_t *)(lVar10 + 0x14) = toY;
          if (pSVar4 == (System_Collections_Generic_List_IntVector2__o *)0x0) goto LAB_180a26d76;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar4,lVar10,Method_System_Collections_Generic_List<IntVector2>_Add__);
        }
        if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a26d76;
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar9;
      }
      lVar10 = (*DAT_1826cbf40)(pUVar11);
      pRVar1 = (__this->fields).gameManager;
      if ((pRVar1 != (RZGameManager_o *)0x0) &&
         (pUVar2 = (pRVar1->fields).boardGrid, pUVar2 != (UnityEngine_GameObject_array *)0x0)) {
        if ((uint)pUVar2->bounds->length <= (uint)toX) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        lVar6 = pUVar2->bounds[1].length;
        if ((uint)lVar6 <= (uint)toY) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pUVar3 = pUVar2->m_Items[lVar14 * lVar6 + lVar15];
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          uVar12 = (*DAT_1826cbf40)(pUVar3);
          if (lVar10 != 0) {
            UnityEngine_Transform__SetParent(lVar10,uVar12,0);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar14 = (*DAT_1826cbf40)(pUVar11);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
            if (lVar14 != 0) {
              local_58 = *puVar13;
              local_50 = *(undefined4 *)(puVar13 + 1);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826ca9c0 = pcVar9;
              }
              (*DAT_1826ca9c0)(lVar14,&local_58);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cbf40 = pcVar9;
              }
              lVar14 = (*DAT_1826cbf40)(pUVar11);
              puVar13 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
              if (lVar14 != 0) {
                local_58 = *puVar13;
                local_50 = *(undefined4 *)(puVar13 + 1);
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cae70 = pcVar9;
                }
                (*DAT_1826cae70)(lVar14,&local_58);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180a26d76:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMovingOfChess$$HaveAGoodMove @ 180a26e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__HaveAGoodMove
               (RZMovingOfChess_o *__this,ChessReseting_Chess_o *aChessStep,MethodInfo *method)

{
  UnityEngine_GameObject_o **ppUVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_GameObject_o *firstChess;
  UnityEngine_GameObject_o *chessGo;
  char cVar7;
  longlong lVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c554b == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0fc + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554b = '\x01';
  }
  pUVar5 = (aChessStep->fields).chessTwo;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pUVar5,0,0);
  ppUVar1 = &(aChessStep->fields).chessOne;
  chessGo = *ppUVar1;
  firstChess = *ppUVar1;
  pUVar6 = (aChessStep->fields).chessTwo;
  pUVar5 = (aChessStep->fields).gridOne;
  if (cVar7 == '\0') {
    if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
       (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
       lVar8 != 0)) {
      iVar2 = *(int32_t *)(lVar8 + 0x18);
      pUVar5 = (aChessStep->fields).gridOne;
      if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
         lVar8 != 0)) {
        iVar3 = *(int32_t *)(lVar8 + 0x1c);
        pUVar5 = (aChessStep->fields).gridTwo;
        if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
           (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
           lVar8 != 0)) {
          iVar4 = *(int32_t *)(lVar8 + 0x18);
          pUVar5 = (aChessStep->fields).gridTwo;
          if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
             lVar8 != 0)) {
            RZMovingOfChess__IsEat
                      (__this,firstChess,pUVar6,iVar2,iVar3,iVar4,*(int32_t *)(lVar8 + 0x1c),
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pUVar6 = (aChessStep->fields).gridTwo;
    if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
       (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
       lVar8 != 0)) {
      iVar2 = *(int32_t *)(lVar8 + 0x18);
      pUVar5 = (aChessStep->fields).gridOne;
      if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
         lVar8 != 0)) {
        iVar3 = *(int32_t *)(lVar8 + 0x1c);
        pUVar5 = (aChessStep->fields).gridTwo;
        if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
           (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
           lVar8 != 0)) {
          iVar4 = *(int32_t *)(lVar8 + 0x18);
          pUVar5 = (aChessStep->fields).gridTwo;
          if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar5,Method_UnityEngine_GameObject_GetComponent<ChessOrGrid>__),
             lVar8 != 0)) {
            RZMovingOfChess__IsMove
                      (__this,chessGo,pUVar6,iVar2,iVar3,iVar4,*(int32_t *)(lVar8 + 0x1c),
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMovingOfChess$$CreatePossibleMove @ 180a27100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMovingOfChess__CreatePossibleMove
                  (RZMovingOfChess_o *__this,System_Int32_array *positon,int32_t depth,bool side,
                  MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  int iVar2;
  uint uVar3;
  int fromX;
  int fromY;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c551d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551d = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (depth < 0) {
    depth = 0;
  }
  else if (7 < depth) {
    depth = 7;
  }
  (__this->fields).moveCount = 0;
  fromY = 0;
  while (fromX = 0, positon != (System_Int32_array *)0x0) {
    do {
      iVar2 = FUN_180015b40(positon,(longlong)fromX,(longlong)fromY);
      if (iVar2 != 0) {
        iVar2 = FUN_180015b40(positon,(longlong)fromX,(longlong)fromY);
        pRVar1 = (__this->fields).gameManager;
        if (side) {
          if ((pRVar1 == (RZGameManager_o *)0x0) || ((pRVar1->fields).rules == (Rules_o *)0x0))
          goto LAB_180a27404;
          uVar3 = iVar2 - 1;
        }
        else {
          if ((pRVar1 == (RZGameManager_o *)0x0) || ((pRVar1->fields).rules == (Rules_o *)0x0))
          goto LAB_180a27404;
          uVar3 = iVar2 - 8;
        }
        if (6 < uVar3) {
          switch(iVar2) {
          case 1:
            RZMovingOfChess__GetB_ShiMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 2:
          case 9:
            RZMovingOfChess__GetJuMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 3:
          case 10:
            RZMovingOfChess__GetMaMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 4:
          case 0xb:
            RZMovingOfChess__GetPaoMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 5:
            RZMovingOfChess__GetB_ShiMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 6:
          case 0xd:
            RZMovingOfChess__GetXiangMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 7:
            RZMovingOfChess__GetB_BingMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 8:
            RZMovingOfChess__GetR_ShiMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 0xc:
            RZMovingOfChess__GetR_ShiMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
            break;
          case 0xe:
            RZMovingOfChess__GetR_BingMove(__this,positon,fromX,fromY,depth,(MethodInfo *)0x0);
          }
        }
      }
      fromX = fromX + 1;
    } while (fromX < 10);
    fromY = fromY + 1;
    if (8 < fromY) {
      return (__this->fields).moveCount;
    }
  }
LAB_180a27404:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMovingOfChess$$AddMove @ 180a27450

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess__AddMove
               (RZMovingOfChess_o *__this,System_Int32_array *position,int32_t fromX,int32_t fromY,
               int32_t toX,int32_t toY,int32_t depth,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  RZGameManager_o *pRVar3;
  Rules_o *__this_00;
  ChessReseting_Chess_array *pCVar4;
  longlong lVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  pRVar3 = (__this->fields).gameManager;
  if ((pRVar3 != (RZGameManager_o *)0x0) &&
     (__this_00 = (pRVar3->fields).rules, __this_00 != (Rules_o *)0x0)) {
    bVar6 = Rules__KingKill(__this_00,position,fromX,fromY,toX,toY,(MethodInfo *)0x0);
    if (!bVar6) {
      return;
    }
    pCVar4 = (__this->fields).moveList;
    if (pCVar4 != (ChessReseting_Chess_array *)0x0) {
      lVar8 = (longlong)depth;
      uVar2 = (__this->fields).moveCount;
      if ((uint)pCVar4->bounds->length <= (uint)depth) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      lVar5 = pCVar4->bounds[1].length;
      if ((uint)lVar5 <= uVar2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pCVar4->m_Items[lVar8 * lVar5 + (longlong)(int)uVar2].fields.from.fields.x = fromX;
      pCVar4 = (__this->fields).moveList;
      if (pCVar4 != (ChessReseting_Chess_array *)0x0) {
        uVar2 = (__this->fields).moveCount;
        if ((uint)pCVar4->bounds->length <= (uint)depth) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar5 = pCVar4->bounds[1].length;
        if ((uint)lVar5 <= uVar2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pCVar4->m_Items[lVar8 * lVar5 + (longlong)(int)uVar2].fields.from.fields.y = fromY;
        pCVar4 = (__this->fields).moveList;
        if (pCVar4 != (ChessReseting_Chess_array *)0x0) {
          uVar2 = (__this->fields).moveCount;
          if ((uint)pCVar4->bounds->length <= (uint)depth) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          lVar5 = pCVar4->bounds[1].length;
          if ((uint)lVar5 <= uVar2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pCVar4->m_Items[lVar8 * lVar5 + (longlong)(int)uVar2].fields.to.fields.x = toX;
          pCVar4 = (__this->fields).moveList;
          if (pCVar4 != (ChessReseting_Chess_array *)0x0) {
            uVar2 = (__this->fields).moveCount;
            if ((uint)pCVar4->bounds->length <= (uint)depth) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            lVar5 = pCVar4->bounds[1].length;
            if ((uint)lVar5 <= uVar2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pCVar4->m_Items[lVar8 * lVar5 + (longlong)(int)uVar2].fields.to.fields.y = toY;
            piVar1 = &(__this->fields).moveCount;
            *piVar1 = *piVar1 + 1;
            if ((__this->fields).moveCount < 0x4f) {
              return;
            }
            (__this->fields).moveCount = 0x4f;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMovingOfChess.<>c__DisplayClass5_0$$<IsMove>b__0 @ 180a27670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess_<>c__DisplayClass5_0__<IsMove>b__0
               (RZMovingOfChess___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  RZMovingOfChess_o *pRVar1;
  RZGameManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c54cf == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54cf = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 != (RZMovingOfChess_o *)0x0) &&
     (__this_00 = (pRVar1->fields).gameManager, __this_00 != (RZGameManager_o *)0x0)) {
    if ((__this_00->fields).IsCkReturn != false) {
      return;
    }
    pUVar2 = (__this->fields).chessGo;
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
      lVar4 = (*DAT_1826cbf40)(pUVar2);
      if (lVar4 != 0) {
        local_38.x = 0.0;
        local_38.y = 0.0;
        local_38.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar4,&local_38);
        local_28._0_4_ = local_38.x;
        local_28._4_4_ = local_38.y;
        local_28._8_4_ = local_38.z;
        RZGameManager__ShowLastPositionUI
                  (__this_00,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).chessGo;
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
          lVar4 = (*DAT_1826cbf40)(pUVar2);
          pUVar2 = (__this->fields).targetGrid;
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
              UnityEngine_Transform__SetParent(lVar4,uVar5,0);
              pUVar2 = (__this->fields).chessGo;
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
                lVar4 = (*DAT_1826cbf40)(pUVar2);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                if (lVar4 != 0) {
                  local_28._0_8_ = *puVar6;
                  local_28._8_4_ = *(undefined4 *)(puVar6 + 1);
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
                  (*DAT_1826ca9c0)(lVar4,local_28);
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


// ==== RZMovingOfChess.<>c__DisplayClass6_0$$<IsEat>b__0 @ 180a27980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMovingOfChess_<>c__DisplayClass6_0__<IsEat>b__0
               (RZMovingOfChess___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  RZMovingOfChess_o *pRVar6;
  RZGameManager_o *pRVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_Int32_array *pSVar9;
  Checkmate_o *__this_00;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c5536 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5536 = '\x01';
  }
  pRVar6 = (__this->fields).__4__this;
  if ((pRVar6 != (RZMovingOfChess_o *)0x0) &&
     (pRVar7 = (pRVar6->fields).gameManager, pRVar7 != (RZGameManager_o *)0x0)) {
    if ((pRVar7->fields).IsCkReturn != false) {
      return;
    }
    pUVar8 = (__this->fields).secondChess;
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pUVar8);
      if (lVar11 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cabe8 = pcVar10;
        }
        lVar11 = (*DAT_1826cabe8)(lVar11);
        if (lVar11 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(lVar11);
          pRVar6 = (__this->fields).__4__this;
          if ((pRVar6 != (RZMovingOfChess_o *)0x0) &&
             (pRVar7 = (pRVar6->fields).gameManager, pRVar7 != (RZGameManager_o *)0x0)) {
            RZGameManager__BeEat(pRVar7,(__this->fields).secondChess,(MethodInfo *)0x0);
            pRVar6 = (__this->fields).__4__this;
            if (pRVar6 != (RZMovingOfChess_o *)0x0) {
              pRVar7 = (pRVar6->fields).gameManager;
              pUVar8 = (__this->fields).firstChess;
              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar12 = (*DAT_1826cbf40)(pUVar8);
                if (lVar12 != 0) {
                  local_38.x = 0.0;
                  local_38.y = 0.0;
                  local_38.z = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cade8 = pcVar10;
                  }
                  (*DAT_1826cade8)(lVar12,&local_38);
                  if (pRVar7 != (RZGameManager_o *)0x0) {
                    local_28._0_4_ = local_38.x;
                    local_28._4_4_ = local_38.y;
                    local_28._8_4_ = local_38.z;
                    RZGameManager__ShowLastPositionUI
                              (pRVar7,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
                    pUVar8 = (__this->fields).firstChess;
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cbf40 = pcVar10;
                      }
                      lVar12 = (*DAT_1826cbf40)(pUVar8);
                      if (lVar11 != 0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cbf40 = pcVar10;
                        }
                        uVar13 = (*DAT_1826cbf40)(lVar11);
                        if (lVar12 != 0) {
                          UnityEngine_Transform__SetParent(lVar12,uVar13,0);
                          pUVar8 = (__this->fields).firstChess;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar10 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cbf40 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cbf40)(pUVar8);
                            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                            if (lVar11 != 0) {
                              local_28._0_8_ = *puVar14;
                              local_28._8_4_ = *(undefined4 *)(puVar14 + 1);
                              if (DAT_1826ca9c0 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar10 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826ca9c0 = pcVar10;
                              }
                              (*DAT_1826ca9c0)(lVar11,local_28);
                              pRVar6 = (__this->fields).__4__this;
                              if ((pRVar6 != (RZMovingOfChess_o *)0x0) &&
                                 (pRVar7 = (pRVar6->fields).gameManager,
                                 pRVar7 != (RZGameManager_o *)0x0)) {
                                pSVar9 = (pRVar7->fields).chessBoard;
                                uVar1 = (__this->fields).x2;
                                uVar2 = (__this->fields).y2;
                                if (pSVar9 != (System_Int32_array *)0x0) {
                                  uVar3 = (__this->fields).y1;
                                  uVar4 = (__this->fields).x1;
                                  uVar5 = (uint)pSVar9->bounds->length;
                                  if (uVar5 <= uVar4) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  lVar11 = pSVar9->bounds[1].length;
                                  if ((uint)lVar11 <= uVar3) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  if (uVar5 <= uVar1) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  if ((uint)lVar11 <= uVar2) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  pSVar9->m_Items[(int)uVar1 * lVar11 + (longlong)(int)uVar2] =
                                       pSVar9->m_Items[(int)uVar4 * lVar11 + (longlong)(int)uVar3];
                                  pRVar6 = (__this->fields).__4__this;
                                  if (((pRVar6 != (RZMovingOfChess_o *)0x0) &&
                                      (pRVar7 = (pRVar6->fields).gameManager,
                                      pRVar7 != (RZGameManager_o *)0x0)) &&
                                     (pSVar9 = (pRVar7->fields).chessBoard,
                                     pSVar9 != (System_Int32_array *)0x0)) {
                                    uVar1 = (__this->fields).y1;
                                    uVar2 = (__this->fields).x1;
                                    if ((uint)pSVar9->bounds->length <= uVar2) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    lVar11 = pSVar9->bounds[1].length;
                                    if ((uint)lVar11 <= uVar1) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    pSVar9->m_Items[(int)uVar2 * lVar11 + (longlong)(int)uVar1] = 0;
                                    pRVar6 = (__this->fields).__4__this;
                                    if (((pRVar6 != (RZMovingOfChess_o *)0x0) &&
                                        (pRVar7 = (pRVar6->fields).gameManager,
                                        pRVar7 != (RZGameManager_o *)0x0)) &&
                                       (__this_00 = (pRVar7->fields).checkmate,
                                       __this_00 != (Checkmate_o *)0x0)) {
                                      Checkmate__JudgeIfCheckmate(__this_00,(MethodInfo *)0x0);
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


