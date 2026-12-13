// ==== DanceData$$set_IsFirst @ 1805365f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceData__set_IsFirst(DanceData_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).isFirst = value;
  return;
}


// ==== DanceData$$get_AverageScore @ 180627210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DanceData__get_AverageScore(DanceData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3db4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db4 = '\x01';
  }
  pSVar1 = (__this->fields).OperationScore;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar2 = RZInsert__GetSum(pSVar1,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).OperationScore;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return iVar2 / (pSVar1->fields)._size;
}


// ==== DanceData$$get_PositionLevel @ 1806272c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DanceData__get_PositionLevel(DanceData_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  NPCFriendShip_o *pNVar4;
  int32_t iVar5;
  
  iVar5 = 0;
  if (DAT_1826c3de7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1540c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de7 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pNVar4 = PlayerDataSystem__GetNPCShipInfo(__this_00,0x7e2c,(MethodInfo *)0x0);
  if (pNVar4 != (NPCFriendShip_o *)0x0) {
    iVar1 = (pNVar4->fields).friendship;
    if (iVar1 < 0x5a) {
      if (0x31 < iVar1) {
        return 2;
      }
      if (0x13 < iVar1) {
        return 1;
      }
    }
    else {
      iVar5 = 3;
    }
  }
  return iVar5;
}


// ==== DanceData$$get_GetDifficultyLevel @ 1806273a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DanceData__get_GetDifficultyLevel(DanceData_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar4;
  uint uVar5;
  NPCFriendShip_o *pNVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_Int32_array *pSVar11;
  int32_t iVar12;
  int32_t local_res18 [2];
  
  iVar12 = 0;
  if (DAT_1826c3e01 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e01 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar3->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    pNVar6 = PlayerDataSystem__GetNPCShipInfo(__this_00,0x7e2c,(MethodInfo *)0x0);
    if (pNVar6 != (NPCFriendShip_o *)0x0) {
      iVar12 = (pNVar6->fields).friendship;
    }
    plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
    local_res18[0] = (__this->fields).level;
    lVar8 = FUN_18011de60(int_TypeInfo);
    if (plVar7 != (longlong *)0x0) {
      if ((lVar8 != 0) && (lVar9 = FUN_18011e180(lVar8), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar7[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar7[4] = lVar8;
      pSVar4 = (__this->fields).OperationScore;
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res18[0] = RZInsert__GetSum(pSVar4,(MethodInfo *)0x0);
      lVar8 = FUN_18011de60(int_TypeInfo,local_res18);
      if ((lVar8 != 0) && (lVar9 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)
         ) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar7 + 3) < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar7[5] = lVar8;
      pSVar4 = (__this->fields).OperationScore;
      if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
        local_res18[0] = (pSVar4->fields)._size;
        lVar8 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar8 != 0) &&
           (lVar9 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (*(uint *)(plVar7 + 3) < 3) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar7[6] = lVar8;
        local_res18[0] = iVar12;
        lVar8 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar8 != 0) &&
           (lVar9 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (*(uint *)(plVar7 + 3) < 4) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar7[7] = lVar8;
        uVar10 = System_String__Format(STR_level__0__OperationScore__1__Count___26f1200,plVar7,0);
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__Log(uVar10,0);
        pSVar11 = (__this->fields).difficultyLevelNormal;
        if (pSVar11 != (System_Int32_array *)0x0) {
          uVar5 = (__this->fields).level;
          uVar1 = (uint)pSVar11->max_length;
          if ((int)uVar5 < (int)uVar1) {
            if (uVar1 <= uVar5) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
          }
          else {
            pSVar11 = (__this->fields).difficultyLevelHard;
            if (pSVar11 == (System_Int32_array *)0x0) goto LAB_180627662;
            uVar5 = uVar5 - uVar1;
            if ((uint)pSVar11->max_length <= uVar5) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
          }
          return pSVar11->m_Items[(int)uVar5];
        }
      }
    }
  }
LAB_180627662:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DanceData$$AddPoint @ 1806276f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceData__AddPoint(DanceData_o *__this,float number,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  System_Int32_array *pSVar5;
  int iVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3df1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df1 = '\x01';
  }
  pSVar3 = (__this->fields).OperationScore;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    FUN_180003cf0(pSVar3,(int)number);
    iVar6 = (int)number + -0x132;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar4->fields).testVersion == 2) {
        iVar6 = 1;
      }
      pSVar5 = (__this->fields).difficultyLevelNormal;
      if (pSVar5 != (System_Int32_array *)0x0) {
        iVar1 = (__this->fields).level;
        iVar2 = (int)pSVar5->max_length;
        if (iVar1 < iVar2) {
          if (iVar6 < 0) {
            return;
          }
        }
        else if (iVar6 < 0x1e) {
          return;
        }
        pSVar5 = (__this->fields).difficultyLevelHard;
        if (pSVar5 != (System_Int32_array *)0x0) {
          iVar1 = iVar1 + 1;
          if (iVar1 < iVar2 + (int)pSVar5->max_length) {
            (__this->fields).level = iVar1;
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DanceData$$get_GetHighLevel @ 1806277f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DanceData__get_GetHighLevel(DanceData_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e02 = '\x01';
  }
  if (DAT_1826c3db4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db4 = '\x01';
  }
  pSVar2 = (__this->fields).OperationScore;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar3 = RZInsert__GetSum(pSVar2,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).OperationScore;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar2->fields)._size;
  if (iVar3 / iVar1 < 0x129) {
    return false;
  }
  return 8 < iVar1;
}


// ==== DanceData$$LevelUp @ 180627920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceData__LevelUp(DanceData_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  int iVar3;
  
  pSVar1 = (__this->fields).difficultyLevelNormal;
  if ((pSVar1 == (System_Int32_array *)0x0) ||
     (pSVar2 = (__this->fields).difficultyLevelHard, method = (MethodInfo *)0x0,
     pSVar2 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,method);
  }
  iVar3 = (__this->fields).level + 1;
  if (iVar3 < (int)pSVar2->max_length + (int)pSVar1->max_length) {
    (__this->fields).level = iVar3;
  }
  return;
}


// ==== DanceData$$.ctor @ 180627960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DanceData___ctor(DanceData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Int32_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3df5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df5 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).OperationScore = pSVar1;
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_1456763F890A84558F99AFA687C36B9037697848,0)
  ;
  (__this->fields).difficultyLevelNormal = pSVar2;
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_AB434F2ED820934995191E4C1A3C24AB41FF2E2C,0)
  ;
  (__this->fields).difficultyLevelHard = pSVar2;
  return;
}


