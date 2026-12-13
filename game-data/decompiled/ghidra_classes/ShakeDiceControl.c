// ==== ShakeDiceControl$$BeginRound @ 181d4d5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShakeDiceGameManager_PointNumber_o
ShakeDiceControl__BeginRound
          (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonSeats_o *seat,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  SmallGame_Dice_array *pSVar3;
  ShakeDiceGameManager_o *pSVar4;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  ShakeDiceGameManager_PointNumber_o SVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826d5923 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5923 = '\x01';
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cef00 = pcVar8;
  }
  iVar6 = (*DAT_1826cef00)(2);
  if (seat == (ShakeDiceGameManager_PersonSeats_o *)0x0) goto LAB_181d4d847;
  pSVar3 = (seat->fields).dices;
  iVar12 = 0;
  uVar11 = 0;
  if (pSVar3 == (SmallGame_Dice_array *)0x0) goto LAB_181d4d847;
  for (; uVar1 = (uint)pSVar3->max_length, (int)uVar11 < (int)uVar1; uVar11 = uVar11 + 1) {
    if (pSVar3 == (SmallGame_Dice_array *)0x0) goto LAB_181d4d847;
    if (uVar1 <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (iVar6 == pSVar3->m_Items[(int)uVar11]) {
      iVar12 = iVar12 + 1;
    }
  }
  if (iVar12 == 0) {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    iVar12 = (*DAT_1826cef00)(0,100);
    if (0x46 < iVar12) {
      pSVar4 = (__this->fields).gameManager;
      if ((pSVar4 == (ShakeDiceGameManager_o *)0x0) ||
         (pSVar5 = (pSVar4->fields).rankPersonSeats,
         pSVar5 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *
                   )0x0)) goto LAB_181d4d847;
      iVar12 = (pSVar5->fields).count - (pSVar5->fields).freeCount;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        goto LAB_181d4d78f;
      }
      goto LAB_181d4d796;
    }
  }
  else if (iVar12 < 2) {
    iVar7 = 1;
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
LAB_181d4d78f:
      DAT_1826cef00 = pcVar8;
    }
LAB_181d4d796:
    iVar7 = (*DAT_1826cef00)(1,iVar12);
  }
  pSVar4 = (__this->fields).gameManager;
  if ((pSVar4 != (ShakeDiceGameManager_o *)0x0) &&
     (pSVar5 = (pSVar4->fields).rankPersonSeats,
     pSVar5 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
     )) {
    iVar12 = (pSVar5->fields).count;
    iVar2 = (pSVar5->fields).freeCount;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    iVar12 = (*DAT_1826cef00)(1,(iVar12 - iVar2) * 2 + -1);
    SVar9.fields.Number = iVar12 + iVar7;
    SVar9.fields.Point = iVar6;
    return (ShakeDiceGameManager_PointNumber_o)SVar9.fields;
  }
