// ==== Mahjong.Character$$get_ResultCard @ 18029a470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_CharacterCard_o *
Mahjong_Character__get_ResultCard(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._resultCard;
}


// ==== Mahjong.Character$$get_Lack @ 1802a9820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_Lack(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._lack;
}


// ==== Mahjong.Character$$get_ResultFalgs @ 1802a9bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_ResultFalgs(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._resultFalgs;
}


// ==== Mahjong.Character$$set_DaCardAction @ 180399170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__set_DaCardAction
               (Mahjong_Character_o *__this,System_Action_Card__o *value,MethodInfo *method)

{
  (__this->fields)._daCard = value;
  return;
}


// ==== Mahjong.Character$$get_ResultType @ 1803fadf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_ResultType(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._resultType;
}


// ==== Mahjong.Character$$get_ResultGen @ 180584e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_ResultGen(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._resultGen;
}


// ==== Mahjong.Character$$get_ResultWin @ 18058a050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_ResultWin(Mahjong_Character_o *__this,MethodInfo *method)

{
  return (__this->fields)._resultWin;
}


// ==== Mahjong.Character$$set_Lack @ 18059f840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__set_Lack(Mahjong_Character_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._lack = value;
  return;
}


// ==== Mahjong.Character$$.ctor @ 1806f93d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character___ctor
               (Mahjong_Character_o *__this,Mahjong_Table_o *table,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_byte__o *pSVar1;
  System_Collections_Generic_List_CharacterCard__o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4299 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1082c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4299 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
  FUN_1800169b0(pSVar1);
  (__this->fields)._13___ = pSVar1;
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
  FUN_1800169b0(pSVar1);
  (__this->fields)._14___ = pSVar1;
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
  FUN_1800169b0(pSVar1);
  (__this->fields)._15___ = pSVar1;
  pSVar2 = (System_Collections_Generic_List_CharacterCard__o *)
           FUN_18011e230(System_Collections_Generic_List<CharacterCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<CharacterCard>__ctor__);
  (__this->fields)._16___ = pSVar2;
  pSVar2 = (System_Collections_Generic_List_CharacterCard__o *)
           FUN_18011e230(System_Collections_Generic_List<CharacterCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<CharacterCard>__ctor__);
  (__this->fields)._17___ = pSVar2;
  pSVar3 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cardHandObjs = pSVar3;
  pSVar3 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cardPengGangObjs = pSVar3;
  pSVar3 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cardDaObjs = pSVar3;
  (__this->fields)._table = table;
  (__this->fields)._index = index;
  return;
}


// ==== Mahjong.Character$$Reset @ 1806f9570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__Reset(Mahjong_Character_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_byte__o *pSVar3;
  System_Collections_Generic_List_CharacterCard__o *pSVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar7 = 0;
  if (DAT_1826c4226 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4226 = '\x01';
  }
  (__this->fields)._lack = 0;
  (__this->fields)._resultCard = (Mahjong_CharacterCard_o *)0x0;
  (__this->fields)._resultType = 0;
  (__this->fields)._resultOdd = 0;
  (__this->fields)._resultWin = 0;
  (__this->fields)._resultFalgs = 0;
  (__this->fields)._resultGen = 0;
  (__this->fields).__ = (System_Collections_Generic_List_Card__o *)0x0;
  pSVar3 = (__this->fields)._13___;
  if (pSVar3 != (System_Collections_Generic_List_byte__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this->fields)._14___;
    if (pSVar3 != (System_Collections_Generic_List_byte__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this->fields)._15___;
      if (pSVar3 != (System_Collections_Generic_List_byte__o *)0x0) {
        iVar2 = (pSVar3->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
          (pSVar3->fields)._size = 0;
        }
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this->fields)._16___;
        if (pSVar4 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
            (pSVar4->fields)._size = 0;
          }
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar4 = (__this->fields)._17___;
          if (pSVar4 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
            iVar2 = (pSVar4->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
              (pSVar4->fields)._size = 0;
            }
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this->fields)._lastCard.fields._value = 0;
            (__this->fields).lastGang = (Mahjong_CharacterCard_o *)0x0;
            (__this->fields)._actionCount = 0;
            uVar8 = 0;
            pSVar6 = (__this->fields)._cardHandObjs;
            if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
              lVar10 = 0x20;
              lVar9 = 0x20;
              do {
                if ((pSVar6->fields)._size <= (int)uVar8) {
                  uVar8 = 0;
                  pSVar6 = (__this->fields)._cardPengGangObjs;
                  if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                    lVar9 = 0x20;
                    goto LAB_1806f9780;
                  }
                  break;
                }
                if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
                if ((uint)(pSVar6->fields)._size <= uVar8) goto LAB_1806f98a3;
                uVar5 = *(undefined8 *)
                         ((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Object__DestroyImmediate(uVar5,0);
                uVar8 = uVar8 + 1;
                lVar9 = lVar9 + 8;
                pSVar6 = (__this->fields)._cardHandObjs;
              } while (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0);
            }
          }
        }
      }
    }
  }
  goto LAB_1806f98ab;
  while( true ) {
    if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
    if ((uint)(pSVar6->fields)._size <= uVar8) goto LAB_1806f98a3;
    uVar5 = *(undefined8 *)((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__DestroyImmediate(uVar5,0);
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 8;
    pSVar6 = (__this->fields)._cardPengGangObjs;
    if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
LAB_1806f9780:
    if ((pSVar6->fields)._size <= (int)uVar8) {
      pSVar6 = (__this->fields)._cardDaObjs;
      if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806f97f8;
      break;
    }
  }
  goto LAB_1806f98ab;
LAB_1806f97f8:
  do {
    if ((pSVar6->fields)._size <= (int)uVar7) {
      if ((((__this->fields)._cardHandObjs != (System_Collections_Generic_List_GameObject__o *)0x0)
          && (FUN_180002ab0(),
             (__this->fields)._cardPengGangObjs !=
             (System_Collections_Generic_List_GameObject__o *)0x0)) &&
         (FUN_180002ab0(),
         (__this->fields)._cardDaObjs != (System_Collections_Generic_List_GameObject__o *)0x0)) {
        FUN_180002ab0();
        return;
      }
      break;
    }
    if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
    if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_1806f98a3:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar5 = *(undefined8 *)((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__DestroyImmediate(uVar5,0);
    uVar7 = uVar7 + 1;
    lVar10 = lVar10 + 8;
    pSVar6 = (__this->fields)._cardDaObjs;
  } while (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0);
LAB_1806f98ab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$get_IsSelf @ 1806f98c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character__get_IsSelf(Mahjong_Character_o *__this,MethodInfo *method)

{
  if ((__this->fields)._table == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (__this->fields)._index == 3;
}


// ==== Mahjong.Character$$get_ResultOdd @ 1806f98e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__get_ResultOdd(Mahjong_Character_o *__this,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  int iVar2;
  
  pMVar1 = (__this->fields)._table;
  if (pMVar1 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pMVar1->fields)._fullOdd;
  if ((__this->fields)._resultOdd <= iVar2) {
    iVar2 = (__this->fields)._resultOdd;
  }
  return iVar2;
}


// ==== Mahjong.Character$$set_ResultWin @ 1806f9910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__set_ResultWin(Mahjong_Character_o *__this,int32_t value,MethodInfo *method)

{
  SiChuanMahjongPanel_o *__this_00;
  
  __this_00 = (__this->fields).siChuanMahjongPanel;
  if (__this_00 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SiChuanMahjongPanel__AddTotalScore
            (__this_00,(__this->fields)._index,value - (__this->fields)._resultWin,(MethodInfo *)0x0
            );
  (__this->fields)._resultWin = value;
  return;
}


// ==== Mahjong.Character$$set_ResultGen @ 1806f9950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__set_ResultGen(Mahjong_Character_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._resultGen = value;
  return;
}


// ==== Mahjong.Character$$get_NextCharacter @ 1806f9960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Character_o *
Mahjong_Character__get_NextCharacter(Mahjong_Character_o *__this,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  Mahjong_Character_array *pMVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  
  while (pMVar1 = (__this->fields)._table, pMVar1 != (Mahjong_Table_o *)0x0) {
    bVar3 = Mahjong_Table__IsGameOver(pMVar1,(MethodInfo *)0x0);
    if (bVar3) {
      return (Mahjong_Character_o *)0x0;
    }
    pMVar1 = (__this->fields)._table;
    if ((pMVar1 == (Mahjong_Table_o *)0x0) ||
       (pMVar2 = (pMVar1->fields)._characters, pMVar2 == (Mahjong_Character_array *)0x0)) break;
    uVar4 = (__this->fields)._index + 1U & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if ((uint)pMVar2->max_length <= uVar4) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    __this = pMVar2->m_Items[(int)uVar4];
    if (__this == (Mahjong_Character_o *)0x0) break;
    if ((__this->fields)._resultType == 0) {
      return __this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$SelectCards @ 1806f99f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_byte__o *
Mahjong_Character__SelectCards(Mahjong_Character_o *__this,int32_t color,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4245 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4245 = '\x01';
  }
  if (color == 1) {
    return (__this->fields)._13___;
  }
  if (color == 2) {
    return (__this->fields)._14___;
  }
  if (color != 3) {
    uVar1 = thunk_FUN_18011e230(System_Exception_TypeInfo);
    System_Exception___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar1,Method_Mahjong_Character_SelectCards__);
  }
  return (__this->fields)._15___;
}


// ==== Mahjong.Character$$get_HaveLackCard @ 1806f9ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character__get_HaveLackCard(Mahjong_Character_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_byte__o *pSVar1;
  
  if (DAT_1826c4259 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10834 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4259 = '\x01';
  }
  pSVar1 = Mahjong_Character__SelectCards(__this,(__this->fields)._lack,(MethodInfo *)0x0);
  if (pSVar1 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return 0 < (pSVar1->fields)._size;
}


// ==== Mahjong.Character$$get_IsZimo @ 1806f9b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character__get_IsZimo(Mahjong_Character_o *__this,MethodInfo *method)

{
  Mahjong_CharacterCard_o *pMVar1;
  
  pMVar1 = (__this->fields)._resultCard;
  if (pMVar1 == (Mahjong_CharacterCard_o *)0x0) {
    return false;
  }
  return (pMVar1->fields).character == __this;
}


// ==== Mahjong.Character$$HaveCard @ 1806f9b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character__HaveCard(Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  undefined1 uVar1;
  System_Collections_Generic_List_byte__o *pSVar2;
  
  if (DAT_1826c42b3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b3 = '\x01';
  }
  pSVar2 = Mahjong_Character__SelectCards
                     (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = FUN_180016a90(pSVar2,(byte)card.fields._value & 0xf);
  return (bool)uVar1;
}


// ==== Mahjong.Character$$AddCardDa @ 1806f9c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__AddCardDa
               (Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  Mahjong_Character__AddCardObj(__this,card,1,(MethodInfo *)0x0);
  return;
}


// ==== Mahjong.Character$$AddCardHand @ 1806f9c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__AddCardHand
               (Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  Mahjong_Table_o *__this_00;
  System_Collections_Generic_List_byte__o *pSVar1;
  
  if (DAT_1826c4240 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4240 = '\x01';
  }
  (__this->fields)._lastCard.fields._value = (uint8_t)card.fields._value;
  pSVar1 = Mahjong_Character__SelectCards
                     (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
  if (pSVar1 != (System_Collections_Generic_List_byte__o *)0x0) {
    FUN_180016b50(pSVar1,(byte)card.fields._value & 0xf);
    Mahjong_Character__AddCardObj(__this,card,0,(MethodInfo *)0x0);
    __this_00 = (__this->fields)._table;
    if (__this_00 != (Mahjong_Table_o *)0x0) {
      if ((__this->fields)._index == 3) {
        Mahjong_Table__AddShowCardNum(__this_00,card,1,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$RomoveCard @ 1806f9d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__RomoveCard
               (Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4293 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4293 = '\x01';
  }
  pSVar2 = (__this->fields)._cardHandObjs;
  if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pUVar3 = ((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar2,uVar1 - 1,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
  if (cVar4 == '\0') {
    return;
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__DestroyImmediate(pUVar3,0);
  return;
}


// ==== Mahjong.Character$$RefreshLayout @ 1806f9e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__RefreshLayout(Mahjong_Character_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c428f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428f = '\x01';
  }
  pUVar1 = (__this->fields)._gameObj;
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
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Cards_27372b0,0);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          uVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar3,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
          if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(uVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$AddCardObj @ 1806f9f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__AddCardObj
               (Mahjong_Character_o *__this,Mahjong_Card_o card,int32_t cardPos,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  UnityEngine_GameObject_o *pUVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iVar13;
  System_Collections_Generic_List_GameObject__o *pSVar14;
  uint uVar15;
  int iVar16;
  Mahjong_Card_o local_res10 [8];
  undefined8 local_88;
  ulonglong uStack_80;
  longlong local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  
  iVar16 = 0;
  local_res10[0] = (Mahjong_Card_o)(Mahjong_Card_o)card.fields._value;
  if (DAT_1826c4242 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4242 = '\x01';
  }
  pUVar9 = (__this->fields)._gameObj;
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fab48;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(pUVar9);
  if ((lVar7 == 0) ||
     (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cards_HandCards_HandCardPre_27372d0,0),
     lVar7 == 0)) goto LAB_1806fab48;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(lVar7);
  if (cardPos == 1) {
    pUVar9 = (__this->fields)._gameObj;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fab48;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar9);
    if ((lVar7 == 0) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_DaCards_DaCardPre_2736ec0,0), lVar7 == 0))
    goto LAB_1806fab48;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
LAB_1806fa1b6:
      DAT_1826cda70 = pcVar6;
    }
LAB_1806fa1bd:
    lVar7 = (*DAT_1826cda70)(lVar7);
  }
  else if (cardPos == 3) {
    pUVar9 = (__this->fields)._gameObj;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fab48;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar9);
    if ((lVar7 == 0) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cards_HandCardsHu_HandCardHuPre_2736f38,0),
       lVar7 == 0)) goto LAB_1806fab48;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      goto LAB_1806fa1b6;
    }
    goto LAB_1806fa1bd;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar8 = (longlong *)UnityEngine_Vector3__get_zero(&local_78,0);
  lVar10 = *plVar8;
  lVar11 = plVar8[1];
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar8 = (longlong *)UnityEngine_Quaternion__get_identity(&local_78,0);
  lVar3 = *plVar8;
  uVar4 = plVar8[1];
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uStack_80 = CONCAT44(uStack_80._4_4_,(int)lVar11);
  local_88 = lVar10;
  local_78 = lVar3;
  uStack_70 = uVar4;
  pUVar9 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (lVar7,&local_88,&local_78,Method_UnityEngine_Object_Instantiate<GameObject>__)
  ;
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fab48;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar9);
  if (lVar7 == 0) goto LAB_1806fab48;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar11 = (*DAT_1826cbf40)(lVar7);
  if (lVar11 == 0) goto LAB_1806fab48;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cabe8 = pcVar6;
  }
  local_88 = (*DAT_1826cabe8)(lVar11);
  if (lVar10 == 0) goto LAB_1806fab48;
  if (DAT_1826cb658 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb658 = pcVar6;
  }
  (*DAT_1826cb658)(lVar10,local_88,1);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar9);
  plVar8 = (longlong *)UnityEngine_Vector3__get_zero(&local_78,0);
  if (lVar10 == 0) goto LAB_1806fab48;
  local_88 = *plVar8;
  uStack_80 = CONCAT44(uStack_80._4_4_,(int)plVar8[1]);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ca9c0 = pcVar6;
  }
  (*DAT_1826ca9c0)(lVar10,&local_88);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar9);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar11 = (*DAT_1826cbf40)(lVar7);
  if (lVar11 == 0) goto LAB_1806fab48;
  local_88 = 0;
  uStack_80 = uStack_80 & 0xffffffff00000000;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb208 = pcVar6;
  }
  (*DAT_1826cb208)(lVar11,&local_88);
  if (lVar10 == 0) goto LAB_1806fab48;
  local_78 = local_88;
  uStack_70 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_80);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cae70 = pcVar6;
  }
  (*DAT_1826cae70)(lVar10,&local_78);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar10 = (*DAT_1826cbf40)(pUVar9);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(lVar7);
  if (lVar7 == 0) goto LAB_1806fab48;
  local_78 = 0;
  uStack_70 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cadb0 = pcVar6;
  }
  (*DAT_1826cadb0)(lVar7,&local_78);
  if (lVar10 == 0) goto LAB_1806fab48;
  local_88 = local_78;
  uStack_80 = uStack_70;
  if (DAT_1826cb440 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb440 = pcVar6;
  }
  (*DAT_1826cb440)(lVar10,&local_88);
  uVar12 = FUN_1806f9210(local_res10);
  UnityEngine_Object__set_name(pUVar9,uVar12,0);
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar6;
  }
  (*DAT_1826ccce0)(pUVar9,1);
  if ((cardPos == 0) || (cardPos == 3)) {
    pSVar14 = (__this->fields)._cardHandObjs;
    if (pSVar14 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar14,pUVar9,Method_System_Collections_Generic_List<GameObject>_Add__);
      Mahjong_Character__UpdateCardObj
                (__this,-1,(uint)((byte)card.fields._value >> 4),(byte)card.fields._value & 0xf,
                 cardPos,pUVar9,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1806fab48;
  }
  if (cardPos != 1) {
    return;
  }
  pSVar14 = (__this->fields)._cardDaObjs;
  if (pSVar14 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806fab48;
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar14,pUVar9,Method_System_Collections_Generic_List<GameObject>_Add__);
  Mahjong_Character__UpdateCardObj
            (__this,-1,(uint)((byte)card.fields._value >> 4),(byte)card.fields._value & 0xf,1,pUVar9
             ,(MethodInfo *)0x0);
  pMVar1 = (__this->fields)._table;
  if (pMVar1 == (Mahjong_Table_o *)0x0) goto LAB_1806fab48;
  (pMVar1->fields)._lastDaCard = pUVar9;
  pMVar1 = (__this->fields)._table;
  if ((pMVar1 == (Mahjong_Table_o *)0x0) ||
     (pUVar2 = (pMVar1->fields)._signObj, pUVar2 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1806fab48;
  lVar7 = UnityEngine_GameObject__get_transform(pUVar2,0);
  uVar12 = UnityEngine_GameObject__get_transform(pUVar9,0);
  if (lVar7 == 0) goto LAB_1806fab48;
  UnityEngine_Transform__SetParent(lVar7,uVar12,0);
  iVar13 = (__this->fields)._index;
  if (iVar13 == 1) {
    lVar7 = UnityEngine_GameObject__get_transform(pUVar2,0);
    if (lVar7 == 0) goto LAB_1806fab48;
    local_88 = (ulonglong)DAT_182366730 << 0x20;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      goto LAB_1806fa7b8;
    }
  }
  else if (iVar13 == 3) {
    lVar7 = UnityEngine_GameObject__get_transform(pUVar2);
    if (lVar7 == 0) goto LAB_1806fab48;
    local_88 = (ulonglong)DAT_1823666ec << 0x20;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      goto LAB_1806fa7b8;
    }
  }
  else {
    lVar7 = UnityEngine_GameObject__get_transform(pUVar2);
    if (lVar7 == 0) goto LAB_1806fab48;
    local_88 = (ulonglong)DAT_1823666c4 << 0x20;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
LAB_1806fa7b8:
      DAT_1826ca9c0 = pcVar6;
    }
  }
  (*DAT_1826ca9c0)(lVar7,&local_88);
  UnityEngine_GameObject__SetActive(pUVar2,1,0);
  uVar15 = 0;
  pSVar14 = (__this->fields)._cardDaObjs;
  if (pSVar14 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar7 = 0x20;
    do {
      if ((pSVar14->fields)._size <= (int)uVar15) {
        iVar13 = (__this->fields)._index;
        if (iVar13 == 0) {
          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar9,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
          iVar13 = -0x36;
          if (iVar16 != (iVar16 / 9) * 9) {
            iVar13 = 0x36;
          }
          if (lVar7 == 0) break;
          local_88 = CONCAT44((float)(((iVar16 + -1) % 9) * 0x44 + -0x253),
                              (float)(iVar13 + (iVar16 / 9) * 0x6c));
          uStack_80 = uStack_80 & 0xffffffff00000000;
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar7,&local_88,0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar9);
          if (lVar7 == 0) break;
          if (DAT_1826cb5a8 != (code *)0x0) goto LAB_1806faa74;
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsFirstSibling()");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::SetAsFirstSibling()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
        }
        else {
          if (iVar13 != 1) {
            return;
          }
          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar9,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
          iVar13 = 0xf8;
          if (iVar16 != (iVar16 / 9) * 9) {
            iVar13 = 0xa2;
          }
          if (lVar7 == 0) break;
          local_88 = CONCAT44((float)((iVar16 / 9) * 0x56 - iVar13),
                              (float)(((iVar16 + -1) % 9) * -0x4a + 0x2a1));
          uStack_80 = uStack_80 & 0xffffffff00000000;
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar7,&local_88,0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar9);
          if (lVar7 == 0) break;
          if (DAT_1826cb5a8 != (code *)0x0) goto LAB_1806faa74;
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsFirstSibling()");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::SetAsFirstSibling()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
        }
        DAT_1826cb5a8 = pcVar6;
LAB_1806faa74:
        (*DAT_1826cb5a8)(lVar7);
        return;
      }
      if (pSVar14 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      if ((uint)(pSVar14->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar10 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar10 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc9b8 = pcVar6;
      }
      cVar5 = (*DAT_1826cc9b8)(lVar10);
      if (cVar5 != '\0') {
        iVar16 = iVar16 + 1;
      }
      uVar15 = uVar15 + 1;
      lVar7 = lVar7 + 8;
      pSVar14 = (__this->fields)._cardDaObjs;
    } while (pSVar14 != (System_Collections_Generic_List_GameObject__o *)0x0);
  }
LAB_1806fab48:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$AddPengGangObj @ 1806fada0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__AddPengGangObj
               (Mahjong_Character_o *__this,int32_t actionType,Mahjong_Card_o card,
               MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  UnityEngine_GameObject_o *pUVar13;
  int iVar14;
  Mahjong_Card_o local_res18 [8];
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  iVar14 = 0;
  local_res18[0] = (Mahjong_Card_o)(Mahjong_Card_o)card.fields._value;
  if (DAT_1826c4246 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4246 = '\x01';
  }
  pUVar13 = (__this->fields)._gameObj;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fb503;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(pUVar13);
  if ((lVar7 == 0) ||
     (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cards_PengGangCards_Peng_2736db0,0), lVar7 == 0)
     ) goto LAB_1806fb503;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(lVar7);
  if (actionType == 2) {
    pUVar13 = (__this->fields)._gameObj;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fb503;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar13);
    if ((lVar7 == 0) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cards_PengGangCards_Peng_2736db0,0),
       lVar7 == 0)) goto LAB_1806fb503;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
LAB_1806fafdf:
      DAT_1826cda70 = pcVar6;
    }
