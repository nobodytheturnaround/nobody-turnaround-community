// ==== Mahjong.Table$$set_Banker @ 18029c6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__set_Banker
               (Mahjong_Table_o *__this,Mahjong_Character_o *value,MethodInfo *method)

{
  (__this->fields)._banker = value;
  return;
}


// ==== Mahjong.Table$$get_LastDaCard @ 1802a9a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o * Mahjong_Table__get_LastDaCard(Mahjong_Table_o *__this,MethodInfo *method)

{
  return (__this->fields)._lastDaCard;
}


// ==== Mahjong.Table$$set_LastDaCard @ 180394110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__set_LastDaCard
               (Mahjong_Table_o *__this,UnityEngine_GameObject_o *value,MethodInfo *method)

{
  (__this->fields)._lastDaCard = value;
  return;
}


// ==== Mahjong.Table$$GetCharacter @ 1804c1c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Character_o *
Mahjong_Table__GetCharacter(Mahjong_Table_o *__this,int32_t index,MethodInfo *method)

{
  Mahjong_Character_array *pMVar1;
  undefined8 uVar2;
  
  pMVar1 = (__this->fields)._characters;
  if (pMVar1 == (Mahjong_Character_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pMVar1->max_length <= (uint)index) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  return pMVar1->m_Items[index];
}


// ==== Mahjong.Table$$get_FullOdd @ 1804c29a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Table__get_FullOdd(Mahjong_Table_o *__this,MethodInfo *method)

{
  return (__this->fields)._fullOdd;
}


// ==== Mahjong.Table$$get_SelfIndex @ 180598ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Table__get_SelfIndex(Mahjong_Table_o *__this,MethodInfo *method)

{
  return 3;
}


// ==== Mahjong.Table$$set_FullOdd @ 1806b0fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__set_FullOdd(Mahjong_Table_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._fullOdd = value;
  return;
}


// ==== Mahjong.Table$$.ctor @ 1807036f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table___ctor(Mahjong_Table_o *__this,SiChuanMahjongPanel_o *v,MethodInfo *method)