LAB_181d4d847:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceControl$$GetDiceCount @ 181d4d8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ShakeDiceControl__GetDiceCount
                  (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonSeats_o *seat,
                  int32_t _point,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  SmallGame_Dice_array *pSVar4;
  uint uVar5;
  int iVar6;
  
  pSVar4 = (SmallGame_Dice_array *)0x0;
  if (seat != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
    pSVar4 = (seat->fields).dices;
    iVar6 = 0;
    method = (MethodInfo *)0x0;
    uVar5 = 0;
    if (pSVar4 != (SmallGame_Dice_array *)0x0) {
      while( true ) {
        uVar1 = (uint)pSVar4->max_length;
        if ((int)uVar1 <= (int)uVar5) {
          return iVar6;
        }
        if (pSVar4 == (SmallGame_Dice_array *)0x0) break;
        uVar5 = (uint)method;
        if (uVar1 <= uVar5) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        __this = (ShakeDiceControl_o *)(longlong)(int)uVar5;
        uVar5 = uVar5 + 1;
        method = (MethodInfo *)(ulonglong)uVar5;
        iVar2 = iVar6 + 1;
        if (_point != pSVar4->m_Items[(longlong)__this]) {
          iVar2 = iVar6;
        }
        iVar6 = iVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,pSVar4,_point,method);
}


// ==== ShakeDiceControl$$DelayAIRound @ 181d4d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceControl__DelayAIRound
               (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
               int32_t personID,MethodInfo *method)

{
  ShakeDiceGameManager_PersonPointNumber_Fields local_18 [2];
  
  local_18[0].personId = (person->fields).personId;
  local_18[0].Number = (person->fields).Number;
  local_18[0].Point = (person->fields).Point;
  ShakeDiceControl__AIRound
            (__this,(ShakeDiceGameManager_PersonPointNumber_o *)local_18,personID,(MethodInfo *)0x0)
  ;
  return;
}


// ==== ShakeDiceControl$$AIRound @ 181d4d950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceControl__AIRound
               (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
               int32_t personID,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ShakeDiceGameManager_o *pSVar4;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar5;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar13 = 0;
  if (DAT_1826d5920 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5920 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(ShakeDiceControl_<>c__DisplayClass5_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar8[1].monitor = __this;
    pIVar8[2].klass = *(Il2CppClass **)&person->fields;
    *(int32_t *)&pIVar8[2].monitor = (person->fields).Point;
    pSVar4 = (__this->fields).gameManager;
    if ((pSVar4 != (ShakeDiceGameManager_o *)0x0) &&
       (pSVar5 = (pSVar4->fields).rankPersonSeats,
       pSVar5 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                 0x0)) {
      pIVar9 = (Il2CppClass *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar5,personID,
                          Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                         );
      pIVar8[3].klass = pIVar9;
      iVar12 = *(int *)((longlong)&pIVar8[2].klass + 4);
      if (pIVar9 != (Il2CppClass *)0x0) {
        pIVar9 = (pIVar9->_1).parent;
        uVar14 = 0;
        if (pIVar9 != (Il2CppClass *)0x0) {
          while( true ) {
            uVar1 = *(uint *)&(pIVar9->_1).namespaze;
            if ((int)uVar1 <= (int)uVar14) break;
            if (pIVar9 == (Il2CppClass *)0x0) goto LAB_181d4db7a;
            if (uVar1 <= uVar14) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            lVar11 = (longlong)(int)uVar14;
            uVar14 = uVar14 + 1;
            iVar2 = iVar13 + 1;
            if (*(int *)&pIVar8[2].monitor !=
                *(int *)((longlong)&((Il2CppType *)(pIVar9->vtable + -0x11))->data + lVar11 * 4)) {
              iVar2 = iVar13;
            }
            iVar13 = iVar2;
          }
          pSVar4 = (__this->fields).gameManager;
          if ((pSVar4 != (ShakeDiceGameManager_o *)0x0) &&
             (pSVar5 = (pSVar4->fields).rankPersonSeats,
             pSVar5 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                        *)0x0)) {
            iVar2 = (pSVar5->fields).count;
            iVar3 = (pSVar5->fields).freeCount;
            *(undefined4 *)&pIVar8[1].klass = 4;
            *(undefined4 *)((longlong)&pIVar8[1].klass + 4) = 1;
            iVar12 = (((iVar3 - iVar2) * 2 + 2) - iVar13) + iVar12;
            if (iVar12 < 0) {
              if (*(int *)&pIVar8[2].klass == 4) {
                *(int *)&pIVar8[1].klass = (2 - iVar12) * 2;
              }
              else {
                *(int *)&pIVar8[1].klass = 4 - iVar12;
              }
            }
            else {
              pSVar4 = (__this->fields).gameManager;
              if (pSVar4 == (ShakeDiceGameManager_o *)0x0) goto LAB_181d4db7a;
              iVar7 = ShakeDiceGameManager__GetNextPersonID(pSVar4,personID,(MethodInfo *)0x0);
              if (iVar7 == 4) {
                iVar12 = iVar12 * 2;
              }
              *(int *)((longlong)&pIVar8[1].klass + 4) =
                   *(int *)((longlong)&pIVar8[1].klass + 4) + iVar12;
            }
            pSVar4 = (__this->fields).gameManager;
            if (pSVar4 != (ShakeDiceGameManager_o *)0x0) {
              __this_00 = (pSVar4->fields).vdac;
              _action = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar6 = Method_ShakeDiceControl_<>c__DisplayClass5_0_<AIRound>b__0__;
              (_action->fields).super.super.method_ptr =
                   *Method_ShakeDiceControl_<>c__DisplayClass5_0_<AIRound>b__0__;
              (_action->fields).super.super.method = (intptr_t)piVar6;
              (_action->fields).super.super.m_target = pIVar8;
              if (__this_00 != (VariableDelayAction_o *)0x0) {
                VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181d4db7a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceControl$$Follow @ 181d4db80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShakeDiceGameManager_PointNumber_o
ShakeDiceControl__Follow
          (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
          ShakeDiceGameManager_PersonSeats_o *seat,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  ShakeDiceGameManager_PointNumber_o SVar3;
  undefined8 uVar4;
  int iVar5;
  ShakeDiceGameManager_PersonPointNumber_Fields local_28;
  
  local_28.personId = (person->fields).personId;
  local_28.Number = (person->fields).Number;
  iVar5 = 4;
  if ((person->fields).Point == 6) {
    iVar5 = 0;
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar2;
  }
  iVar1 = (*DAT_1826cef00)(0,iVar5 + 6);
  local_28.personId = (person->fields).personId;
  local_28.Number = (person->fields).Number;
  if (iVar1 < iVar5) {
    local_28.Point = (person->fields).Point;
    SVar3 = ShakeDiceControl__AddPoint
                      (__this,(ShakeDiceGameManager_PersonPointNumber_o *)&local_28,seat,
                       (MethodInfo *)0x0);
  }
  else {
    local_28.Point = (person->fields).Point;
    if (iVar1 < iVar5 + 4) {
      SVar3 = ShakeDiceControl__AddNumber
                        (__this,(ShakeDiceGameManager_PersonPointNumber_o *)&local_28,seat,
                         (MethodInfo *)0x0);
    }
    else {
      SVar3 = ShakeDiceControl________
                        (__this,(ShakeDiceGameManager_PersonPointNumber_o *)&local_28,seat,
                         (MethodInfo *)0x0);
    }
  }
  return (ShakeDiceGameManager_PointNumber_o)SVar3.fields;
}


// ==== ShakeDiceControl$$AddPoint @ 181d4dc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShakeDiceGameManager_PointNumber_o
ShakeDiceControl__AddPoint
          (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
          ShakeDiceGameManager_PersonSeats_o *seat,MethodInfo *method)

{
  ulonglong uVar1;
  int32_t _index;
  undefined8 *puVar2;
  SmallGame_Dice_array *pSVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  System_Int32_array *arr;
  System_Collections_Generic_List_int__o *pSVar7;
  code *pcVar8;
  ShakeDiceGameManager_PointNumber_o SVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  uint *puVar18;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  iVar14 = 0;
  if (DAT_1826d58c9 == '\0') {
    local_58._0_4_ = 0;
    local_58._4_4_ = 0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43384 + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c9 = '\x01';
  }
  lVar6 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar6);
  local_58._0_8_ = *(undefined8 *)&person->fields;
  iVar13 = (person->fields).Point + 1;
  if (iVar13 < 7) {
    if (lVar6 == 0) goto LAB_181d4e0eb;
    do {
      if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_181d4e0eb;
      puVar18 = (uint *)(lVar6 + 0x18);
      if (*puVar18 == *(uint *)(*(longlong *)(lVar6 + 0x10) + 0x18)) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar2)(lVar6,*puVar18 + 1,puVar2);
      }
      lVar16 = *(longlong *)(lVar6 + 0x10);
      uVar12 = *puVar18;
      *puVar18 = uVar12 + 1;
      if (lVar16 == 0) goto LAB_181d4e0eb;
      if (*(uint *)(lVar16 + 0x18) <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(int *)(lVar16 + 0x20 + (longlong)(int)uVar12 * 4) = iVar13;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < 7);
  }
  else if (lVar6 == 0) goto LAB_181d4e0eb;
  puVar18 = (uint *)(lVar6 + 0x18);
  arr = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,*puVar18);
  uVar12 = 0;
  if (seat != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
    while (pSVar3 = (seat->fields).dices, pSVar3 != (SmallGame_Dice_array *)0x0) {
      uVar11 = (uint)pSVar3->max_length;
      if ((int)uVar11 <= (int)uVar12) {
        pSVar7 = (System_Collections_Generic_List_int__o *)
                 FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(pSVar7);
        uVar12 = 0;
        if (arr != (System_Int32_array *)0x0) goto LAB_181d4de36;
        break;
      }
      if (uVar11 <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*puVar18 == 0) goto LAB_181d4e0e3;
      iVar13 = pSVar3->m_Items[(int)uVar12] - *(int *)(*(longlong *)(lVar6 + 0x10) + 0x20);
      if (-1 < iVar13 + 1) {
        if (arr == (System_Int32_array *)0x0) break;
        if ((uint)arr->max_length <= iVar13 + 1U) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        arr->m_Items[(longlong)iVar13 + 1] = arr->m_Items[(longlong)iVar13 + 1] + 2;
      }
      uVar12 = uVar12 + 1;
    }
  }
  goto LAB_181d4e0eb;
LAB_181d4de36:
  uVar11 = (uint)arr->max_length;
  if ((int)uVar11 <= (int)uVar12) goto LAB_181d4de68;
  if (uVar11 <= uVar12) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if (arr->m_Items[(int)uVar12] == 0) {
    if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d4e0eb;
    FUN_180003cf0(pSVar7,uVar12);
  }
  uVar12 = uVar12 + 1;
  goto LAB_181d4de36;
LAB_181d4de68:
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar7 = RZInsert__GetListMaxTo(pSVar7,(MethodInfo *)0x0);
  uVar12 = 0;
  if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
    lVar16 = 0x20;
    plVar17 = (longlong *)(lVar6 + 0x10);
    for (; uVar11 = (pSVar7->fields)._size, local_58._0_8_ = plVar17, (int)uVar12 < (int)uVar11;
        uVar12 = uVar12 + 1) {
      if (uVar11 <= uVar12) goto LAB_181d4e0e3;
      uVar11 = *(uint *)((longlong)((pSVar7->fields)._items)->m_Items + lVar16 + -0x20);
      if (*puVar18 <= uVar11) goto LAB_181d4e0e3;
      uVar5 = *puVar18 - 1;
      *puVar18 = uVar5;
      if ((int)uVar11 < (int)uVar5) {
        System_Array__Copy(*plVar17,uVar11 + 1,*plVar17,uVar11,uVar5 - uVar11,0);
      }
      lVar4 = *plVar17;
      if (lVar4 == 0) goto LAB_181d4e0eb;
      if (*(uint *)(lVar4 + 0x18) <= *puVar18) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(undefined4 *)(lVar4 + 0x20 + (longlong)(int)*puVar18 * 4) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if ((uint)(pSVar7->fields)._size <= uVar12) goto LAB_181d4e0e3;
      _index = *(int32_t *)((longlong)((pSVar7->fields)._items)->m_Items + lVar16 + -0x20);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      arr = RZInsert__RemoveAt(arr,_index,(MethodInfo *)0x0);
      lVar16 = lVar16 + 4;
      plVar17 = (longlong *)local_58._0_8_;
    }
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar13 = 0;
    uVar12 = 0;
    if (arr != (System_Int32_array *)0x0) {
      uVar11 = (uint)arr->max_length;
      for (; (int)uVar12 < (int)uVar11; uVar12 = uVar12 + 1) {
        if (uVar11 <= uVar12) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        iVar13 = iVar13 + arr->m_Items[(int)uVar12];
      }
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      iVar13 = (*DAT_1826cef00)(0,iVar13 + 2);
      iVar15 = 0;
      uVar12 = (uint)arr->max_length;
      for (uVar11 = 0; (int)uVar11 < (int)uVar12; uVar11 = uVar11 + 1) {
        if (uVar12 <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        iVar15 = iVar15 + arr->m_Items[(int)uVar11];
      }
      if (iVar13 < iVar15) {
        for (uVar11 = 0; uVar5 = uVar12 - 1, (int)uVar11 < (int)uVar12; uVar11 = uVar11 + 1) {
          if (uVar12 <= uVar11) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          iVar14 = iVar14 + arr->m_Items[(int)uVar11];
          uVar5 = uVar11;
          if (iVar13 < iVar14) break;
        }
        if (*puVar18 <= uVar5) {
LAB_181d4e0e3:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar1._0_4_ = (person->fields).personId;
        uVar1._4_4_ = (person->fields).Number;
        SVar9.fields = (ShakeDiceGameManager_PointNumber_Fields)
                       ((ulonglong)*(uint *)(*plVar17 + 0x20 + (longlong)(int)uVar5 * 4) << 0x20 |
                       uVar1 >> 0x20);
      }
      else {
        local_58._0_4_ = (person->fields).personId;
        local_58._4_4_ = (person->fields).Number;
        local_58._8_4_ = (person->fields).Point;
        SVar9 = ShakeDiceControl__AddNumber
                          (__this,(ShakeDiceGameManager_PersonPointNumber_o *)local_58,seat,
                           (MethodInfo *)0x0);
      }
      return (ShakeDiceGameManager_PointNumber_o)SVar9.fields;
    }
  }
LAB_181d4e0eb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceControl$$AddNumber @ 181d4e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShakeDiceGameManager_PointNumber_o
ShakeDiceControl__AddNumber
          (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
          ShakeDiceGameManager_PersonSeats_o *seat,MethodInfo *method)

{
  uint uVar1;
  SmallGame_Dice_array *pSVar2;
  ShakeDiceGameManager_o *pSVar3;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  ShakeDiceGameManager_PointNumber_o SVar8;
  undefined8 uVar9;
  longlong lVar10;
  int32_t iVar11;
  uint uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826d58cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4337c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58cc = '\x01';
  }
  uVar9._0_4_ = (person->fields).personId;
  uVar9._4_4_ = (person->fields).Number;
  local_28 = uVar9;
  if (seat != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
    pSVar2 = (seat->fields).dices;
    uVar12 = 0;
    if (pSVar2 != (SmallGame_Dice_array *)0x0) {
      while (uVar1 = (uint)pSVar2->max_length, (int)uVar12 < (int)uVar1) {
        if (pSVar2 == (SmallGame_Dice_array *)0x0) goto LAB_181d4e31d;
        if (uVar1 <= uVar12) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        lVar10 = (longlong)(int)uVar12;
        uVar12 = uVar12 + 1;
        iVar5 = iVar6 + 1;
        if ((person->fields).Point != pSVar2->m_Items[lVar10]) {
          iVar5 = iVar6;
        }
        iVar6 = iVar5;
      }
      pSVar3 = (__this->fields).gameManager;
      if ((pSVar3 != (ShakeDiceGameManager_o *)0x0) &&
         (pSVar4 = (pSVar3->fields).rankPersonSeats,
         pSVar4 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *
                   )0x0)) {
        if ((int)uVar9._4_4_ <
            ((pSVar4->fields).count - (pSVar4->fields).freeCount) * 2 + -1 + iVar6) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cef00 = pcVar7;
          }
          iVar6 = (*DAT_1826cef00)(1);
          iVar11 = uVar9._4_4_ + iVar6;
        }
        else {
          iVar11 = uVar9._4_4_ + 1;
        }
        SVar8.fields.Point = (person->fields).Point;
        SVar8.fields.Number = iVar11;
        return (ShakeDiceGameManager_PointNumber_o)SVar8.fields;
      }
    }
  }
LAB_181d4e31d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceControl$$������ @ 181d4e340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShakeDiceGameManager_PointNumber_o
ShakeDiceControl________
          (ShakeDiceControl_o *__this,ShakeDiceGameManager_PersonPointNumber_o *person,
          ShakeDiceGameManager_PersonSeats_o *seat,MethodInfo *method)

{
  int32_t _index;
  SmallGame_Dice_array *pSVar1;
  ShakeDiceGameManager_o *pSVar2;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  System_Int32_array *arr;
  System_Int32_array *arr_00;
  System_Collections_Generic_List_int__o *pSVar8;
  ShakeDiceGameManager_PointNumber_o SVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int32_t iVar16;
  int32_t iVar17;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar14 = 0;
  if (DAT_1826d58c4 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4338c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c4 = '\x01';
  }
  uVar10._0_4_ = (person->fields).personId;
  uVar10._4_4_ = (person->fields).Number;
  local_48 = uVar10;
  if (seat != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
    pSVar1 = (seat->fields).dices;
    uVar13 = 0;
    iVar6 = 0;
    if (pSVar1 != (SmallGame_Dice_array *)0x0) {
      while (uVar11 = (uint)pSVar1->max_length, (int)uVar13 < (int)uVar11) {
        if (pSVar1 == (SmallGame_Dice_array *)0x0) goto LAB_181d4e794;
        if (uVar11 <= uVar13) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        lVar12 = (longlong)(int)uVar13;
        uVar13 = uVar13 + 1;
        iVar5 = iVar6 + 1;
        if ((person->fields).Point != pSVar1->m_Items[lVar12]) {
          iVar5 = iVar6;
        }
        iVar6 = iVar5;
      }
      pSVar2 = (__this->fields).gameManager;
      if ((pSVar2 != (ShakeDiceGameManager_o *)0x0) &&
         (pSVar3 = (pSVar2->fields).rankPersonSeats,
         pSVar3 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *
                   )0x0)) {
        if ((int)uVar10._4_4_ <
            ((pSVar3->fields).count - (pSVar3->fields).freeCount) * 2 + -1 + iVar6) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cef00 = pcVar7;
          }
          iVar6 = (*DAT_1826cef00)(1);
          iVar16 = uVar10._4_4_ + iVar6;
        }
        else {
          iVar16 = uVar10._4_4_ + 1;
        }
        iVar17 = (person->fields).Point;
        arr = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                  (arr,Field_<PrivateImplementationDetails>_7F1DA5BC1B2910319058A17FECCBA548F0D35A02
                   ,0);
        arr_00 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
        uVar13 = 0;
        while (pSVar1 = (seat->fields).dices, pSVar1 != (SmallGame_Dice_array *)0x0) {
          uVar11 = (uint)pSVar1->max_length;
          if ((int)uVar11 <= (int)uVar13) {
            pSVar8 = (System_Collections_Generic_List_int__o *)
                     FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(pSVar8);
            uVar13 = 0;
            if (arr_00 != (System_Int32_array *)0x0) goto LAB_181d4e570;
            break;
          }
          if (uVar11 <= uVar13) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          iVar6 = pSVar1->m_Items[(int)uVar13];
          if (0 < iVar6) {
            if (arr_00 == (System_Int32_array *)0x0) break;
            if ((uint)arr_00->max_length <= iVar6 - 1U) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            arr_00->m_Items[(longlong)iVar6 + -1] = arr_00->m_Items[(longlong)iVar6 + -1] + 1;
          }
          uVar13 = uVar13 + 1;
        }
      }
    }
  }
LAB_181d4e794:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d4e570:
  uVar11 = (uint)arr_00->max_length;
  if ((int)uVar11 <= (int)uVar13) goto LAB_181d4e5a2;
  if (uVar11 <= uVar13) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if (arr_00->m_Items[(int)uVar13] == 0) {
    if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d4e794;
    FUN_180003cf0(pSVar8);
  }
  uVar13 = uVar13 + 1;
  goto LAB_181d4e570;
LAB_181d4e5a2:
  if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
    cVar4 = FUN_180002540(pSVar8);
    if (cVar4 == '\0') {
      FUN_180003cf0(pSVar8);
    }
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar8 = RZInsert__GetListMaxTo(pSVar8,(MethodInfo *)0x0);
    uVar13 = 0;
    if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
      lVar12 = 0x20;
      for (; uVar11 = (pSVar8->fields)._size, (int)uVar13 < (int)uVar11; uVar13 = uVar13 + 1) {
        if (uVar11 <= uVar13) {
LAB_181d4e7f1:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        _index = *(int32_t *)((longlong)((pSVar8->fields)._items)->m_Items + lVar12 + -0x20);
        if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        arr = RZInsert__RemoveAt(arr,_index,(MethodInfo *)0x0);
        if ((uint)(pSVar8->fields)._size <= uVar13) goto LAB_181d4e7f1;
        arr_00 = RZInsert__RemoveAt(arr_00,*(int32_t *)
                                            ((longlong)((pSVar8->fields)._items)->m_Items +
                                            lVar12 + -0x20),(MethodInfo *)0x0);
        lVar12 = lVar12 + 4;
      }
      if (arr != (System_Int32_array *)0x0) {
        if (arr->max_length != 0) {
          if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar6 = 0;
          uVar13 = 0;
          if (arr_00 == (System_Int32_array *)0x0) goto LAB_181d4e794;
          uVar11 = (uint)arr_00->max_length;
          for (; (int)uVar13 < (int)uVar11; uVar13 = uVar13 + 1) {
            if (uVar11 <= uVar13) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            iVar6 = iVar6 + arr_00->m_Items[(int)uVar13];
          }
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cef00 = pcVar7;
          }
          iVar6 = (*DAT_1826cef00)(0,iVar6 + 1);
          uVar13 = (uint)arr_00->max_length;
          for (uVar11 = 0; uVar15 = uVar13 - 1, (int)uVar11 < (int)uVar13; uVar11 = uVar11 + 1) {
            if (uVar13 <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            iVar14 = iVar14 + arr_00->m_Items[(int)uVar11];
            if (iVar6 < iVar14) {
              uVar15 = uVar11;
              break;
            }
          }
          if ((uint)arr->max_length <= uVar15) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          iVar17 = arr->m_Items[(int)uVar15];
        }
        SVar9.fields.Point = iVar17;
        SVar9.fields.Number = iVar16;
        return (ShakeDiceGameManager_PointNumber_o)SVar9.fields;
      }
    }
  }
  goto LAB_181d4e794;
}


// ==== ShakeDiceControl$$RandomInValueReturnKey @ 181d4e830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ShakeDiceControl__RandomInValueReturnKey
                  (ShakeDiceControl_o *__this,System_Int32_array *value,int32_t roll,
                  MethodInfo *method)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (value == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)value->max_length;
  uVar3 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return uVar1 - 1;
    }
    if (uVar1 <= uVar3) break;
    iVar4 = iVar4 + value->m_Items[(int)uVar3];
    if (roll < iVar4) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
  }
  uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar2,0);
}