LAB_1806fafe6:
    lVar7 = (*DAT_1826cda70)(lVar7);
  }
  else if (actionType == 3) {
    pUVar13 = (__this->fields)._gameObj;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fb503;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar13);
    if ((lVar7 == 0) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cards_PengGangCards_Gang_2735ea0,0),
       lVar7 == 0)) goto LAB_1806fb503;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      goto LAB_1806fafdf;
    }
    goto LAB_1806fafe6;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
  uVar12 = *puVar8;
  uVar1 = *(undefined4 *)(puVar8 + 1);
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_68,0);
  uVar3 = *puVar8;
  uVar4 = puVar8[1];
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_78 = uVar12;
  local_70 = uVar1;
  local_68 = uVar3;
  uStack_60 = uVar4;
  lVar9 = UnityEngine_Object__Instantiate<object>
                    (lVar7,&local_78,&local_68,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar9 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar10 = (*DAT_1826cbf40)(lVar9);
    if (lVar7 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar11 = (*DAT_1826cbf40)(lVar7);
      if (lVar11 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cabe8 = pcVar6;
        }
        uVar12 = (*DAT_1826cabe8)(lVar11);
        if (lVar10 != 0) {
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cb658 = pcVar6;
          }
          (*DAT_1826cb658)(lVar10,uVar12,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar10 = (*DAT_1826cbf40)(lVar9);
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
          if (lVar10 != 0) {
            local_78 = *puVar8;
            local_70 = *(undefined4 *)(puVar8 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ca9c0 = pcVar6;
            }
            (*DAT_1826ca9c0)(lVar10,&local_78);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar10 = (*DAT_1826cbf40)(lVar9);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar7 = (*DAT_1826cbf40)(lVar7);
            if (lVar7 != 0) {
              local_78 = 0;
              local_70 = 0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cb208 = pcVar6;
              }
              (*DAT_1826cb208)(lVar7,&local_78);
              if (lVar10 != 0) {
                local_68 = local_78;
                uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cae70 = pcVar6;
                }
                (*DAT_1826cae70)(lVar10,&local_68);
                uVar12 = FUN_1806f9210(local_res18);
                UnityEngine_Object__set_name(lVar9,uVar12,0);
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar9,1);
                pSVar2 = (__this->fields)._cardPengGangObjs;
                if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,lVar9);
                  while( true ) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar6 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cbf40 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cbf40)(lVar9);
                    if (lVar7 == 0) break;
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar6 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ca918 = pcVar6;
                    }
                    iVar5 = (*DAT_1826ca918)(lVar7);
                    if (iVar5 <= iVar14) {
                      Mahjong_Character__SortCards(__this,true,(MethodInfo *)0x0);
                      return;
                    }
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar6 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cbf40 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cbf40)(lVar9);
                    if (lVar7 == 0) break;
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar6 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cac48 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cac48)(lVar7,iVar14);
                    if (lVar7 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar6 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cda70 = pcVar6;
                    }
                    pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
                    Mahjong_Character__UpdateCardObj
                              (__this,-1,(uint)((byte)card.fields._value >> 4),
                               (byte)card.fields._value & 0xf,2,pUVar13,(MethodInfo *)0x0);
                    iVar14 = iVar14 + 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806fb503:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$RemovePengGangObj @ 1806fb6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__RemovePengGangObj
               (Mahjong_Character_o *__this,int32_t actionType,Mahjong_Card_o card,
               MethodInfo *method)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar10;
  Mahjong_Card_o local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  local_res18[0] = (Mahjong_Card_o)(Mahjong_Card_o)card.fields._value;
  if (DAT_1826c4282 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4282 = '\x01';
  }
  pSVar6 = (__this->fields)._cardPengGangObjs;
  if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar9) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar1 == 0) break;
      lVar3 = UnityEngine_Object__get_name(lVar1,0);
      lVar4 = FUN_1806f9210(local_res18);
      if (lVar3 == lVar4) {
LAB_1806fb854:
        pSVar6 = (__this->fields)._cardPengGangObjs;
        if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar6,uVar9,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__DestroyImmediate(lVar1,0);
          return;
        }
        break;
      }
      if (((lVar3 != 0) && (lVar4 != 0)) &&
         (iVar7 = *(int *)(lVar3 + 0x10), iVar7 == *(int *)(lVar4 + 0x10))) {
        plVar5 = (longlong *)(lVar3 + 0x14);
        plVar10 = (longlong *)(lVar4 + 0x14);
        for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
          if (((*plVar5 != *plVar10) || (plVar5[1] != plVar10[1])) || (plVar5[2] != plVar10[2])) {
            bVar2 = false;
            goto LAB_1806fb830;
          }
          plVar5 = plVar5 + 3;
          plVar10 = plVar10 + 3;
        }
        if (0 < iVar7) {
          lVar3 = (longlong)plVar10 - (longlong)plVar5;
          do {
            if ((int)*plVar5 != *(int *)(lVar3 + (longlong)plVar5)) break;
            plVar5 = (longlong *)((longlong)plVar5 + 4);
            iVar7 = iVar7 + -2;
          } while (0 < iVar7);
        }
        bVar2 = iVar7 < 1;
LAB_1806fb830:
        if (bVar2) goto LAB_1806fb854;
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields)._cardPengGangObjs;
    } while (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$SortCards @ 1806fb8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__SortCards(Mahjong_Character_o *__this,bool isSetBlack,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  System_Collections_Generic_List_byte__o *pSVar4;
  int32_t objIndex;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1826c427f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c427f = '\x01';
  }
  pSVar4 = Mahjong_Character__SelectCards(__this,1,(MethodInfo *)0x0);
  lVar6 = Method_System_Collections_Generic_List<byte>_Sort__;
  if (pSVar4 != (System_Collections_Generic_List_byte__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) + 0xc0) +
              0x68);
    uVar3 = (*(code *)*puVar2)(pSVar4,puVar2);
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x140);
    (*(code *)*puVar2)(pSVar4,0,uVar3,0,puVar2);
    objIndex = 0;
    lVar6 = 0;
    for (uVar5 = 0; uVar1 = (pSVar4->fields)._size, (int)uVar5 < (int)uVar1; uVar5 = uVar5 + 1) {
      if (uVar1 <= uVar5) goto LAB_1806fbb76;
      Mahjong_Character__UpdateCardObj
                (__this,objIndex,1,((pSVar4->fields)._items)->m_Items[lVar6],0,
                 (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
      objIndex = objIndex + 1;
      lVar6 = lVar6 + 1;
    }
    pSVar4 = Mahjong_Character__SelectCards(__this,2,(MethodInfo *)0x0);
    lVar6 = Method_System_Collections_Generic_List<byte>_Sort__;
    if (pSVar4 != (System_Collections_Generic_List_byte__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) + 0xc0)
                + 0x68);
      uVar3 = (*(code *)*puVar2)(pSVar4,puVar2);
      puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x140);
      (*(code *)*puVar2)(pSVar4,0,uVar3,0,puVar2);
      lVar6 = 0;
      for (uVar5 = 0; uVar1 = (pSVar4->fields)._size, (int)uVar5 < (int)uVar1; uVar5 = uVar5 + 1) {
        if (uVar1 <= uVar5) goto LAB_1806fbb76;
        Mahjong_Character__UpdateCardObj
                  (__this,objIndex,2,((pSVar4->fields)._items)->m_Items[lVar6],0,
                   (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        objIndex = objIndex + 1;
        lVar6 = lVar6 + 1;
      }
      pSVar4 = Mahjong_Character__SelectCards(__this,3,(MethodInfo *)0x0);
      lVar6 = Method_System_Collections_Generic_List<byte>_Sort__;
      if (pSVar4 != (System_Collections_Generic_List_byte__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) +
                    0xc0) + 0x68);
        uVar3 = (*(code *)*puVar2)(pSVar4,puVar2);
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x140);
        (*(code *)*puVar2)(pSVar4,0,uVar3,0,puVar2);
        uVar5 = 0;
        lVar6 = 0;
        while( true ) {
          uVar1 = (pSVar4->fields)._size;
          if ((int)uVar1 <= (int)uVar5) {
            Mahjong_Character__SetBlack(__this,isSetBlack,(MethodInfo *)0x0);
            Mahjong_Character__RefreshLayout(__this,(MethodInfo *)0x0);
            return;
          }
          if (uVar1 <= uVar5) break;
          Mahjong_Character__UpdateCardObj
                    (__this,objIndex,3,((pSVar4->fields)._items)->m_Items[lVar6],0,
                     (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
          objIndex = objIndex + 1;
          uVar5 = uVar5 + 1;
          lVar6 = lVar6 + 1;
        }
LAB_1806fbb76:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$UpdateCardObj @ 1806fbb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__UpdateCardObj
               (Mahjong_Character_o *__this,int32_t objIndex,int32_t color,uint8_t point,
               int32_t cardPos,UnityEngine_GameObject_o *cardObj,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar11 = 0;
  if (DAT_1826c424c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10824 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424c = '\x01';
  }
  lVar6 = FUN_18011e230(Mahjong_Character_<>c__DisplayClass80_0_TypeInfo);
  if (lVar6 == 0) goto LAB_1806fc2f6;
  *(Mahjong_Character_o **)(lVar6 + 0x10) = __this;
  *(UnityEngine_GameObject_o **)(lVar6 + 0x18) = cardObj;
  if (cardPos == 0) {
    if ((__this->fields)._table == (Mahjong_Table_o *)0x0) goto LAB_1806fc2f6;
    iVar3 = (__this->fields)._index;
joined_r0x0001806fbc83:
    if (iVar3 != 3) {
      return;
    }
  }
  else {
    iVar3 = cardPos;
    if (1 < cardPos - 1U) goto joined_r0x0001806fbc83;
  }
  lVar7 = FUN_18011e230(Mahjong_Character_<>c__DisplayClass80_1_TypeInfo);
  if (lVar7 == 0) goto LAB_1806fc2f6;
  *(longlong *)(lVar7 + 0x18) = lVar6;
  *(uint8_t *)(lVar7 + 0x10) = (char)color << 4 | point;
  uVar9 = *(undefined8 *)(lVar6 + 0x18);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar9,0,0);
  if (cVar5 != '\0') {
    pSVar1 = (__this->fields)._cardHandObjs;
    if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806fc2f6;
    if ((uint)(pSVar1->fields)._size <= (uint)objIndex) goto LAB_1806fc2d7;
    if (*(longlong *)(lVar7 + 0x18) == 0) goto LAB_1806fc2f6;
    *(UnityEngine_GameObject_o **)(*(longlong *)(lVar7 + 0x18) + 0x18) =
         ((pSVar1->fields)._items)->m_Items[objIndex];
  }
  if (color == 1) {
    pUVar2 = (__this->fields)._gameObj;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fc2f6;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar6 = (*DAT_1826cbf40)(pUVar2);
    if (lVar6 == 0) goto LAB_1806fc2f6;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cabe8 = pcVar8;
    }
    lVar6 = (*DAT_1826cabe8)(lVar6);
    if (lVar6 == 0) goto LAB_1806fc2f6;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if ((lVar6 == 0) ||
       (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar6,Method_UnityEngine_GameObject_GetComponent<SiChuanMahjongPanel>__),
       lVar6 == 0)) goto LAB_1806fc2f6;
    lVar6 = *(longlong *)(lVar6 + 0xe0);
LAB_1806fbf40:
    if (lVar6 == 0) goto LAB_1806fc2f6;
    if (*(uint *)(lVar6 + 0x18) <= point - 1) {
LAB_1806fc2d7:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar11 = *(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x18 + (ulonglong)point * 8);
  }
  else {
    if (color == 2) {
      pUVar2 = (__this->fields)._gameObj;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fc2f6;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar2);
      if (lVar6 == 0) goto LAB_1806fc2f6;
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cabe8 = pcVar8;
      }
      lVar6 = (*DAT_1826cabe8)(lVar6);
      if (lVar6 == 0) goto LAB_1806fc2f6;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if ((lVar6 == 0) ||
         (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_GameObject_GetComponent<SiChuanMahjongPanel>__
                            ), lVar6 == 0)) goto LAB_1806fc2f6;
      lVar6 = *(longlong *)(lVar6 + 0xe8);
      goto LAB_1806fbf40;
    }
    if (color == 3) {
      pUVar2 = (__this->fields)._gameObj;
      if ((((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
           (lVar6 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar6 == 0)) ||
          (lVar6 = UnityEngine_Transform__GetParent(lVar6,0), lVar6 == 0)) ||
         ((lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0)
          , lVar6 == 0 ||
          (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar6,
                              Method_UnityEngine_GameObject_GetComponent<SiChuanMahjongPanel>__),
          lVar6 == 0)))) goto LAB_1806fc2f6;
      lVar6 = *(longlong *)(lVar6 + 0xf0);
      goto LAB_1806fbf40;
    }
  }
  if ((*(longlong *)(lVar7 + 0x18) == 0) ||
     (lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x18), lVar6 == 0)) goto LAB_1806fc2f6;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar6 = (*DAT_1826cbf40)(lVar6);
  if (lVar6 == 0) goto LAB_1806fc2f6;
  uVar9 = UnityEngine_Transform__Find(lVar6,STR_Pattern_2737028,0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(uVar9,0,0);
  lVar6 = *(longlong *)(lVar7 + 0x18);
  if (cVar5 == '\0') {
    if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x18), lVar6 == 0)) goto LAB_1806fc2f6;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar6 = (*DAT_1826cbf40)(lVar6);
    if (lVar6 == 0) goto LAB_1806fc2f6;
    uVar9 = UnityEngine_Transform__Find(lVar6,STR_Card_Pattern_2737168,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (cVar5 != '\0') {
      if ((*(longlong *)(lVar7 + 0x18) == 0) ||
         (lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x18), lVar6 == 0))
      goto LAB_1806fc2f6;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar6 = (*DAT_1826cbf40)(lVar6);
      if ((lVar6 == 0) ||
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Card_Pattern_2737168,0), lVar6 == 0))
      goto LAB_1806fc2f6;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        goto LAB_1806fc1b3;
      }
      goto LAB_1806fc1ba;
    }
  }
  else {
    if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x18), lVar6 == 0)) goto LAB_1806fc2f6;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar6 = (*DAT_1826cbf40)(lVar6);
    if ((lVar6 == 0) ||
       (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Pattern_2737028,0), lVar6 == 0))
    goto LAB_1806fc2f6;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
LAB_1806fc1b3:
      DAT_1826cda70 = pcVar8;
    }
LAB_1806fc1ba:
    lVar6 = (*DAT_1826cda70)(lVar6);
    if ((lVar6 == 0) ||
       (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar6,Method_UnityEngine_GameObject_GetComponent<Image>__), lVar6 == 0))
    goto LAB_1806fc2f6;
    UnityEngine_UI_Image__set_sprite(lVar6,uVar11,0);
  }
  if (cardPos != 0) {
    return;
  }
  if (((*(longlong *)(lVar7 + 0x18) != 0) &&
      (lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x18), lVar6 != 0)) &&
     (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<MahjongCard>__),
     lVar6 != 0)) {
    *(undefined1 *)(lVar6 + 0x18) = *(undefined1 *)(lVar7 + 0x10);
    if (((*(longlong *)(lVar7 + 0x18) != 0) &&
        (lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x18), lVar6 != 0)) &&
       ((lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_GameObject_GetComponent<Button>__), lVar6 != 0
        && (*(longlong *)(lVar6 + 0xf8) != 0)))) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar6 + 0xf8),0);
      if (((*(longlong *)(lVar7 + 0x18) != 0) &&
          (lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x18), lVar6 != 0)) &&
         (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_GameObject_GetComponent<Button>__), lVar6 != 0
         )) {
        lVar6 = *(longlong *)(lVar6 + 0xf8);
        lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_Mahjong_Character_<>c__DisplayClass80_1_<UpdateCardObj>b__0__;
        *(undefined8 *)(lVar10 + 0x10) =
             *Method_Mahjong_Character_<>c__DisplayClass80_1_<UpdateCardObj>b__0__;
        *(undefined8 **)(lVar10 + 0x28) = puVar4;
        *(longlong *)(lVar10 + 0x20) = lVar7;
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar10,0);
          return;
        }
      }
    }
  }
LAB_1806fc2f6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$ResetAllCardsPos @ 1806fc400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__ResetAllCardsPos
               (Mahjong_Character_o *__this,System_String_o *dir,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint16_t *puVar9;
  int iVar10;
  uint16_t *puVar11;
  System_Collections_Generic_List_GameObject__o *local_80;
  System_Collections_Generic_List_GameObject__o *local_70;
  undefined4 local_68;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c42c0 == '\0') {
    local_58 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c0 = '\x01';
  }
  if ((__this->fields)._table == (Mahjong_Table_o *)0x0) {
LAB_1806fc957:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields)._index == 3) {
    (__this->fields)._clickCardObj = (UnityEngine_GameObject_o *)0x0;
    pSVar1 = (__this->fields)._cardHandObjs;
    if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806fc957;
    uStack_2c = (pSVar1->fields)._version;
    lStack_50 = (ulonglong)uStack_2c << 0x20;
    local_48 = 0;
    local_58._0_4_ = SUB84(pSVar1,0);
    local_58._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = 0;
    local_28 = 0;
    local_58 = pSVar1;
    while( true ) {
      cVar4 = FUN_180c27ae0(&local_38,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      lVar7 = local_28;
      if (cVar4 == '\0') break;
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(lVar7);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Card_2736be8,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(lVar6);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_70 = (System_Collections_Generic_List_GameObject__o *)0x0;
      local_68 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb250 = pcVar5;
      }
      (*DAT_1826cb250)(lVar6,&local_70);
      uVar3 = local_68;
      local_80 = local_70;
      if (dir == STR_x_270a398) {
LAB_1806fc691:
        local_80 = (System_Collections_Generic_List_GameObject__o *)
                   ((ulonglong)local_70 & 0xffffffff00000000);
      }
      else {
        if (((dir != (System_String_o *)0x0) && (STR_x_270a398 != (System_String_o *)0x0)) &&
           (iVar10 = (dir->fields).m_stringLength, iVar10 == (STR_x_270a398->fields).m_stringLength)
           ) {
          puVar9 = &(dir->fields).m_firstChar;
          puVar11 = &(STR_x_270a398->fields).m_firstChar;
          for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
            if (((*(longlong *)puVar9 != *(longlong *)puVar11) ||
                (*(longlong *)((longlong)dir + (8 - (longlong)STR_x_270a398) + (longlong)puVar11) !=
                 *(longlong *)(puVar11 + 4))) ||
               (*(longlong *)((longlong)dir + (0x10 - (longlong)STR_x_270a398) + (longlong)puVar11)
                != *(longlong *)(puVar11 + 8))) {
              bVar2 = false;
              goto LAB_1806fc689;
            }
            puVar9 = puVar9 + 0xc;
            puVar11 = puVar11 + 0xc;
          }
          if (0 < iVar10) {
            lVar6 = (longlong)puVar11 - (longlong)puVar9;
            do {
              if (*(int *)puVar9 != *(int *)(lVar6 + (longlong)puVar9)) break;
              puVar9 = puVar9 + 2;
              iVar10 = iVar10 + -2;
            } while (0 < iVar10);
          }
          bVar2 = iVar10 < 1;
LAB_1806fc689:
          if (bVar2) goto LAB_1806fc691;
        }
        if (dir == STR_y_2704e18) {
LAB_1806fc87a:
          local_80 = (System_Collections_Generic_List_GameObject__o *)
                     ((ulonglong)local_70 & 0xffffffff);
        }
        else {
          if (((dir != (System_String_o *)0x0) && (STR_y_2704e18 != (System_String_o *)0x0)) &&
             (iVar10 = (dir->fields).m_stringLength,
             iVar10 == (STR_y_2704e18->fields).m_stringLength)) {
            puVar9 = &(dir->fields).m_firstChar;
            puVar11 = &(STR_y_2704e18->fields).m_firstChar;
            for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
              if (((*(longlong *)puVar9 != *(longlong *)puVar11) ||
                  (*(longlong *)((longlong)dir + (8 - (longlong)STR_y_2704e18) + (longlong)puVar11)
                   != *(longlong *)(puVar11 + 4))) ||
                 (*(longlong *)
                   ((longlong)dir + (0x10 - (longlong)STR_y_2704e18) + (longlong)puVar11) !=
                  *(longlong *)(puVar11 + 8))) {
                bVar2 = false;
                goto LAB_1806fc7b9;
              }
              puVar9 = puVar9 + 0xc;
              puVar11 = puVar11 + 0xc;
            }
            if (0 < iVar10) {
              lVar6 = (longlong)puVar11 - (longlong)puVar9;
              do {
                if (*(int *)puVar9 != *(int *)(lVar6 + (longlong)puVar9)) break;
                puVar9 = puVar9 + 2;
                iVar10 = iVar10 + -2;
              } while (0 < iVar10);
            }
            bVar2 = iVar10 < 1;
LAB_1806fc7b9:
            if (bVar2) goto LAB_1806fc87a;
          }
          if (dir == STR_all_2737438) {
LAB_1806fc862:
            local_80 = (System_Collections_Generic_List_GameObject__o *)0x0;
          }
          else if (((dir != (System_String_o *)0x0) && (STR_all_2737438 != (System_String_o *)0x0))
                  && (iVar10 = (dir->fields).m_stringLength,
                     iVar10 == (STR_all_2737438->fields).m_stringLength)) {
            puVar9 = &(dir->fields).m_firstChar;
            puVar11 = &(STR_all_2737438->fields).m_firstChar;
            for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
              if (((*(longlong *)puVar9 != *(longlong *)puVar11) ||
                  (*(longlong *)
                    ((longlong)puVar11 + (longlong)dir + (8 - (longlong)STR_all_2737438)) !=
                   *(longlong *)(puVar11 + 4))) ||
                 (*(longlong *)
                   ((longlong)puVar11 + (longlong)dir + (0x10 - (longlong)STR_all_2737438)) !=
                  *(longlong *)(puVar11 + 8))) {
                bVar2 = false;
                goto LAB_1806fc85a;
              }
              puVar9 = puVar9 + 0xc;
              puVar11 = puVar11 + 0xc;
            }
            if (0 < iVar10) {
              lVar6 = (longlong)puVar11 - (longlong)puVar9;
              do {
                if (*(int *)puVar9 != *(int *)(lVar6 + (longlong)puVar9)) break;
                puVar9 = puVar9 + 2;
                iVar10 = iVar10 + -2;
              } while (0 < iVar10);
            }
            bVar2 = iVar10 < 1;
LAB_1806fc85a:
            if (bVar2) goto LAB_1806fc862;
          }
        }
      }
      lVar7 = UnityEngine_GameObject__get_transform(lVar7,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = UnityEngine_Transform__Find(lVar7,STR_Card_2736be8,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar7,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = local_80;
      lStack_50 = CONCAT44(lStack_50._4_4_,uVar3);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar5;
      }
      (*DAT_1826ca9c0)(lVar7,&local_58);
    }
  }
  return;
}


