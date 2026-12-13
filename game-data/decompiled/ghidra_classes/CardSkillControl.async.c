// ==== CardSkillControl.<AIRoundStart>d__9$$MoveNext -> FUN_1804b1c50 @ 1804b1c50

void FUN_1804b1c50(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  CardSkillControl_o *__this;
  System_Collections_Generic_List_CSCard__o *pSVar4;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar5;
  CardSkillPlayer_o *pCVar6;
  CardSkillGameManager_o *pCVar7;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar8;
  bool bVar9;
  char cVar10;
  SmallGame_CSCardData_o *__this_00;
  SmallGame_CSCardData_o *pSVar11;
  SmallGame_CSCard_array *pSVar12;
  CardSkillCard_o *card;
  CardSkillControl_AIoperation_array *pCVar13;
  TimeAsyncUtil_o *__this_01;
  undefined8 uVar14;
  int iVar15;
  int length;
  uint uVar16;
  ET_ETTask_bool__o *pEVar17;
  float time;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c34fb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f174 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34fb = '\x01';
  }
  __this = *(CardSkillControl_o **)(param_1 + 10);
  if (*param_1 != 0) {
    if (__this == (CardSkillControl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar6 = (__this->fields).AI;
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pCVar6->fields).point;
    if ((iVar3 < 1) || (iVar15 = 1, iVar3 != (pCVar6->fields).maxRoundPoint)) {
      iVar15 = 0;
    }
    (__this->fields).nextPoint = iVar15;
    pCVar7 = (__this->fields).gameManager;
    if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CardSkillPlayer__set_curRoundPoint
              (pCVar6,iVar15 + (pCVar7->fields).roundPoint,(MethodInfo *)0x0);
    pCVar6 = (__this->fields).AI;
    pCVar7 = (__this->fields).gameManager;
    if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar6->fields).maxRoundPoint = (__this->fields).nextPoint + (pCVar7->fields).roundPoint;
    pCVar6 = (__this->fields).AI;
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pCVar6->fields).handCards;
    if (pSVar4 == (System_Collections_Generic_List_CSCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar4->fields)._size;
    pCVar7 = (__this->fields).gameManager;
    if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar15 = (pCVar7->fields).maxHandCard;
    length = (pCVar7->fields).normalCardNum;
    if (iVar15 - length <= iVar3) {
      if (iVar15 <= iVar3) goto LAB_1804b1f10;
      length = iVar15 - iVar3;
    }
    if (length < 1) goto LAB_1804b1f10;
    __this_00 = CardSkillGameManager__get_CardDatum(pCVar7,(MethodInfo *)0x0);
    pCVar7 = (__this->fields).gameManager;
    if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = CardSkillGameManager__get_CardDatum(pCVar7,(MethodInfo *)0x0);
    if (pSVar11 == (SmallGame_CSCardData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pSVar11->fields).gettableNormalCards;
    if (pSVar4 == (System_Collections_Generic_List_CSCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (SmallGame_CSCard_array *)
              System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                        (pSVar4,Method_System_Collections_Generic_List<CSCard>_ToArray__);
    if (__this_00 == (SmallGame_CSCardData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = SmallGame_CSCardData__RollCard(__this_00,pSVar12,length,(MethodInfo *)0x0);
    uVar16 = 0;
    if (pSVar12 == (SmallGame_CSCard_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      uVar1 = (uint)pSVar12->max_length;
      if ((int)uVar1 <= (int)uVar16) goto LAB_1804b1f10;
      pCVar6 = (__this->fields).AI;
      if (uVar1 <= uVar16) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      CardSkillPlayer__AddHandCards(pCVar6,pSVar12->m_Items[(int)uVar16],(MethodInfo *)0x0);
      pCVar7 = (__this->fields).gameManager;
      pCVar6 = (__this->fields).AI;
      if (pCVar6 == (CardSkillPlayer_o *)0x0) break;
      pSVar5 = (pCVar6->fields).cards;
      if (pSVar5 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      card = (CardSkillCard_o *)
             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar5,6);
      if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      CardSkillGameManager__BuffOn(pCVar7,card,(MethodInfo *)0x0);
      pCVar7 = (__this->fields).gameManager;
      if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      CardSkillGameManager__ShowLeaderUI(pCVar7,false,(MethodInfo *)0x0);
      uVar16 = uVar16 + 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
    pEVar17 = (ET_ETTask_bool__o *)0x0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar17->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar17);
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  while( true ) {
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar17);
LAB_1804b1f10:
    if (__this == (CardSkillControl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar6 = (__this->fields).AI;
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar9 = CardSkillPlayer__AllowIntoBattle(pCVar6,(MethodInfo *)0x0);
    if (!bVar9) {
      pCVar6 = (__this->fields).AI;
      if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar9 = CardSkillPlayer__AllowIntoAttack(pCVar6,(MethodInfo *)0x0);
      if (!bVar9) break;
    }
    pCVar6 = (__this->fields).AI;
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar6->fields).point < 1) break;
    pCVar7 = (__this->fields).gameManager;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Equality(pCVar7);
    if (cVar10 != '\0') break;
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    pCVar6 = (__this->fields).AI;
    if (pCVar6 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CardSkillControl__OnRound(__this,(pCVar6->fields).point,(MethodInfo *)0x0);
    pSVar8 = (__this->fields).operations;
    if (pSVar8 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar8->fields)._size < 1) break;
    pCVar13 = (CardSkillControl_AIoperation_array *)FUN_180013790();
    time = CardSkillControl__GetDelayTime(__this,pCVar13,(MethodInfo *)0x0);
    if ((__this->fields).operations ==
        (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar13 = (CardSkillControl_AIoperation_array *)FUN_180013790();
    CardSkillControl__ActionOperation(__this,pCVar13,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar17 = TimeAsyncUtil__WaitAsync(__this_01,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar17;
    if ((pEVar17->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar17;
      FUN_18123dc30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CardSkillControl_<AIRoundStart>d__9>__
                   );
      return;
    }
  }
  pCVar7 = (__this->fields).gameManager;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Inequality(pCVar7,0,0);
  if (cVar10 != '\0') {
    pCVar7 = (__this->fields).gameManager;
    if (pCVar7 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CardSkillGameManager__NextRound(pCVar7,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) == 0) {
    return;
  }
  FUN_180c999f0();
  return;
}


// ==== CardSkillControl.<ActionOperation>d__12$$MoveNext -> FUN_1804b21e0 @ 1804b21e0

void FUN_1804b21e0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  uint uVar2;
  CardSkillControl_o *__this;
  CardSkillGameManager_o *pCVar3;
  CardSkillPlayer_o *__this_00;
  longlong lVar4;
  char cVar5;
  int32_t iVar6;
  TimeAsyncUtil_o *__this_01;
  undefined8 uVar7;
  int iVar8;
  ET_ETTask_bool__o *pEVar9;
  float time;
  ET_ETTask_bool__o *local_res10;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3574 == '\0') {
    local_48._0_4_ = 0;
    local_48[4] = false;
    local_48._5_3_ = 0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f178 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3574 = '\x01';
  }
  __this = *(CardSkillControl_o **)(param_1 + 10);
  if (*param_1 != 0) {
    param_1[0xe] = 0;
    iVar8 = 0;
    time = DAT_18236609c;
    goto LAB_1804b22d2;
  }
  pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
  if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
    pEVar9 = (ET_ETTask_bool__o *)0x0;
  }
  else {
    bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar9);
    }
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = -1;
  time = DAT_18236609c;
  do {
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar9);
    do {
      do {
        param_1[0xe] = param_1[0xe] + 1;
        iVar8 = param_1[0xe];
LAB_1804b22d2:
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(*(longlong *)(param_1 + 0xc) + 0x18) <= iVar8) {
          *param_1 = -2;
          if (*(longlong *)(param_1 + 2) == 0) {
            return;
          }
          FUN_180c999f0();
          return;
        }
        if (__this == (CardSkillControl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pCVar3 = (__this->fields).gameManager;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(pCVar3);
      } while (cVar5 == '\0');
      __this_00 = (__this->fields).player;
      if (__this_00 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar6 = CardSkillPlayer__get_HP(__this_00,(MethodInfo *)0x0);
    } while (iVar6 < 1);
    lVar4 = *(longlong *)(param_1 + 0xc);
    uVar2 = param_1[0xe];
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar4 + 0x18) <= uVar2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    local_48._0_8_ = *(undefined8 *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 0xc);
    local_48._8_4_ = *(undefined4 *)(lVar4 + 0x28 + (longlong)(int)uVar2 * 0xc);
    CardSkillControl__OnOperation
              (__this,(CardSkillControl_AIoperation_o *)local_48,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = TimeAsyncUtil__WaitAsync(__this_01,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
  } while ((pEVar9->fields).state != 0);
  *param_1 = 0;
  *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar9;
  FUN_18123de10(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CardSkillControl_<ActionOperation>d__12>__
               );
  return;
}


