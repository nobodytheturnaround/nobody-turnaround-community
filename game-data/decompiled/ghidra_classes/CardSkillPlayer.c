// ==== CardSkillPlayer$$get_HP @ 181d32570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__get_HP(CardSkillPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  int32_t iVar2;
  CardSkillCard_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d589f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d589f = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    __this_00 = (CardSkillCard_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,6,
                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                          );
    if (__this_00 != (CardSkillCard_o *)0x0) {
      iVar2 = CardSkillCard__get_HP(__this_00,(MethodInfo *)0x0);
      return iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$set_curRoundPoint @ 181d32610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__set_curRoundPoint(CardSkillPlayer_o *__this,int32_t value,MethodInfo *method)

{
  int point;
  CardSkillGameManager_o *pCVar1;
  
  if (DAT_1826d5811 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5811 = '\x01';
  }
  point = (__this->fields).point;
  if (point != value) {
    (__this->fields).point = value;
    point = value;
  }
  if ((__this->fields).IsPlayer != false) {
    pCVar1 = CardSkillGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CardSkillGameManager_o *)0x0) {
LAB_181d326e0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CardSkillGameManager__ChangePoint(pCVar1,point,(MethodInfo *)0x0);
    if (((__this->fields).IsPlayer != false) && ((__this->fields).point == 0)) {
      pCVar1 = CardSkillGameManager_TypeInfo->static_fields->SP;
      if (pCVar1 == (CardSkillGameManager_o *)0x0) goto LAB_181d326e0;
      CardSkillGameManager__SetNextBtn(pCVar1,false,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== CardSkillPlayer$$get_RandomRank @ 181d326f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__get_RandomRank(CardSkillPlayer_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5863 == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa44 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5863 = '\x01';
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  pSVar2 = (__this->fields).cards;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar2,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar6 != 0) {
      local_50 = *(longlong *)(lVar6 + 0x10);
      local_40 = 0;
      if (local_50 != 0) {
        uStack_2c = *(uint *)(local_50 + 0x24);
        lStack_48 = (ulonglong)uStack_2c << 0x20;
        local_40 = 0;
        local_50._4_4_ = (undefined4)((ulonglong)local_50 >> 0x20);
        local_38 = (undefined4)local_50;
        uStack_34 = local_50._4_4_;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar3 = FUN_180f57050(&local_38,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar3 == '\0') break;
          if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(longlong *)(local_28 + 0x30) == 0) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar5,*(undefined4 *)(local_28 + 0x50));
          }
        }
        if (lVar5 != 0) {
          uVar1 = *(undefined4 *)(lVar5 + 0x18);
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cef00 = pcVar7;
          }
          uVar4 = (*DAT_1826cef00)(0,uVar1);
          if (*(uint *)(lVar5 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          return *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar4 * 4);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$HaveLeaderBuff @ 181d328c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillPlayer__HaveLeaderBuff(CardSkillPlayer_o *__this,int32_t _buffID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5832 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5832 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,6,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__);
    if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x30) != 0)) {
      return *(int *)(*(longlong *)(lVar2 + 0x30) + 0x74) == _buffID;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$get_RandomRankHigh @ 181d32970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__get_RandomRankHigh(CardSkillPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int32_t iVar9;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826d581b == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa34 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581b = '\x01';
  }
  iVar9 = -1;
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  pSVar2 = (__this->fields).cards;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar2,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar6 != 0) {
      local_60 = *(longlong *)(lVar6 + 0x10);
      local_50 = 0;
      if (local_60 != 0) {
        uStack_3c = *(uint *)(local_60 + 0x24);
        lStack_58 = (ulonglong)uStack_3c << 0x20;
        local_50 = 0;
        local_60._4_4_ = (undefined4)((ulonglong)local_60 >> 0x20);
        local_48 = (undefined4)local_60;
        uStack_44 = local_60._4_4_;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          cVar3 = FUN_180f57050(&local_48,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar3 == '\0') break;
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((*(longlong *)(local_38 + 0x30) == 0) && (6 < *(int *)(local_38 + 0x50))) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar5);
          }
        }
        if (lVar5 != 0) {
          iVar1 = *(int *)(lVar5 + 0x18);
          if (0 < iVar1) {
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cef00 = pcVar7;
            }
            uVar4 = (*DAT_1826cef00)(0,iVar1);
            if (*(uint *)(lVar5 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            iVar9 = *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar4 * 4);
          }
          return iVar9;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$get_RandomRankLow @ 181d32b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__get_RandomRankLow(CardSkillPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int32_t iVar9;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826d5852 == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa3c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5852 = '\x01';
  }
  iVar9 = -1;
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  pSVar2 = (__this->fields).cards;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar2,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar6 != 0) {
      local_60 = *(longlong *)(lVar6 + 0x10);
      local_50 = 0;
      if (local_60 != 0) {
        uStack_3c = *(uint *)(local_60 + 0x24);
        lStack_58 = (ulonglong)uStack_3c << 0x20;
        local_50 = 0;
        local_60._4_4_ = (undefined4)((ulonglong)local_60 >> 0x20);
        local_48 = (undefined4)local_60;
        uStack_44 = local_60._4_4_;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          cVar3 = FUN_180f57050(&local_48,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar3 == '\0') break;
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((*(longlong *)(local_38 + 0x30) == 0) && (*(int *)(local_38 + 0x50) < 6)) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar5);
          }
        }
        if (lVar5 != 0) {
          iVar1 = *(int *)(lVar5 + 0x18);
          if (0 < iVar1) {
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cef00 = pcVar7;
            }
            uVar4 = (*DAT_1826cef00)(0,iVar1);
            if (*(uint *)(lVar5 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            iVar9 = *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar4 * 4);
          }
          return iVar9;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$get_BoardCardNumber @ 181d32d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__get_BoardCardNumber(CardSkillPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar4 = 0;
  if (DAT_1826d5883 == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa24 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5883 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar3 != 0) {
      lVar3 = *(longlong *)(lVar3 + 0x10);
      local_40 = 0;
      local_50 = lVar3;
      if (lVar3 != 0) {
        uStack_2c = *(uint *)(lVar3 + 0x24);
        lStack_48 = (ulonglong)uStack_2c << 0x20;
        local_40 = 0;
        local_50._0_4_ = (undefined4)lVar3;
        local_50._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
        local_38 = (undefined4)local_50;
        uStack_34 = local_50._4_4_;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar2 = FUN_180f57050(&local_38,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return iVar4;
          }
          if (local_28 == 0) break;
          if (*(longlong *)(local_28 + 0x30) != 0) {
            iVar4 = iVar4 + 1;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$ReserPlayer @ 181d32eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__ReserPlayer(CardSkillPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  System_Collections_Generic_List_CSCard__o *pSVar3;
  char cVar4;
  longlong lVar5;
  undefined8 in_R9;
  undefined4 uVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  CardSkillCard_o *local_28;
  
  if (DAT_1826d580a == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9bc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580a = '\x01';
  }
  (__this->fields).useBuff = false;
  pSVar2 = (__this->fields).cards;
  if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
     (lVar5 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                        (pSVar2,
                         Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                        ), lVar5 != 0)) {
    lVar5 = *(longlong *)(lVar5 + 0x10);
    local_40 = 0;
    local_50 = lVar5;
    if (lVar5 != 0) {
      uStack_2c = *(uint *)(lVar5 + 0x24);
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = (undefined4)lVar5;
      local_50._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = (CardSkillCard_o *)0x0;
      while (cVar4 = FUN_180f57050(&local_38), cVar4 != '\0') {
        if (local_28 == (CardSkillCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        CardSkillCard__CardReset(local_28,(MethodInfo *)0x0);
      }
      uVar6 = 0x3f;
      pSVar3 = (__this->fields).handCards;
      if (pSVar3 != (System_Collections_Generic_List_CSCard__o *)0x0) {
        iVar1 = (pSVar3->fields)._size;
        while( true ) {
          iVar1 = iVar1 + -1;
          if (iVar1 < 0) {
            return;
          }
          pSVar3 = (__this->fields).handCards;
          if (pSVar3 == (System_Collections_Generic_List_CSCard__o *)0x0) break;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,iVar1,Method_System_Collections_Generic_List<CSCard>_RemoveAt__,in_R9,
                     uVar6);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$AllowIntoBattle @ 181d33020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillPlayer__AllowIntoBattle(CardSkillPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  longlong *plVar4;
  SmallGame_CSCard_o *pSVar5;
  char cVar6;
  int32_t iVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  int local_88 [4];
  int *local_78;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  longlong local_40;
  
  if (DAT_1826d580d == '\0') {
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf950 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf954 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580d = '\x01';
  }
  bVar10 = false;
  local_78 = local_88;
  pSVar2 = (__this->fields).handCards;
  if (pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0) {
    if ((pSVar2->fields)._size < 1) {
      return false;
    }
    iVar7 = CardSkillPlayer__get_BoardCardNumber(__this,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).cards;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
      if (iVar7 < (pSVar3->fields).count - (pSVar3->fields).freeCount) {
        return true;
      }
      lVar8 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                        (pSVar3,
                         Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                        );
      if (lVar8 != 0) {
        lVar8 = *(longlong *)(lVar8 + 0x10);
        local_58 = 0;
        local_68 = lVar8;
        if (lVar8 != 0) {
          uStack_44 = *(uint *)(lVar8 + 0x24);
          lStack_60 = (ulonglong)uStack_44 << 0x20;
          local_58 = 0;
          local_68._0_4_ = (undefined4)lVar8;
          local_68._4_4_ = (undefined4)((ulonglong)lVar8 >> 0x20);
          local_50 = (undefined4)local_68;
          uStack_4c = local_68._4_4_;
          uStack_48 = 0;
          local_40 = 0;
          do {
            cVar6 = FUN_180f57050(&local_50,
                                  Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                                 );
            lVar8 = local_40;
            if (cVar6 == '\0') {
              local_88[0] = 0x9a;
LAB_181d3321a:
              if (local_88[0] == 0x9c) {
                return bVar10;
              }
              return false;
            }
            uVar9 = 0;
            while( true ) {
              pSVar2 = (__this->fields).handCards;
              if (pSVar2 == (System_Collections_Generic_List_CSCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar1 = (pSVar2->fields)._size;
              if ((int)uVar1 <= (int)uVar9) break;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              plVar4 = *(longlong **)(lVar8 + 0x30);
              if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pSVar5 = ((pSVar2->fields)._items)->m_Items[(int)uVar9];
              if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0(0,pSVar5);
              }
              cVar6 = (**(code **)(*plVar4 + 0x170))(plVar4,pSVar5,*(undefined8 *)(*plVar4 + 0x178))
              ;
              if (cVar6 != '\0') {
                if (*(longlong *)(lVar8 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (0 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x54)) {
                  bVar10 = true;
                  local_88[0] = 0x9c;
                  goto LAB_181d3321a;
                }
              }
              uVar9 = uVar9 + 1;
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$AllowIntoAttack @ 181d33290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillPlayer__AllowIntoAttack(CardSkillPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  CardSkillCard_o *__this_00;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5867 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf948 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf94c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5867 = '\x01';
  }
  iVar3 = CardSkillPlayer__get_BoardCardNumber(__this,(MethodInfo *)0x0);
  if (0 < iVar3) {
    iVar5 = 1;
    do {
      pSVar1 = (__this->fields).cards;
      if ((pSVar1 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,iVar5,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            ), lVar4 == 0)) {
LAB_181d333bf:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lVar4 + 0x44) == '\0') {
        pSVar1 = (__this->fields).cards;
        if ((pSVar1 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
           (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar1,iVar5), lVar4 == 0)) goto LAB_181d333bf;
        if (*(longlong *)(lVar4 + 0x30) != 0) {
          bVar2 = CardSkillPlayer__HaveLeaderBuff(__this,0x65,(MethodInfo *)0x0);
          if (bVar2) {
            return true;
          }
          pSVar1 = (__this->fields).cards;
          if ((pSVar1 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
             (__this_00 = (CardSkillCard_o *)
                          System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar1,iVar5,
                                     Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                    ), __this_00 == (CardSkillCard_o *)0x0)) goto LAB_181d333bf;
          bVar2 = CardSkillCard__AllowAttackTo(__this_00,(MethodInfo *)0x0);
          if (bVar2) {
            return true;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 10);
  }
  return false;
}


// ==== CardSkillPlayer$$DelBuff @ 181d333d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__DelBuff
               (CardSkillPlayer_o *__this,int32_t rank,int32_t cardID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  char cVar2;
  longlong lVar3;
  longlong local_50;
  longlong lStack_48;
  undefined8 local_40;
  longlong local_38;
  longlong lStack_30;
  CardSkillCard_o *local_28;
  
  if (DAT_1826d586f == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf958 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf95c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586f = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar3 != 0) {
      local_50 = *(longlong *)(lVar3 + 0x10);
      local_40 = 0;
      if (local_50 != 0) {
        lStack_48 = (ulonglong)*(uint *)(local_50 + 0x24) << 0x20;
        local_40 = 0;
        lStack_30 = lStack_48;
        local_28 = (CardSkillCard_o *)0x0;
        local_38 = local_50;
        while( true ) {
          cVar2 = FUN_180f57050(&local_38,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return;
          }
          if (local_28 == (CardSkillCard_o *)0x0) break;
          if ((local_28->fields).rank != rank) {
            CardSkillCard__DelBuff(local_28,rank,cardID,(MethodInfo *)0x0);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$GetCard @ 181d33520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillCard_o * CardSkillPlayer__GetCard(CardSkillPlayer_o *__this,int32_t key,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  CardSkillCard_o *pCVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d589b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf970 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d589b = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,key,puVar2);
    if (iVar3 < 0) {
      return (CardSkillCard_o *)0x0;
    }
    pSVar1 = (__this->fields).cards;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
      pCVar4 = (CardSkillCard_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar1,key,
                          Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                         );
      return pCVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$DelHandCards @ 181d335f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__DelHandCards(CardSkillPlayer_o *__this,int32_t cardID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5881 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf960 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5881 = '\x01';
  }
  pSVar2 = (__this->fields).handCards;
  if (pSVar2 == (System_Collections_Generic_List_CSCard__o *)0x0) {
LAB_181d336cd:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  uVar5 = uVar1 - 1;
  if (-1 < (int)uVar5) {
    lVar4 = (longlong)(int)uVar5 * 8 + 0x20;
    do {
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) goto LAB_181d336cd;
      if (*(int *)(lVar3 + 0x14) == cardID) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar5,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
        return;
      }
      lVar4 = lVar4 + -8;
      uVar5 = uVar5 - 1;
    } while (-1 < (int)uVar5);
  }
  return;
}


// ==== CardSkillPlayer$$GetHandCardIndex @ 181d336e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__GetHandCardIndex
                  (CardSkillPlayer_o *__this,int32_t cardID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d583b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf978 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf97c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583b = '\x01';
  }
  pSVar2 = (__this->fields).handCards;
  if (pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return -1;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x14) == cardID) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$HandToBoard @ 181d337c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__HandToBoard
               (CardSkillPlayer_o *__this,int32_t rank,int32_t cnt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  CardSkillCard_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5886 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5886 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    __this_00 = (CardSkillCard_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,rank);
    pSVar2 = (__this->fields).handCards;
    if (pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 != (CardSkillCard_o *)0x0) {
        CardSkillCard__SetCard(__this_00,((pSVar2->fields)._items)->m_Items[cnt],(MethodInfo *)0x0);
        pSVar2 = (__this->fields).handCards;
        if (pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar2,cnt,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$HandToBoard @ 181d338b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__HandToBoard
               (CardSkillPlayer_o *__this,int32_t rank,SmallGame_CSCard_o *card,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  CardSkillCard_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d581f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581f = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    __this_00 = (CardSkillCard_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,rank);
    if (__this_00 != (CardSkillCard_o *)0x0) {
      CardSkillCard__SetCard(__this_00,card,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$AddHandCards @ 181d33960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__AddHandCards
               (CardSkillPlayer_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  System_Collections_Generic_List_CSCard__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf940 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ad = '\x01';
  }
  pSVar1 = (__this->fields).handCards;
  if (pSVar1 == (System_Collections_Generic_List_CSCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,card,Method_System_Collections_Generic_List<CSCard>_Add__);
  return;
}


// ==== CardSkillPlayer$$SetLeaderCard @ 181d33a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__SetLeaderCard
               (CardSkillPlayer_o *__this,int32_t rank,SmallGame_CSCard_o *card,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  longlong lVar2;
  longlong lVar3;
  CardSkillCard_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5846 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5846 = '\x01';
  }
  (__this->fields).useBuff = false;
  pSVar1 = (__this->fields).cards;
  if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
     (lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar1,rank,
                         Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                        ), lVar3 != 0)) {
    lVar2 = *(longlong *)(lVar3 + 0x30);
    if (lVar2 == 0) {
      if (card == (SmallGame_CSCard_o *)0x0) goto LAB_181d33b2b;
      if ((card->fields).cardType == 0) {
        if (*(char *)(lVar3 + 0x44) == '\0') {
          return;
        }
      }
      else if (*(char *)(lVar3 + 0x44) != '\0') {
        return;
      }
    }
    else {
      if (card == (SmallGame_CSCard_o *)0x0) goto LAB_181d33b2b;
      if ((*(int *)(lVar2 + 0x30) != (card->fields).cardType) ||
         (*(int *)(lVar2 + 0x54) <= *(int *)(lVar3 + 0x2c))) {
        return;
      }
    }
    pSVar1 = (__this->fields).cards;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
       (__this_00 = (CardSkillCard_o *)
                    System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar1,rank), __this_00 != (CardSkillCard_o *)0x0)) {
      CardSkillCard__SetCard(__this_00,card,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d33b2b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$ShowUnderAreaAim @ 181d33b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__ShowUnderAreaAim
               (CardSkillPlayer_o *__this,System_Int32_array *skillArr,System_Int32_array *attackArr
               ,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  CardSkillCard_o *pCVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826d5893 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5893 = '\x01';
  }
  uVar6 = 0;
  if (attackArr != (System_Int32_array *)0x0) {
    for (; uVar1 = (uint)attackArr->max_length, (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
      if (uVar1 <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (((__this->fields).cards ==
           (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (pCVar3 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item()
         , pCVar3 == (CardSkillCard_o *)0x0)) goto LAB_181d33cef;
      CardSkillCard__ShowArea(pCVar3,0,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).cards;
      if ((uint)attackArr->max_length <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (pCVar3 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,attackArr->m_Items[(int)uVar6],
                              Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                             ), pCVar3 == (CardSkillCard_o *)0x0)) goto LAB_181d33cef;
      CardSkillCard__ShowUnderAim(pCVar3,(MethodInfo *)0x0);
    }
    if (skillArr != (System_Int32_array *)0x0) {
      while( true ) {
        uVar6 = (uint)skillArr->max_length;
        if ((int)uVar6 <= (int)uVar5) {
          return;
        }
        pSVar2 = (__this->fields).cards;
        if (uVar6 <= uVar5) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
           (pCVar3 = (CardSkillCard_o *)
                     System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar2,skillArr->m_Items[(int)uVar5]),
           pCVar3 == (CardSkillCard_o *)0x0)) break;
        CardSkillCard__ShowArea(pCVar3,1,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).cards;
        if ((uint)skillArr->max_length <= uVar5) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
           (pCVar3 = (CardSkillCard_o *)
                     System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar2,skillArr->m_Items[(int)uVar5],
                                Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                               ), pCVar3 == (CardSkillCard_o *)0x0)) break;
        CardSkillCard__ShowUnderAim(pCVar3,(MethodInfo *)0x0);
        uVar5 = uVar5 + 1;
      }
    }
  }
LAB_181d33cef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$StopUnderAreaAim @ 181d33d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__StopUnderAreaAim(CardSkillPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  CardSkillCard_o *local_18;
  
  if (DAT_1826d5894 == '\0') {
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9e4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5894 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar3 != 0) {
      lVar3 = *(longlong *)(lVar3 + 0x10);
      local_30 = 0;
      local_40 = lVar3;
      if (lVar3 != 0) {
        uStack_1c = *(uint *)(lVar3 + 0x24);
        lStack_38 = (ulonglong)uStack_1c << 0x20;
        local_30 = 0;
        local_40._0_4_ = (undefined4)lVar3;
        local_40._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
        local_28 = (undefined4)local_40;
        uStack_24 = local_40._4_4_;
        uStack_20 = 0;
        local_18 = (CardSkillCard_o *)0x0;
        while( true ) {
          cVar2 = FUN_180f57050(&local_28);
          if (cVar2 == '\0') {
            return;
          }
          if (local_18 == (CardSkillCard_o *)0x0) break;
          CardSkillCard__HideAreaAim(local_18,(MethodInfo *)0x0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$UnderHit @ 181d33e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderHit
               (CardSkillPlayer_o *__this,System_Int32_array *cardIDs,int32_t other,
               MethodInfo *method)

{
  CardSkillPlayer__UnderAttack(__this,cardIDs,other,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillPlayer$$UnderBuff @ 181d33e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderBuff
               (CardSkillPlayer_o *__this,System_Int32_array *cardIds,
               System_Collections_Generic_List_CardBuff__o *buffs,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  int32_t _rank;
  int32_t _skillid;
  int32_t _hp;
  int32_t _att;
  longlong lVar3;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  CardSkillCard_o *pCVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826d5897 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 64000 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa04 + DAT_1826bf490)
                  ,&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5897 = '\x01';
  }
  uVar10 = 0;
  if (cardIds != (System_Int32_array *)0x0) {
    lVar11 = 0x20;
    while( true ) {
      uVar1 = (uint)cardIds->max_length;
      if ((int)uVar1 <= (int)uVar10) {
        return;
      }
      if (uVar1 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      iVar2 = cardIds->m_Items[(int)uVar10];
      if (buffs == (System_Collections_Generic_List_CardBuff__o *)0x0) break;
      if ((uint)(buffs->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((buffs->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar3 == 0) break;
      _rank = *(int32_t *)(lVar3 + 0x10);
      _skillid = *(int32_t *)(lVar3 + 0x14);
      _hp = *(int32_t *)(lVar3 + 0x18);
      _att = *(int32_t *)(lVar3 + 0x1c);
      if (DAT_1826d5835 == '\0') {
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9f8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9fc + DAT_1826bf490),&local_40
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5835 = '\x01';
      }
      pSVar4 = (__this->fields).cards;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) break;
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar7 = (*(code *)*puVar5)(pSVar4,iVar2,puVar5);
      if (-1 < iVar7) {
        pSVar4 = (__this->fields).cards;
        if (pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) break;
        pCVar8 = (CardSkillCard_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,iVar2,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           );
        if (pCVar8 == (CardSkillCard_o *)0x0) break;
        bVar6 = CardSkillCard__AllowAddBuff(pCVar8,_rank,_skillid,(MethodInfo *)0x0);
        if (bVar6) {
          pSVar4 = (__this->fields).cards;
          if (pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) break;
          pCVar8 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar4,iVar2,
                              Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                             );
          if (pCVar8 == (CardSkillCard_o *)0x0) break;
          CardSkillCard__UnderBuff(pCVar8,_rank,_skillid,_hp,_att,0,(MethodInfo *)0x0);
        }
      }
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$UnderAttack @ 181d340d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderAttack
               (CardSkillPlayer_o *__this,System_Int32_array *cardIDs,int32_t attack,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  undefined8 *puVar3;
  CardSkillGameManager_o *__this_00;
  int iVar4;
  int32_t iVar5;
  CardSkillCard_o *pCVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826d5880 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5880 = '\x01';
  }
  if (cardIDs == (System_Int32_array *)0x0) {
LAB_181d3429f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    uVar1 = (uint)cardIDs->max_length;
    if ((int)uVar1 <= (int)uVar9) {
      return;
    }
    pSVar2 = (__this->fields).cards;
    if (uVar1 <= uVar9) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
    goto LAB_181d3429f;
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,cardIDs->m_Items[(int)uVar9],puVar3);
    if (-1 < iVar4) {
      pSVar2 = (__this->fields).cards;
      if ((uint)cardIDs->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
      goto LAB_181d3429f;
      pCVar6 = (CardSkillCard_o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar2,cardIDs->m_Items[(int)uVar9],
                          Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                         );
      if (pCVar6 == (CardSkillCard_o *)0x0) goto LAB_181d3429f;
      if ((pCVar6->fields).nowcard != (SmallGame_CSCard_o *)0x0) {
        iVar5 = CardSkillCard__get_HP(pCVar6,(MethodInfo *)0x0);
        if (0 < iVar5) {
          pSVar2 = (__this->fields).cards;
          if ((uint)cardIDs->max_length <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
          goto LAB_181d3429f;
          pCVar6 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,cardIDs->m_Items[(int)uVar9]);
          if (pCVar6 == (CardSkillCard_o *)0x0) goto LAB_181d3429f;
          CardSkillCard__UnderAttack(pCVar6,attack,(MethodInfo *)0x0);
          __this_00 = CardSkillGameManager_TypeInfo->static_fields->SP;
          pSVar2 = (__this->fields).cards;
          if ((uint)cardIDs->max_length <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
          goto LAB_181d3429f;
          lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar2,cardIDs->m_Items[(int)uVar9]);
          if (((lVar7 == 0) || (*(longlong *)(lVar7 + 0x60) == 0)) ||
             (__this_00 == (CardSkillGameManager_o *)0x0)) goto LAB_181d3429f;
          CardSkillGameManager__ShowUnderAttackEff
                    (__this_00,*(UnityEngine_Transform_o **)(*(longlong *)(lVar7 + 0x60) + 0x10),
                     (MethodInfo *)0x0);
        }
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}


// ==== CardSkillPlayer$$UnderAttack @ 181d342f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderAttack
               (CardSkillPlayer_o *__this,int32_t cardID,int32_t attack,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  undefined8 *puVar2;
  CardSkillGameManager_o *__this_00;
  int iVar3;
  int32_t iVar4;
  CardSkillCard_o *pCVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b3 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,cardID,puVar2);
    if (iVar3 < 0) {
      return;
    }
    pSVar1 = (__this->fields).cards;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
       (pCVar5 = (CardSkillCard_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar1,cardID,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           ), pCVar5 != (CardSkillCard_o *)0x0)) {
      if (((pCVar5->fields).nowcard == (SmallGame_CSCard_o *)0x0) ||
         (iVar4 = CardSkillCard__get_HP(pCVar5,(MethodInfo *)0x0), iVar4 < 1)) {
        return;
      }
      pSVar1 = (__this->fields).cards;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
         (pCVar5 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar1,cardID), pCVar5 != (CardSkillCard_o *)0x0)) {
        CardSkillCard__UnderAttack(pCVar5,attack,(MethodInfo *)0x0);
        __this_00 = CardSkillGameManager_TypeInfo->static_fields->SP;
        pSVar1 = (__this->fields).cards;
        if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
           (((lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar1,cardID), lVar6 != 0 && (*(longlong *)(lVar6 + 0x60) != 0))
            && (__this_00 != (CardSkillGameManager_o *)0x0)))) {
          CardSkillGameManager__ShowUnderAttackEff
                    (__this_00,*(UnityEngine_Transform_o **)(*(longlong *)(lVar6 + 0x60) + 0x10),
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$UnderBuff @ 181d34460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderBuff
               (CardSkillPlayer_o *__this,System_Int32_array *cardIDs,int32_t ranks,int32_t skillID,
               int32_t hp,int32_t att,int32_t pr,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  CardSkillCard_o *pCVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d582c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa0c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582c = '\x01';
  }
  uVar8 = 0;
  if (cardIDs == (System_Int32_array *)0x0) {
LAB_181d34605:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    uVar1 = (uint)cardIDs->max_length;
    if ((int)uVar1 <= (int)uVar8) {
      return;
    }
    pSVar2 = (__this->fields).cards;
    if (uVar1 <= uVar8) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
    goto LAB_181d34605;
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar3)(pSVar2,cardIDs->m_Items[(int)uVar8],puVar3);
    if (-1 < iVar5) {
      pSVar2 = (__this->fields).cards;
      if ((uint)cardIDs->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (pCVar6 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,cardIDs->m_Items[(int)uVar8],
                              Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                             ), pCVar6 == (CardSkillCard_o *)0x0)) goto LAB_181d34605;
      bVar4 = CardSkillCard__AllowAddBuff(pCVar6,ranks,skillID,(MethodInfo *)0x0);
      if (bVar4) {
        pSVar2 = (__this->fields).cards;
        if ((uint)cardIDs->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
           (pCVar6 = (CardSkillCard_o *)
                     System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar2,cardIDs->m_Items[(int)uVar8],
                                Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                               ), pCVar6 == (CardSkillCard_o *)0x0)) goto LAB_181d34605;
        CardSkillCard__UnderBuff(pCVar6,ranks,skillID,hp,att,pr,(MethodInfo *)0x0);
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}


// ==== CardSkillPlayer$$UnderBuff @ 181d34640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__UnderBuff
               (CardSkillPlayer_o *__this,int32_t cardID,int32_t rank,int32_t skillID,int32_t hp,
               int32_t att,int32_t pr,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  CardSkillCard_o *pCVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5835 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5835 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar2)(pSVar1,cardID,puVar2);
    if (iVar4 < 0) {
      return;
    }
    pSVar1 = (__this->fields).cards;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
       (pCVar5 = (CardSkillCard_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar1,cardID,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           ), pCVar5 != (CardSkillCard_o *)0x0)) {
      bVar3 = CardSkillCard__AllowAddBuff(pCVar5,rank,skillID,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      pSVar1 = (__this->fields).cards;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
         (pCVar5 = (CardSkillCard_o *)
                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar1,cardID,
                              Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                             ), pCVar5 != (CardSkillCard_o *)0x0)) {
        CardSkillCard__UnderBuff(pCVar5,rank,skillID,hp,att,pr,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$GetHorizontal @ 181d347a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
CardSkillPlayer__GetHorizontal(CardSkillPlayer_o *__this,int32_t rank,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  System_Int32_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int32_t iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5850 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf980 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5850 = '\x01';
  }
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,3);
  uVar5 = 0;
  pSVar2 = (__this->fields).place;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar2->max_length;
    for (; (int)uVar5 < (int)uVar1; uVar5 = uVar5 + 1) {
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (rank == pSVar2->m_Items[(int)uVar5]) {
        iVar6 = (int)uVar5 % 3;
        if (iVar6 == 0) goto LAB_181d34989;
        if (iVar6 == 1) {
          if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          uVar1 = (uint)pSVar3->max_length;
          if (uVar1 == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          if ((uint)pSVar2->max_length <= uVar5 - 1) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if (uVar1 < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + -1];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          if ((uint)pSVar2->max_length <= uVar5 + 1) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar7 = pSVar2->m_Items[(longlong)(int)uVar5 + 1];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        else {
          if (iVar6 != 2) {
            return pSVar3;
          }
          if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          uVar1 = (uint)pSVar3->max_length;
          if (uVar1 == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          if ((uint)pSVar2->max_length <= uVar5 - 1) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if (uVar1 < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + -1];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34a39;
          if ((uint)pSVar2->max_length <= uVar5 - 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar7 = pSVar2->m_Items[(longlong)(int)uVar5 + -2];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        goto LAB_181d349f7;
      }
    }
    uVar5 = 0;
    if (uVar1 == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
LAB_181d34989:
    if (pSVar3 != (System_Int32_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if (uVar1 == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
      pSVar2 = (__this->fields).place;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if ((uint)pSVar2->max_length <= uVar5 + 1) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (uVar1 < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + 1];
        pSVar2 = (__this->fields).place;
        if (pSVar2 != (System_Int32_array *)0x0) {
          if ((uint)pSVar2->max_length <= uVar5 + 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar7 = pSVar2->m_Items[(longlong)(int)uVar5 + 2];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
LAB_181d349f7:
          pSVar3->m_Items[2] = iVar7;
          return pSVar3;
        }
      }
    }
  }
LAB_181d34a39:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$GetVertical @ 181d34b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
CardSkillPlayer__GetVertical(CardSkillPlayer_o *__this,int32_t rank,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  System_Int32_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  int32_t iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5851 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf998 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf99c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5851 = '\x01';
  }
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,3);
  uVar5 = 0;
  pSVar2 = (__this->fields).place;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar2->max_length;
    for (; (int)uVar5 < (int)uVar1; uVar5 = uVar5 + 1) {
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (rank == pSVar2->m_Items[(int)uVar5]) {
        if ((int)(uVar5 - 3) < 0) goto LAB_181d34cff;
        if ((int)(uVar5 - 6) < 0) {
          if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          uVar1 = (uint)pSVar3->max_length;
          if (uVar1 == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          if ((uint)pSVar2->max_length <= uVar5 - 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if (uVar1 < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + -3];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          if ((uint)pSVar2->max_length <= uVar5 + 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar6 = pSVar2->m_Items[(longlong)(int)uVar5 + 3];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        else {
          if (-1 < (int)(uVar5 - 9)) {
            return pSVar3;
          }
          if (pSVar3 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          uVar1 = (uint)pSVar3->max_length;
          if (uVar1 == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          if ((uint)pSVar2->max_length <= uVar5 - 6) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if (uVar1 < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + -6];
          pSVar2 = (__this->fields).place;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d34dae;
          if ((uint)pSVar2->max_length <= uVar5 - 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar6 = pSVar2->m_Items[(longlong)(int)uVar5 + -3];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        goto LAB_181d34d6c;
      }
    }
    uVar5 = 0;
    if (uVar1 == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
LAB_181d34cff:
    if (pSVar3 != (System_Int32_array *)0x0) {
      uVar1 = (uint)pSVar3->max_length;
      if (uVar1 == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar3->m_Items[0] = pSVar2->m_Items[(int)uVar5];
      pSVar2 = (__this->fields).place;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if ((uint)pSVar2->max_length <= uVar5 + 6) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (uVar1 < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar3->m_Items[1] = pSVar2->m_Items[(longlong)(int)uVar5 + 6];
        pSVar2 = (__this->fields).place;
        if (pSVar2 != (System_Int32_array *)0x0) {
          if ((uint)pSVar2->max_length <= uVar5 + 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          iVar6 = pSVar2->m_Items[(longlong)(int)uVar5 + 3];
          if (uVar1 < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
LAB_181d34d6c:
          pSVar3->m_Items[2] = iVar6;
          return pSVar3;
        }
      }
    }
  }
LAB_181d34dae:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$GetTwoXTwo @ 181d34ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
CardSkillPlayer__GetTwoXTwo(CardSkillPlayer_o *__this,int32_t rank,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar16 = 0;
  if (DAT_1826d5813 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf990 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf994 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5813 = '\x01';
  }
  uVar15 = 0;
  pSVar1 = (__this->fields).place;
  if (pSVar1 == (System_Int32_array *)0x0) goto LAB_181d3539d;
  uVar13 = (uint)pSVar1->max_length;
  for (; (int)uVar15 < (int)uVar13; uVar15 = uVar15 + 1) {
    if (uVar13 <= uVar15) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (rank == pSVar1->m_Items[(int)uVar15]) goto LAB_181d34f51;
  }
  uVar15 = 0;
LAB_181d34f51:
  lVar8 = FUN_18011e230(System_Collections_Generic_List<int[]>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar8,Method_System_Collections_Generic_List<int[]>__ctor__);
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar9);
  if ((int)uVar15 % 3 == 0) {
LAB_181d3514e:
    lVar10 = FUN_18010dcc0(int___TypeInfo,4);
    if (lVar10 == 0) goto LAB_181d3539d;
    uVar13 = *(uint *)(lVar10 + 0x18);
    if (uVar13 == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x20) = uVar15;
    if (uVar13 < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    iVar14 = uVar15 + 1;
    *(int *)(lVar10 + 0x24) = iVar14;
    if (uVar13 < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x28) = uVar15 + 3;
    if (uVar13 < 4) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x2c) = uVar15 + 4;
    if (lVar8 == 0) goto LAB_181d3539d;
    System_Collections_Generic_List<lossItemInfo>__Add(lVar8,lVar10);
    iVar3 = CardSkillPlayer__getRank(__this,uVar15,(MethodInfo *)0x0);
    iVar4 = CardSkillPlayer__getRank(__this,iVar14,(MethodInfo *)0x0);
    iVar5 = CardSkillPlayer__getRank(__this,uVar15 + 3,(MethodInfo *)0x0);
    iVar6 = CardSkillPlayer__getRank(__this,uVar15 + 4,(MethodInfo *)0x0);
    if (lVar9 == 0) goto LAB_181d3539d;
    FUN_180003cf0(lVar9,iVar6 + iVar5 + iVar4 + iVar3);
    lVar10 = FUN_18010dcc0(int___TypeInfo,4);
    if (lVar10 == 0) goto LAB_181d3539d;
    uVar13 = *(uint *)(lVar10 + 0x18);
    if (uVar13 == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x20) = uVar15;
    if (uVar13 < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(int *)(lVar10 + 0x24) = iVar14;
    if (uVar13 < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x28) = uVar15 - 3;
    if (uVar13 < 4) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x2c) = uVar15 - 2;
    System_Collections_Generic_List<lossItemInfo>__Add(lVar8,lVar10);
    iVar3 = CardSkillPlayer__getRank(__this,uVar15,(MethodInfo *)0x0);
    iVar4 = CardSkillPlayer__getRank(__this,iVar14,(MethodInfo *)0x0);
    iVar5 = CardSkillPlayer__getRank(__this,uVar15 - 3,(MethodInfo *)0x0);
    iVar6 = CardSkillPlayer__getRank(__this,uVar15 - 2,(MethodInfo *)0x0);
    FUN_180003cf0(lVar9,iVar6 + iVar5 + iVar4 + iVar3);
  }
  else {
    lVar10 = FUN_18010dcc0(int___TypeInfo,4);
    if (lVar10 == 0) goto LAB_181d3539d;
    uVar13 = *(uint *)(lVar10 + 0x18);
    if (uVar13 == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x20) = uVar15;
    if (uVar13 < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    iVar14 = uVar15 - 1;
    *(int *)(lVar10 + 0x24) = iVar14;
    if (uVar13 < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x28) = uVar15 + 3;
    if (uVar13 < 4) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x2c) = uVar15 + 2;
    if (lVar8 == 0) goto LAB_181d3539d;
    System_Collections_Generic_List<lossItemInfo>__Add(lVar8,lVar10);
    iVar3 = CardSkillPlayer__getRank(__this,uVar15,(MethodInfo *)0x0);
    iVar4 = CardSkillPlayer__getRank(__this,iVar14,(MethodInfo *)0x0);
    iVar5 = CardSkillPlayer__getRank(__this,uVar15 + 3,(MethodInfo *)0x0);
    iVar6 = CardSkillPlayer__getRank(__this,uVar15 + 2,(MethodInfo *)0x0);
    if (lVar9 == 0) goto LAB_181d3539d;
    FUN_180003cf0(lVar9,iVar6 + iVar5 + iVar4 + iVar3);
    lVar10 = FUN_18010dcc0(int___TypeInfo,4);
    if (lVar10 == 0) goto LAB_181d3539d;
    uVar13 = *(uint *)(lVar10 + 0x18);
    if (uVar13 == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x20) = uVar15;
    if (uVar13 < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(int *)(lVar10 + 0x24) = iVar14;
    if (uVar13 < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x28) = uVar15 - 3;
    if (uVar13 < 4) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(uint *)(lVar10 + 0x2c) = uVar15 - 4;
    System_Collections_Generic_List<lossItemInfo>__Add(lVar8,lVar10);
    iVar3 = CardSkillPlayer__getRank(__this,uVar15,(MethodInfo *)0x0);
    iVar4 = CardSkillPlayer__getRank(__this,iVar14,(MethodInfo *)0x0);
    iVar5 = CardSkillPlayer__getRank(__this,uVar15 - 3,(MethodInfo *)0x0);
    iVar6 = CardSkillPlayer__getRank(__this,uVar15 - 4,(MethodInfo *)0x0);
    FUN_180003cf0(lVar9,iVar6 + iVar5 + iVar4 + iVar3);
    if ((int)uVar15 % 3 != 2) goto LAB_181d3514e;
  }
  uVar15 = *(uint *)(lVar9 + 0x18);
  if (uVar15 != 0) {
    piVar12 = (int *)(*(longlong *)(lVar9 + 0x10) + 0x20);
    iVar14 = *piVar12;
    uVar13 = 0;
    for (uVar7 = 0; (int)uVar7 < (int)uVar15; uVar7 = uVar7 + 1) {
      if (uVar15 <= uVar7) goto LAB_181d354d3;
      if (iVar14 < *piVar12) {
        iVar14 = *piVar12;
        uVar13 = uVar7;
      }
      piVar12 = piVar12 + 1;
    }
    if (lVar8 == 0) {
LAB_181d3539d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while (uVar13 < *(uint *)(lVar8 + 0x18)) {
      pSVar1 = *(System_Int32_array **)
                (*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar13 * 8);
      if (pSVar1 == (System_Int32_array *)0x0) goto LAB_181d3539d;
      uVar15 = (uint)pSVar1->max_length;
      if ((int)uVar15 <= (int)uVar16) {
        return pSVar1;
      }
      pSVar2 = (__this->fields).place;
      if (uVar15 <= uVar16) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181d3539d;
      if ((uint)pSVar2->max_length <= (uint)pSVar1->m_Items[(int)uVar16]) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar1->m_Items[(int)uVar16] = pSVar2->m_Items[pSVar1->m_Items[(int)uVar16]];
      uVar16 = uVar16 + 1;
    }
  }
LAB_181d354d3:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== CardSkillPlayer$$getRank @ 181d354e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__getRank(CardSkillPlayer_o *__this,int32_t i,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b2 = '\x01';
  }
  pSVar2 = (__this->fields).place;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar2->max_length;
    if (((int)(uVar1 - 1) < i) || (i < 0)) {
      return -1;
    }
    pSVar3 = (__this->fields).cards;
    if (uVar1 <= (uint)i) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar5 = (*(code *)*puVar4)(pSVar3,pSVar2->m_Items[i],puVar4);
      if (iVar5 < 0) {
        return -1;
      }
      pSVar3 = (__this->fields).cards;
      pSVar2 = (__this->fields).place;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if ((uint)pSVar2->max_length <= (uint)i) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((pSVar3 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
           (lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,pSVar2->m_Items[i],
                               Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                              ), lVar6 != 0)) {
          if (*(longlong *)(lVar6 + 0x30) == 0) {
            return 0;
          }
          pSVar2 = (__this->fields).place;
          if (pSVar2 != (System_Int32_array *)0x0) {
            if ((uint)pSVar2->max_length <= (uint)i) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            return pSVar2->m_Items[i];
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$getPlacePos @ 181d35670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__getPlacePos(CardSkillPlayer_o *__this,int32_t rank,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  uint uVar3;
  undefined8 uVar4;
  
  pSVar2 = (__this->fields).place;
  uVar3 = 0;
  if (pSVar2 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return 0;
    }
    if (uVar1 <= uVar3) break;
    if (rank == pSVar2->m_Items[(int)uVar3]) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
  }
  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar4,0);
}


// ==== CardSkillPlayer$$GetRank @ 181d356c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__GetRank
                  (CardSkillPlayer_o *__this,int32_t start,int32_t end,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  longlong lVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d583d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf988 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf98c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583d = '\x01';
  }
  iVar3 = start;
  while ((pSVar1 = (__this->fields).cards,
         pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0 &&
         (lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,iVar3,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            ), lVar2 != 0))) {
    if (*(longlong *)(lVar2 + 0x30) != 0) {
      pSVar1 = (__this->fields).cards;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
         (lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,iVar3,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            ), lVar2 != 0)) {
        return *(int32_t *)(lVar2 + 0x50);
      }
      break;
    }
    if (start < end) {
      iVar3 = iVar3 + 1;
      if (end < iVar3) {
        return start;
      }
    }
    else {
      iVar3 = iVar3 + -1;
      if (iVar3 < end) {
        return start;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$GetAttackRank @ 181d357b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillPlayer__GetAttackRank
                  (CardSkillPlayer_o *__this,int32_t start,int32_t end,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  int32_t iVar2;
  longlong lVar3;
  CardSkillCard_o *__this_00;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5866 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf968 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf96c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5866 = '\x01';
  }
  iVar4 = start;
  do {
    pSVar1 = (__this->fields).cards;
    if ((pSVar1 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
       (lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,iVar4,
                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                          ), lVar3 == 0)) goto LAB_181d358d9;
    if (*(longlong *)(lVar3 + 0x30) != 0) {
      pSVar1 = (__this->fields).cards;
      if ((pSVar1 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (__this_00 = (CardSkillCard_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar1,iVar4,
                                 Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                ), __this_00 == (CardSkillCard_o *)0x0)) {
LAB_181d358d9:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((__this_00->fields).nowcard != (SmallGame_CSCard_o *)0x0) &&
         (iVar2 = CardSkillCard__get_HP(__this_00,(MethodInfo *)0x0), 0 < iVar2)) {
        pSVar1 = (__this->fields).cards;
        if ((pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
           (lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar1,iVar4,
                               Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                              ), lVar3 != 0)) {
          return *(int32_t *)(lVar3 + 0x50);
        }
        goto LAB_181d358d9;
      }
    }
    if (start < end) {
      iVar4 = iVar4 + 1;
      if (end < iVar4) {
        return start;
      }
    }
    else {
      iVar4 = iVar4 + -1;
      if (iVar4 < end) {
        return start;
      }
    }
  } while( true );
}


// ==== CardSkillPlayer$$.ctor @ 181d358e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer___ctor
               (CardSkillPlayer_o *__this,UnityEngine_Transform_o *transfrom,bool isPlayer,
               MethodInfo *method)

{
  undefined8 *puVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_List_CSCard__o *pSVar4;
  System_String_o *pSVar5;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  CardSkillCard_o *__this_00;
  undefined8 uVar9;
  int iVar10;
  
  iVar10 = 0;
  if (DAT_1826d588d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d588d = '\x01';
  }
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,9);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar3,Field_<PrivateImplementationDetails>_517ED8BEAF70E097373F84FA41563555A06D0554);
  (__this->fields).odds = pSVar3;
  pSVar4 = (System_Collections_Generic_List_CSCard__o *)
           FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CSCard>__ctor__);
  (__this->fields).handCards = pSVar4;
  (__this->fields).IsPlayer = isPlayer;
  pSVar5 = STR_AI_27367e0;
  if (isPlayer) {
    pSVar5 = STR____272f0d0;
  }
  (__this->fields).name = pSVar5;
  pSVar6 = (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_CardSkillCard>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar6,0,0,puVar1);
    (__this->fields).cards = pSVar6;
    if (transfrom != (UnityEngine_Transform_o *)0x0) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ca918 = pcVar7;
        }
        iVar2 = (*DAT_1826ca918)(transfrom);
        if (iVar2 <= iVar10) {
          pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,9);
          if (isPlayer) {
            uVar9 = Field_<PrivateImplementationDetails>_BBD2E6FC4D93C1F94EB6A68FA1893C7F780082CF;
          }
          else {
            uVar9 = Field_<PrivateImplementationDetails>_A4988FA79D63D2059B4B1A17F730F3871FCD1649;
          }
          System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray(pSVar3,uVar9,0);
          (__this->fields).place = pSVar3;
          return;
        }
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        lVar8 = (*DAT_1826cac48)(transfrom,iVar10);
        if (lVar8 == 0) break;
        __this_00 = (CardSkillCard_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<CardSkillCard>__);
        if (__this_00 == (CardSkillCard_o *)0x0) break;
        CardSkillCard__Init(__this_00,isPlayer,(MethodInfo *)0x0);
        if ((__this->fields).cards ==
            (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) break;
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_Add__ +
                        0x18) + 0xc0) + 0x90))();
        iVar10 = iVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$ResetAttack @ 181d35b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__ResetAttack(CardSkillPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong local_18;
  
  if (DAT_1826d5809 == '\0') {
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9c4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5809 = '\x01';
  }
  pSVar1 = (__this->fields).cards;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar3 != 0) {
      lVar3 = *(longlong *)(lVar3 + 0x10);
      local_30 = 0;
      local_40 = lVar3;
      if (lVar3 != 0) {
        uStack_1c = *(uint *)(lVar3 + 0x24);
        lStack_38 = (ulonglong)uStack_1c << 0x20;
        local_30 = 0;
        local_40._0_4_ = (undefined4)lVar3;
        local_40._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
        local_28 = (undefined4)local_40;
        uStack_24 = local_40._4_4_;
        uStack_20 = 0;
        local_18 = 0;
        while( true ) {
          cVar2 = FUN_180f57050(&local_28,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return;
          }
          if (local_18 == 0) break;
          if (*(char *)(local_18 + 0x54) != '\0') {
            *(undefined1 *)(local_18 + 0x54) = 0;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillPlayer$$ResetCard @ 181d35cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPlayer__ResetCard(CardSkillPlayer_o *__this,MethodInfo *method)

{
  int *piVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d583a == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9cc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583a = '\x01';
  }
  pSVar3 = (__this->fields).cards;
  if ((pSVar3 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
     (lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                        (pSVar3,
                         Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                        ), lVar6 != 0)) {
    lVar6 = *(longlong *)(lVar6 + 0x10);
    local_40 = 0;
    local_50 = lVar6;
    if (lVar6 != 0) {
      uStack_2c = *(uint *)(lVar6 + 0x24);
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = (undefined4)lVar6;
      local_50._4_4_ = (undefined4)((ulonglong)lVar6 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      do {
        do {
          cVar5 = FUN_180f57050(&local_38,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          lVar6 = local_28;
          if (cVar5 == '\0') {
            return;
          }
          if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826c3522 == '\0') {
            local_50 = 0;
            lStack_48 = 0;
            local_40 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4b0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4b4 + DAT_1826bf490),
                          &local_50);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3522 = '\x01';
          }
        } while (*(longlong *)(lVar6 + 0x30) == 0);
        *(undefined1 *)(lVar6 + 0x54) = 0;
        *(undefined1 *)(lVar6 + 0x38) = 0;
        if (0 < *(int *)(lVar6 + 0x3c)) {
          *(int *)(lVar6 + 0x3c) = *(int *)(lVar6 + 0x3c) + -1;
        }
        *(undefined4 *)(*(longlong *)(lVar6 + 0x30) + 0x50) = 0;
        if (*(longlong *)(lVar6 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar7 = *(uint *)(*(longlong *)(lVar6 + 0x48) + 0x18);
        while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
          lVar4 = *(longlong *)(lVar6 + 0x48);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar2 = (longlong)(int)uVar7 * 8 + 0x20;
          lVar4 = *(longlong *)(lVar2 + *(longlong *)(lVar4 + 0x10));
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          piVar1 = (int *)(lVar4 + 0x28);
          *piVar1 = *piVar1 + 1;
          lVar4 = *(longlong *)(lVar6 + 0x48);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar2 = *(longlong *)(lVar2 + *(longlong *)(lVar4 + 0x10));
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar2 + 0x24) < *(int *)(lVar2 + 0x28)) {
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (lVar4,uVar7,Method_System_Collections_Generic_List<CSCardBuff>_RemoveAt__);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


