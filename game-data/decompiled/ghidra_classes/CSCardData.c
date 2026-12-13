// ==== SmallGame.CSCardData$$.ctor @ 18048af30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CSCardData___ctor(SmallGame_CSCardData_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CardTypeConfig__o *pSVar4;
  System_Collections_Generic_List_CardSkillConfig__o *pSVar5;
  longlong lVar6;
  undefined4 uVar7;
  System_Collections_Generic_Dictionary_int__CSCard__o *pSVar8;
  System_Collections_Generic_List_CSCard__o *pSVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  FrameWork_GameManager_o *pFVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3451 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe078 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe07c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3451 = '\x01';
  }
  pSVar8 = (System_Collections_Generic_Dictionary_int__CSCard__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_CSCard>_TypeInfo);
  if (pSVar8 != (System_Collections_Generic_Dictionary_int__CSCard__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_CSCard>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar2)(pSVar8,0,0,puVar2);
    (__this->fields).allCards = pSVar8;
    pSVar9 = (System_Collections_Generic_List_CSCard__o *)
             FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar9,Method_System_Collections_Generic_List<CSCard>__ctor__);
    (__this->fields).gettableLeaderCards = pSVar9;
    pSVar9 = (System_Collections_Generic_List_CSCard__o *)
             FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar9,Method_System_Collections_Generic_List<CSCard>__ctor__);
    (__this->fields).gettableNormalCards = pSVar9;
    uVar20 = 0;
    pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar15 != (FrameWork_GameManager_o *)0x0) {
      lVar18 = 0x20;
      iVar19 = 0;
      while ((pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0 &&
             (pSVar4 = (pFVar3->fields).cardTypeConfigs,
             pSVar4 != (System_Collections_Generic_List_CardTypeConfig__o *)0x0))) {
        if ((pSVar4->fields)._size <= (int)uVar20) {
          return;
        }
        pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar15 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
           (pSVar4 = (pFVar3->fields).cardTypeConfigs,
           pSVar4 == (System_Collections_Generic_List_CardTypeConfig__o *)0x0)) break;
        if ((uint)(pSVar4->fields)._size <= uVar20) {
LAB_18048b48e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar18 + -0x20);
        lVar10 = FUN_18011e230(CardSkillConfig_TypeInfo);
        lVar11 = FUN_18011e230(CardSkillConfig_TypeInfo);
        pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        uVar16 = 0;
        lVar17 = 0x20;
        if (pFVar15 == (FrameWork_GameManager_o *)0x0) break;
        while( true ) {
          pFVar3 = (pFVar15->fields).m_DataManager;
          if ((pFVar3 == (FrameWork_DataManager_o *)0x0) ||
             (pSVar5 = (pFVar3->fields).cardSkillConfigs,
             pSVar5 == (System_Collections_Generic_List_CardSkillConfig__o *)0x0))
          goto LAB_18048b496;
          uVar1 = (pSVar5->fields)._size;
          if ((int)uVar1 <= (int)uVar16) break;
          if ((lVar12 == 0) || (pFVar15 == (FrameWork_GameManager_o *)0x0)) goto LAB_18048b496;
          if (uVar1 <= uVar16) goto LAB_18048b48e;
          lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar17 + -0x20);
          if (lVar6 == 0) goto LAB_18048b496;
          if (*(int *)(lVar12 + 0x44) == *(int *)(lVar6 + 0x10)) {
            lVar10 = lVar6;
          }
          if (*(int *)(lVar12 + 0x48) == *(int *)(lVar6 + 0x10)) {
            lVar11 = lVar6;
          }
          uVar16 = uVar16 + 1;
          lVar17 = lVar17 + 8;
        }
        lVar17 = FUN_18011e230(SmallGame_CSCard_TypeInfo);
        if ((lVar17 == 0) || (*(int *)(lVar17 + 0x10) = iVar19, lVar12 == 0)) break;
        *(undefined4 *)(lVar17 + 0x18) = *(undefined4 *)(lVar12 + 0x20);
        *(undefined4 *)(lVar17 + 0x1c) = *(undefined4 *)(lVar12 + 0x24);
        *(undefined4 *)(lVar17 + 0x14) = *(undefined4 *)(lVar12 + 0x10);
        *(undefined8 *)(lVar17 + 0x20) = *(undefined8 *)(lVar12 + 0x18);
        *(undefined8 *)(lVar17 + 0x28) = *(undefined8 *)(lVar12 + 0x28);
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(lVar12 + 0x30);
        *(undefined4 *)(lVar17 + 0x34) = *(undefined4 *)(lVar12 + 0x34);
        *(undefined4 *)(lVar17 + 0x38) = *(undefined4 *)(lVar12 + 0x38);
        *(undefined4 *)(lVar17 + 0x3c) = *(undefined4 *)(lVar12 + 0x3c);
        *(undefined4 *)(lVar17 + 0x40) = *(undefined4 *)(lVar12 + 0x40);
        *(undefined4 *)(lVar17 + 0x44) = *(undefined4 *)(lVar12 + 0x44);
        *(undefined4 *)(lVar17 + 0x48) = *(undefined4 *)(lVar12 + 0x48);
        *(undefined4 *)(lVar17 + 0x4c) = *(undefined4 *)(lVar12 + 0x4c);
        *(undefined4 *)(lVar17 + 0x54) = *(undefined4 *)(lVar12 + 0x50);
        if (lVar10 == 0) break;
        *(undefined8 *)(lVar17 + 0x58) = *(undefined8 *)(lVar10 + 0x18);
        *(undefined4 *)(lVar17 + 0x68) = *(undefined4 *)(lVar10 + 0x28);
        *(int *)(lVar17 + 0x7c) = *(int *)(lVar10 + 0x38) + 1;
        *(undefined8 *)(lVar17 + 0xa0) = *(undefined8 *)(lVar10 + 0x40);
        *(undefined4 *)(lVar17 + 100) = *(undefined4 *)(lVar10 + 0x24);
        *(undefined4 *)(lVar17 + 0x60) = *(undefined4 *)(lVar10 + 0x20);
        if (lVar11 == 0) break;
        *(undefined8 *)(lVar17 + 0x80) = *(undefined8 *)(lVar11 + 0x18);
        *(undefined4 *)(lVar17 + 0x88) = *(undefined4 *)(lVar11 + 0x20);
        *(undefined4 *)(lVar17 + 0x8c) = *(undefined4 *)(lVar11 + 0x24);
        *(undefined4 *)(lVar17 + 0x90) = *(undefined4 *)(lVar11 + 0x28);
        *(int *)(lVar17 + 0x94) = *(int *)(lVar11 + 0x38) + 1;
        *(undefined8 *)(lVar17 + 0x98) = *(undefined8 *)(lVar11 + 0x40);
        *(undefined4 *)(lVar17 + 0x50) = 0;
        *(undefined1 *)(lVar17 + 0xa8) = 0;
        lVar12 = *(longlong *)(lVar10 + 0x30);
        if (lVar12 != 0) {
          lVar10 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar10 == 0) break;
          if (*(int *)(lVar10 + 0x18) == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          *(undefined2 *)(lVar10 + 0x20) = 0x3b;
          lVar12 = System_String__SplitInternal(lVar12,lVar10,0x7fffffff,0,0);
          if (lVar12 == 0) break;
          if (*(int *)(lVar12 + 0x18) == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uVar14 = *(undefined8 *)(lVar12 + 0x20);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar7 = System_Number__ParseInt32(uVar14,7,uVar13);
          *(undefined4 *)(lVar17 + 0x6c) = uVar7;
          if (*(uint *)(lVar12 + 0x18) < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uVar14 = *(undefined8 *)(lVar12 + 0x28);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar7 = System_Number__ParseInt32(uVar14,7,uVar13);
          *(undefined4 *)(lVar17 + 0x70) = uVar7;
        }
        lVar12 = *(longlong *)(lVar11 + 0x30);
        if (lVar12 != 0) {
          lVar11 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar11 == 0) break;
          if (*(int *)(lVar11 + 0x18) == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          *(undefined2 *)(lVar11 + 0x20) = 0x3b;
          lVar12 = System_String__SplitInternal(lVar12,lVar11,0x7fffffff,0,0);
          if (lVar12 == 0) break;
          if (*(int *)(lVar12 + 0x18) == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uVar14 = *(undefined8 *)(lVar12 + 0x20);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar7 = System_Number__ParseInt32(uVar14,7,uVar13);
          *(undefined4 *)(lVar17 + 0x74) = uVar7;
          if (*(uint *)(lVar12 + 0x18) < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          uVar14 = *(undefined8 *)(lVar12 + 0x28);
          uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar7 = System_Number__ParseInt32(uVar14,7,uVar13);
          *(undefined4 *)(lVar17 + 0x78) = uVar7;
        }
        pSVar8 = (__this->fields).allCards;
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__CSCard__o *)0x0) break;
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_CSCard>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar8,*(undefined4 *)(lVar17 + 0x14),lVar17,2,puVar2);
        if (*(int *)(lVar17 + 0x30) == 0) {
          pSVar9 = (__this->fields).gettableLeaderCards;
          if (pSVar9 == (System_Collections_Generic_List_CSCard__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar9,lVar17,Method_System_Collections_Generic_List<CSCard>_Add__);
        }
        if (*(int *)(lVar17 + 0x34) == 1) {
          pSVar9 = (__this->fields).gettableNormalCards;
          if (pSVar9 == (System_Collections_Generic_List_CSCard__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar9,lVar17,Method_System_Collections_Generic_List<CSCard>_Add__);
        }
        uVar20 = uVar20 + 1;
        lVar18 = lVar18 + 8;
        pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        iVar19 = iVar19 + 1;
        if (pFVar15 == (FrameWork_GameManager_o *)0x0) break;
      }
    }
  }