// ==== Mahjong.Character$$ClickCard @ 1806fc960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__ClickCard
               (Mahjong_Character_o *__this,UnityEngine_GameObject_o *carObj,Mahjong_Card_o card,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  System_Action_Card__o *pSVar2;
  SiChuanMahjongPanel_o *pSVar3;
  Mahjong_Character_o *pMVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  System_Collections_Generic_List_HuCard__o *huCards;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4274 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1076c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4274 = '\x01';
  }
  pUVar1 = (__this->fields)._clickCardObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar5 != '\0') {
    if (carObj == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fcd43;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    uVar7 = (*DAT_1826cbf40)(carObj);
    pUVar1 = (__this->fields)._clickCardObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806fcd43;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    uVar8 = (*DAT_1826cbf40)(pUVar1);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(uVar7,uVar8);
    if (cVar5 != '\0') {
      pSVar2 = (__this->fields)._daCard;
      if (pSVar2 != (System_Action_Card__o *)0x0) {
        System_Action<CardPair>__Invoke
                  (pSVar2,card.fields._value,Method_System_Action<Card>_Invoke__);
        return;
      }
      goto LAB_1806fcd43;
    }
  }
  Mahjong_Character__ResetAllCardsPos(__this,STR_y_2704e18,(MethodInfo *)0x0);
  (__this->fields)._clickCardObj = carObj;
  if (carObj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar9 = (*DAT_1826cbf40)(carObj);
    if ((lVar9 != 0) && (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Card_2736be8,0), lVar9 != 0))
    {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar9 = (*DAT_1826cdc30)(lVar9);
      if (lVar9 != 0) {
        local_28 = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb250 = pcVar6;
        }
        (*DAT_1826cb250)(lVar9,&local_28);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar9 = (*DAT_1826cbf40)(carObj);
        if ((lVar9 != 0) &&
           (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Card_2736be8,0), lVar9 != 0)) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar9 = (*DAT_1826cdc30)(lVar9);
          if (lVar9 != 0) {
            local_28 = CONCAT44(DAT_182366690,(int)local_28);
            local_20 = local_20 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ca9c0 = pcVar6;
            }
            (*DAT_1826ca9c0)(lVar9,&local_28);
            pSVar3 = (__this->fields).siChuanMahjongPanel;
            if (((pSVar3 != (SiChuanMahjongPanel_o *)0x0) &&
                (pMVar4 = (pSVar3->fields)._current, pMVar4 != (Mahjong_Character_o *)0x0)) &&
               ((pMVar4->fields)._table != (Mahjong_Table_o *)0x0)) {
              if ((pMVar4->fields)._index != 3) {
                return;
              }
              huCards = Mahjong_Character__GetAllHuCard(__this,card,true,(MethodInfo *)0x0);
              if (huCards != (System_Collections_Generic_List_HuCard__o *)0x0) {
                pSVar3 = (__this->fields).siChuanMahjongPanel;
                if ((huCards->fields)._size < 1) {
                  if (pSVar3 != (SiChuanMahjongPanel_o *)0x0) {
                    SiChuanMahjongPanel__<OnInit>b__77_19(pSVar3,(MethodInfo *)0x0);
                    return;
                  }
                }
                else if (pSVar3 != (SiChuanMahjongPanel_o *)0x0) {
                  SiChuanMahjongPanel__ShowJiaoTip(pSVar3,huCards,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806fcd43:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CheckOutState @ 1806fcdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CheckOutState(Mahjong_Character_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c4247 == '\0') {
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1075c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4247 = '\x01';
  }
  if ((__this->fields)._table != (Mahjong_Table_o *)0x0) {
    if ((__this->fields)._index != 3) {
      return;
    }
    pSVar2 = (__this->fields)._cardHandObjs;
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      uVar1 = (pSVar2->fields)._size;
      if (((0xb < uVar1) || ((0x924U >> (uVar1 & 0x1f) & 1) == 0)) && (uVar1 != 0xe)) {
        return;
      }
      Mahjong_Character__ResetAllCardsPos(__this,STR_all_2737438,(MethodInfo *)0x0);
      pSVar2 = (__this->fields)._cardHandObjs;
      if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        uVar1 = (pSVar2->fields)._size;
        if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar3 = ((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar3);
          if ((lVar5 != 0) &&
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Card_2736be8), lVar5 != 0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(lVar5);
            if (lVar5 != 0) {
              local_28 = DAT_1823666c4;
              uStack_24 = 0;
              local_20 = 0;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ca9c0 = pcVar4;
              }
              (*DAT_1826ca9c0)(lVar5,&local_28);
              Mahjong_Character__SetBlack(__this,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$SetBlack @ 1806fd020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__SetBlack(Mahjong_Character_o *__this,bool isSetBlack,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c4250 == '\0') {
    local_50 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107fc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4250 = '\x01';
  }
  if ((__this->fields)._table == (Mahjong_Table_o *)0x0) {
LAB_1806fd270:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields)._index == 3) {
    (__this->fields)._isSetBlack = isSetBlack;
    pSVar2 = (__this->fields)._cardHandObjs;
    if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806fd270;
    uStack_2c = (pSVar2->fields)._version;
    lStack_48 = (ulonglong)uStack_2c << 0x20;
    local_40 = 0;
    local_50._0_4_ = SUB84(pSVar2,0);
    local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_38 = (undefined4)local_50;
    uStack_34 = local_50._4_4_;
    uStack_30 = 0;
    local_28 = 0;
    local_50 = pSVar2;
    while (cVar3 = FUN_180c27ae0(&local_38,
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                ), lVar5 = local_28, cVar3 != '\0') {
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (local_28,Method_UnityEngine_GameObject_GetComponent<MahjongCard>__);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar1 = (__this->fields)._lack;
      if ((uVar1 == 0) || (*(byte *)(lVar4 + 0x18) >> 4 != uVar1)) {
        lVar5 = UnityEngine_GameObject__get_transform(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = UnityEngine_Transform__Find(lVar5,STR_Card_Black_2736e38,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar5,0);
      }
      else {
        lVar5 = UnityEngine_GameObject__get_transform(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = UnityEngine_Transform__Find(lVar5,STR_Card_Black_2736e38,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5,0);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar5,isSetBlack);
      }
    }
  }
  return;
}


// ==== Mahjong.Character$$SetCardHuTip @ 1806fd280

/* WARNING: Removing unreachable block (ram,0x0001806fd7fa) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__SetCardHuTip(Mahjong_Character_o *__this,bool isSetHu,MethodInfo *method)

{
  Mahjong_Card_Fields daCard;
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 *puVar2;
  SiChuanMahjongPanel_o *pSVar3;
  UnityEngine_UI_Button_o *pUVar4;
  ulonglong uVar5;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  System_Collections_Generic_List_HuCard__o *pSVar12;
  code *pcVar13;
  System_Collections_Generic_List_GameObject__o **ppSVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  int local_a8 [4];
  int *local_98;
  System_Collections_Generic_List_GameObject__o *local_90;
  longlong lStack_88;
  undefined8 local_80;
  longlong local_78;
  int *local_70;
  System_Collections_Generic_List_GameObject__o *local_68;
  longlong lStack_60;
  longlong local_58;
  System_Collections_Generic_List_GameObject__o **local_50;
  
  if (DAT_1826c429d == '\0') {
    local_90 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10804 + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429d = '\x01';
  }
  local_98 = local_a8;
  iVar18 = -1;
  local_70 = local_98;
  if ((__this->fields)._table == (Mahjong_Table_o *)0x0) goto LAB_1806fd805;
  if ((__this->fields)._index == 3) {
    lVar9 = FUN_18011e230(System_Collections_Generic_List<Card>_TypeInfo);
    FUN_180016be0(lVar9);
    ppSVar14 = &(__this->fields)._cardHandObjs;
    local_78 = lVar9;
    if (isSetHu) {
      pSVar1 = *ppSVar14;
      local_50 = ppSVar14;
      if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806fd805;
      lStack_88 = (ulonglong)(uint)(pSVar1->fields)._version << 0x20;
      local_80 = 0;
      lStack_60 = lStack_88;
      local_58 = 0;
      local_90 = pSVar1;
      local_68 = pSVar1;
LAB_1806fd3a0:
      cVar7 = FUN_180c27ae0(&local_68,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      piVar6 = local_98;
      if (cVar7 != '\0') {
        if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                           (local_58,Method_UnityEngine_GameObject_GetComponent<MahjongCard>__);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        daCard._value = ((Mahjong_Card_Fields *)(lVar10 + 0x18))->_value;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<Card>_Contains__ + 0x18) +
                    0xc0) + 0x88);
        plVar11 = (longlong *)(*(code *)*puVar2)(puVar2);
        for (uVar17 = 0; (int)uVar17 < *(int *)(lVar9 + 0x18); uVar17 = uVar17 + 1) {
          lVar10 = *(longlong *)(lVar9 + 0x10);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar10 + 0x18) <= uVar17) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar7 = (**(code **)(*plVar11 + 0x1b0))
                            (plVar11,*(undefined1 *)((longlong)(int)uVar17 + 0x20 + lVar10));
          if (cVar7 != '\0') goto LAB_1806fd3a0;
        }
        pSVar12 = Mahjong_Character__GetAllHuCard
                            (__this,(Mahjong_Card_o)daCard._value,true,(MethodInfo *)0x0);
        if (pSVar12 == (System_Collections_Generic_List_HuCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (0 < (pSVar12->fields)._size) {
          FUN_180016d80(lVar9,daCard._value);
        }
        goto LAB_1806fd3a0;
      }
      iVar18 = 0;
      *local_98 = 0x6b;
      if (*piVar6 == 0x6b) {
        iVar18 = -1;
      }
      pSVar3 = (__this->fields).siChuanMahjongPanel;
      if ((pSVar3 == (SiChuanMahjongPanel_o *)0x0) ||
         (pUVar4 = (pSVar3->fields).jiaoTipBtn, pUVar4 == (UnityEngine_UI_Button_o *)0x0))
      goto LAB_1806fd805;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar13;
      }
      lVar10 = (*DAT_1826cda70)(pUVar4);
      if (lVar10 == 0) goto LAB_1806fd805;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826ccce0 = pcVar13;
      }
      (*DAT_1826ccce0)(lVar10,0);
      ppSVar14 = local_50;
    }
    pSVar1 = *ppSVar14;
    if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_1806fd805:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (ulonglong)(uint)(pSVar1->fields)._version;
    lStack_88 = uVar5 << 0x20;
    local_80 = 0;
    lStack_60 = uVar5 << 0x20;
    local_58 = 0;
    local_90 = pSVar1;
    local_68 = pSVar1;
    while (cVar7 = FUN_180c27ae0(&local_68,
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                ), lVar10 = local_58, cVar7 != '\0') {
      if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                         (local_58,Method_UnityEngine_GameObject_GetComponent<MahjongCard>__);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar8 = *(undefined1 *)(lVar15 + 0x18);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cbf40 = pcVar13;
      }
      lVar10 = (*DAT_1826cbf40)(lVar10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = UnityEngine_Transform__Find(lVar10,STR_Card_HuTip_2735f60,0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar10 = (*DAT_1826cdc30)(lVar10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar13;
      }
      lVar10 = (*DAT_1826cda70)(lVar10);
      if (isSetHu) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar8 = FUN_180016cc0(lVar9,uVar8);
      }
      else {
        uVar8 = 0;
      }
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar10,uVar8);
    }
    local_98[(longlong)iVar18 + 1] = 0xe6;
  }
  return;
}


// ==== Mahjong.Character$$ShowResult @ 1806fd810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__ShowResult(Mahjong_Character_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  System_Collections_Generic_List_byte__o *pSVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4233 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1080c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4233 = '\x01';
  }
  uVar8 = 0;
  pSVar7 = (__this->fields)._cardHandObjs;
  if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar10 = 0x20;
    do {
      if ((pSVar7->fields)._size <= (int)uVar8) {
        if (0 < (pSVar7->fields)._size) {
          System_Array__Clear((pSVar7->fields)._items,0);
          (pSVar7->fields)._size = 0;
        }
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = Mahjong_Character__SelectCards(__this,1,(MethodInfo *)0x0);
        lVar10 = Method_System_Collections_Generic_List<byte>_Sort__;
        if (pSVar6 != (System_Collections_Generic_List_byte__o *)0x0) {
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) +
                      0xc0) + 0x68);
          uVar5 = (*(code *)*puVar4)(pSVar6,puVar4);
          puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x140);
          (*(code *)*puVar4)(pSVar6,0,uVar5,0,puVar4);
          uVar8 = 0;
          lVar10 = 0;
          goto LAB_1806fd987;
        }
        break;
      }
      if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar8) goto LAB_1806fdb11;
      uVar3 = *(undefined8 *)((longlong)((pSVar7->fields)._items)->m_Items + lVar10 + -0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__DestroyImmediate(uVar3);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 8;
      pSVar7 = (__this->fields)._cardHandObjs;
    } while (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0);
  }
  goto LAB_1806fdb19;
LAB_1806fd987:
  uVar2 = (pSVar6->fields)._size;
  if ((int)uVar2 <= (int)uVar8) goto LAB_1806fd9bb;
  if (uVar2 <= uVar8) goto LAB_1806fdb11;
  Mahjong_Character__AddCardObj
            (__this,(Mahjong_Card_o)(((pSVar6->fields)._items)->m_Items[lVar10] | 0x10),3,
             (MethodInfo *)0x0);
  uVar8 = uVar8 + 1;
  lVar10 = lVar10 + 1;
  goto LAB_1806fd987;
LAB_1806fd9bb:
  pSVar6 = Mahjong_Character__SelectCards(__this,2,(MethodInfo *)0x0);
  lVar10 = Method_System_Collections_Generic_List<byte>_Sort__;
  if (pSVar6 != (System_Collections_Generic_List_byte__o *)0x0) {
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) + 0xc0) +
              0x68);
    uVar5 = (*(code *)*puVar4)(pSVar6,puVar4);
    puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x140);
    (*(code *)*puVar4)(pSVar6,0,uVar5,0,puVar4);
    lVar10 = 0;
    for (uVar8 = 0; uVar2 = (pSVar6->fields)._size, (int)uVar8 < (int)uVar2; uVar8 = uVar8 + 1) {
      if (uVar2 <= uVar8) goto LAB_1806fdb11;
      Mahjong_Character__AddCardObj
                (__this,(Mahjong_Card_o)(((pSVar6->fields)._items)->m_Items[lVar10] | 0x20),3,
                 (MethodInfo *)0x0);
      lVar10 = lVar10 + 1;
    }
    pSVar6 = Mahjong_Character__SelectCards(__this,3,(MethodInfo *)0x0);
    lVar10 = Method_System_Collections_Generic_List<byte>_Sort__;
    if (pSVar6 != (System_Collections_Generic_List_byte__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) + 0xc0)
                + 0x68);
      uVar5 = (*(code *)*puVar4)(pSVar6,puVar4);
      puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x140);
      (*(code *)*puVar4)(pSVar6,0,uVar5,0,puVar4);
      lVar10 = 0;
      while( true ) {
        uVar8 = (pSVar6->fields)._size;
        if ((int)uVar8 <= (int)uVar9) {
          Mahjong_Character__RefreshLayout(__this,(MethodInfo *)0x0);
          return;
        }
        if (uVar8 <= uVar9) break;
        Mahjong_Character__AddCardObj
                  (__this,(Mahjong_Card_o)(((pSVar6->fields)._items)->m_Items[lVar10] | 0x30),3,
                   (MethodInfo *)0x0);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 1;
      }
LAB_1806fdb11:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
  }
LAB_1806fdb19:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CalcLack @ 1806fdb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CalcLack(Mahjong_Character_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_byte__o *pSVar2;
  int32_t iVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4244 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4244 = '\x01';
  }
  iVar3 = 1;
  pSVar2 = (__this->fields)._13___;
  if (pSVar2 != (System_Collections_Generic_List_byte__o *)0x0) {
    iVar4 = (pSVar2->fields)._size;
    pSVar2 = (__this->fields)._14___;
    if (pSVar2 != (System_Collections_Generic_List_byte__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      if (iVar1 < iVar4) {
        iVar3 = 2;
        iVar4 = iVar1;
      }
      pSVar2 = (__this->fields)._15___;
      if (pSVar2 != (System_Collections_Generic_List_byte__o *)0x0) {
        if ((pSVar2->fields)._size < iVar4) {
          iVar3 = 3;
        }
        (__this->fields)._lack = iVar3;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CalcPlayCard @ 1806fdbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Card_o Mahjong_Character__CalcPlayCard(Mahjong_Character_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  System_Collections_Generic_List_byte__o *pSVar3;
  char cVar4;
  int32_t local_res8 [2];
  int32_t local_res18 [2];
  
  if (DAT_1826c425b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1073c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c425b = '\x01';
  }
  local_res8[0] = 0;
  local_res18[0] = 0;
  pSVar3 = Mahjong_Character__SelectCards(__this,(__this->fields)._lack,(MethodInfo *)0x0);
  if (pSVar3 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar3->fields)._size) {
    return (Mahjong_Card_Fields)
           (Mahjong_Card_Fields)
           ((char)(__this->fields)._lack << 4 | ((pSVar3->fields)._items)->m_Items[0]);
  }
  cVar4 = '\x01';
  uVar1 = Mahjong_Character__CalcPlayCardOnColor(__this,1,local_res8,(MethodInfo *)0x0);
  uVar2 = Mahjong_Character__CalcPlayCardOnColor(__this,2,local_res18,(MethodInfo *)0x0);
  if (local_res8[0] < local_res18[0]) {
    cVar4 = '\x02';
    local_res8[0] = local_res18[0];
    uVar1 = uVar2;
  }
  uVar2 = Mahjong_Character__CalcPlayCardOnColor(__this,3,local_res18,(MethodInfo *)0x0);
  if (local_res8[0] < local_res18[0]) {
    cVar4 = '\x03';
    uVar1 = uVar2;
  }
  return (Mahjong_Card_Fields)(Mahjong_Card_Fields)(cVar4 << 4 | uVar1);
}


// ==== Mahjong.Character$$CalcPlayCardOnColor @ 1806fdd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mahjong_Character__CalcPlayCardOnColor
                  (Mahjong_Character_o *__this,int32_t color,int32_t *score,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  System_Byte_array *pSVar2;
  int iVar3;
  int32_t iVar4;
  System_Collections_Generic_List_byte__o *cards;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  ulonglong uVar12;
  longlong lVar13;
  System_Collections_Generic_List_CardPair__o *pSVar14;
  int iVar15;
  uint8_t uVar16;
  byte bVar17;
  ulonglong uVar18;
  byte local_78;
  undefined8 local_70;
  System_Collections_Generic_List_CardPair__o *local_68;
  System_Byte_array *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4235 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4235 = '\x01';
  }
  local_60 = (System_Byte_array *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  if (color == (__this->fields)._lack) {
LAB_1806fe26a:
    *score = 0;
    return 0;
  }
  cards = Mahjong_Character__SelectCards(__this,color,(MethodInfo *)0x0);
  if (cards != (System_Collections_Generic_List_byte__o *)0x0) {
    if ((cards->fields)._size == 0) goto LAB_1806fe26a;
    uVar18 = 0;
    local_78 = 0;
    iVar3 = 0;
    local_68 = Mahjong_Character__GetBestPairs
                         (__this,color,cards,&local_60,(int32_t *)&local_70,(MethodInfo *)0x0);
    pSVar2 = local_60;
    uVar8 = 0;
    if (local_68 != (System_Collections_Generic_List_CardPair__o *)0x0) {
      lVar13 = 0;
      uVar10 = (local_68->fields)._size;
      for (; (int)uVar8 < (int)uVar10; uVar8 = uVar8 + 1) {
        if (uVar10 <= uVar8) goto LAB_1806fe28c;
        if ((((local_68->fields)._items)->m_Items[lVar13].fields._value & 0xf0) == 0x30) {
          *score = 11000;
          if (uVar8 < (uint)(local_68->fields)._size) {
            return ((local_68->fields)._items)->m_Items[(int)uVar8].fields._value & 0xf;
          }
          goto LAB_1806fe28c;
        }
        lVar13 = lVar13 + 1;
      }
      cVar7 = (char)color;
      if ((int)local_70 < 1) {
        uVar8 = 0;
        lVar13 = 0;
        pSVar14 = local_68;
LAB_1806fde6e:
        do {
          uVar16 = (uint8_t)uVar18;
          iVar9 = 0;
          uVar10 = (pSVar14->fields)._size;
          if ((int)uVar10 <= (int)uVar8) goto LAB_1806fe259;
          local_70 = lVar13;
          if (uVar10 <= uVar8) {
LAB_1806fe28c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          bVar11 = ((pSVar14->fields)._items)->m_Items[lVar13].fields._value;
          bVar17 = bVar11 >> 4;
          if (bVar17 != 1) {
            if (bVar17 == 2) {
              pMVar1 = (__this->fields)._table;
              if (pMVar1 == (Mahjong_Table_o *)0x0) goto LAB_1806fe286;
              iVar4 = Mahjong_Table__FindCard
                                (pMVar1,(Mahjong_Card_o)(cVar7 << 4 | bVar11 & 0xf),
                                 (MethodInfo *)0x0);
              iVar9 = (0x3e0 - iVar4) * 10;
              if (iVar3 < iVar9) {
                uVar18 = (ulonglong)(bVar11 & 0xf);
                uVar8 = uVar8 + 1;
                lVar13 = lVar13 + 1;
                pSVar14 = local_68;
                iVar3 = iVar9;
                goto LAB_1806fde6e;
              }
LAB_1806fdf85:
              pSVar14 = local_68;
            }
            else if (bVar17 == 3) {
              if (iVar3 < 0x26ac) {
                uVar18 = (ulonglong)(bVar11 & 0xf);
                uVar8 = uVar8 + 1;
                lVar13 = lVar13 + 1;
                iVar3 = 0x26ac;
                goto LAB_1806fde6e;
              }
            }
            else if (bVar17 == 4) {
              iVar15 = iVar3;
              do {
                uVar10 = (uint)(bVar11 & 0xf) + iVar9;
                if ((iVar9 == 1) || ((uVar10 - 1 & 0xf7) == 0)) {
                  pMVar1 = (__this->fields)._table;
                  if (pMVar1 == (Mahjong_Table_o *)0x0) goto LAB_1806fe286;
                  iVar3 = Mahjong_Table__FindCard
                                    (pMVar1,(Mahjong_Card_o)(cVar7 << 4 | (byte)uVar10),
                                     (MethodInfo *)0x0);
                  iVar6 = 0x3e3;
                }
                else {
                  pMVar1 = (__this->fields)._table;
                  if (pMVar1 == (Mahjong_Table_o *)0x0) goto LAB_1806fe286;
                  iVar3 = Mahjong_Table__FindCard
                                    (pMVar1,(Mahjong_Card_o)(cVar7 << 4 | (byte)uVar10),
                                     (MethodInfo *)0x0);
                  iVar6 = 0x3e0;
                }
                iVar6 = (iVar6 - iVar3) * 10;
                iVar3 = iVar6;
                if (iVar6 <= iVar15) {
                  iVar3 = iVar15;
                }
                uVar10 = uVar10 & 0xff;
                if (iVar6 <= iVar15) {
                  uVar10 = (uint)uVar18;
                }
                uVar18 = (ulonglong)uVar10;
                iVar9 = iVar9 + 1;
                iVar15 = iVar3;
              } while (iVar9 < 3);
              lVar13 = local_70;
              goto LAB_1806fdf85;
            }
LAB_1806fdf8a:
            uVar8 = uVar8 + 1;
            lVar13 = lVar13 + 1;
            goto LAB_1806fde6e;
          }
          pMVar1 = (__this->fields)._table;
          if (pMVar1 == (Mahjong_Table_o *)0x0) goto LAB_1806fe286;
          iVar4 = Mahjong_Table__FindCard
                            (pMVar1,(Mahjong_Card_o)(cVar7 << 4 | bVar11 & 0xf),(MethodInfo *)0x0);
          iVar9 = (0x3e2 - iVar4) * 10;
          pSVar14 = local_68;
          if (iVar9 <= iVar3) goto LAB_1806fdf8a;
          uVar18 = (ulonglong)(bVar11 & 0xf);
          uVar8 = uVar8 + 1;
          lVar13 = lVar13 + 1;
          iVar3 = iVar9;
        } while( true );
      }
      uVar12 = 1;
      while (pSVar2 != (System_Byte_array *)0x0) {
        bVar11 = (byte)uVar12;
        uVar8 = (uint)uVar12;
        if ((uint)pSVar2->max_length <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pSVar2->m_Items[uVar12] != 0) {
          pMVar1 = (__this->fields)._table;
          bVar17 = cVar7 << 4;
          if (pMVar1 == (Mahjong_Table_o *)0x0) break;
          iVar4 = Mahjong_Table__FindCard
                            (pMVar1,(Mahjong_Card_o)(bVar17 | bVar11),(MethodInfo *)0x0);
          iVar9 = (1000 - iVar4) * 10;
          if (bVar11 < 2) {
LAB_1806fe0f5:
            if ((uint)pSVar2->max_length <= uVar8 + 2) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pSVar2->m_Items[uVar12 + 2] != 0) {
LAB_1806fe10b:
              pMVar1 = (__this->fields)._table;
              if (pMVar1 == (Mahjong_Table_o *)0x0) break;
              iVar4 = Mahjong_Table__FindCard
                                (pMVar1,(Mahjong_Card_o)(bVar11 + 1 | bVar17),(MethodInfo *)0x0);
              iVar9 = iVar9 + iVar4 * -10;
            }
          }
          else {
            if ((uint)pSVar2->max_length <= uVar8 - 1) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pSVar2->m_Items[uVar12 - 1] != 0) goto LAB_1806fe10b;
            if (bVar11 < 8) goto LAB_1806fe0f5;
          }
          if (bVar11 < 9) {
            uVar10 = (uint)pSVar2->max_length;
            if (uVar10 <= uVar8 + 1) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pSVar2->m_Items[uVar12 + 1] != 0) goto LAB_1806fe176;
            if (2 < bVar11) goto LAB_1806fe163;
          }
          else {
            uVar10 = (uint)pSVar2->max_length;
LAB_1806fe163:
            if (uVar10 <= uVar8 - 2) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pSVar2->m_Items[uVar12 - 2] != 0) {
LAB_1806fe176:
              pMVar1 = (__this->fields)._table;
              if (pMVar1 == (Mahjong_Table_o *)0x0) break;
              iVar4 = Mahjong_Table__FindCard
                                (pMVar1,(Mahjong_Card_o)(bVar11 - 1 | bVar17),(MethodInfo *)0x0);
              iVar9 = iVar9 + iVar4 * -10;
              uVar10 = (uint)pSVar2->max_length;
            }
            if (2 < bVar11) {
              if (uVar10 <= uVar8 - 1) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if (pSVar2->m_Items[uVar12 - 1] != 0) {
                pMVar1 = (__this->fields)._table;
                if (pMVar1 == (Mahjong_Table_o *)0x0) break;
                iVar4 = Mahjong_Table__FindCard
                                  (pMVar1,(Mahjong_Card_o)(bVar11 - 2 | bVar17),(MethodInfo *)0x0);
                iVar9 = iVar9 + iVar4 * -10;
                uVar10 = (uint)pSVar2->max_length;
              }
            }
          }
          if (bVar11 < 8) {
            if (uVar10 <= uVar8 + 1) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pSVar2->m_Items[uVar12 + 1] != 0) {
              pMVar1 = (__this->fields)._table;
              if (pMVar1 == (Mahjong_Table_o *)0x0) break;
              iVar4 = Mahjong_Table__FindCard
                                (pMVar1,(Mahjong_Card_o)(bVar11 + 2 | bVar17),(MethodInfo *)0x0);
              iVar9 = iVar9 + iVar4 * -10;
            }
          }
          if (iVar3 < iVar9) {
            uVar18 = uVar12;
            iVar3 = iVar9;
            local_78 = bVar11;
          }
          else {
            uVar18 = (ulonglong)local_78;
          }
        }
        uVar16 = (uint8_t)uVar18;
        uVar12 = (ulonglong)(byte)(bVar11 + 1);
        if (9 < (byte)(bVar11 + 1)) {
LAB_1806fe259:
          *score = iVar3;
          return uVar16;
        }
      }
    }
  }
LAB_1806fe286:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CalcActions @ 1806fe310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CalcActions
               (Mahjong_Character_o *__this,Mahjong_Card_o card,
               System_Collections_Generic_List_ActionType__o *acts,MethodInfo *method)

{
  System_Collections_Generic_List_ActionType__Fields *pSVar1;
  int32_t *piVar2;
  uint uVar3;
  Mahjong_ActionType_array *pMVar4;
  undefined8 *puVar5;
  int iVar6;
  int32_t iVar7;
  System_Collections_Generic_List_byte__o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  int32_t *piVar12;
  longlong lVar13;
  int32_t local_res18 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  iVar11 = 0;
  if (DAT_1826c4298 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1071c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4298 = '\x01';
  }
  local_res18[0] = 0;
  if (acts == (System_Collections_Generic_List_ActionType__o *)0x0) goto LAB_1806fe5a3;
  System_Collections_Generic_List<ParticleSystemVertexStream>__Add(acts,0);
  if ((uint)((byte)card.fields._value >> 4) != (__this->fields)._lack) {
    pSVar8 = Mahjong_Character__SelectCards
                       (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
    uVar10 = 0;
    if (pSVar8 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1806fe5a3;
    uVar3 = (pSVar8->fields)._size;
    lVar13 = 0;
    while ((int)uVar10 < (int)uVar3) {
      if (uVar3 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar10 = uVar10 + 1;
      iVar6 = iVar11 + 1;
      if (((pSVar8->fields)._items)->m_Items[lVar13] != ((byte)card.fields._value & 0xf)) {
        iVar6 = iVar11;
      }
      iVar11 = iVar6;
      lVar13 = lVar13 + 1;
    }
    if (1 < iVar11) {
      pSVar1 = &acts->fields;
      if (pSVar1->_items == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe5a3;
      piVar12 = &(acts->fields)._size;
      if (*piVar12 == (int)pSVar1->_items->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) + 0xc0) +
                    0x60))(acts,*piVar12 + 1);
      }
      pMVar4 = pSVar1->_items;
      uVar10 = *piVar12;
      *piVar12 = uVar10 + 1;
      if (pMVar4 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe5a3;
      if ((uint)pMVar4->max_length <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pMVar4->m_Items[(int)uVar10] = 2;
      piVar2 = &(acts->fields)._version;
      *piVar2 = *piVar2 + 1;
      if (2 < iVar11) {
        if (pSVar1->_items == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe5a3;
        if (*piVar12 == (int)pSVar1->_items->max_length) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) + 0xc0)
                      + 0x60))(acts,*piVar12 + 1);
        }
        pMVar4 = pSVar1->_items;
        uVar10 = *piVar12;
        *piVar12 = uVar10 + 1;
        if (pMVar4 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe5a3;
        if ((uint)pMVar4->max_length <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pMVar4->m_Items[(int)uVar10] = 3;
        piVar12 = &(acts->fields)._version;
        *piVar12 = *piVar12 + 1;
      }
    }
    piVar12 = &(acts->fields)._size;
    FUN_180016b50(pSVar8,(byte)card.fields._value & 0xf);
    iVar7 = Mahjong_Character__CalcResult(__this,local_res18,(MethodInfo *)0x0);
    FUN_180016e10(pSVar8,(pSVar8->fields)._size + -1);
    if (3 < iVar7) {
      pMVar4 = (acts->fields)._items;
      if (pMVar4 != (Mahjong_ActionType_array *)0x0) {
        if (*piVar12 == (int)pMVar4->max_length) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) + 0xc0) +
                    0x60);
          (*(code *)*puVar5)(acts,*piVar12 + 1,puVar5);
        }
        pMVar4 = (acts->fields)._items;
        uVar10 = *piVar12;
        *piVar12 = uVar10 + 1;
        if (pMVar4 != (Mahjong_ActionType_array *)0x0) {
          if ((uint)pMVar4->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pMVar4->m_Items[(int)uVar10] = 4;
          piVar12 = &(acts->fields)._version;
          *piVar12 = *piVar12 + 1;
          return;
        }
      }
LAB_1806fe5a3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== Mahjong.Character$$CalcActionsForSelect @ 1806fe5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CalcActionsForSelect
               (Mahjong_Character_o *__this,Mahjong_Card_o card,
               System_Collections_Generic_List_ActionType__o *acts,
               System_Collections_Generic_List_Card__o *gangList,bool isContainsOther,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_CharacterCard__o *pSVar3;
  longlong lVar4;
  Mahjong_ActionType_array *pMVar5;
  undefined8 *puVar6;
  int iVar7;
  char cVar8;
  int32_t iVar9;
  System_Collections_Generic_List_byte__o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  int iVar15;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c42be == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10714 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42be = '\x01';
  }
  local_res8[0] = 0;
  if (((__this->fields)._table == (Mahjong_Table_o *)0x0) ||
     (acts == (System_Collections_Generic_List_ActionType__o *)0x0)) goto LAB_1806fe928;
  System_Collections_Generic_List<ParticleSystemVertexStream>__Add
            (acts,(__this->fields)._index != 3);
  if ((uint)((byte)card.fields._value >> 4) != (__this->fields)._lack) {
    pSVar10 = Mahjong_Character__SelectCards
                        (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
    iVar15 = 0;
    uVar12 = 0;
    if (pSVar10 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1806fe928;
    uVar2 = (pSVar10->fields)._size;
    lVar14 = 0;
    while ((int)uVar12 < (int)uVar2) {
      if (uVar2 <= uVar12) goto LAB_1806fe92e;
      uVar12 = uVar12 + 1;
      iVar7 = iVar15 + 1;
      if (((pSVar10->fields)._items)->m_Items[lVar14] != ((byte)card.fields._value & 0xf)) {
        iVar7 = iVar15;
      }
      iVar15 = iVar7;
      lVar14 = lVar14 + 1;
    }
    if (iVar15 == 4) {
      pMVar5 = (acts->fields)._items;
      if (pMVar5 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe928;
      iVar15 = (acts->fields)._size;
      if (iVar15 == (int)pMVar5->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) + 0xc0) +
                    0x60))(acts,iVar15 + 1);
      }
      pMVar5 = (acts->fields)._items;
      uVar12 = (acts->fields)._size;
      (acts->fields)._size = uVar12 + 1;
      if (pMVar5 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe928;
      if ((uint)pMVar5->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pMVar5->m_Items[(int)uVar12] = 3;
      piVar1 = &(acts->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    else if (card.fields._value == (Mahjong_Card_Fields)(__this->fields)._lastCard.fields._value) {
      uVar12 = 0;
      pSVar3 = (__this->fields)._16___;
      if (pSVar3 == (System_Collections_Generic_List_CharacterCard__o *)0x0) goto LAB_1806fe928;
      uVar2 = (pSVar3->fields)._size;
      lVar14 = 0x20;
      for (; (int)uVar12 < (int)uVar2; uVar12 = uVar12 + 1) {
        if (uVar2 <= uVar12) {
LAB_1806fe92e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar14 + -0x20);
        if (lVar4 == 0) goto LAB_1806fe928;
        if ((Mahjong_Card_Fields)*(uint8_t *)(lVar4 + 0x18) == card.fields._value) {
          System_Collections_Generic_List<ParticleSystemVertexStream>__Add(acts,3);
          break;
        }
        lVar14 = lVar14 + 8;
      }
    }
  }
  if ((__this->fields)._table == (Mahjong_Table_o *)0x0) goto LAB_1806fe928;
  bVar13 = false;
  if ((__this->fields)._index == 3) {
    bVar13 = isContainsOther;
  }
  if (bVar13 != false) {
    Mahjong_Character__GetCanGangCard(__this,gangList,(MethodInfo *)0x0);
    if (gangList == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_1806fe928;
    if ((0 < (gangList->fields)._size) &&
       (cVar8 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains(acts,3),
       cVar8 == '\0')) {
      pMVar5 = (acts->fields)._items;
      if (pMVar5 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe928;
      iVar15 = (acts->fields)._size;
      if (iVar15 == (int)pMVar5->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) + 0xc0) +
                    0x60))(acts,iVar15 + 1);
      }
      pMVar5 = (acts->fields)._items;
      uVar12 = (acts->fields)._size;
      (acts->fields)._size = uVar12 + 1;
      if (pMVar5 == (Mahjong_ActionType_array *)0x0) goto LAB_1806fe928;
      if ((uint)pMVar5->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pMVar5->m_Items[(int)uVar12] = 3;
      piVar1 = &(acts->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
  }
  iVar9 = Mahjong_Character__CalcResult(__this,local_res8,(MethodInfo *)0x0);
  if (iVar9 < 4) {
    return;
  }
  pMVar5 = (acts->fields)._items;
  if (pMVar5 != (Mahjong_ActionType_array *)0x0) {
    iVar15 = (acts->fields)._size;
    if (iVar15 == (int)pMVar5->max_length) {
      puVar6 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<ActionType>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar6)(acts,iVar15 + 1,puVar6);
    }
    pMVar5 = (acts->fields)._items;
    uVar12 = (acts->fields)._size;
    (acts->fields)._size = uVar12 + 1;
    if (pMVar5 != (Mahjong_ActionType_array *)0x0) {
      if ((uint)pMVar5->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pMVar5->m_Items[(int)uVar12] = 4;
      piVar1 = &(acts->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
LAB_1806fe928:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$GetCanGangCard @ 1806fe960

/* WARNING: Removing unreachable block (ram,0x0001806fee0f) */
/* WARNING: Removing unreachable block (ram,0x0001806fee1f) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__GetCanGangCard
               (Mahjong_Character_o *__this,System_Collections_Generic_List_Card__o *gangList,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 *puVar2;
  System_Byte_array *pSVar3;
  char cVar4;
  System_Collections_Generic_List_byte__o *pSVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_CharacterCard__o *pSVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  undefined8 local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 local_58;
  
  if (DAT_1826c422f == '\0') {
    local_a0 = (System_Collections_Generic_List_byte__o *)0x0;
    lStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107ac + DAT_1826bf490),&local_a0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422f = '\x01';
  }
  local_a8 = local_b8;
  local_88 = local_b8;
  if (gangList != (System_Collections_Generic_List_Card__o *)0x0) {
    iVar13 = (gangList->fields)._size;
    if (0 < iVar13) {
      System_Array__Clear((gangList->fields)._items,0,iVar13,0);
      (gangList->fields)._size = 0;
    }
    piVar1 = &(gangList->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (System_Collections_Generic_List_byte__o *)
             FUN_18011e230(System_Collections_Generic_List<Color>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar5,Method_System_Collections_Generic_List<Color>__ctor__);
    if (pSVar5 != (System_Collections_Generic_List_byte__o *)0x0) {
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar5,1,Method_System_Collections_Generic_List<Color>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar5,2,Method_System_Collections_Generic_List<Color>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add(pSVar5,3);
      uStack_74 = (pSVar5->fields)._version;
      lStack_98 = (ulonglong)uStack_74 << 0x20;
      local_90 = 0;
      local_a0._0_4_ = SUB84(pSVar5,0);
      local_a0._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
      local_80 = (undefined4)local_a0;
      uStack_7c = local_a0._4_4_;
      uStack_78 = 0;
      local_70 = 0;
      puVar15 = local_b8;
      iVar13 = -1;
      local_a0 = pSVar5;
      while (iVar14 = iVar13,
            cVar4 = FUN_180c27a30(&local_80,
                                  Method_System_Collections_Generic_List_Enumerator<Color>_MoveNext__
                                 ), uVar9 = local_70, cVar4 != '\0') {
        iVar13 = iVar14;
        if ((int)local_70 != (__this->fields)._lack) {
          pSVar5 = Mahjong_Character__SelectCards(__this,(int)local_70,(MethodInfo *)0x0);
          if (pSVar5 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_5c = (pSVar5->fields)._version;
          lStack_98 = (ulonglong)uStack_5c << 0x20;
          local_90 = 0;
          local_a0._0_4_ = SUB84(pSVar5,0);
          local_a0._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
          local_68 = (undefined4)local_a0;
          uStack_64 = local_a0._4_4_;
          uStack_60 = 0;
          local_58 = 0;
          local_a0 = pSVar5;
          while (cVar4 = FUN_180016fe0(&local_68,
                                       Method_System_Collections_Generic_List_Enumerator<byte>_MoveNext__
                                      ), cVar4 != '\0') {
            lVar6 = FUN_18011e230(Mahjong_Character_<>c__DisplayClass92_0_TypeInfo);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined1 *)(lVar6 + 0x10) = (undefined1)local_58;
            lVar7 = FUN_18011e230(System_Predicate<byte>_TypeInfo);
            puVar2 = Method_Mahjong_Character_<>c__DisplayClass92_0_<GetCanGangCard>b__0__;
            *(undefined8 *)(lVar7 + 0x10) =
                 *Method_Mahjong_Character_<>c__DisplayClass92_0_<GetCanGangCard>b__0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar2;
            *(longlong *)(lVar7 + 0x20) = lVar6;
            lVar7 = FUN_180016ea0(pSVar5);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (3 < *(int *)(lVar7 + 0x18)) {
              bVar11 = (char)uVar9 << 4 | *(byte *)(lVar6 + 0x10);
              cVar4 = FUN_180016cc0(gangList,bVar11);
              if (cVar4 == '\0') {
                FUN_180016d80(gangList,bVar11);
              }
            }
          }
          iVar13 = iVar14 + 1;
          *(undefined4 *)(local_a8 + (longlong)iVar13 * 4) = 0xb7;
          puVar15 = local_a8;
          if ((iVar13 != -1) && (*(int *)(local_a8 + (longlong)iVar13 * 4) == 0xb7)) {
            if (iVar13 < 0) {
              iVar14 = iVar13;
            }
            iVar13 = iVar14;
          }
        }
      }
      *(undefined4 *)(puVar15 + (longlong)iVar14 * 4 + 4) = 0xd3;
      uVar16 = 0;
      pSVar10 = (__this->fields)._16___;
      if (pSVar10 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
        lVar6 = 0x20;
        while( true ) {
          if ((pSVar10->fields)._size <= (int)uVar16) {
            return;
          }
          if (pSVar10 == (System_Collections_Generic_List_CharacterCard__o *)0x0) break;
          if ((uint)(pSVar10->fields)._size <= uVar16) {
LAB_1806fee40:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar7 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar6 + -0x20);
          if (lVar7 == 0) break;
          pSVar5 = Mahjong_Character__SelectCards
                             (__this,(uint)(*(byte *)(lVar7 + 0x18) >> 4),(MethodInfo *)0x0);
          pSVar10 = (__this->fields)._16___;
          if (pSVar10 == (System_Collections_Generic_List_CharacterCard__o *)0x0) break;
          if ((uint)(pSVar10->fields)._size <= uVar16) goto LAB_1806fee40;
          lVar7 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar6 + -0x20);
          if ((lVar7 == 0) ||
             (bVar11 = *(byte *)(lVar7 + 0x18),
             pSVar5 == (System_Collections_Generic_List_byte__o *)0x0)) break;
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<byte>_Contains__ + 0x18)
                      + 0xc0) + 0x88);
          plVar8 = (longlong *)(*(code *)*puVar2)(puVar2);
          uVar12 = 0;
          if (0 < (pSVar5->fields)._size) {
            do {
              pSVar3 = (pSVar5->fields)._items;
              if (pSVar3 == (System_Byte_array *)0x0) goto LAB_1806fee2a;
              if ((uint)pSVar3->max_length <= uVar12) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (plVar8 == (longlong *)0x0) goto LAB_1806fee2a;
              cVar4 = (**(code **)(*plVar8 + 0x1b0))
                                (plVar8,pSVar3->m_Items[(int)uVar12],bVar11 & 0xf,
                                 *(undefined8 *)(*plVar8 + 0x1b8));
              if (cVar4 != '\0') {
                pSVar10 = (__this->fields)._16___;
                if (pSVar10 == (System_Collections_Generic_List_CharacterCard__o *)0x0)
                goto LAB_1806fee2a;
                if ((uint)(pSVar10->fields)._size <= uVar16) goto LAB_1806fee40;
                lVar7 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar6 + -0x20)
                ;
                if (lVar7 == 0) goto LAB_1806fee2a;
                FUN_180016d80(gangList,*(undefined1 *)(lVar7 + 0x18));
                break;
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (pSVar5->fields)._size);
          }
          uVar16 = uVar16 + 1;
          lVar6 = lVar6 + 8;
          pSVar10 = (__this->fields)._16___;
          if (pSVar10 == (System_Collections_Generic_List_CharacterCard__o *)0x0) break;
        }
      }
    }
  }
LAB_1806fee2a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$TakeCard @ 1806fee50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_CharacterCard_o *
Mahjong_Character__TakeCard(Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  undefined8 *puVar1;
  Mahjong_CharacterCard_o *pMVar2;
  longlong lVar3;
  int iVar4;
  System_Collections_Generic_List_byte__o *pSVar5;
  Mahjong_CharacterCard_o *pMVar6;
  
  if (DAT_1826c42b9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1081c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b9 = '\x01';
  }
  pSVar5 = Mahjong_Character__SelectCards
                     (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
  lVar3 = Method_System_Collections_Generic_List<byte>_Remove__;
  if (pSVar5 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<byte>_Remove__ + 0x18) + 0xc0) +
            0x110);
  iVar4 = (*(code *)*puVar1)(pSVar5,(byte)card.fields._value & 0xf,puVar1);
  if (iVar4 < 0) {
    pMVar6 = (Mahjong_CharacterCard_o *)0x0;
  }
  else {
    puVar1 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar1)(pSVar5,iVar4,puVar1);
    (__this->fields)._lastCard.fields._value = 0;
    pMVar2 = (__this->fields).lastGang;
    pMVar6 = (Mahjong_CharacterCard_o *)FUN_18011e230(Mahjong_CharacterCard_TypeInfo);
    (pMVar6->fields).character = __this;
    (pMVar6->fields).card.fields._value = (uint8_t)card.fields._value;
    (pMVar6->fields).gang = pMVar2;
  }
  return pMVar6;
}


// ==== Mahjong.Character$$FindPeng @ 1806fef70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_CharacterCard_o *
Mahjong_Character__FindPeng(Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CharacterCard__o *pSVar2;
  Mahjong_CharacterCard_o *pMVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c42a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a4 = '\x01';
  }
  pSVar2 = (__this->fields)._16___;
  if (pSVar2 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return (Mahjong_CharacterCard_o *)0x0;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pMVar3 = *(Mahjong_CharacterCard_o **)
                ((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (pMVar3 == (Mahjong_CharacterCard_o *)0x0) break;
      if ((Mahjong_Card_Fields)(pMVar3->fields).card.fields._value == card.fields._value) {
        return pMVar3;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$FindGang @ 1806ff040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_CharacterCard_o *
Mahjong_Character__FindGang(Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CharacterCard__o *pSVar2;
  Mahjong_CharacterCard_o *pMVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4273 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1078c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4273 = '\x01';
  }
  pSVar2 = (__this->fields)._17___;
  if (pSVar2 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return (Mahjong_CharacterCard_o *)0x0;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pMVar3 = *(Mahjong_CharacterCard_o **)
                ((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (pMVar3 == (Mahjong_CharacterCard_o *)0x0) break;
      if ((Mahjong_Card_Fields)(pMVar3->fields).card.fields._value == card.fields._value) {
        return pMVar3;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$RemoveGang @ 1806ff110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__RemoveGang
               (Mahjong_Character_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CharacterCard__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c424a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424a = '\x01';
  }
  pSVar2 = (__this->fields)._17___;
  if (pSVar2 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if ((Mahjong_Card_Fields)*(uint8_t *)(lVar3 + 0x18) == card.fields._value) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar5,Method_System_Collections_Generic_List<CharacterCard>_RemoveAt__);
        return;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$GetOtherColor @ 1806ff1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__GetOtherColor
                  (Mahjong_Character_o *__this,int32_t color,MethodInfo *method)

{
  if (color != 1) {
    if ((__this->fields)._lack != 1) {
      return 1;
    }
    if (color == 2) {
      return 3;
    }
  }
  return ((__this->fields)._lack == 2) + 2;
}


// ==== Mahjong.Character$$GetPairTypeCount @ 1806ff220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__GetPairTypeCount
                  (System_Collections_Generic_List_CardPair__o *pairs,int32_t type,
                  MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c4253 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4253 = '\x01';
  }
  uVar4 = 0;
  if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pairs->fields)._size;
  lVar5 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar4) {
      return iVar3;
    }
    if (uVar1 <= uVar4) break;
    uVar4 = uVar4 + 1;
    iVar2 = iVar3 + 1;
    if ((uint)(((pairs->fields)._items)->m_Items[lVar5].fields._value >> 4) != type) {
      iVar2 = iVar3;
    }
    iVar3 = iVar2;
    lVar5 = lVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== Mahjong.Character$$AskAction @ 1806ff2f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__AskAction
                  (Mahjong_Character_o *__this,System_Collections_Generic_List_ActionType__o *acts,
                  Mahjong_Card_o card,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_CharacterCard__o *pSVar4;
  byte bVar5;
  int iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  longlong lVar11;
  System_Collections_Generic_List_byte__o *pSVar12;
  System_Collections_Generic_List_CardPair__o *pairs;
  longlong lVar13;
  System_Collections_Generic_List_CardPair__o *pairs_00;
  int32_t local_res18 [4];
  int32_t local_58 [2];
  System_Byte_array *local_50;
  System_Byte_array *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4278 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1070c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4278 = '\x01';
  }
  local_50 = (System_Byte_array *)0x0;
  local_res18[0] = 0;
  local_48 = (System_Byte_array *)0x0;
  local_58[0] = 0;
  lVar11 = FUN_18011e230(Mahjong_Character_<>c__DisplayClass99_0_TypeInfo);
  if ((lVar11 == 0) ||
     (((Mahjong_Card_Fields *)(lVar11 + 0x10))->_value = (uint8_t)card.fields._value,
     acts == (System_Collections_Generic_List_ActionType__o *)0x0)) goto LAB_1806ff588;
  uVar2 = (acts->fields)._size;
  if (uVar2 <= uVar2 - 1) goto LAB_1806ff580;
  iVar6 = ((acts->fields)._items)->m_Items[(longlong)(int)uVar2 + -1];
  if (iVar6 != 2) {
    return iVar6;
  }
  pSVar12 = Mahjong_Character__SelectCards
                      (__this,(uint)((byte)card.fields._value >> 4),(MethodInfo *)0x0);
  pairs = Mahjong_Character__GetBestPairs
                    (__this,(uint)(*(byte *)(lVar11 + 0x10) >> 4),pSVar12,&local_50,local_res18,
                     (MethodInfo *)0x0);
  lVar13 = FUN_18011e230(System_Predicate<CardPair>_TypeInfo);
  puVar3 = Method_Mahjong_Character_<>c__DisplayClass99_0_<AskAction>b__0__;
  *(undefined8 *)(lVar13 + 0x10) = *Method_Mahjong_Character_<>c__DisplayClass99_0_<AskAction>b__0__
  ;
  *(undefined8 **)(lVar13 + 0x28) = puVar3;
  *(longlong *)(lVar13 + 0x20) = lVar11;
  if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) goto LAB_1806ff588;
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<CardPair>_FindIndex__ + 0x18) +
              0xc0) + 0xe0);
  iVar6 = (*(code *)*puVar3)(pairs,0,(pairs->fields)._size,lVar13,puVar3);
  if (iVar6 < 0) {
LAB_1806ff570:
    if ((acts->fields)._size == 0) {
LAB_1806ff580:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    iVar7 = ((acts->fields)._items)->m_Items[0];
  }
  else {
    iVar7 = Mahjong_Character__GetPairTypeCount(pairs,1,(MethodInfo *)0x0);
    if (iVar7 < 2) {
      bVar5 = *(byte *)(lVar11 + 0x10) >> 4;
      piVar1 = &(__this->fields)._lack;
      if (bVar5 == 1) {
LAB_1806ff494:
        if (*piVar1 == 2) {
LAB_1806ff499:
          iVar7 = 3;
        }
        else {
          iVar7 = 2;
        }
      }
      else {
        if (*piVar1 == 1) {
          if (bVar5 != 2) goto LAB_1806ff494;
          goto LAB_1806ff499;
        }
        iVar7 = 1;
      }
      pSVar12 = Mahjong_Character__SelectCards(__this,iVar7,(MethodInfo *)0x0);
      pairs_00 = Mahjong_Character__GetBestPairs
                           (__this,iVar7,pSVar12,&local_48,local_58,(MethodInfo *)0x0);
      iVar7 = Mahjong_Character__GetPairTypeCount(pairs_00,1,(MethodInfo *)0x0);
      if (iVar7 < 1) {
        pSVar4 = (__this->fields)._16___;
        if (pSVar4 == (System_Collections_Generic_List_CharacterCard__o *)0x0) {
LAB_1806ff588:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar6 = (pSVar4->fields)._size;
        iVar7 = Mahjong_Character__GetPairTypeCount(pairs,2,(MethodInfo *)0x0);
        iVar8 = Mahjong_Character__GetPairTypeCount(pairs,4,(MethodInfo *)0x0);
        iVar9 = Mahjong_Character__GetPairTypeCount(pairs_00,2,(MethodInfo *)0x0);
        iVar10 = Mahjong_Character__GetPairTypeCount(pairs_00,4,(MethodInfo *)0x0);
        if (2 < iVar10 + iVar9 + iVar8 + iVar7 + iVar6) goto LAB_1806ff570;
      }
    }
    iVar7 = 2;
  }
  return iVar7;
}


// ==== Mahjong.Character$$DoAction @ 1806ff590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__DoAction
               (Mahjong_Character_o *__this,Mahjong_CharacterCard_o *cc,int32_t act,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint8_t uVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  System_Collections_Generic_List_ScoreRecordItem__o *pSVar6;
  System_Collections_Generic_List_Character__o *pSVar7;
  Mahjong_Character_o *pMVar8;
  Mahjong_Character_array *pMVar9;
  System_Collections_Generic_List_CharacterCard__o *pSVar10;
  Mahjong_CharacterCard_array *pMVar11;
  undefined8 *puVar12;
  int32_t iVar13;
  code *pcVar14;
  longlong lVar15;
  SiChuanMahjongPanel_o *pSVar16;
  System_Collections_Generic_List_byte__o *pSVar17;
  Mahjong_ScoreRecordItem_o *pMVar18;
  Mahjong_CharacterCard_o *pMVar19;
  undefined8 uVar20;
  uint uVar21;
  Mahjong_Table_o *pMVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar24 = 0;
  if (DAT_1826c42af == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10774 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42af = '\x01';
  }
  pUVar4 = (__this->fields)._gameObj;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807001d4;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar14;
  }
  lVar15 = (*DAT_1826cbf40)(pUVar4);
  if (lVar15 == 0) goto LAB_1807001d4;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cabe8 = pcVar14;
  }
  lVar15 = (*DAT_1826cabe8)(lVar15);
  if (lVar15 == 0) goto LAB_1807001d4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(lVar15);
  if ((lVar15 == 0) ||
     (pSVar16 = (SiChuanMahjongPanel_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_GameObject_GetComponent<SiChuanMahjongPanel>__)
     , pSVar16 == (SiChuanMahjongPanel_o *)0x0)) goto LAB_1807001d4;
  SiChuanMahjongPanel__PlayOpAnim(pSVar16,(__this->fields)._gameObj,act,(MethodInfo *)0x0);
  pUVar4 = (__this->fields)._gameObj;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807001d4;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar14;
  }
  lVar15 = (*DAT_1826cbf40)(pUVar4);
  if (lVar15 == 0) goto LAB_1807001d4;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cabe8 = pcVar14;
  }
  lVar15 = (*DAT_1826cabe8)(lVar15);
  if (lVar15 == 0) goto LAB_1807001d4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(lVar15);
  if (((lVar15 == 0) ||
      (pSVar16 = (SiChuanMahjongPanel_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_GameObject_GetComponent<SiChuanMahjongPanel>__
                           ), pSVar16 == (SiChuanMahjongPanel_o *)0x0)) ||
     (SiChuanMahjongPanel__PlayOpSound(pSVar16,(__this->fields)._gameObj,act,(MethodInfo *)0x0),
     cc == (Mahjong_CharacterCard_o *)0x0)) goto LAB_1807001d4;
  pSVar17 = Mahjong_Character__SelectCards
                      (__this,(uint)((cc->fields).card.fields._value >> 4),(MethodInfo *)0x0);
  lVar15 = Method_System_Collections_Generic_List<byte>_Remove__;
  if (act == 1) {
    (__this->fields).lastGang = (Mahjong_CharacterCard_o *)0x0;
    piVar1 = &(__this->fields)._actionCount;
    *piVar1 = *piVar1 + 1;
    Mahjong_Character__RomoveCard
              (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
    Mahjong_Character__AddCardObj
              (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,1,(MethodInfo *)0x0);
    pMVar22 = (__this->fields)._table;
    if (pMVar22 == (Mahjong_Table_o *)0x0) goto LAB_1807001d4;
    if ((__this->fields)._index == 3) {
      return;
    }
    iVar13 = 1;
    goto LAB_1806ffd7c;
  }
  if (act == 2) {
    if (pSVar17 != (System_Collections_Generic_List_byte__o *)0x0) {
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)(Method_System_Collections_Generic_List<byte>_Remove__ + 0x18) +
                   0xc0) + 0x110);
      iVar25 = (*(code *)*puVar12)(pSVar17,(cc->fields).card.fields._value & 0xf,puVar12);
      if (-1 < iVar25) {
        puVar12 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar12)(pSVar17,iVar25,puVar12);
      }
      lVar15 = Method_System_Collections_Generic_List<byte>_Remove__;
      iVar25 = (*(code *)**(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<byte>_Remove__ + 0x18) + 0xc0
                             ) + 0x110))(pSVar17,(cc->fields).card.fields._value & 0xf);
      if (-1 < iVar25) {
        (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120))
                  (pSVar17,iVar25);
      }
      Mahjong_Character__RomoveCard
                (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
      Mahjong_Character__RomoveCard
                (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
      Mahjong_Character__AddPengGangObj
                (__this,2,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
      pMVar22 = (__this->fields)._table;
      if ((pMVar22 != (Mahjong_Table_o *)0x0) &&
         (pUVar4 = (pMVar22->fields)._lastDaCard, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,0,0);
        (__this->fields).lastGang = (Mahjong_CharacterCard_o *)0x0;
        pSVar10 = (__this->fields)._16___;
        if (pSVar10 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar10,cc,Method_System_Collections_Generic_List<CharacterCard>_Add__);
          piVar1 = &(__this->fields)._actionCount;
          *piVar1 = *piVar1 + 1;
          pMVar22 = (__this->fields)._table;
          if (pMVar22 != (Mahjong_Table_o *)0x0) {
            if ((__this->fields)._index == 3) {
              return;
            }
            iVar13 = 2;
            goto LAB_1806ffd7c;
          }
        }
      }
    }
    goto LAB_1807001d4;
  }
  if (act != 3) {
    if (act != 4) {
      return;
    }
    (__this->fields).lastGang = (Mahjong_CharacterCard_o *)0x0;
    (__this->fields)._resultCard = cc;
    if ((__this->fields)._table != (Mahjong_Table_o *)0x0) {
      if ((__this->fields)._index == 3) {
        pSVar16 = (__this->fields).siChuanMahjongPanel;
        if (((pSVar16 == (SiChuanMahjongPanel_o *)0x0) ||
            (pUVar5 = (pSVar16->fields).jiaoTipBtn, pUVar5 == (UnityEngine_UI_Button_o *)0x0)) ||
           (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar5,0), lVar15 == 0)) goto LAB_1807001d4;
        UnityEngine_GameObject__SetActive(lVar15,0);
      }
      if ((cc->fields).character == __this) {
        iVar13 = Mahjong_Character__CalcResult
                           (__this,&(__this->fields)._resultOdd,(MethodInfo *)0x0);
        (__this->fields)._resultType = iVar13;
        Mahjong_Character__CheckResult(__this,(MethodInfo *)0x0);
        pMVar22 = (__this->fields)._table;
        if (pMVar22 != (Mahjong_Table_o *)0x0) {
          iVar25 = (pMVar22->fields)._fullOdd;
          if ((__this->fields)._resultOdd <= iVar25) {
            iVar25 = (__this->fields)._resultOdd;
          }
          pMVar18 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
          Mahjong_ScoreRecordItem___ctor(pMVar18,__this,2,iVar25,(MethodInfo *)0x0);
          pMVar22 = (__this->fields)._table;
          if (((pMVar22 != (Mahjong_Table_o *)0x0) &&
              (pSVar6 = (pMVar22->fields).scoreRecordItemList,
              pSVar6 != (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) &&
             (System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar6,pMVar18,
                         Method_System_Collections_Generic_List<ScoreRecordItem>_Add__),
             pMVar18 != (Mahjong_ScoreRecordItem_o *)0x0)) {
            (pMVar18->fields).huType = (__this->fields)._resultType;
            do {
              pMVar22 = (__this->fields)._table;
              if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
                 (pMVar9 = (pMVar22->fields)._characters, pMVar9 == (Mahjong_Character_array *)0x0))
              goto LAB_1807001d4;
              if ((uint)pMVar9->max_length <= uVar24) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              pMVar8 = pMVar9->m_Items[(int)uVar24];
              if (pMVar8 != __this) {
                if (pMVar8 == (Mahjong_Character_o *)0x0) goto LAB_1807001d4;
                if ((pMVar8->fields)._resultType == 0) {
                  pSVar7 = (pMVar18->fields).targetCharacters;
                  if (pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)
                  goto LAB_1807001d4;
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar7,pMVar8,Method_System_Collections_Generic_List<Character>_Add__);
                  pMVar22 = (__this->fields)._table;
                  if (pMVar22 == (Mahjong_Table_o *)0x0) goto LAB_1807001d4;
                  iVar25 = (pMVar22->fields)._fullOdd;
                  if ((__this->fields)._resultOdd <= iVar25) {
                    iVar25 = (__this->fields)._resultOdd;
                  }
                  Mahjong_Character__set_ResultWin
                            (pMVar8,(pMVar8->fields)._resultWin - iVar25,(MethodInfo *)0x0);
                  pMVar22 = (__this->fields)._table;
                }
              }
              uVar24 = uVar24 + 1;
            } while ((int)uVar24 < 4);
            iVar25 = (__this->fields)._resultWin;
            if (pMVar22 != (Mahjong_Table_o *)0x0) {
              iVar23 = (pMVar22->fields)._fullOdd;
              if ((__this->fields)._resultOdd <= iVar23) {
                iVar23 = (__this->fields)._resultOdd;
              }
              pSVar7 = (pMVar18->fields).targetCharacters;
              if (pSVar7 != (System_Collections_Generic_List_Character__o *)0x0) {
                iVar23 = iVar23 * (pSVar7->fields)._size;
                pSVar16 = (__this->fields).siChuanMahjongPanel;
                if (pSVar16 != (SiChuanMahjongPanel_o *)0x0) {
                  SiChuanMahjongPanel__AddTotalScore
                            (pSVar16,(__this->fields)._index,iVar23,(MethodInfo *)0x0);
                  (__this->fields)._resultWin = iVar23 + iVar25;
                  return;
                }
              }
            }
          }
        }
      }
      else if (pSVar17 != (System_Collections_Generic_List_byte__o *)0x0) {
        FUN_180016b50(pSVar17,(cc->fields).card.fields._value & 0xf);
        iVar13 = Mahjong_Character__CalcResult
                           (__this,&(__this->fields)._resultOdd,(MethodInfo *)0x0);
        (__this->fields)._resultType = iVar13;
        Mahjong_Character__CheckResult(__this,(MethodInfo *)0x0);
        FUN_180017090(pSVar17,(cc->fields).card.fields._value & 0xf);
        pMVar22 = (__this->fields)._table;
        if (pMVar22 != (Mahjong_Table_o *)0x0) {
          iVar25 = (pMVar22->fields)._fullOdd;
          if ((__this->fields)._resultOdd <= iVar25) {
            iVar25 = (__this->fields)._resultOdd;
          }
          pMVar18 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
          Mahjong_ScoreRecordItem___ctor(pMVar18,__this,3,iVar25,(MethodInfo *)0x0);
          pMVar22 = (__this->fields)._table;
          if (((pMVar22 != (Mahjong_Table_o *)0x0) &&
              (pSVar6 = (pMVar22->fields).scoreRecordItemList,
              pSVar6 != (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) &&
             (System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar6,pMVar18,
                         Method_System_Collections_Generic_List<ScoreRecordItem>_Add__),
             pMVar18 != (Mahjong_ScoreRecordItem_o *)0x0)) {
            (pMVar18->fields).huType = (__this->fields)._resultType;
            pSVar7 = (pMVar18->fields).targetCharacters;
            if (pSVar7 != (System_Collections_Generic_List_Character__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar7,(cc->fields).character,
                         Method_System_Collections_Generic_List<Character>_Add__);
              pMVar8 = (cc->fields).character;
              if (pMVar8 != (Mahjong_Character_o *)0x0) {
                pMVar22 = (__this->fields)._table;
                if (pMVar22 != (Mahjong_Table_o *)0x0) {
                  iVar25 = (pMVar22->fields)._fullOdd;
                  if ((__this->fields)._resultOdd <= iVar25) {
                    iVar25 = (__this->fields)._resultOdd;
                  }
                  Mahjong_Character__set_ResultWin
                            (pMVar8,(pMVar8->fields)._resultWin - iVar25,(MethodInfo *)0x0);
                  pMVar22 = (__this->fields)._table;
                  if (pMVar22 != (Mahjong_Table_o *)0x0) {
                    iVar25 = (pMVar22->fields)._fullOdd;
                    if ((__this->fields)._resultOdd <= iVar25) {
                      iVar25 = (__this->fields)._resultOdd;
                    }
                    Mahjong_Character__set_ResultWin
                              (__this,(__this->fields)._resultWin + iVar25,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1807001d4;
  }
  bVar2 = (cc->fields).card.fields._value;
  iVar25 = 0;
  if (pSVar17 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1807001d4;
  uVar21 = (pSVar17->fields)._size;
  uVar24 = uVar21 - 1;
  if (-1 < (int)uVar24) {
    lVar15 = (longlong)(int)uVar24;
    do {
      if (uVar21 <= uVar24) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (((pSVar17->fields)._items)->m_Items[lVar15] == (bVar2 & 0xf)) {
        iVar25 = iVar25 + 1;
        FUN_180017090(pSVar17,(cc->fields).card.fields._value & 0xf);
        Mahjong_Character__RomoveCard
                  (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
        uVar21 = (pSVar17->fields)._size;
      }
      lVar15 = lVar15 + -1;
      uVar24 = uVar24 - 1;
    } while (-1 < (int)uVar24);
    if (iVar25 == 1) {
      Mahjong_Character__RemovePengGangObj
                (__this,2,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
      pMVar19 = Mahjong_Character__FindPeng
                          (__this,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0)
      ;
      lVar15 = Method_System_Collections_Generic_List<CharacterCard>_Remove__;
      if (pMVar19 != (Mahjong_CharacterCard_o *)0x0) {
        pSVar10 = (__this->fields)._16___;
        if (pSVar10 == (System_Collections_Generic_List_CharacterCard__o *)0x0) goto LAB_1807001d4;
        puVar12 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_List<CharacterCard>_Remove__ + 0x18) +
                     0xc0) + 0x110);
        iVar25 = (*(code *)*puVar12)(pSVar10,pMVar19,puVar12);
        if (-1 < iVar25) {
          puVar12 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar12)(pSVar10,iVar25,puVar12);
        }
      }
      if ((__this->fields)._lastCard.fields._value == (cc->fields).card.fields._value) {
        pMVar18 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
        Mahjong_ScoreRecordItem___ctor(pMVar18,__this,1,1,(MethodInfo *)0x0);
        pMVar22 = (__this->fields)._table;
        if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
           (pSVar6 = (pMVar22->fields).scoreRecordItemList,
           pSVar6 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) goto LAB_1807001d4;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar6,pMVar18,Method_System_Collections_Generic_List<ScoreRecordItem>_Add__);
        uVar24 = 0;
        do {
          pMVar22 = (__this->fields)._table;
          if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
             (pMVar9 = (pMVar22->fields)._characters, pMVar9 == (Mahjong_Character_array *)0x0))
          goto LAB_1807001d4;
          if ((uint)pMVar9->max_length <= uVar24) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pMVar8 = pMVar9->m_Items[(int)uVar24];
          if (pMVar8 != __this) {
            if (pMVar8 == (Mahjong_Character_o *)0x0) goto LAB_1807001d4;
            if ((pMVar8->fields)._resultType == 0) {
              if ((pMVar18 == (Mahjong_ScoreRecordItem_o *)0x0) ||
                 (pSVar7 = (pMVar18->fields).targetCharacters,
                 pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_1807001d4;
              System_Collections_Generic_List<lossItemInfo>__Add(pSVar7,pMVar8);
              Mahjong_Character__set_ResultWin
                        (pMVar8,(pMVar8->fields)._resultWin + -1,(MethodInfo *)0x0);
            }
          }
          uVar24 = uVar24 + 1;
        } while ((int)uVar24 < 4);
        if ((pMVar18 == (Mahjong_ScoreRecordItem_o *)0x0) ||
           (pSVar7 = (pMVar18->fields).targetCharacters,
           pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_1807001d4;
        iVar13 = (pSVar7->fields)._size;
LAB_1806ffc99:
        iVar25 = (__this->fields)._resultWin;
        pSVar16 = (__this->fields).siChuanMahjongPanel;
        if (pSVar16 == (SiChuanMahjongPanel_o *)0x0) goto LAB_1807001d4;
        SiChuanMahjongPanel__AddTotalScore(pSVar16,(__this->fields)._index,iVar13,(MethodInfo *)0x0)
        ;
        (__this->fields)._resultWin = iVar25 + iVar13;
      }
    }
    else if (iVar25 == 3) {
      pMVar22 = (__this->fields)._table;
      if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
         (pUVar4 = (pMVar22->fields)._lastDaCard, pUVar4 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1807001d4;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(pUVar4,0);
      pMVar8 = (cc->fields).character;
      if (pMVar8 == (Mahjong_Character_o *)0x0) goto LAB_1807001d4;
      iVar25 = (pMVar8->fields)._resultWin;
      pSVar16 = (pMVar8->fields).siChuanMahjongPanel;
      if (pSVar16 == (SiChuanMahjongPanel_o *)0x0) goto LAB_1807001d4;
      SiChuanMahjongPanel__AddTotalScore(pSVar16,(pMVar8->fields)._index,-2,(MethodInfo *)0x0);
      (pMVar8->fields)._resultWin = iVar25 + -2;
      iVar25 = (__this->fields)._resultWin;
      pSVar16 = (__this->fields).siChuanMahjongPanel;
      if (pSVar16 == (SiChuanMahjongPanel_o *)0x0) goto LAB_1807001d4;
      SiChuanMahjongPanel__AddTotalScore(pSVar16,(__this->fields)._index,2,(MethodInfo *)0x0);
      (__this->fields)._resultWin = iVar25 + 2;
      pMVar18 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
      Mahjong_ScoreRecordItem___ctor(pMVar18,__this,0,2,(MethodInfo *)0x0);
      pMVar22 = (__this->fields)._table;
      if ((((pMVar22 == (Mahjong_Table_o *)0x0) ||
           (pSVar6 = (pMVar22->fields).scoreRecordItemList,
           pSVar6 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) ||
          (System_Collections_Generic_List<lossItemInfo>__Add
                     (pSVar6,pMVar18,Method_System_Collections_Generic_List<ScoreRecordItem>_Add__),
          pMVar18 == (Mahjong_ScoreRecordItem_o *)0x0)) ||
         (pSVar7 = (pMVar18->fields).targetCharacters,
         pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_1807001d4;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar7,(cc->fields).character,
                 Method_System_Collections_Generic_List<Character>_Add__);
    }
    else if (iVar25 == 4) {
      pMVar18 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
      Mahjong_ScoreRecordItem___ctor(pMVar18,__this,0,2,(MethodInfo *)0x0);
      pMVar22 = (__this->fields)._table;
      if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
         (pSVar6 = (pMVar22->fields).scoreRecordItemList,
         pSVar6 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) goto LAB_1807001d4;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar6,pMVar18,Method_System_Collections_Generic_List<ScoreRecordItem>_Add__);
      uVar24 = 0;
      do {
        pMVar22 = (__this->fields)._table;
        if ((pMVar22 == (Mahjong_Table_o *)0x0) ||
           (pMVar9 = (pMVar22->fields)._characters, pMVar9 == (Mahjong_Character_array *)0x0))
        goto LAB_1807001d4;
        if ((uint)pMVar9->max_length <= uVar24) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pMVar8 = pMVar9->m_Items[(int)uVar24];
        if (pMVar8 != __this) {
          if (pMVar8 == (Mahjong_Character_o *)0x0) goto LAB_1807001d4;
          if ((pMVar8->fields)._resultType == 0) {
            if ((pMVar18 == (Mahjong_ScoreRecordItem_o *)0x0) ||
               (pSVar7 = (pMVar18->fields).targetCharacters,
               pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_1807001d4;
            System_Collections_Generic_List<lossItemInfo>__Add(pSVar7,pMVar8);
            Mahjong_Character__set_ResultWin
                      (pMVar8,(pMVar8->fields)._resultWin + -2,(MethodInfo *)0x0);
          }
        }
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < 4);
      if ((pMVar18 == (Mahjong_ScoreRecordItem_o *)0x0) ||
         (pSVar7 = (pMVar18->fields).targetCharacters,
         pSVar7 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_1807001d4;
      iVar13 = (pSVar7->fields)._size * 2;
      goto LAB_1806ffc99;
    }
  }
  Mahjong_Character__AddPengGangObj
            (__this,3,(Mahjong_Card_o)(cc->fields).card.fields._value,(MethodInfo *)0x0);
  uVar3 = (cc->fields).card.fields._value;
  pMVar19 = (Mahjong_CharacterCard_o *)FUN_18011e230(Mahjong_CharacterCard_TypeInfo);
  (pMVar19->fields).character = __this;
  (pMVar19->fields).card.fields._value = uVar3;
  (pMVar19->fields).gang = (Mahjong_CharacterCard_o *)0x0;
  (__this->fields).lastGang = pMVar19;
  pSVar10 = (__this->fields)._17___;
  if ((pSVar10 != (System_Collections_Generic_List_CharacterCard__o *)0x0) &&
     (pMVar11 = (pSVar10->fields)._items, pMVar11 != (Mahjong_CharacterCard_array *)0x0)) {
    iVar25 = (pSVar10->fields)._size;
    if (iVar25 == (int)pMVar11->max_length) {
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<CharacterCard>_Add__ + 0x18) + 0xc0) +
                 0x60);
      (*(code *)*puVar12)(pSVar10,iVar25 + 1,puVar12);
    }
    pMVar11 = (pSVar10->fields)._items;
    uVar24 = (pSVar10->fields)._size;
    (pSVar10->fields)._size = uVar24 + 1;
    if (pMVar11 != (Mahjong_CharacterCard_array *)0x0) {
      if ((uint)pMVar11->max_length <= uVar24) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pMVar11->m_Items[(int)uVar24] = cc;
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
      piVar1 = &(__this->fields)._actionCount;
      *piVar1 = *piVar1 + 1;
      pMVar22 = (__this->fields)._table;
      if (pMVar22 != (Mahjong_Table_o *)0x0) {
        iVar13 = 4;
LAB_1806ffd7c:
        Mahjong_Table__AddShowCardNum
                  (pMVar22,(Mahjong_Card_o)(cc->fields).card.fields._value,iVar13,(MethodInfo *)0x0)
        ;
        return;
      }
    }
  }
LAB_1807001d4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$GetAllHuCard @ 1807002c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_HuCard__o *
Mahjong_Character__GetAllHuCard
          (Mahjong_Character_o *__this,Mahjong_Card_o daCard,bool isBeforeDa,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  System_Collections_Generic_Dictionary_Card__int__o *pSVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int32_t iVar8;
  int iVar9;
  int iVar10;
  System_Collections_Generic_List_byte__o *pSVar11;
  System_Collections_Generic_List_HuCard__o *pSVar12;
  longlong lVar13;
  System_Collections_Generic_List_byte__o *pSVar14;
  byte bVar15;
  byte bVar16;
  undefined4 local_a8 [4];
  int32_t local_98 [2];
  undefined4 *local_90;
  undefined8 local_88;
  longlong lStack_80;
  undefined8 local_78;
  System_Collections_Generic_List_HuCard__o *local_70;
  System_Collections_Generic_List_HuCard__o *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined8 local_50;
  
  if (DAT_1826c4284 == '\0') {
    local_88 = 0;
    lStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1079c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4284 = '\x01';
  }
  local_98[0] = 0;
  local_90 = local_a8;
  if (isBeforeDa) {
    pSVar11 = Mahjong_Character__SelectCards
                        (__this,(uint)((byte)daCard.fields._value >> 4),(MethodInfo *)0x0);
    lVar13 = Method_System_Collections_Generic_List<byte>_Remove__;
    if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_18070068f;
    iVar7 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<byte>_Remove__ + 0x18) + 0xc0) +
                        0x110))(pSVar11,(byte)daCard.fields._value & 0xf);
    if (-1 < iVar7) {
      (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar13 + 0x18) + 0xc0) + 0x120))
                (pSVar11,iVar7);
    }
  }
  pSVar12 = (System_Collections_Generic_List_HuCard__o *)
            FUN_18011e230(System_Collections_Generic_List<HuCard>_TypeInfo);
  local_70 = pSVar12;
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar12);
  local_68 = pSVar12;
  bVar5 = Mahjong_Character__get_HaveLackCard(__this,(MethodInfo *)0x0);
  if (!bVar5) {
    lVar13 = FUN_18011e230(System_Collections_Generic_List<Color>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar13,Method_System_Collections_Generic_List<Color>__ctor__);
    if (lVar13 == 0) goto LAB_18070068f;
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (lVar13,3,Method_System_Collections_Generic_List<Color>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (lVar13,2,Method_System_Collections_Generic_List<Color>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add(lVar13,1);
    uStack_54 = *(uint *)(lVar13 + 0x1c);
    lStack_80 = (ulonglong)uStack_54 << 0x20;
    local_78 = 0;
    local_88._0_4_ = (undefined4)lVar13;
    local_88._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
    local_60 = (undefined4)local_88;
    uStack_5c = local_88._4_4_;
    uStack_58 = 0;
    local_50 = 0;
    local_88 = lVar13;
    while( true ) {
      cVar6 = FUN_180c27a30(&local_60,
                            Method_System_Collections_Generic_List_Enumerator<Color>_MoveNext__);
      uVar4 = local_50;
      if (cVar6 == '\0') break;
      iVar7 = (int)local_50;
      if ((int)local_50 != (__this->fields)._lack) {
        for (bVar16 = 1; bVar16 < 10; bVar16 = bVar16 + 1) {
          pSVar11 = Mahjong_Character__SelectCards(__this,iVar7,(MethodInfo *)0x0);
          if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180016b50(pSVar11,bVar16);
          iVar8 = Mahjong_Character__CalcResult(__this,local_98,(MethodInfo *)0x0);
          if (3 < iVar8) {
            bVar15 = (char)uVar4 << 4 | bVar16;
            lVar13 = FUN_18011e230(Mahjong_HuCard_TypeInfo);
            *(byte *)(lVar13 + 0x10) = bVar15;
            *(int32_t *)(lVar13 + 0x14) = local_98[0];
            iVar10 = 4;
            pMVar1 = (__this->fields)._table;
            if (pMVar1 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar2 = (pMVar1->fields).haveShowCardDic;
            if (pSVar2 == (System_Collections_Generic_Dictionary_Card__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<Card,_int>_ContainsKey__ +
                          0x18) + 0xc0) + 0x88);
            iVar9 = (*(code *)*puVar3)(pSVar2,bVar15,puVar3);
            if (-1 < iVar9) {
              pMVar1 = (__this->fields)._table;
              if (pMVar1 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar2 = (pMVar1->fields).haveShowCardDic;
              if (pSVar2 == (System_Collections_Generic_Dictionary_Card__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              iVar10 = FUN_180017100(pSVar2,bVar15);
              iVar10 = 4 - iVar10;
            }
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar12 = local_70;
            iVar9 = 0;
            if (-1 < iVar10) {
              iVar9 = iVar10;
            }
            *(int *)(lVar13 + 0x1c) = iVar9;
            if (local_70 == (System_Collections_Generic_List_HuCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add(local_70,lVar13);
          }
          pSVar11 = Mahjong_Character__SelectCards(__this,iVar7,(MethodInfo *)0x0);
          pSVar14 = Mahjong_Character__SelectCards(__this,iVar7,(MethodInfo *)0x0);
          if (pSVar14 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180016e10(pSVar11,(pSVar14->fields)._size + -1);
        }
      }
    }
    *local_90 = 0x121;
  }
  (__this->fields)._resultGen = 0;
  if (isBeforeDa) {
    pSVar11 = Mahjong_Character__SelectCards
                        (__this,(uint)((byte)daCard.fields._value >> 4),(MethodInfo *)0x0);
    if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) {
LAB_18070068f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180016b50(pSVar11,(byte)daCard.fields._value & 0xf);
  }
  return pSVar12;
}


// ==== Mahjong.Character$$CheckResult @ 1807006d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CheckResult(Mahjong_Character_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Byte_array *pSVar3;
  undefined8 *puVar4;
  Mahjong_Table_o *pMVar5;
  Mahjong_CharacterCard_o *pMVar6;
  Mahjong_Character_o *pMVar7;
  int iVar8;
  int32_t iVar9;
  int32_t iVar10;
  System_Collections_Generic_List_byte__o *pSVar11;
  System_Collections_Generic_List_PairType____o *pSVar12;
  System_Collections_Generic_List_PairType____o *pSVar13;
  System_Collections_Generic_List_PairType____o *result;
  System_Collections_Generic_List_Card__o *pSVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  System_Collections_Generic_List_PairType____o *result_00;
  longlong lVar18;
  bool bVar19;
  byte local_res8;
  int32_t local_res18;
  int32_t local_res20 [2];
  uint local_88;
  uint local_84;
  uint local_80;
  int32_t local_7c;
  int32_t local_78;
  int32_t local_74;
  uint local_70;
  System_Collections_Generic_List_PairType____o *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  System_Collections_Generic_List_PairType____o *local_48;
  System_Collections_Generic_List_byte__o *local_40;
  
  if (DAT_1826c4238 == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10764 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4238 = '\x01';
  }
  local_res20[0] = 0;
  local_80 = 0;
  if ((__this->fields)._resultType != 0) {
    if ((__this->fields)._actionCount == 0) {
      pMVar5 = (__this->fields)._table;
      if (pMVar5 == (Mahjong_Table_o *)0x0) goto LAB_180700e8b;
      uVar16 = (__this->fields)._resultFalgs;
      if (__this == (pMVar5->fields)._banker) {
        uVar16 = uVar16 | 8;
      }
      else {
        uVar16 = uVar16 | 0x10;
      }
      (__this->fields)._resultFalgs = uVar16;
      (__this->fields)._resultOdd = (pMVar5->fields)._fullOdd;
    }
    pMVar6 = (__this->fields)._resultCard;
    if (pMVar6 != (Mahjong_CharacterCard_o *)0x0) {
      if ((pMVar6->fields).character == __this) {
        (__this->fields)._resultOdd = (__this->fields)._resultOdd * 2;
        piVar1 = &(__this->fields)._resultFalgs;
        *piVar1 = *piVar1 | 1;
      }
      pMVar6 = (pMVar6->fields).gang;
      if (pMVar6 == (Mahjong_CharacterCard_o *)0x0) {
        return;
      }
      pMVar7 = (pMVar6->fields).character;
      (__this->fields)._resultOdd = (__this->fields)._resultOdd * 2;
      if (pMVar7 == __this) {
        (__this->fields)._resultFalgs = 2;
        return;
      }
      (__this->fields)._resultFalgs = 4;
      return;
    }
    goto LAB_180700e8b;
  }
  pSVar11 = Mahjong_Character__SelectCards(__this,(__this->fields)._lack,(MethodInfo *)0x0);
  if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_180700e8b;
  if (0 < (pSVar11->fields)._size) {
    (__this->fields)._resultType = 1;
    return;
  }
  pSVar12 = (System_Collections_Generic_List_PairType____o *)
            FUN_18011e230(System_Collections_Generic_List<PairType[]>_TypeInfo);
  local_68 = pSVar12;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar12,Method_System_Collections_Generic_List<PairType[]>__ctor__);
  local_84 = 0;
  pSVar13 = (System_Collections_Generic_List_PairType____o *)
            FUN_18011e230(System_Collections_Generic_List<PairType[]>_TypeInfo);
  local_48 = pSVar13;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar13,Method_System_Collections_Generic_List<PairType[]>__ctor__);
  local_res18 = 0;
  result = (System_Collections_Generic_List_PairType____o *)
           FUN_18011e230(System_Collections_Generic_List<PairType[]>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (result,Method_System_Collections_Generic_List<PairType[]>__ctor__);
  bVar19 = (__this->fields)._lack != 1;
  if (bVar19) {
    local_84 = 1;
    Mahjong_Character__CalcPairTypes(__this,1,(__this->fields)._13___,pSVar12,(MethodInfo *)0x0);
  }
  uVar16 = (uint)bVar19;
  if ((__this->fields)._lack != 2) {
    if (uVar16 == 0) {
      uVar16 = 2;
      local_84 = 2;
      result_00 = pSVar12;
    }
    else {
      local_res18 = 2;
      result_00 = pSVar13;
    }
    Mahjong_Character__CalcPairTypes(__this,2,(__this->fields)._14___,result_00,(MethodInfo *)0x0);
  }
  if ((__this->fields)._lack != 3) {
    if (uVar16 == 0) {
      uVar16 = 3;
      local_84 = 3;
    }
    else {
      local_res18 = 3;
      pSVar12 = pSVar13;
    }
    Mahjong_Character__CalcPairTypes(__this,3,(__this->fields)._15___,pSVar12,(MethodInfo *)0x0);
  }
  pSVar14 = (System_Collections_Generic_List_Card__o *)
            FUN_18011e230(System_Collections_Generic_List<Card>_TypeInfo);
  FUN_180016be0(pSVar14);
  (__this->fields).__ = pSVar14;
  pSVar11 = Mahjong_Character__SelectCards(__this,uVar16,(MethodInfo *)0x0);
  if (pSVar11 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_180700e8b;
  uVar17 = (pSVar11->fields)._size;
  local_88 = uVar17;
  local_40 = Mahjong_Character__SelectCards(__this,local_res18,(MethodInfo *)0x0);
  if (local_40 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_180700e8b;
  local_70 = (local_40->fields)._size;
  if (0 < (int)uVar17) {
    if (local_70 != 0) {
      if (local_48 == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      if ((local_48->fields)._size < 1) goto LAB_180700b4d;
    }
    local_res8 = 1;
    do {
      iVar8 = (pSVar11->fields)._size;
      pSVar3 = (pSVar11->fields)._items;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if (iVar8 == (int)pSVar3->max_length) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<byte>_Add__ + 0x18) + 0xc0
                    ) + 0x60);
        (*(code *)*puVar4)(pSVar11,iVar8 + 1,puVar4);
      }
      pSVar3 = (pSVar11->fields)._items;
      uVar2 = (pSVar11->fields)._size;
      (pSVar11->fields)._size = uVar2 + 1;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if ((uint)pSVar3->max_length <= uVar2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar3->m_Items[(int)uVar2] = local_res8;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (result == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      iVar8 = (result->fields)._size;
      if (0 < iVar8) {
        System_Array__Clear((result->fields)._items,0,iVar8,0);
        (result->fields)._size = 0;
      }
      piVar1 = &(result->fields)._version;
      *piVar1 = *piVar1 + 1;
      Mahjong_Character__CalcPairTypes(__this,uVar16,pSVar11,result,(MethodInfo *)0x0);
      uVar2 = (pSVar11->fields)._size;
      if (uVar2 <= uVar17) goto LAB_180700ec1;
      iVar8 = uVar2 - 1;
      (pSVar11->fields)._size = iVar8;
      if ((int)uVar17 < iVar8) {
        pSVar3 = (pSVar11->fields)._items;
        System_Array__Copy(pSVar3,uVar17 + 1,pSVar3,uVar17,iVar8 - uVar17,0);
      }
      pSVar3 = (pSVar11->fields)._items;
      uVar17 = (pSVar11->fields)._size;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if ((uint)pSVar3->max_length <= uVar17) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar3->m_Items[(int)uVar17] = 0;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (local_48 == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      if ((local_48->fields)._size == 0) {
        if (DAT_1826c4239 == '\0') {
          local_60 = 0;
          local_58 = 0;
          local_50 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10750 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10754 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4239 = '\x01';
        }
        local_74 = 0;
        local_78 = 0;
        iVar10 = 0;
        local_res20[0] = 0;
        iVar9 = 3;
        if ((result->fields)._size != 0) {
          local_7c = 3;
          lVar18 = 0x20;
          for (uVar16 = 0; uVar17 = (result->fields)._size, (int)uVar16 < (int)uVar17;
              uVar16 = uVar16 + 1) {
            if (uVar17 <= uVar16) goto LAB_180700ec1;
            iVar9 = Mahjong_Character__CalcResult
                              (__this,*(Mahjong_PairType_array **)
                                       ((longlong)((result->fields)._items)->m_Items +
                                       lVar18 + -0x20),(Mahjong_PairType_array *)0x0,&local_74,
                               &local_78,(MethodInfo *)0x0);
            if (local_7c <= iVar9) {
              (__this->fields)._resultGen = local_78;
              if (iVar10 < local_74) {
                iVar10 = local_74;
              }
              local_res20[0] = iVar10;
              local_7c = iVar9;
            }
            lVar18 = lVar18 + 8;
          }
          uVar16 = local_84;
          iVar9 = local_7c;
        }
      }
      else {
        iVar9 = Mahjong_Character__CalcResult(__this,result,local_48,local_res20,(MethodInfo *)0x0);
        iVar10 = local_res20[0];
      }
      if (3 < iVar9) {
        pSVar14 = (__this->fields).__;
        if (pSVar14 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180700e8b;
        FUN_180016d80(pSVar14,(char)uVar16 << 4 | local_res8);
        if ((__this->fields)._resultOdd <= iVar10) {
          (__this->fields)._resultOdd = iVar10;
        }
      }
      local_res8 = local_res8 + 1;
      uVar17 = local_88;
    } while (local_res8 < 10);
  }
LAB_180700b4d:
  if (0 < (int)local_70) {
    if (uVar17 != 0) {
      if (local_68 == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      if ((local_68->fields)._size < 1) goto LAB_180700dc3;
    }
    local_res8 = 1;
    pSVar12 = local_68;
    do {
      pSVar11 = local_40;
      uVar16 = local_70;
      iVar8 = (local_40->fields)._size;
      pSVar3 = (local_40->fields)._items;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if (iVar8 == (int)pSVar3->max_length) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<byte>_Add__ + 0x18) + 0xc0
                    ) + 0x60);
        (*(code *)*puVar4)(local_40,iVar8 + 1,puVar4);
      }
      pSVar3 = (pSVar11->fields)._items;
      uVar17 = (pSVar11->fields)._size;
      (pSVar11->fields)._size = uVar17 + 1;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if ((uint)pSVar3->max_length <= uVar17) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar3->m_Items[(int)uVar17] = local_res8;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (result == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      iVar8 = (result->fields)._size;
      if (0 < iVar8) {
        System_Array__Clear((result->fields)._items,0,iVar8,0);
        (result->fields)._size = 0;
      }
      piVar1 = &(result->fields)._version;
      *piVar1 = *piVar1 + 1;
      Mahjong_Character__CalcPairTypes(__this,local_res18,pSVar11,result,(MethodInfo *)0x0);
      uVar17 = (pSVar11->fields)._size;
      if (uVar17 <= uVar16) {
LAB_180700ec1:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      iVar8 = uVar17 - 1;
      (pSVar11->fields)._size = iVar8;
      if ((int)uVar16 < iVar8) {
        pSVar3 = (pSVar11->fields)._items;
        System_Array__Copy(pSVar3,uVar16 + 1,pSVar3,uVar16,iVar8 - uVar16,0);
      }
      pSVar3 = (pSVar11->fields)._items;
      uVar16 = (pSVar11->fields)._size;
      if (pSVar3 == (System_Byte_array *)0x0) goto LAB_180700e8b;
      if ((uint)pSVar3->max_length <= uVar16) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar3->m_Items[(int)uVar16] = 0;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (pSVar12 == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_180700e8b;
      if ((pSVar12->fields)._size == 0) {
        if (DAT_1826c4239 == '\0') {
          local_60 = 0;
          local_58 = 0;
          local_50 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10750 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10754 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4239 = '\x01';
        }
        local_88 = 0;
        local_res20[0] = 0;
        uVar16 = 0;
        local_80 = 0;
        iVar8 = 3;
        if ((result->fields)._size != 0) {
          lVar18 = 0x20;
          for (uVar17 = 0; uVar2 = (result->fields)._size, (int)uVar17 < (int)uVar2;
              uVar17 = uVar17 + 1) {
            if (uVar2 <= uVar17) goto LAB_180700ec1;
            iVar10 = Mahjong_Character__CalcResult
                               (__this,*(Mahjong_PairType_array **)
                                        ((longlong)((result->fields)._items)->m_Items +
                                        lVar18 + -0x20),(Mahjong_PairType_array *)0x0,
                                (int32_t *)&local_88,local_res20,(MethodInfo *)0x0);
            if (iVar8 <= iVar10) {
              (__this->fields)._resultGen = local_res20[0];
              if ((int)uVar16 < (int)local_88) {
                uVar16 = local_88;
              }
              iVar8 = iVar10;
              local_80 = uVar16;
            }
            lVar18 = lVar18 + 8;
          }
          pSVar12 = local_68;
        }
      }
      else {
        iVar8 = Mahjong_Character__CalcResult
                          (__this,pSVar12,result,(int32_t *)&local_80,(MethodInfo *)0x0);
        uVar16 = local_80;
      }
      if (3 < iVar8) {
        pSVar14 = (__this->fields).__;
        if (pSVar14 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180700e8b;
        FUN_180016d80(pSVar14,(char)local_res18 << 4 | local_res8);
        if ((__this->fields)._resultOdd <= (int)uVar16) {
          (__this->fields)._resultOdd = uVar16;
        }
      }
      local_res8 = local_res8 + 1;
    } while (local_res8 < 10);
  }
LAB_180700dc3:
  pSVar14 = (__this->fields).__;
  if (pSVar14 != (System_Collections_Generic_List_Card__o *)0x0) {
    (__this->fields)._resultType = ((pSVar14->fields)._size != 0) + 2;
    return;
  }
LAB_180700e8b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CalcResult @ 180700ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__CalcResult(Mahjong_Character_o *__this,int32_t *odd,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_byte__o *pSVar2;
  System_Collections_Generic_List_PairType____o *result;
  System_Collections_Generic_List_PairType____o *pSVar3;
  System_Collections_Generic_List_PairType____o *pSVar4;
  uint color;
  bool bVar5;
  
  if (DAT_1826c426b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426b = '\x01';
  }
  *odd = 0;
  pSVar2 = Mahjong_Character__SelectCards(__this,(__this->fields)._lack,(MethodInfo *)0x0);
  if (pSVar2 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1807010ce;
  if (0 < (pSVar2->fields)._size) {
    return 1;
  }
  result = (System_Collections_Generic_List_PairType____o *)
           FUN_18011e230(System_Collections_Generic_List<PairType[]>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (result,Method_System_Collections_Generic_List<PairType[]>__ctor__);
  pSVar3 = (System_Collections_Generic_List_PairType____o *)
           FUN_18011e230(System_Collections_Generic_List<PairType[]>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<PairType[]>__ctor__);
  iVar1 = 0;
  bVar5 = (__this->fields)._lack != 1;
  if (bVar5) {
    Mahjong_Character__CalcPairTypes(__this,1,(__this->fields)._13___,result,(MethodInfo *)0x0);
  }
  color = (uint)bVar5;
  if ((__this->fields)._lack != 2) {
    if (color == 0) {
      color = 2;
      pSVar4 = result;
    }
    else {
      iVar1 = 2;
      pSVar4 = pSVar3;
    }
    Mahjong_Character__CalcPairTypes(__this,2,(__this->fields)._14___,pSVar4,(MethodInfo *)0x0);
  }
  if ((__this->fields)._lack != 3) {
    if (color == 0) {
      color = 3;
      pSVar4 = result;
    }
    else {
      iVar1 = 3;
      pSVar4 = pSVar3;
    }
    Mahjong_Character__CalcPairTypes(__this,3,(__this->fields)._15___,pSVar4,(MethodInfo *)0x0);
  }
  if (pSVar3 == (System_Collections_Generic_List_PairType____o *)0x0) goto LAB_1807010ce;
  if ((pSVar3->fields)._size == 0) {
    pSVar2 = Mahjong_Character__SelectCards(__this,iVar1,(MethodInfo *)0x0);
    if (pSVar2 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1807010ce;
    if ((pSVar2->fields)._size == 0) {
      pSVar3 = (System_Collections_Generic_List_PairType____o *)0x0;
      goto LAB_180701086;
    }
LAB_18070105f:
    iVar1 = 3;
  }
  else {
LAB_180701086:
    if (result == (System_Collections_Generic_List_PairType____o *)0x0) {
LAB_1807010ce:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = pSVar3;
    if ((result->fields)._size == 0) {
      pSVar2 = Mahjong_Character__SelectCards(__this,color,(MethodInfo *)0x0);
      if (pSVar2 == (System_Collections_Generic_List_byte__o *)0x0) goto LAB_1807010ce;
      if ((pSVar2->fields)._size != 0) goto LAB_18070105f;
      pSVar4 = (System_Collections_Generic_List_PairType____o *)0x0;
      result = pSVar3;
    }
    iVar1 = Mahjong_Character__CalcResult(__this,result,pSVar4,odd,(MethodInfo *)0x0);
  }
  return iVar1;
}


// ==== Mahjong.Character$$CalcResult @ 1807010e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__CalcResult
                  (Mahjong_Character_o *__this,System_Collections_Generic_List_PairType____o *ps1,
                  System_Collections_Generic_List_PairType____o *ps2,int32_t *odd,MethodInfo *method
                  )

{
  uint uVar1;
  int32_t iVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int32_t local_res10 [4];
  int32_t local_res20 [2];
  int32_t local_68;
  int32_t local_64;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4239 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4239 = '\x01';
  }
  local_64 = 0;
  local_68 = 0;
  local_res20[0] = 0;
  local_res10[0] = 0;
  *odd = 0;
  if ((ps1 == (System_Collections_Generic_List_PairType____o *)0x0) || ((ps1->fields)._size == 0)) {
    iVar6 = 3;
  }
  else {
    iVar6 = 3;
    uVar5 = 0;
    local_60 = 0x20;
    while (uVar3 = (ps1->fields)._size, (int)uVar5 < (int)uVar3) {
      if (ps2 == (System_Collections_Generic_List_PairType____o *)0x0) {
        if (uVar3 <= uVar5) {
LAB_1807012cd:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        iVar2 = Mahjong_Character__CalcResult
                          (__this,*(Mahjong_PairType_array **)
                                   ((longlong)((ps1->fields)._items)->m_Items + local_60 + -0x20),
                           (Mahjong_PairType_array *)0x0,local_res20,local_res10,(MethodInfo *)0x0);
        if (iVar6 <= iVar2) {
          (__this->fields)._resultGen = local_res10[0];
          iVar6 = iVar2;
          if (*odd < local_res20[0]) {
            *odd = local_res20[0];
          }
        }
      }
      else {
        uVar3 = 0;
        lVar4 = 0x20;
        while (uVar1 = (ps2->fields)._size, (int)uVar3 < (int)uVar1) {
          if (((uint)(ps1->fields)._size <= uVar5) || (uVar1 <= uVar3)) goto LAB_1807012cd;
          iVar2 = Mahjong_Character__CalcResult
                            (__this,*(Mahjong_PairType_array **)
                                     ((longlong)((ps1->fields)._items)->m_Items + local_60 + -0x20),
                             *(Mahjong_PairType_array **)
                              ((longlong)((ps2->fields)._items)->m_Items + lVar4 + -0x20),&local_64,
                             &local_68,(MethodInfo *)0x0);
          if (iVar6 <= iVar2) {
            (__this->fields)._resultGen = local_68;
            iVar6 = iVar2;
            if (*odd < local_64) {
              *odd = local_64;
            }
          }
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 8;
        }
      }
      uVar5 = uVar5 + 1;
      local_60 = local_60 + 8;
    }
  }
  return iVar6;
}


// ==== Mahjong.Character$$CalcResult @ 1807012e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Character__CalcResult
                  (Mahjong_Character_o *character,Mahjong_PairType_array *p1,
                  Mahjong_PairType_array *p2,int32_t *odd,int32_t *gen,MethodInfo *method)

{
  int iVar1;
  undefined8 *puVar2;
  System_Collections_Generic_List_CharacterCard__o *pSVar3;
  char cVar4;
  int32_t iVar5;
  System_Collections_Generic_List_byte__o *pSVar6;
  longlong lVar7;
  Mahjong_CharacterCard_o *pMVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  Mahjong_Card_o card;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int32_t local_res10;
  undefined1 local_c8 [16];
  int local_b8;
  int local_b4;
  undefined1 *local_b0;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  longlong local_90;
  longlong local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined8 local_50;
  
  if (DAT_1826c429e == '\0') {
    local_a8 = (System_Collections_Generic_List_byte__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1074c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429e = '\x01';
  }
  local_90 = 0;
  local_b0 = local_c8;
  local_b8 = -1;
  iVar10 = 0;
  iVar15 = 0;
  iVar14 = 0;
  uVar12 = 0;
  local_80 = local_b0;
  if (p1 != (Mahjong_PairType_array *)0x0) {
    uVar13 = (uint)p1->max_length;
    while ((int)uVar12 < (int)uVar13) {
      if (uVar13 <= uVar12) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      iVar1 = p1->m_Items[(int)uVar12];
      if (iVar1 == 1) {
        iVar10 = iVar10 + 1;
LAB_1807013ef:
        uVar12 = uVar12 + 1;
      }
      else if (iVar1 == 2) {
        iVar15 = iVar15 + 1;
        uVar12 = uVar12 + 1;
      }
      else {
        if (iVar1 != 3) goto LAB_1807013ef;
        iVar10 = iVar10 + 2;
        iVar14 = iVar14 + 1;
        uVar12 = uVar12 + 1;
      }
    }
    if (p2 != (Mahjong_PairType_array *)0x0) {
      uVar13 = 0;
      uVar12 = (uint)p2->max_length;
      while ((int)uVar13 < (int)uVar12) {
        if (uVar12 <= uVar13) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        iVar1 = p2->m_Items[(int)uVar13];
        if (iVar1 == 1) {
          iVar10 = iVar10 + 1;
LAB_180701445:
          uVar13 = uVar13 + 1;
        }
        else if (iVar1 == 2) {
          iVar15 = iVar15 + 1;
          uVar13 = uVar13 + 1;
        }
        else {
          if (iVar1 != 3) goto LAB_180701445;
          iVar10 = iVar10 + 2;
          iVar14 = iVar14 + 1;
          uVar13 = uVar13 + 1;
        }
      }
    }
    *gen = 0;
    if (iVar10 != 1) {
      if (iVar10 == 7) {
        if (iVar14 < 1) {
          if (p2 == (Mahjong_PairType_array *)0x0) {
            *odd = 0x10;
            iVar5 = 10;
          }
          else {
            *odd = 4;
            iVar5 = 8;
          }
        }
        else if (p2 == (Mahjong_PairType_array *)0x0) {
          iVar10 = 0x20;
          *odd = 0x20;
          if (1 < iVar14) {
            uVar11 = (ulonglong)(iVar14 - 1);
            do {
              iVar10 = iVar10 * 2;
              *odd = iVar10;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          iVar5 = 0xb;
        }
        else {
          iVar10 = 8;
          *odd = 8;
          if (1 < iVar14) {
            uVar11 = (ulonglong)(iVar14 - 1);
            do {
              iVar10 = iVar10 * 2;
              *odd = iVar10;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          iVar5 = 9;
        }
      }
      else {
        *odd = 0;
        iVar5 = 3;
      }
      return iVar5;
    }
    if (p2 == (Mahjong_PairType_array *)0x0) {
      if (iVar15 == 4) {
        *odd = 8;
        local_res10 = 7;
      }
      else {
        *odd = 4;
        local_res10 = 6;
      }
    }
    else if (iVar15 == 4) {
      *odd = 2;
      local_res10 = 5;
    }
    else {
      *odd = 1;
      local_res10 = 4;
    }
    pSVar6 = (System_Collections_Generic_List_byte__o *)
             FUN_18011e230(System_Collections_Generic_List<Color>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar6,Method_System_Collections_Generic_List<Color>__ctor__);
    if (pSVar6 != (System_Collections_Generic_List_byte__o *)0x0) {
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar6,3,Method_System_Collections_Generic_List<Color>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar6,2,Method_System_Collections_Generic_List<Color>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add(pSVar6,1);
      lVar7 = FUN_18011e230(System_Collections_Generic_Dictionary<Card,_int>_TypeInfo);
      if (lVar7 != 0) {
        puVar2 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<Card,_int>__ctor__ + 0x18) + 0xc0
                   );
        (*(code *)*puVar2)(lVar7,0,0,puVar2);
        iVar10 = 0;
        local_b4 = 0;
        uStack_6c = (pSVar6->fields)._version;
        lStack_a0 = (ulonglong)uStack_6c << 0x20;
        local_98 = 0;
        local_a8._0_4_ = SUB84(pSVar6,0);
        local_a8._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
        local_78 = (undefined4)local_a8;
        uStack_74 = local_a8._4_4_;
        uStack_70 = 0;
        local_68 = 0;
        iVar14 = -1;
        local_a8 = pSVar6;
        local_88 = lVar7;
        while (iVar15 = iVar14,
              cVar4 = FUN_180c27a30(&local_78,
                                    Method_System_Collections_Generic_List_Enumerator<Color>_MoveNext__
                                   ), uVar9 = local_68, cVar4 != '\0') {
          if (character == (Mahjong_Character_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar6 = Mahjong_Character__SelectCards(character,(int32_t)local_68,(MethodInfo *)0x0);
          if (pSVar6 == (System_Collections_Generic_List_byte__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_54 = (pSVar6->fields)._version;
          lStack_a0 = (ulonglong)uStack_54 << 0x20;
          local_98 = 0;
          local_a8._0_4_ = SUB84(pSVar6,0);
          local_a8._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
          local_60 = (undefined4)local_a8;
          uStack_5c = local_a8._4_4_;
          uStack_58 = 0;
          local_50 = 0;
          local_a8 = pSVar6;
          while (cVar4 = FUN_180016fe0(&local_60,
                                       Method_System_Collections_Generic_List_Enumerator<byte>_MoveNext__
                                      ), cVar4 != '\0') {
            card.fields._value = (Mahjong_Card_Fields)((char)uVar9 << 4 | (byte)local_50);
            puVar2 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<Card,_int>_ContainsKey__ +
                          0x18) + 0xc0) + 0x88);
            iVar14 = (*(code *)*puVar2)(lVar7,card.fields._value,puVar2);
            if (iVar14 < 0) {
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<Card,_int>_Add__ + 0x18) +
                          0xc0) + 0x90);
              (*(code *)*puVar2)(lVar7,card.fields._value,1,2,puVar2);
            }
            else {
              iVar14 = FUN_180017100(lVar7,card.fields._value);
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<Card,_int>_set_Item__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar2)(lVar7,card.fields._value,iVar14 + 1,1,puVar2);
            }
            pMVar8 = Mahjong_Character__FindPeng(character,card,(MethodInfo *)0x0);
            if (pMVar8 != (Mahjong_CharacterCard_o *)0x0) {
              iVar14 = FUN_180017100(lVar7,card.fields._value);
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<Card,_int>_set_Item__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar2)(lVar7,card.fields._value,iVar14 + 3,1,puVar2);
            }
            iVar14 = FUN_180017100(lVar7,card.fields._value);
            if (3 < iVar14) {
              iVar10 = iVar10 + 1;
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<Card,_int>_set_Item__ +
                            0x18) + 0xc0) + 0x90);
              local_b4 = iVar10;
              (*(code *)*puVar2)(lVar7,card.fields._value,0xffffff9c,1,puVar2);
            }
          }
          iVar14 = iVar15 + 1;
          *(undefined4 *)(local_b0 + (longlong)iVar14 * 4) = 0x1a1;
          local_b8 = iVar14;
          if (local_90 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_90,0);
          }
          if (((iVar14 != -1) && (*(int *)(local_b0 + (longlong)iVar14 * 4) == 0x1a1)) &&
             (-1 < iVar14)) {
            iVar14 = iVar15;
            local_b8 = iVar15;
          }
        }
        *(undefined4 *)(local_b0 + (longlong)iVar15 * 4 + 4) = 0x1bd;
        if ((character != (Mahjong_Character_o *)0x0) &&
           (pSVar3 = (character->fields)._17___,
           pSVar3 != (System_Collections_Generic_List_CharacterCard__o *)0x0)) {
          iVar10 = (pSVar3->fields)._size + iVar10;
          *gen = iVar10;
          for (; 0 < iVar10; iVar10 = iVar10 + -1) {
            *odd = *odd * 2;
          }
          return local_res10;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CounterPairType @ 180701920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CounterPairType
               (Mahjong_PairType_array *p,int32_t *c2,int32_t *c3,int32_t *d3,int32_t *d4,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (p == (Mahjong_PairType_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180701940:
  do {
    while( true ) {
      uVar1 = (uint)p->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      iVar2 = p->m_Items[(int)uVar4];
      if (iVar2 != 1) break;
      *c2 = *c2 + 1;
LAB_180701990:
      uVar4 = uVar4 + 1;
    }
    if (iVar2 == 2) {
      *c3 = *c3 + 1;
      *d3 = *d3 + 1;
      uVar4 = uVar4 + 1;
      goto LAB_180701940;
    }
    if (iVar2 == 3) {
      *c2 = *c2 + 2;
      *d4 = *d4 + 1;
      uVar4 = uVar4 + 1;
    }
    else {
      if (iVar2 != 4) goto LAB_180701990;
      *c3 = *c3 + 1;
      uVar4 = uVar4 + 1;
    }
  } while( true );
}


// ==== Mahjong.Character$$����������� @ 1807019c0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character_____________
               (Mahjong_Character_o *__this,int32_t color,
               System_Collections_Generic_List_PairType__o *temp,MethodInfo *method)

{
  Mahjong_Card_Fields card;
  longlong lVar1;
  Mahjong_CharacterCard_o *pMVar2;
  System_Collections_Generic_List_CharacterCard__o *pSVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar4 = 0;
  if (DAT_1826c4236 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10704 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4236 = '\x01';
  }
  uVar5 = 0;
  pSVar3 = (__this->fields)._16___;
  if (pSVar3 != (System_Collections_Generic_List_CharacterCard__o *)0x0) {
    lVar7 = 0x20;
    lVar6 = 0x20;
    do {
      if ((pSVar3->fields)._size <= (int)uVar5) {
        pSVar3 = (__this->fields)._17___;
        if (pSVar3 != (System_Collections_Generic_List_CharacterCard__o *)0x0) goto LAB_180701ae3;
        break;
      }
      if (pSVar3 == (System_Collections_Generic_List_CharacterCard__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar5) goto LAB_180701b70;
      lVar1 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar1 == 0) break;
      if ((uint)(*(byte *)(lVar1 + 0x18) >> 4) == color) {
        if (temp == (System_Collections_Generic_List_PairType__o *)0x0) break;
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add(temp,2);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar3 = (__this->fields)._16___;
    } while (pSVar3 != (System_Collections_Generic_List_CharacterCard__o *)0x0);
  }
  goto LAB_180701b78;
LAB_180701ae3:
  do {
    if ((pSVar3->fields)._size <= (int)uVar4) {
      return;
    }
    if (pSVar3 == (System_Collections_Generic_List_CharacterCard__o *)0x0) break;
    if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_180701b70:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar6 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
    if (lVar6 == 0) break;
    card._value = ((Mahjong_Card_Fields *)(lVar6 + 0x18))->_value;
    if (((uint)(card._value >> 4) == color) &&
       (pMVar2 = Mahjong_Character__FindPeng(__this,(Mahjong_Card_o)card._value,(MethodInfo *)0x0),
       pMVar2 == (Mahjong_CharacterCard_o *)0x0)) {
      if (temp == (System_Collections_Generic_List_PairType__o *)0x0) break;
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add(temp,2);
    }
    uVar4 = uVar4 + 1;
    lVar7 = lVar7 + 8;
    pSVar3 = (__this->fields)._17___;
  } while (pSVar3 != (System_Collections_Generic_List_CharacterCard__o *)0x0);
LAB_180701b78:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$CalcPairTypes @ 180701b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__CalcPairTypes
               (Mahjong_Character_o *__this,int32_t color,
               System_Collections_Generic_List_byte__o *cards,
               System_Collections_Generic_List_PairType____o *result,MethodInfo *method)

{
  undefined8 *puVar1;
  void *pvVar2;
  longlong lVar3;
  intptr_t *piVar4;
  undefined4 uVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pIVar7;
  Mahjong_Character_EmunCardPairsProc_o *proc;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4276 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1072c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4276 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(Mahjong_Character_<>c__DisplayClass108_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].monitor = __this;
    *(int32_t *)&pIVar6[2].klass = color;
    pIVar6[2].monitor = result;
    pIVar7 = (Il2CppClass *)FUN_18011e230(System_Collections_Generic_List<PairType>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pIVar7,Method_System_Collections_Generic_List<PairType>__ctor__);
    pIVar6[1].klass = pIVar7;
    if (cards != (System_Collections_Generic_List_byte__o *)0x0) {
      if ((cards->fields)._size != 0) {
        proc = (Mahjong_Character_EmunCardPairsProc_o *)
               FUN_18011e230(Mahjong_Character_EmunCardPairsProc_TypeInfo);
        piVar4 = Method_Mahjong_Character_<>c__DisplayClass108_0_<CalcPairTypes>b__0__;
        (proc->fields).super.super.method_ptr =
             *Method_Mahjong_Character_<>c__DisplayClass108_0_<CalcPairTypes>b__0__;
        (proc->fields).super.super.method = (intptr_t)piVar4;
        (proc->fields).super.super.m_target = pIVar6;
        Mahjong_Character__EmunCardPairs(__this,cards,proc,(MethodInfo *)0x0);
        return;
      }
      Mahjong_Character_____________
                (__this,*(int32_t *)&pIVar6[2].klass,
                 (System_Collections_Generic_List_PairType__o *)pIVar7,(MethodInfo *)0x0);
      lVar3 = Method_System_Collections_Generic_List<PairType>_Sort__;
      pIVar7 = pIVar6[1].klass;
      if (pIVar7 != (Il2CppClass *)0x0) {
        if (*(int *)&(pIVar7->_1).namespaze < 1) {
          return;
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<PairType>_Sort__ + 0x18) +
                    0xc0) + 0x68);
        uVar5 = (*(code *)*puVar1)(pIVar7,puVar1);
        puVar1 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x140);
        (*(code *)*puVar1)(pIVar7,0,uVar5,0,puVar1);
        pvVar2 = pIVar6[2].monitor;
        if ((pIVar6[1].klass != (Il2CppClass *)0x0) &&
           (uVar8 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                              (pIVar6[1].klass,
                               Method_System_Collections_Generic_List<PairType>_ToArray__),
           pvVar2 != (void *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pvVar2,uVar8,Method_System_Collections_Generic_List<PairType[]>_Add__);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$GetBestPairs @ 180701d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CardPair__o *
Mahjong_Character__GetBestPairs
          (Mahjong_Character_o *__this,int32_t color,System_Collections_Generic_List_byte__o *cards,
          System_Byte_array **left,int32_t *count,MethodInfo *method)

{
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  void *pvVar3;
  Il2CppClass *pIVar4;
  Mahjong_Character_EmunCardPairsProc_o *proc;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4295 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4295 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(Mahjong_Character_<>c__DisplayClass109_0_TypeInfo);
  if (pIVar2 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar2[1].klass = (Il2CppClass *)__this;
  *(int32_t *)&pIVar2[1].monitor = color;
  pvVar3 = (void *)FUN_18010dcc0(byte___TypeInfo,0xb);
  pIVar2[2].monitor = pvVar3;
  *(undefined4 *)&pIVar2[3].klass = 0;
  pIVar4 = (Il2CppClass *)FUN_18011e230(System_Collections_Generic_List<CardPair>_TypeInfo);
  FUN_180017210(pIVar4);
  pIVar2[2].klass = pIVar4;
  *(undefined4 *)((longlong)&pIVar2[1].monitor + 4) = 0x7fffffff;
  proc = (Mahjong_Character_EmunCardPairsProc_o *)
         FUN_18011e230(Mahjong_Character_EmunCardPairsProc_TypeInfo);
  piVar1 = Method_Mahjong_Character_<>c__DisplayClass109_0_<GetBestPairs>b__0__;
  (proc->fields).super.super.method_ptr =
       *Method_Mahjong_Character_<>c__DisplayClass109_0_<GetBestPairs>b__0__;
  (proc->fields).super.super.method = (intptr_t)piVar1;
  (proc->fields).super.super.m_target = pIVar2;
  Mahjong_Character__EmunCardPairs(__this,cards,proc,(MethodInfo *)0x0);
  *left = pIVar2[2].monitor;
  *count = *(int32_t *)&pIVar2[3].klass;
  return (System_Collections_Generic_List_CardPair__o *)pIVar2[2].klass;
}


// ==== Mahjong.Character$$EmunCardPairs @ 180701e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character__EmunCardPairs
               (Mahjong_Character_o *__this,System_Collections_Generic_List_byte__o *cards,
               Mahjong_Character_EmunCardPairsProc_o *proc,MethodInfo *method)

{
  byte bVar1;
  uint count;
  System_Byte_array *counter;
  System_Collections_Generic_List_CardPair__o *pairs;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c424f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10784 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424f = '\x01';
  }
  counter = (System_Byte_array *)FUN_18010dcc0(byte___TypeInfo,0xb);
  uVar3 = 0;
  if (cards != (System_Collections_Generic_List_byte__o *)0x0) {
    lVar4 = 0;
    while( true ) {
      count = (cards->fields)._size;
      if ((int)count <= (int)uVar3) {
        pairs = (System_Collections_Generic_List_CardPair__o *)
                FUN_18011e230(System_Collections_Generic_List<CardPair>_TypeInfo);
        FUN_180017210(pairs);
        Mahjong_Character__EmunCardPairsNext(__this,counter,1,count,pairs,proc,(MethodInfo *)0x0);
        return;
      }
      if (count <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (counter == (System_Byte_array *)0x0) break;
      bVar1 = ((cards->fields)._items)->m_Items[lVar4];
      if ((uint)counter->max_length <= (uint)bVar1) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      counter->m_Items[bVar1] = counter->m_Items[bVar1] + 1;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character$$EmunCardPairsNext @ 180701fc0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character__EmunCardPairsNext
               (Mahjong_Character_o *__this,System_Byte_array *counter,uint8_t i,int32_t count,
               System_Collections_Generic_List_CardPair__o *pairs,
               Mahjong_Character_EmunCardPairsProc_o *proc,MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t uVar2;
  int iVar3;
  Mahjong_CardPair_array *pMVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c428c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1077c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428c = '\x01';
  }
  if (i < 10) {
    if (counter == (System_Byte_array *)0x0) goto LAB_1807025da;
    do {
      uVar10 = (uint)counter->max_length;
      if (uVar10 <= i) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      uVar2 = counter->m_Items[i];
      if (uVar2 != 0) {
        uVar9 = (uint)i;
        if (uVar2 != 1) {
          uVar10 = (uint)i;
          if (uVar2 == 2) {
            if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) goto LAB_1807025da;
            FUN_1800172f0(pairs,i | 0x10);
            if ((uint)counter->max_length <= (uint)i) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[i] = 0;
            bVar6 = Mahjong_Character__EmunCardPairsNext
                              (__this,counter,i + 1,count + -2,pairs,proc,(MethodInfo *)0x0);
            if (bVar6) {
              FUN_180016e10(pairs,(pairs->fields)._size + -1);
              if ((uint)counter->max_length <= uVar10) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              counter->m_Items[i] = 2;
              uVar9 = (uint)counter->max_length;
              uVar11 = i + 1;
              if (uVar9 <= uVar11) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if (counter->m_Items[(ulonglong)i + 1] != 0) {
                uVar8 = i + 2;
                if (uVar9 <= uVar8) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if (counter->m_Items[(ulonglong)i + 2] != 0) {
                  FUN_1800172f0(pairs,i | 0x40);
                  if ((uint)counter->max_length <= uVar10) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[i] = counter->m_Items[i] - 1;
                  if ((uint)counter->max_length <= uVar11) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[(ulonglong)i + 1] = counter->m_Items[(ulonglong)i + 1] - 1;
                  if ((uint)counter->max_length <= uVar8) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[(ulonglong)i + 2] = counter->m_Items[(ulonglong)i + 2] - 1;
                  bVar6 = Mahjong_Character__EmunCardPairsNext
                                    (__this,counter,i,count + -3,pairs,proc,(MethodInfo *)0x0);
                  if (!bVar6) {
                    return false;
                  }
                  FUN_180016e10(pairs,(pairs->fields)._size + -1);
                  if ((uint)counter->max_length <= uVar10) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[i] = counter->m_Items[i] + 1;
                  if ((uint)counter->max_length <= uVar11) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[(ulonglong)i + 1] = counter->m_Items[(ulonglong)i + 1] + 1;
                  if ((uint)counter->max_length <= uVar8) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  counter->m_Items[(ulonglong)i + 2] = counter->m_Items[(ulonglong)i + 2] + 1;
                }
              }
              return true;
            }
          }
          else if (uVar2 == 3) {
            if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) goto LAB_1807025da;
            FUN_1800172f0(pairs,i | 0x20);
            if ((uint)counter->max_length <= uVar10) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[i] = 0;
            bVar6 = Mahjong_Character__EmunCardPairsNext
                              (__this,counter,i + 1,count + -3,pairs,proc,(MethodInfo *)0x0);
            if (bVar6) {
              FUN_180016e10(pairs,(pairs->fields)._size + -1);
              if ((uint)counter->max_length <= uVar10) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              counter->m_Items[i] = 3;
              FUN_1800172f0(pairs,i | 0x10);
              if ((uint)counter->max_length <= uVar10) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              counter->m_Items[i] = 1;
              bVar6 = Mahjong_Character__EmunCardPairsNext
                                (__this,counter,i,count + -2,pairs,proc,(MethodInfo *)0x0);
              if (bVar6) {
                FUN_180016e10(pairs,(pairs->fields)._size + -1);
                if ((uint)counter->max_length <= uVar10) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                goto LAB_180702434;
              }
            }
          }
          else {
            if (uVar2 != 4) {
              return true;
            }
            if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) goto LAB_1807025da;
            FUN_1800172f0(pairs,i | 0x30);
            if ((uint)counter->max_length <= uVar10) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[i] = 0;
            bVar6 = Mahjong_Character__EmunCardPairsNext
                              (__this,counter,i + 1,count + -4,pairs,proc,(MethodInfo *)0x0);
            if (bVar6) {
              FUN_180016e10(pairs,(pairs->fields)._size + -1);
              if ((uint)counter->max_length <= uVar9) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              counter->m_Items[i] = 4;
              FUN_1800172f0(pairs,i | 0x20);
              if ((uint)counter->max_length <= uVar9) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              counter->m_Items[i] = 1;
              bVar6 = Mahjong_Character__EmunCardPairsNext
                                (__this,counter,i,count + -3,pairs,proc,(MethodInfo *)0x0);
              if (bVar6) {
                FUN_180016e10(pairs,(pairs->fields)._size + -1);
                if ((uint)counter->max_length <= (uint)i) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
LAB_180702434:
                counter->m_Items[i] = uVar2;
                return true;
              }
            }
          }
          return false;
        }
        uVar11 = i + 1;
        if (uVar10 <= uVar11) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (counter->m_Items[(ulonglong)i + 1] != 0) {
          uVar8 = i + 2;
          if (uVar10 <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (counter->m_Items[(ulonglong)i + 2] != 0) {
            if (pairs == (System_Collections_Generic_List_CardPair__o *)0x0) goto LAB_1807025da;
            pMVar4 = (pairs->fields)._items;
            if (pMVar4 == (Mahjong_CardPair_array *)0x0) goto LAB_1807025da;
            iVar3 = (pairs->fields)._size;
            if (iVar3 == (int)pMVar4->max_length) {
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<CardPair>_Add__ + 0x18) + 0xc0)
                        + 0x60);
              (*(code *)*puVar5)(pairs,iVar3 + 1,puVar5);
            }
            pMVar4 = (pairs->fields)._items;
            uVar10 = (pairs->fields)._size;
            (pairs->fields)._size = uVar10 + 1;
            if (pMVar4 == (Mahjong_CardPair_array *)0x0) goto LAB_1807025da;
            if ((uint)pMVar4->max_length <= uVar10) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pMVar4->m_Items[(int)uVar10].fields._value = i | 0x40;
            piVar1 = &(pairs->fields)._version;
            *piVar1 = *piVar1 + 1;
            if ((uint)counter->max_length <= (uint)i) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[i] = counter->m_Items[i] - 1;
            if ((uint)counter->max_length <= uVar11) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[(ulonglong)i + 1] = counter->m_Items[(ulonglong)i + 1] - 1;
            if ((uint)counter->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[(ulonglong)i + 2] = counter->m_Items[(ulonglong)i + 2] - 1;
            bVar6 = Mahjong_Character__EmunCardPairsNext
                              (__this,counter,i,count + -3,pairs,proc,(MethodInfo *)0x0);
            if (!bVar6) {
              return false;
            }
            FUN_180016e10(pairs,(pairs->fields)._size + -1);
            if ((uint)counter->max_length <= uVar9) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[i] = counter->m_Items[i] + 1;
            if ((uint)counter->max_length <= uVar11) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[(ulonglong)i + 1] = counter->m_Items[(ulonglong)i + 1] + 1;
            if ((uint)counter->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            counter->m_Items[(ulonglong)i + 2] = counter->m_Items[(ulonglong)i + 2] + 1;
          }
        }
      }
      i = i + 1;
    } while (i < 10);
  }
  if (proc != (Mahjong_Character_EmunCardPairsProc_o *)0x0) {
    bVar6 = Mahjong_Character_EmunCardPairsProc__Invoke(proc,pairs,counter,count,(MethodInfo *)0x0);
    return bVar6;
  }
LAB_1807025da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character.<>c__DisplayClass108_0$$<CalcPairTypes>b__0 @ 180702780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_<>c__DisplayClass108_0__<CalcPairTypes>b__0
               (Mahjong_Character___c__DisplayClass108_0_o *__this,
               System_Collections_Generic_List_CardPair__o *pairs,System_Byte_array *left,
               int32_t count,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int32_t iVar7;
  System_Collections_Generic_List_PairType__o *pSVar8;
  Mahjong_Character_o *__this_00;
  System_Collections_Generic_List_PairType____o *pSVar9;
  longlong lVar10;
  Mahjong_PairType_array_array *pMVar11;
  undefined4 uVar12;
  uint uVar13;
  Mahjong_PairType_array *pMVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4277 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5169c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4277 = '\x01';
  }
  if (count != 0) {
    return true;
  }
  pSVar8 = (__this->fields).temp;
  if (pSVar8 != (System_Collections_Generic_List_PairType__o *)0x0) {
    if (0 < (pSVar8->fields)._size) {
      System_Array__Clear((pSVar8->fields)._items,0);
      (pSVar8->fields)._size = 0;
    }
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar17 = 0;
    if (pairs != (System_Collections_Generic_List_CardPair__o *)0x0) {
      lVar16 = 0;
      for (; uVar3 = (pairs->fields)._size, (int)uVar17 < (int)uVar3; uVar17 = uVar17 + 1) {
        pSVar8 = (__this->fields).temp;
        if (uVar3 <= uVar17) goto LAB_180702aff;
        bVar2 = ((pairs->fields)._items)->m_Items[lVar16].fields._value;
        if ((pSVar8 == (System_Collections_Generic_List_PairType__o *)0x0) ||
           (pMVar14 = (pSVar8->fields)._items, pMVar14 == (Mahjong_PairType_array *)0x0))
        goto LAB_180702ad9;
        iVar4 = (pSVar8->fields)._size;
        if (iVar4 == (int)pMVar14->max_length) {
          puVar19 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)(Method_System_Collections_Generic_List<PairType>_Add__ + 0x18)
                       + 0xc0) + 0x60);
          (*(code *)*puVar19)(pSVar8,iVar4 + 1,puVar19);
        }
        pMVar14 = (pSVar8->fields)._items;
        uVar3 = (pSVar8->fields)._size;
        (pSVar8->fields)._size = uVar3 + 1;
        if (pMVar14 == (Mahjong_PairType_array *)0x0) goto LAB_180702ad9;
        if ((uint)pMVar14->max_length <= uVar3) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pMVar14->m_Items[(int)uVar3] = (uint)(bVar2 >> 4);
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        lVar16 = lVar16 + 1;
      }
      __this_00 = (__this->fields).__4__this;
      if (__this_00 != (Mahjong_Character_o *)0x0) {
        Mahjong_Character_____________
                  (__this_00,(__this->fields).color,(__this->fields).temp,(MethodInfo *)0x0);
        lVar16 = Method_System_Collections_Generic_List<PairType>_Sort__;
        pSVar8 = (__this->fields).temp;
        if (pSVar8 != (System_Collections_Generic_List_PairType__o *)0x0) {
          puVar19 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_List<PairType>_Sort__ + 0x18) + 0xc0) +
                     0x68);
          uVar12 = (*(code *)*puVar19)(pSVar8,puVar19);
          puVar19 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0xc0) + 0x140);
          (*(code *)*puVar19)(pSVar8,0,uVar12,0,puVar19);
          uVar12 = (undefined4)((ulonglong)puVar19 >> 0x20);
          uVar17 = 0;
          pSVar9 = (__this->fields).result;
          if (pSVar9 != (System_Collections_Generic_List_PairType____o *)0x0) {
            uVar3 = (pSVar9->fields)._size;
            lVar16 = 0x20;
            while ((int)uVar17 < (int)uVar3) {
              if (uVar3 <= uVar17) {
LAB_180702aff:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar10 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar16 + -0x20);
              if ((lVar10 == 0) ||
                 (pSVar8 = (__this->fields).temp,
                 pSVar8 == (System_Collections_Generic_List_PairType__o *)0x0)) goto LAB_180702ad9;
              uVar5 = *(uint *)(lVar10 + 0x18);
              uVar6 = (pSVar8->fields)._size;
              if (uVar5 == uVar6) {
                uVar13 = 0;
                lVar18 = 0x20;
                while( true ) {
                  if ((int)uVar5 <= (int)uVar13) {
                    return true;
                  }
                  if (uVar5 <= uVar13) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if (uVar6 <= uVar13) goto LAB_180702aff;
                  if (*(int *)(lVar10 + 0x20 + (longlong)(int)uVar13 * 4) !=
                      *(int *)((longlong)((pSVar8->fields)._items)->m_Items + lVar18 + -0x20))
                  break;
                  uVar13 = uVar13 + 1;
                  lVar18 = lVar18 + 4;
                }
                uVar17 = uVar17 + 1;
                lVar16 = lVar16 + 8;
              }
              else {
                uVar17 = uVar17 + 1;
                lVar16 = lVar16 + 8;
              }
            }
            pSVar8 = (__this->fields).temp;
            if (pSVar8 != (System_Collections_Generic_List_PairType__o *)0x0) {
              iVar7 = (pSVar8->fields)._size;
              lVar16 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<PairType>_ToArray__ + 0x18) +
                          0xc0) + 8);
              if ((*(byte *)(lVar16 + 0x12e) & 1) == 0) {
                FUN_180114120(lVar16);
              }
              pMVar14 = (Mahjong_PairType_array *)FUN_18010dcc0(lVar16,iVar7);
              System_Array__Copy((pSVar8->fields)._items,0,pMVar14,0,
                                 CONCAT44(uVar12,(pSVar8->fields)._size),0);
              pMVar11 = (pSVar9->fields)._items;
              if (pMVar11 != (Mahjong_PairType_array_array *)0x0) {
                iVar4 = (pSVar9->fields)._size;
                if (iVar4 == (int)pMVar11->max_length) {
                  puVar19 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_List<PairType[]>_Add__ + 0x18) +
                               0xc0) + 0x60);
                  (*(code *)*puVar19)(pSVar9,iVar4 + 1,puVar19);
                }
                pMVar11 = (pSVar9->fields)._items;
                uVar17 = (pSVar9->fields)._size;
                (pSVar9->fields)._size = uVar17 + 1;
                if (pMVar11 != (Mahjong_PairType_array_array *)0x0) {
                  if ((uint)pMVar11->max_length <= uVar17) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pMVar11->m_Items[(int)uVar17] = pMVar14;
                  piVar1 = &(pSVar9->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180702ad9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character.<>c__DisplayClass109_0$$<GetBestPairs>b__0 @ 180702b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_<>c__DisplayClass109_0__<GetBestPairs>b__0
               (Mahjong_Character___c__DisplayClass109_0_o *__this,
               System_Collections_Generic_List_CardPair__o *pairs,System_Byte_array *le,int32_t c,
               MethodInfo *method)

{
  int32_t *piVar1;
  Mahjong_Character_o *pMVar2;
  Mahjong_Table_o *pMVar3;
  System_Collections_Generic_List_CardPair__o *pSVar4;
  undefined8 *puVar5;
  int32_t iVar6;
  uint uVar7;
  undefined8 uVar8;
  byte bVar9;
  int iVar10;
  
  if (DAT_1826c426d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426d = '\x01';
  }
  if (pairs != (System_Collections_Generic_List_CardPair__o *)0x0) {
    iVar10 = (pairs->fields)._size;
    if (c != 0) {
      bVar9 = 1;
      do {
        if (le == (System_Byte_array *)0x0) goto LAB_180702e36;
        if ((uint)le->max_length <= (uint)bVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if (le->m_Items[bVar9] != 0) {
          pMVar2 = (__this->fields).__4__this;
          if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180702e36;
          pMVar3 = (pMVar2->fields)._table;
          if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180702e36;
          iVar6 = Mahjong_Table__FindCard
                            (pMVar3,(Mahjong_Card_o)((char)(__this->fields).color << 4 | bVar9),
                             (MethodInfo *)0x0);
          iVar10 = iVar10 + (0xc - iVar6) * 10;
          uVar7 = (uint)le->max_length;
          if (bVar9 < 2) {
LAB_180702c20:
            if (uVar7 <= bVar9 + 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (le->m_Items[(ulonglong)bVar9 + 2] != 0) {
LAB_180702c33:
              pMVar2 = (__this->fields).__4__this;
              if (pMVar2 != (Mahjong_Character_o *)0x0) {
                pMVar3 = (pMVar2->fields)._table;
                if (pMVar3 != (Mahjong_Table_o *)0x0) {
                  iVar6 = Mahjong_Table__FindCard
                                    (pMVar3,(Mahjong_Card_o)
                                            ((char)(__this->fields).color << 4 | bVar9 + 1),
                                     (MethodInfo *)0x0);
                  iVar10 = iVar10 + iVar6 * -10;
                  uVar7 = (uint)le->max_length;
                  goto LAB_180702c6a;
                }
              }
              goto LAB_180702e36;
            }
LAB_180702c76:
            if (uVar7 <= bVar9 + 1) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (le->m_Items[(ulonglong)bVar9 + 1] != 0) goto LAB_180702cb0;
            if (2 < bVar9) goto LAB_180702c96;
          }
          else {
            if (uVar7 <= bVar9 - 1) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (le->m_Items[(ulonglong)bVar9 - 1] != 0) goto LAB_180702c33;
            if (bVar9 < 8) goto LAB_180702c20;
LAB_180702c6a:
            if (bVar9 < 9) goto LAB_180702c76;
LAB_180702c96:
            if (uVar7 <= bVar9 - 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (le->m_Items[(ulonglong)bVar9 - 2] != 0) {
LAB_180702cb0:
              pMVar2 = (__this->fields).__4__this;
              if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180702e36;
              pMVar3 = (pMVar2->fields)._table;
              if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180702e36;
              iVar6 = Mahjong_Table__FindCard
                                (pMVar3,(Mahjong_Card_o)
                                        ((char)(__this->fields).color << 4 | bVar9 - 1),
                                 (MethodInfo *)0x0);
              iVar10 = iVar10 + iVar6 * -10;
            }
            if (2 < bVar9) {
              if ((uint)le->max_length <= bVar9 - 1) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if (le->m_Items[(ulonglong)bVar9 - 1] != 0) {
                pMVar2 = (__this->fields).__4__this;
                if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180702e36;
                pMVar3 = (pMVar2->fields)._table;
                if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180702e36;
                iVar6 = Mahjong_Table__FindCard
                                  (pMVar3,(Mahjong_Card_o)
                                          ((char)(__this->fields).color << 4 | bVar9 - 2),
                                   (MethodInfo *)0x0);
                iVar10 = iVar10 + iVar6 * -10;
              }
            }
          }
          if (bVar9 < 8) {
            if ((uint)le->max_length <= bVar9 + 1) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (le->m_Items[(ulonglong)bVar9 + 1] != 0) {
              pMVar2 = (__this->fields).__4__this;
              if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180702e36;
              pMVar3 = (pMVar2->fields)._table;
              if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180702e36;
              iVar6 = Mahjong_Table__FindCard
                                (pMVar3,(Mahjong_Card_o)
                                        ((char)(__this->fields).color << 4 | bVar9 + 2),
                                 (MethodInfo *)0x0);
              iVar10 = iVar10 + iVar6 * -10;
            }
          }
        }
        bVar9 = bVar9 + 1;
      } while (bVar9 < 10);
    }
    if ((__this->fields).score <= iVar10) {
      return true;
    }
    (__this->fields).score = iVar10;
    pSVar4 = (__this->fields).best;
    if (pSVar4 != (System_Collections_Generic_List_CardPair__o *)0x0) {
      iVar10 = (pSVar4->fields)._size;
      if (0 < iVar10) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar10,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this->fields).best;
      if (pSVar4 != (System_Collections_Generic_List_CardPair__o *)0x0) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<CardPair>_AddRange__ + 0x18) + 0xc0) +
                  0x70);
        (*(code *)*puVar5)(pSVar4,(pSVar4->fields)._size,pairs,puVar5);
        System_Array__Copy(le,(__this->fields).best_left,0xb);
        (__this->fields).best_count = c;
        return true;
      }
    }
  }
LAB_180702e36:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Character.<>c__DisplayClass80_1$$<UpdateCardObj>b__0 @ 180702ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Character_<>c__DisplayClass80_1__<UpdateCardObj>b__0
               (Mahjong_Character___c__DisplayClass80_1_o *__this,MethodInfo *method)

{
  Mahjong_Character___c__DisplayClass80_0_o *pMVar1;
  Mahjong_Character_o *__this_00;
  
  pMVar1 = (__this->fields).CS___8__locals1;
  if ((pMVar1 == (Mahjong_Character___c__DisplayClass80_0_o *)0x0) ||
     (__this_00 = (pMVar1->fields).__4__this, __this_00 == (Mahjong_Character_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this_00->fields)._lack == 0) {
    return;
  }
  Mahjong_Character__ClickCard
            (__this_00,(pMVar1->fields).cardObj,(Mahjong_Card_o)(__this->fields).card.fields._value,
             (MethodInfo *)0x0);
  return;
}


// ==== Mahjong.Character.<>c__DisplayClass92_0$$<GetCanGangCard>b__0 @ 180702ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_<>c__DisplayClass92_0__<GetCanGangCard>b__0
               (Mahjong_Character___c__DisplayClass92_0_o *__this,uint8_t e,MethodInfo *method)

{
  return e == (__this->fields).point;
}


// ==== Mahjong.Character.<>c__DisplayClass99_0$$<AskAction>b__0 @ 180702ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_<>c__DisplayClass99_0__<AskAction>b__0
               (Mahjong_Character___c__DisplayClass99_0_o *__this,Mahjong_CardPair_o x,
               MethodInfo *method)

{
  if (((byte)x.fields._value & 0xf0) == 0x10) {
    return (((byte)x.fields._value ^ (__this->fields).card.fields._value) & 0xf) == 0;
  }
  return false;
}


// ==== Mahjong.Character.EmunCardPairsProc$$Invoke @ 180702f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_EmunCardPairsProc__Invoke
               (Mahjong_Character_EmunCardPairsProc_o *__this,
               System_Collections_Generic_List_CardPair__o *pairs,System_Byte_array *left,
               int32_t count,MethodInfo *method)

{
  char cVar1;
  short sVar2;
  System_Delegate_array *pSVar3;
  System_Delegate_o *pSVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  longlong *plVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_CardPair__c *pSVar9;
  Il2CppRuntimeInterfaceOffsetPair *pIVar10;
  Il2CppClass *pIVar11;
  undefined1 uVar12;
  undefined8 *puVar13;
  VirtualInvokeData *pVVar14;
  undefined8 uVar15;
  ushort uVar16;
  ushort uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  System_Delegate_o **ppSVar20;
  Mahjong_Character_EmunCardPairsProc_o *local_res8;
  ulonglong local_68;
  undefined1 local_60 [40];
  
  local_res8 = __this;
  pSVar3 = (__this->fields).super.delegates;
  local_68 = 0;
  if (pSVar3 == (System_Delegate_array *)0x0) {
    uVar19 = 1;
    ppSVar20 = (System_Delegate_o **)&local_res8;
  }
  else {
    uVar19 = pSVar3->max_length;
    ppSVar20 = pSVar3->m_Items;
    if (uVar19 == 0) {
      return false;
    }
  }
  do {
    pSVar4 = ppSVar20[local_68];
    pcVar5 = (code *)(pSVar4->fields).method_ptr;
    pIVar6 = (pSVar4->fields).m_target;
    plVar7 = (longlong *)(pSVar4->fields).method;
    sVar2 = (short)plVar7[9];
    if ((sVar2 == -1) && (*plVar7 == 0)) {
      if (plVar7[3] == 0) {
        uVar15 = FUN_18011cc30(local_60,plVar7);
        uVar15 = FUN_1800eabe0(uVar15);
                    /* WARNING: Subroutine does not return */
        FUN_18010e010(uVar15);
      }
      uVar15 = FUN_18011d260();
      uVar15 = FUN_1800eabe0(uVar15);
                    /* WARNING: Subroutine does not return */
      FUN_18010e010(uVar15);
    }
    if ((*(byte *)((longlong)plVar7 + 0x44) >> 4 & 1) == 0) {
      uVar16 = 0;
      if (*(char *)((longlong)plVar7 + 0x4a) == '\x03') {
        if (pIVar6 == (Il2CppObject *)0x0) {
          if ((*(byte *)(plVar7[3] + 0x12e) & 2) != 0) {
            (*pcVar5)(&pairs[-1].fields._size,left,count,plVar7);
          }
          goto LAB_1807033bc;
        }
        if (((sVar2 == -1) || (pIVar8 = pIVar6->klass, ((pIVar8->_2).flags >> 8 & 1) != 0)) ||
           ((local_res8->fields).super.super.invoke_impl == 0)) goto LAB_180702fc4;
        if (((*(byte *)((longlong)plVar7 + 0x4b) & 2) == 0) ||
           ((*(byte *)((longlong)plVar7 + 0x4b) & 1) != 0)) {
          pIVar11 = (Il2CppClass *)plVar7[3];
          if ((((pIVar11->_2).flags & 0x20) == 0) &&
             ((cVar1 = *(char *)((longlong)&(pIVar11->_1).byval_arg.bits + 2), cVar1 != '\x13' &&
              (cVar1 != '\x1e')))) {
            uVar12 = (*pIVar8->vtable[*(ushort *)(plVar7 + 9)].methodPtr)
                               (pIVar6,pairs,left,(ulonglong)(uint)count,
                                pIVar8->vtable[*(ushort *)(plVar7 + 9)].method);
          }
          else {
            uVar18 = 0;
            uVar16 = (pIVar8->_2).interface_offsets_count;
            if (uVar16 != 0) {
              pIVar10 = (pIVar8->_1).interfaceOffsets;
              do {
                if (pIVar10[uVar18].interfaceType == pIVar11) {
                  pVVar14 = pIVar8->vtable +
                            (pIVar10[uVar18].offset + (uint)*(ushort *)(plVar7 + 9));
                  goto LAB_180703373;
                }
                uVar17 = (short)uVar18 + 1;
                uVar18 = (ulonglong)uVar17;
              } while (uVar17 < uVar16);
            }
            pVVar14 = (VirtualInvokeData *)FUN_180114510(pIVar6,pIVar11,*(ushort *)(plVar7 + 9));
LAB_180703373:
            uVar12 = (*pVVar14->methodPtr)(pIVar6,pairs,left,(ulonglong)(uint)count,pVVar14->method)
            ;
          }
        }
        else {
          pIVar11 = (Il2CppClass *)plVar7[3];
          if (((((pIVar11->_2).flags & 0x20) == 0) &&
              (cVar1 = *(char *)((longlong)&(pIVar11->_1).byval_arg.bits + 2), cVar1 != '\x13')) &&
             (cVar1 != '\x1e')) {
            puVar13 = (undefined8 *)
                      FUN_18015bc30(pIVar8->vtable[*(ushort *)(plVar7 + 9)].method,plVar7);
            uVar12 = (*(code *)*puVar13)(pIVar6,pairs,left,count,puVar13);
          }
          else {
            uVar18 = 0;
            uVar16 = (pIVar8->_2).interface_offsets_count;
            if (uVar16 != 0) {
              pIVar10 = (pIVar8->_1).interfaceOffsets;
              do {
                if (pIVar10[uVar18].interfaceType == pIVar11) {
                  pVVar14 = pIVar8->vtable +
                            (pIVar10[uVar18].offset + (uint)*(ushort *)(plVar7 + 9));
                  goto LAB_1807032a3;
                }
                uVar17 = (short)uVar18 + 1;
                uVar18 = (ulonglong)uVar17;
              } while (uVar17 < uVar16);
            }
            pVVar14 = (VirtualInvokeData *)FUN_180114510(pIVar6,pIVar11,*(ushort *)(plVar7 + 9));
LAB_1807032a3:
            puVar13 = (undefined8 *)FUN_18015bc30(pVVar14->method,plVar7);
            uVar12 = (*(code *)*puVar13)(pIVar6,pairs,left,count,puVar13);
          }
        }
      }
      else if ((sVar2 == -1) || ((local_res8->fields).super.super.invoke_impl == 0)) {
        if ((pIVar6 == (Il2CppObject *)0x0) && ((*(byte *)(plVar7[3] + 0x12e) & 2) != 0)) {
          (*pcVar5)(left[-1].m_Items + 0xfff0,count,plVar7);
        }
LAB_1807033bc:
        uVar12 = (*pcVar5)(pairs,left,count,plVar7);
      }
      else if (((*(byte *)((longlong)plVar7 + 0x4b) & 2) == 0) ||
              ((*(byte *)((longlong)plVar7 + 0x4b) & 1) != 0)) {
        pIVar8 = (Il2CppClass *)plVar7[3];
        if ((((pIVar8->_2).flags & 0x20) == 0) &&
           ((cVar1 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar1 != '\x13' &&
            (cVar1 != '\x1e')))) {
          pVVar14 = &(pairs->klass->vtable)._0_Equals + *(ushort *)(plVar7 + 9);
          uVar12 = (*pVVar14->methodPtr)(pairs,left,(ulonglong)(uint)count,pVVar14->method);
        }
        else {
          pSVar9 = pairs->klass;
          uVar17 = (pSVar9->_2).interface_offsets_count;
          if (uVar17 != 0) {
            pIVar10 = (pSVar9->_1).interfaceOffsets;
            do {
              if (pIVar10[uVar16].interfaceType == pIVar8) {
                pVVar14 = &(pSVar9->vtable)._0_Equals +
                          (pIVar10[uVar16].offset + (uint)*(ushort *)(plVar7 + 9));
                uVar12 = (*pVVar14->methodPtr)(pairs,left,(ulonglong)(uint)count,pVVar14->method);
                goto LAB_1807033ca;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar17);
          }
          puVar13 = (undefined8 *)FUN_180114510(pairs,pIVar8,*(ushort *)(plVar7 + 9));
          uVar12 = (*(code *)*puVar13)(pairs,left,count,puVar13[1]);
        }
      }
      else {
        pIVar8 = (Il2CppClass *)plVar7[3];
        if (((((pIVar8->_2).flags & 0x20) == 0) &&
            (cVar1 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar1 != '\x13')) &&
           (cVar1 != '\x1e')) {
          puVar13 = (undefined8 *)
                    FUN_18015bc30((&(pairs->klass->vtable)._0_Equals)[*(ushort *)(plVar7 + 9)].
                                  method,plVar7);
          uVar12 = (*(code *)*puVar13)(pairs,left,count,puVar13);
        }
        else {
          pSVar9 = pairs->klass;
          uVar17 = (pSVar9->_2).interface_offsets_count;
          if (uVar17 != 0) {
            pIVar10 = (pSVar9->_1).interfaceOffsets;
            do {
              if (pIVar10[uVar16].interfaceType == pIVar8) {
                pVVar14 = &(pSVar9->vtable)._0_Equals +
                          (pIVar10[uVar16].offset + (uint)*(ushort *)(plVar7 + 9));
                goto LAB_1807030a3;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar17);
          }
          pVVar14 = (VirtualInvokeData *)FUN_180114510(pairs,pIVar8,*(ushort *)(plVar7 + 9));
LAB_1807030a3:
          puVar13 = (undefined8 *)FUN_18015bc30(pVVar14->method,plVar7);
          uVar12 = (*(code *)*puVar13)(pairs,left,count,puVar13);
        }
      }
    }
    else {
      if (*(char *)((longlong)plVar7 + 0x4a) == '\x03') goto LAB_1807033bc;
LAB_180702fc4:
      uVar12 = (*pcVar5)(pIVar6,pairs,left,count,plVar7);
    }
LAB_1807033ca:
    local_68 = local_68 + 1;
    if (uVar19 <= local_68) {
      return (bool)uVar12;
    }
  } while( true );
}


// ==== Mahjong.Character.EmunCardPairsProc$$BeginInvoke @ 180703430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Mahjong_Character_EmunCardPairsProc__BeginInvoke
          (Mahjong_Character_EmunCardPairsProc_o *__this,
          System_Collections_Generic_List_CardPair__o *pairs,System_Byte_array *left,int32_t count,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t local_res20 [2];
  System_Collections_Generic_List_CardPair__o *local_28;
  System_Byte_array *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_res20[0] = count;
  if (DAT_1826c4255 == '\0') {
    local_28 = (System_Collections_Generic_List_CardPair__o *)0x0;
    local_20 = (System_Byte_array *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e0f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4255 = '\x01';
  }
  local_10 = 0;
  local_28 = pairs;
  local_20 = left;
  local_18 = FUN_18011de60(int_TypeInfo,local_res20);
  pSVar1 = (System_IAsyncResult_o *)FUN_18015b9d0(__this,&local_28,callback,object);
  return pSVar1;
}


// ==== Mahjong.Character.EmunCardPairsProc$$EndInvoke @ 180703500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Character_EmunCardPairsProc__EndInvoke
               (Mahjong_Character_EmunCardPairsProc_o *__this,System_IAsyncResult_o *result,
               MethodInfo *method)

{
  longlong lVar1;
  longlong local_res20;
  undefined1 local_18 [24];
  
  lVar1 = FUN_180156b40(result,local_18,&local_res20);
  if (local_res20 != 0) {
                    /* WARNING: Subroutine does not return */
    il2cpp_raise_exception();
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x10);
}