{
  undefined8 *puVar1;
  Il2CppClass *pIVar2;
  Mahjong_Character_c *pMVar3;
  void *pvVar4;
  char cVar5;
  Mahjong_Character_array *pMVar6;
  System_Collections_Generic_List_Card__o *pSVar7;
  System_Collections_Generic_List_ScoreRecordItem__o *pSVar8;
  System_Collections_Generic_Dictionary_Card__int__o *pSVar9;
  Mahjong_Character_o *pMVar10;
  System_Collections_Generic_List_byte__o *pSVar11;
  System_Collections_Generic_List_CharacterCard__o *pSVar12;
  System_Collections_Generic_List_GameObject__o *pSVar13;
  longlong lVar14;
  Mahjong_Character_o *pMVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4261 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4261 = '\x01';
  }
  pMVar6 = (Mahjong_Character_array *)FUN_18010dcc0(Mahjong_Character___TypeInfo,4);
  (__this->fields)._characters = pMVar6;
  pSVar7 = (System_Collections_Generic_List_Card__o *)
           FUN_18011e230(System_Collections_Generic_List<Card>_TypeInfo);
  FUN_180016be0(pSVar7);
  (__this->fields)._cards = pSVar7;
  (__this->fields)._fullOdd = 8;
  pSVar8 = (System_Collections_Generic_List_ScoreRecordItem__o *)
           FUN_18011e230(System_Collections_Generic_List<ScoreRecordItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<ScoreRecordItem>__ctor__);
  (__this->fields).scoreRecordItemList = pSVar8;
  pSVar9 = (System_Collections_Generic_Dictionary_Card__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<Card,_int>_TypeInfo);
  if (pSVar9 != (System_Collections_Generic_Dictionary_Card__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<Card,_int>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar9,0,0,puVar1);
    (__this->fields).haveShowCardDic = pSVar9;
    (__this->fields)._siChuanMahjongPanel = v;
    uVar17 = 0;
    pMVar6 = (__this->fields)._characters;
    if (pMVar6 != (Mahjong_Character_array *)0x0) {
      do {
        if ((int)pMVar6->max_length <= (int)uVar17) {
          return;
        }
        pMVar10 = (Mahjong_Character_o *)FUN_18011e230(Mahjong_Character_TypeInfo);
        if (DAT_1826c4299 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10828 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1082c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4299 = '\x01';
        }
        pSVar11 = (System_Collections_Generic_List_byte__o *)
                  FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
        FUN_1800169b0(pSVar11);
        (pMVar10->fields)._13___ = pSVar11;
        pSVar11 = (System_Collections_Generic_List_byte__o *)
                  FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
        FUN_1800169b0(pSVar11);
        (pMVar10->fields)._14___ = pSVar11;
        pSVar11 = (System_Collections_Generic_List_byte__o *)
                  FUN_18011e230(System_Collections_Generic_List<byte>_TypeInfo);
        FUN_1800169b0(pSVar11);
        (pMVar10->fields)._15___ = pSVar11;
        pSVar12 = (System_Collections_Generic_List_CharacterCard__o *)
                  FUN_18011e230(System_Collections_Generic_List<CharacterCard>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar12,Method_System_Collections_Generic_List<CharacterCard>__ctor__);
        (pMVar10->fields)._16___ = pSVar12;
        pSVar12 = (System_Collections_Generic_List_CharacterCard__o *)
                  FUN_18011e230(System_Collections_Generic_List<CharacterCard>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar12,Method_System_Collections_Generic_List<CharacterCard>__ctor__);
        (pMVar10->fields)._17___ = pSVar12;
        pSVar13 = (System_Collections_Generic_List_GameObject__o *)
                  FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar13,Method_System_Collections_Generic_List<GameObject>__ctor__);
        (pMVar10->fields)._cardHandObjs = pSVar13;
        pSVar13 = (System_Collections_Generic_List_GameObject__o *)
                  FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar13,Method_System_Collections_Generic_List<GameObject>__ctor__);
        (pMVar10->fields)._cardPengGangObjs = pSVar13;
        pSVar13 = (System_Collections_Generic_List_GameObject__o *)
                  FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar13,Method_System_Collections_Generic_List<GameObject>__ctor__);
        (pMVar10->fields)._cardDaObjs = pSVar13;
        (pMVar10->fields)._table = __this;
        (pMVar10->fields)._index = uVar17;
        if (pMVar6 == (Mahjong_Character_array *)0x0) break;
        pIVar2 = (((pMVar6->obj).klass)->_1).element_class;
        pMVar3 = pMVar10->klass;
        cVar5 = FUN_180110520(pIVar2,pMVar3);
        pMVar15 = pMVar10;
        if (cVar5 == '\0') {
          if (((pMVar3->_2).bitflags2 & 8) == 0) goto LAB_180703a61;
          if (((((((pIVar2->_2).flags & 0x20) == 0) &&
                (cVar5 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar5 != '\x13')) &&
               (cVar5 != '\x1e')) ||
              (((pvVar4 = (pIVar2->_1).interopData, pvVar4 == (void *)0x0 ||
                (*(longlong *)((longlong)pvVar4 + 0x28) == 0)) ||
               (lVar14 = FUN_180137c50(pMVar10), lVar14 == 0)))) &&
             (pMVar15 = (Mahjong_Character_o *)0x0, pIVar2 == DAT_1826be1d8)) {
            pMVar15 = pMVar10;
          }
        }
        if (pMVar15 == (Mahjong_Character_o *)0x0) {
LAB_180703a61:
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((uint)pMVar6->max_length <= uVar17) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pMVar6->m_Items[(int)uVar17] = pMVar10;
        uVar17 = uVar17 + 1;
        pMVar6 = (__this->fields)._characters;
      } while (pMVar6 != (Mahjong_Character_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$Start @ 180703a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__Start(Mahjong_Table_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t uVar2;
  uint uVar3;
  Mahjong_Card_array *pMVar4;
  longlong *plVar5;
  undefined8 uVar6;
  Mahjong_Character_array *pMVar7;
  System_Collections_Generic_List_Card__o *pSVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  LARGE_INTEGER local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c4297 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fb4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4297 = '\x01';
  }
  uVar9 = 0;
  pMVar7 = (__this->fields)._characters;
  if (pMVar7 != (Mahjong_Character_array *)0x0) {
    while ((int)uVar9 < (int)pMVar7->max_length) {
      if (pMVar7 == (Mahjong_Character_array *)0x0) goto LAB_180703d3a;
      if ((uint)pMVar7->max_length <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pMVar7->m_Items[(int)uVar9] == (Mahjong_Character_o *)0x0) goto LAB_180703d3a;
      Mahjong_Character__Reset(pMVar7->m_Items[(int)uVar9],(MethodInfo *)0x0);
      uVar9 = uVar9 + 1;
      pMVar7 = (__this->fields)._characters;
      if (pMVar7 == (Mahjong_Character_array *)0x0) goto LAB_180703d3a;
    }
    pSVar8 = (__this->fields)._cards;
    if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180703d3a;
    iVar11 = (pSVar8->fields)._size;
    if (0 < iVar11) {
      System_Array__Clear((pSVar8->fields)._items,0,iVar11,0);
      (pSVar8->fields)._size = 0;
    }
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    bVar10 = 1;
    do {
      iVar11 = 0;
      do {
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180703d3a;
        FUN_180016d80(pSVar8,bVar10 | 0x10);
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180703d3a;
        FUN_180016d80(pSVar8,bVar10 | 0x20);
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180703d3a;
        FUN_180016d80(pSVar8,bVar10 | 0x30);
        iVar11 = iVar11 + 1;
      } while (iVar11 < 4);
      bVar10 = bVar10 + 1;
    } while (bVar10 < 10);
    plVar5 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
    if (DAT_1826bf410 == 0) {
      QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
    }
    QueryPerformanceCounter(&local_res8);
    System_Random___ctor(plVar5,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
    pSVar8 = (__this->fields)._cards;
    if (pSVar8 != (System_Collections_Generic_List_Card__o *)0x0) {
      lVar12 = 0;
      while( true ) {
        if ((pSVar8->fields)._size <= (int)uVar13) {
          return;
        }
        if ((pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) ||
           (plVar5 == (longlong *)0x0)) break;
        uVar9 = (**(code **)(*plVar5 + 0x1a0))
                          (plVar5,(pSVar8->fields)._size,*(undefined8 *)(*plVar5 + 0x1a8));
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) break;
        uVar3 = (pSVar8->fields)._size;
        if (uVar3 <= uVar13) {
LAB_180703d32:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pMVar4 = (pSVar8->fields)._items;
        uVar2 = pMVar4->m_Items[lVar12].fields._value;
        if (uVar3 <= uVar9) goto LAB_180703d32;
        if (pMVar4 == (Mahjong_Card_array *)0x0) break;
        if ((uint)pMVar4->max_length <= uVar13) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pMVar4->m_Items[(int)uVar13].fields._value = pMVar4->m_Items[(int)uVar9].fields._value;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180703d32;
        pMVar4 = (pSVar8->fields)._items;
        if (pMVar4 == (Mahjong_Card_array *)0x0) break;
        if ((uint)pMVar4->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pMVar4->m_Items[(int)uVar9].fields._value = uVar2;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 1;
        pSVar8 = (__this->fields)._cards;
        if (pSVar8 == (System_Collections_Generic_List_Card__o *)0x0) break;
      }
    }
  }
LAB_180703d3a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$get_Me @ 180703d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Character_o * Mahjong_Table__get_Me(Mahjong_Table_o *__this,MethodInfo *method)

{
  Mahjong_Character_array *pMVar1;
  undefined8 uVar2;
  
  pMVar1 = (__this->fields)._characters;
  if (pMVar1 == (Mahjong_Character_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pMVar1->max_length < 4) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  return pMVar1->m_Items[3];
}


// ==== Mahjong.Table$$PopCard @ 180703dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Card_o Mahjong_Table__PopCard(Mahjong_Table_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Mahjong_Card_Fields MVar2;
  uint uVar3;
  System_Collections_Generic_List_Card__o *pSVar4;
  Mahjong_Card_array *pMVar5;
  SiChuanMahjongPanel_o *pSVar6;
  UnityEngine_UI_Text_o *pUVar7;
  Mahjong_Table_o *__this_00;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c423f == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423f = '\x01';
  }
  pSVar4 = (__this->fields)._cards;
  if (pSVar4 != (System_Collections_Generic_List_Card__o *)0x0) {
    iVar8 = (pSVar4->fields)._size;
    if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pMVar5 = (pSVar4->fields)._items;
    MVar2._value = pMVar5->m_Items[0].fields._value;
    iVar8 = iVar8 + -1;
    (pSVar4->fields)._size = iVar8;
    if (0 < iVar8) {
      System_Array__Copy(pMVar5,1,pMVar5,0,iVar8,0);
    }
    pMVar5 = (pSVar4->fields)._items;
    uVar3 = (pSVar4->fields)._size;
    if (pMVar5 != (Mahjong_Card_array *)0x0) {
      if ((uint)pMVar5->max_length <= uVar3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pMVar5->m_Items[(int)uVar3].fields._value = 0;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (__this->fields)._siChuanMahjongPanel;
      if (pSVar6 != (SiChuanMahjongPanel_o *)0x0) {
        if (DAT_1826d58dc == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b2c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d58dc = '\x01';
        }
        pUVar7 = (pSVar6->fields).remainCardText;
        __this_00 = (pSVar6->fields)._table;
        if (__this_00 != (Mahjong_Table_o *)0x0) {
          local_res8[0] = Mahjong_Table__get_CardCount(__this_00,(MethodInfo *)0x0);
          uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar10 = STR__0_D2__2732790;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          FUN_181694ea0(&local_48,uVar9);
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          local_18 = (undefined4)local_38;
          uStack_14 = local_38._4_4_;
          uStack_10 = (undefined4)uStack_30;
          uStack_c = uStack_30._4_4_;
          uVar10 = System_String__FormatHelper(0,uVar10,&local_28,0);
          if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                      (pUVar7,uVar10,(pUVar7->klass->vtable)._75_set_text.method);
            return (Mahjong_Card_Fields)(Mahjong_Card_Fields)MVar2._value;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$PopCard @ 180703fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Table__PopCard(Mahjong_Table_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  System_Collections_Generic_List_Card__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a2 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<Card>_Remove__;
  pSVar1 = (__this->fields)._cards;
  if (pSVar1 == (System_Collections_Generic_List_Card__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<Card>_Remove__ + 0x18) + 0xc0) +
            0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,card.fields._value,puVar2);
  if (iVar4 < 0) {
    return false;
  }
  puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
  (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  return true;
}


// ==== Mahjong.Table$$get_CardCount @ 1807040c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Table__get_CardCount(Mahjong_Table_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Card__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c423d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49fc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423d = '\x01';
  }
  pSVar1 = (__this->fields)._cards;
  if (pSVar1 == (System_Collections_Generic_List_Card__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== Mahjong.Table$$FindCard @ 180704140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Table__FindCard(Mahjong_Table_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_Card__o *pSVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar5 = 0;
  if (DAT_1826c42ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ab = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields)._cards;
  if (pSVar2 == (System_Collections_Generic_List_Card__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar6 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar4) {
      return iVar5;
    }
    if (uVar1 <= uVar4) break;
    uVar4 = uVar4 + 1;
    iVar3 = iVar5 + 1;
    if ((Mahjong_Card_Fields)((pSVar2->fields)._items)->m_Items[lVar6].fields._value !=
        card.fields._value) {
      iVar3 = iVar5;
    }
    iVar5 = iVar3;
    lVar6 = lVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== Mahjong.Table$$CalcResult @ 180704210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__CalcResult(Mahjong_Table_o *__this,MethodInfo *method)

{
  int32_t odd;
  Mahjong_Character_o *pMVar1;
  Mahjong_Character_o *pMVar2;
  Mahjong_Table_o *pMVar3;
  System_Collections_Generic_List_ScoreRecordItem__o *pSVar4;
  System_Collections_Generic_List_Character__o *pSVar5;
  SiChuanMahjongPanel_o *pSVar6;
  Mahjong_ScoreRecordItem_o *pMVar7;
  Mahjong_Character_array *pMVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4268 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f94 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4268 = '\x01';
  }
  uVar10 = 0;
  do {
    pMVar8 = (__this->fields)._characters;
    if (pMVar8 == (Mahjong_Character_array *)0x0) goto LAB_180704567;
    if ((uint)pMVar8->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pMVar1 = pMVar8->m_Items[(int)uVar10];
    if (pMVar1 == (Mahjong_Character_o *)0x0) goto LAB_180704567;
    if ((pMVar1->fields)._resultType == 0) {
      Mahjong_Character__CheckResult(pMVar1,(MethodInfo *)0x0);
    }
    uVar10 = uVar10 + 1;
  } while ((int)uVar10 < 4);
  uVar10 = 0;
  while (pMVar8 = (__this->fields)._characters, pMVar8 != (Mahjong_Character_array *)0x0) {
    if ((uint)pMVar8->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pMVar1 = pMVar8->m_Items[(int)uVar10];
    if (pMVar1 == (Mahjong_Character_o *)0x0) break;
    iVar11 = (pMVar1->fields)._resultType;
    if (iVar11 == 1) {
      uVar13 = 0;
      do {
        if (pMVar8 == (Mahjong_Character_array *)0x0) goto LAB_180704567;
        if ((uint)pMVar8->max_length <= uVar13) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pMVar2 = pMVar8->m_Items[(int)uVar13];
        if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180704567;
        iVar11 = (pMVar2->fields)._resultType;
        if ((iVar11 != 1) && (iVar11 < 4)) {
          odd = (__this->fields)._fullOdd;
          pMVar7 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
          Mahjong_ScoreRecordItem___ctor(pMVar7,pMVar2,4,odd,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).scoreRecordItemList;
          if ((pSVar4 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0) ||
             ((System_Collections_Generic_List<lossItemInfo>__Add
                         (pSVar4,pMVar7,
                          Method_System_Collections_Generic_List<ScoreRecordItem>_Add__),
              pMVar7 == (Mahjong_ScoreRecordItem_o *)0x0 ||
              (pSVar5 = (pMVar7->fields).targetCharacters,
              pSVar5 == (System_Collections_Generic_List_Character__o *)0x0)))) goto LAB_180704567;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,pMVar1);
          Mahjong_Character__set_ResultWin
                    (pMVar2,(pMVar2->fields)._resultWin + (__this->fields)._fullOdd,
                     (MethodInfo *)0x0);
          iVar11 = (pMVar1->fields)._resultWin;
          iVar12 = iVar11 - (__this->fields)._fullOdd;
          pSVar6 = (pMVar1->fields).siChuanMahjongPanel;
          if (pSVar6 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180704567;
          SiChuanMahjongPanel__AddTotalScore
                    (pSVar6,(pMVar1->fields)._index,iVar12 - iVar11,(MethodInfo *)0x0);
          (pMVar1->fields)._resultWin = iVar12;
          pMVar8 = (__this->fields)._characters;
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < 4);
    }
    else if (iVar11 == 2) {
      uVar13 = 0;
      do {
        if (pMVar8 == (Mahjong_Character_array *)0x0) goto LAB_180704567;
        if ((uint)pMVar8->max_length <= uVar13) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pMVar2 = pMVar8->m_Items[(int)uVar13];
        if (pMVar2 == (Mahjong_Character_o *)0x0) goto LAB_180704567;
        if ((pMVar2->fields)._resultType == 3) {
          pMVar3 = (pMVar2->fields)._table;
          if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180704567;
          iVar11 = (pMVar3->fields)._fullOdd;
          if ((pMVar2->fields)._resultOdd <= iVar11) {
            iVar11 = (pMVar2->fields)._resultOdd;
          }
          pMVar7 = (Mahjong_ScoreRecordItem_o *)FUN_18011e230(Mahjong_ScoreRecordItem_TypeInfo);
          Mahjong_ScoreRecordItem___ctor(pMVar7,pMVar2,4,iVar11,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).scoreRecordItemList;
          if (((pSVar4 == (System_Collections_Generic_List_ScoreRecordItem__o *)0x0) ||
              (System_Collections_Generic_List<lossItemInfo>__Add
                         (pSVar4,pMVar7,
                          Method_System_Collections_Generic_List<ScoreRecordItem>_Add__),
              pMVar7 == (Mahjong_ScoreRecordItem_o *)0x0)) ||
             (pSVar5 = (pMVar7->fields).targetCharacters,
             pSVar5 == (System_Collections_Generic_List_Character__o *)0x0)) goto LAB_180704567;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,pMVar1);
          pMVar3 = (pMVar2->fields)._table;
          if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180704567;
          iVar11 = (pMVar3->fields)._fullOdd;
          if ((pMVar2->fields)._resultOdd <= iVar11) {
            iVar11 = (pMVar2->fields)._resultOdd;
          }
          Mahjong_Character__set_ResultWin
                    (pMVar2,(pMVar2->fields)._resultWin + iVar11,(MethodInfo *)0x0);
          iVar11 = (pMVar1->fields)._resultWin;
          pMVar3 = (pMVar2->fields)._table;
          if (pMVar3 == (Mahjong_Table_o *)0x0) goto LAB_180704567;
          iVar12 = (pMVar3->fields)._fullOdd;
          if ((pMVar2->fields)._resultOdd <= iVar12) {
            iVar12 = (pMVar2->fields)._resultOdd;
          }
          iVar12 = iVar11 - iVar12;
          pSVar6 = (pMVar1->fields).siChuanMahjongPanel;
          if (pSVar6 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180704567;
          SiChuanMahjongPanel__AddTotalScore
                    (pSVar6,(pMVar1->fields)._index,iVar12 - iVar11,(MethodInfo *)0x0);
          (pMVar1->fields)._resultWin = iVar12;
          pMVar8 = (__this->fields)._characters;
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < 4);
    }
    uVar10 = uVar10 + 1;
    if (3 < (int)uVar10) {
      return;
    }
  }
LAB_180704567:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$IsGameOver @ 1807045a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Table__IsGameOver(Mahjong_Table_o *__this,MethodInfo *method)

{
  uint uVar1;
  Mahjong_Character_array *pMVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  
  pMVar2 = (__this->fields)._characters;
  iVar5 = 0;
  uVar3 = 0;
  if (pMVar2 != (Mahjong_Character_array *)0x0) {
    uVar1 = (uint)pMVar2->max_length;
    while( true ) {
      if ((int)uVar1 <= (int)uVar3) {
        return 2 < iVar5;
      }
      if (uVar1 <= uVar3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (pMVar2->m_Items[(int)uVar3] == (Mahjong_Character_o *)0x0) break;
      if ((uint)(pMVar2->m_Items[(int)uVar3]->fields)._resultType < 4) {
        uVar3 = uVar3 + 1;
      }
      else {
        iVar5 = iVar5 + 1;
        uVar3 = uVar3 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$ShowResult @ 180704610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__ShowResult(Mahjong_Table_o *__this,MethodInfo *method)

{
  Mahjong_Character_array *pMVar1;
  undefined8 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  pMVar1 = (__this->fields)._characters;
  while (pMVar1 != (Mahjong_Character_array *)0x0) {
    if ((int)pMVar1->max_length <= (int)uVar3) {
      return;
    }
    if (pMVar1 == (Mahjong_Character_array *)0x0) break;
    if ((uint)pMVar1->max_length <= uVar3) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (pMVar1->m_Items[(int)uVar3] == (Mahjong_Character_o *)0x0) break;
    Mahjong_Character__ShowResult(pMVar1->m_Items[(int)uVar3],(MethodInfo *)0x0);
    uVar3 = uVar3 + 1;
    pMVar1 = (__this->fields)._characters;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Mahjong.Table$$AddShowCardNum @ 180704690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_Table__AddShowCardNum
               (Mahjong_Table_o *__this,Mahjong_Card_o card,int32_t num,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Card__int__o *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42bf = '\x01';
  }
  pSVar1 = (__this->fields).haveShowCardDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_Card__int__o *)0x0) {
LAB_1807047b1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<Card,_int>_ContainsKey__ + 0x18) +
              0xc0) + 0x88);
  iVar2 = (*(code *)*puVar4)(pSVar1,card.fields._value,puVar4);
  pSVar1 = (__this->fields).haveShowCardDic;
  if (iVar2 < 0) {
    if (pSVar1 == (System_Collections_Generic_Dictionary_Card__int__o *)0x0) goto LAB_1807047b1;
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_Dictionary<Card,_int>_Add__ + 0x18)
                + 0xc0) + 0x90);
    uVar3 = 2;
  }
  else {
    if (pSVar1 == (System_Collections_Generic_Dictionary_Card__int__o *)0x0) goto LAB_1807047b1;
    iVar2 = FUN_180017100(pSVar1,card.fields._value);
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<Card,_int>_set_Item__ + 0x18) + 0xc0
                ) + 0x90);
    num = iVar2 + num;
    uVar3 = 1;
  }
  (*(code *)*puVar4)(pSVar1,card.fields._value,num,uVar3,puVar4);
  return;
}