LAB_18048b496:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGame.CSCardData$$RollCard @ 18048b500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCard_array *
SmallGame_CSCardData__RollCard
          (SmallGame_CSCardData_o *__this,SmallGame_CSCard_array *csarr,int32_t length,
          MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  Il2CppClass *pIVar2;
  SmallGame_CSCard_c *pSVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  SmallGame_CSCard_array *pSVar7;
  code *pcVar8;
  longlong lVar9;
  SmallGame_CSCard_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826c3477 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe070 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe074 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3477 = '\x01';
  }
  pSVar7 = (SmallGame_CSCard_array *)FUN_18010dcc0(SmallGame_CSCard___TypeInfo,length);
  if (0 < length) {
    if (csarr == (SmallGame_CSCard_array *)0x0) {
LAB_18048b6a5:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      uVar6 = (*DAT_1826cef00)(0);
      if ((uint)csarr->max_length <= uVar6) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar1 = csarr->m_Items[(int)uVar6];
      if (pSVar7 == (SmallGame_CSCard_array *)0x0) goto LAB_18048b6a5;
      if (pSVar1 != (SmallGame_CSCard_o *)0x0) {
        pIVar2 = (((pSVar7->obj).klass)->_1).element_class;
        pSVar3 = pSVar1->klass;
        cVar5 = FUN_180110520();
        if (cVar5 == '\0') {
          if (((pSVar3->_2).bitflags2 & 8) == 0) goto LAB_18048b6c2;
          if ((((((pIVar2->_2).flags & 0x20) != 0) ||
               (cVar5 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar5 == '\x13')) ||
              (cVar5 == '\x1e')) &&
             ((pvVar4 = (pIVar2->_1).interopData, pvVar4 != (void *)0x0 &&
              (*(longlong *)((longlong)pvVar4 + 0x28) != 0)))) {
            lVar9 = FUN_180137c50();
            if (lVar9 != 0) goto LAB_18048b659;
          }
          pSVar10 = (SmallGame_CSCard_o *)0x0;
          if (pIVar2 == DAT_1826be1d8) {
            pSVar10 = pSVar1;
          }
          if (pSVar10 == (SmallGame_CSCard_o *)0x0) {
LAB_18048b6c2:
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
        }
      }
LAB_18048b659:
      if ((uint)pSVar7->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar7->m_Items[(int)uVar12] = pSVar1;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < length);
  }
  return pSVar7;
}


// ==== SmallGame.CSCardData$$RollCardNoRepeat @ 18048b6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCard_array *
SmallGame_CSCardData__RollCardNoRepeat
          (SmallGame_CSCardData_o *__this,SmallGame_CSCard_array *csarr,int32_t length,
          MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  undefined8 *puVar2;
  Il2CppClass *pIVar3;
  SmallGame_CSCard_c *pSVar4;
  void *pvVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  SmallGame_CSCard_array *pSVar10;
  code *pcVar11;
  longlong lVar12;
  SmallGame_CSCard_o *pSVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3455 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe068 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe06c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3455 = '\x01';
  }
  lVar9 = FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar9,Method_System_Collections_Generic_List<CSCard>__ctor__);
  uVar15 = 0;
  if (csarr != (SmallGame_CSCard_array *)0x0) {
    for (; uVar7 = (uint)csarr->max_length, (int)uVar15 < (int)uVar7; uVar15 = uVar15 + 1) {
      if (uVar7 <= uVar15) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar1 = csarr->m_Items[(int)uVar15];
      if ((lVar9 == 0) || (*(longlong *)(lVar9 + 0x10) == 0)) goto LAB_18048b9c4;
      if (*(int *)(lVar9 + 0x18) == *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<CSCard>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar2)(lVar9,*(int *)(lVar9 + 0x18) + 1,puVar2);
      }
      lVar12 = *(longlong *)(lVar9 + 0x10);
      uVar7 = *(uint *)(lVar9 + 0x18);
      *(uint *)(lVar9 + 0x18) = uVar7 + 1;
      if (lVar12 == 0) goto LAB_18048b9c4;
      if (*(uint *)(lVar12 + 0x18) <= uVar7) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      *(SmallGame_CSCard_o **)(lVar12 + 0x20 + (longlong)(int)uVar7 * 8) = pSVar1;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    }
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) < length) {
        pSVar10 = (SmallGame_CSCard_array *)0x0;
      }
      else {
        pSVar10 = (SmallGame_CSCard_array *)FUN_18010dcc0(SmallGame_CSCard___TypeInfo,length);
        uVar15 = 0;
        if (0 < length) {
          do {
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar11 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cef00 = pcVar11;
            }
            uVar7 = (*DAT_1826cef00)(0);
            if (*(uint *)(lVar9 + 0x18) <= uVar7) {
LAB_18048b9bc:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pSVar1 = *(SmallGame_CSCard_o **)
                      (*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar7 * 8);
            if (pSVar10 == (SmallGame_CSCard_array *)0x0) goto LAB_18048b9c4;
            if (pSVar1 != (SmallGame_CSCard_o *)0x0) {
              pIVar3 = (((pSVar10->obj).klass)->_1).element_class;
              pSVar4 = pSVar1->klass;
              cVar6 = FUN_180110520(pIVar3);
              if (cVar6 == '\0') {
                if (((pSVar4->_2).bitflags2 & 8) == 0) {
LAB_18048ba01:
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((((((pIVar3->_2).flags & 0x20) == 0) &&
                     (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13'
                     )) && (cVar6 != '\x1e')) ||
                   (((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar5 + 0x28) == 0)) ||
                    (lVar12 = FUN_180137c50(pSVar1), lVar12 == 0)))) {
                  pSVar13 = (SmallGame_CSCard_o *)0x0;
                  if (pIVar3 == DAT_1826be1d8) {
                    pSVar13 = pSVar1;
                  }
                  if (pSVar13 == (SmallGame_CSCard_o *)0x0) goto LAB_18048ba01;
                }
              }
            }
            if ((uint)pSVar10->max_length <= uVar15) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar10->m_Items[(int)uVar15] = pSVar1;
            if (*(uint *)(lVar9 + 0x18) <= uVar7) goto LAB_18048b9bc;
            iVar8 = *(uint *)(lVar9 + 0x18) - 1;
            *(int *)(lVar9 + 0x18) = iVar8;
            if ((int)uVar7 < iVar8) {
              System_Array__Copy(*(undefined8 *)(lVar9 + 0x10),uVar7 + 1,
                                 *(undefined8 *)(lVar9 + 0x10),uVar7,iVar8 - uVar7,0);
            }
            lVar12 = *(longlong *)(lVar9 + 0x10);
            if (lVar12 == 0) goto LAB_18048b9c4;
            if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar9 + 0x18)) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            *(undefined8 *)(lVar12 + 0x20 + (longlong)(int)*(uint *)(lVar9 + 0x18) * 8) = 0;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < length);
        }
      }
      return pSVar10;
    }
  }
LAB_18048b9c4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGame.CSCardData$$InputIDOutputCard @ 18048ba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCard_o *
SmallGame_CSCardData__InputIDOutputCard
          (SmallGame_CSCardData_o *__this,int32_t _id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CSCard__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  SmallGame_CSCard_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c348f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe060 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348f = '\x01';
  }
  pSVar1 = (__this->fields).allCards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CSCard__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CSCard>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,_id,puVar2);
    if (iVar3 < 0) {
      return (SmallGame_CSCard_o *)0x0;
    }
    pSVar1 = (__this->fields).allCards;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__CSCard__o *)0x0) {
      pSVar4 = (SmallGame_CSCard_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar1,_id,
                          Method_System_Collections_Generic_Dictionary<int,_CSCard>_get_Item__);
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