// ==== ShakeDiceControl$$Open @ 181d4e890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceControl__Open(ShakeDiceControl_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager_o *__this_00;
  
  __this_00 = (__this->fields).gameManager;
  if (__this_00 == (ShakeDiceGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ShakeDiceGameManager__NormalOpen(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceControl.<>c__DisplayClass5_0$$<AIRound>b__0 @ 181d4e8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceControl_<>c__DisplayClass5_0__<AIRound>b__0
               (ShakeDiceControl___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  ShakeDiceControl_o *pSVar1;
  ShakeDiceGameManager_o *pSVar2;
  ShakeDiceGameManager_PersonSeats_o *seat;
  int iVar3;
  int iVar4;
  code *pcVar5;
  ShakeDiceGameManager_PointNumber_o SVar6;
  undefined8 uVar7;
  int iVar8;
  ShakeDiceGameManager_PersonPointNumber_Fields local_38;
  
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cef00 = pcVar5;
  }
  iVar3 = (*DAT_1826cef00)(0);
  pSVar1 = (__this->fields).__4__this;
  if (iVar3 < (__this->fields)._follow) {
    seat = (__this->fields).seat;
    if (pSVar1 != (ShakeDiceControl_o *)0x0) {
      uVar7._0_4_ = (__this->fields).person.fields.personId;
      uVar7._4_4_ = (__this->fields).person.fields.Number;
      iVar3 = (__this->fields).person.fields.Point;
      iVar8 = 4;
      if (iVar3 == 6) {
        iVar8 = 0;
      }
      local_38._0_8_ = uVar7;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cef00 = pcVar5;
      }
      iVar4 = (*DAT_1826cef00)(0,iVar8 + 6);
      local_38.Point = iVar3;
      if (iVar4 < iVar8) {
        local_38._0_8_ = uVar7;
        SVar6 = ShakeDiceControl__AddPoint
                          (pSVar1,(ShakeDiceGameManager_PersonPointNumber_o *)&local_38,seat,
                           (MethodInfo *)0x0);
      }
      else if (iVar4 < iVar8 + 4) {
        local_38._0_8_ = uVar7;
        SVar6 = ShakeDiceControl__AddNumber
                          (pSVar1,(ShakeDiceGameManager_PersonPointNumber_o *)&local_38,seat,
                           (MethodInfo *)0x0);
      }
      else {
        local_38._0_8_ = uVar7;
        SVar6 = ShakeDiceControl________
                          (pSVar1,(ShakeDiceGameManager_PersonPointNumber_o *)&local_38,seat,
                           (MethodInfo *)0x0);
      }
      pSVar1 = (__this->fields).__4__this;
      if ((pSVar1 != (ShakeDiceControl_o *)0x0) &&
         (pSVar2 = (pSVar1->fields).gameManager, pSVar2 != (ShakeDiceGameManager_o *)0x0)) {
        ShakeDiceGameManager__SetNowRoundPointNumber
                  (pSVar2,SVar6.fields.Number,SVar6.fields.Point,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else if ((pSVar1 != (ShakeDiceControl_o *)0x0) &&
          (pSVar2 = (pSVar1->fields).gameManager, pSVar2 != (ShakeDiceGameManager_o *)0x0)) {
    ShakeDiceGameManager__NormalOpen(pSVar2,(MethodInfo *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


