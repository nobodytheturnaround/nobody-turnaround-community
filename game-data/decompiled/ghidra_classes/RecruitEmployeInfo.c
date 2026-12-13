// ==== RecruitEmployeInfo.<>c__DisplayClass17_0$$<.ctor>b__0 @ 1803f3ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeInfo_<>c__DisplayClass17_0__<_ctor>b__0
               (RecruitEmployeInfo___c__DisplayClass17_0_o *__this,StaffJobConfig_o *e,
               MethodInfo *method)

{
  if (e == (StaffJobConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).jobID == (__this->fields).jobId;
}


// ==== RecruitEmployeInfo$$.ctor @ 1805c61f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo___ctor
               (RecruitEmployeInfo_o *__this,int32_t id,int32_t jobId,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar6;
  System_Int32_array *pSVar7;
  StaffNameConfig_o *pSVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int32_t iVar15;
  System_Collections_Generic_List_int__o *pSVar16;
  longlong lVar17;
  longlong lVar18;
  StaffJobConfig_o *pSVar19;
  code *pcVar20;
  System_String_o *pSVar21;
  System_Collections_Generic_List_T__o *pSVar22;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  int num;
  longlong lVar26;
  float fVar27;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar25 = 0;
  if (DAT_1826c3b24 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4dc + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b24 = '\x01';
  }
  (__this->fields).isWorking = true;
  pSVar16 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar16);
  (__this->fields).skillSocreList = pSVar16;
  lVar17 = FUN_18011e230(RecruitEmployeInfo_<>c__DisplayClass17_0_TypeInfo);
  if (lVar17 != 0) {
    *(int32_t *)(lVar17 + 0x10) = jobId;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1805c682d;
    pSVar4 = (pFVar3->fields).StaffJobConfigList;
    pSVar5 = (pFVar3->fields).StaffParaConfigDic;
    pSVar6 = (pFVar3->fields).StaffNameConfigList;
    lVar18 = FUN_18011e230(System_Predicate<StaffJobConfig>_TypeInfo);
    puVar9 = Method_RecruitEmployeInfo_<>c__DisplayClass17_0_<_ctor>b__0__;
    *(undefined8 *)(lVar18 + 0x10) = *Method_RecruitEmployeInfo_<>c__DisplayClass17_0_<_ctor>b__0__;
    *(undefined8 **)(lVar18 + 0x28) = puVar9;
    *(longlong *)(lVar18 + 0x20) = lVar17;
    if (pSVar4 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) goto LAB_1805c682d;
    pSVar19 = (StaffJobConfig_o *)
              System_Collections_Generic_List<ulong>__Find
                        (pSVar4,lVar18,Method_System_Collections_Generic_List<StaffJobConfig>_Find__
                        );
    if (pSVar19 == (StaffJobConfig_o *)0x0) {
      return;
    }
    (__this->fields).employeId = id;
    (__this->fields).jobId = *(int32_t *)(lVar17 + 0x10);
    (__this->fields).jobInfo = pSVar19;
    (__this->fields).mood = 100;
    (__this->fields).totalSalary = 0;
    (__this->fields).totalWorkerDay = 0;
    (__this->fields).haveChangeSalaryTotay = false;
    num = 1;
    lVar17 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar17);
    if ((pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) ||
       (uVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar5,STR_WeightLv1_26fbb18,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__),
       lVar17 == 0)) goto LAB_1805c682d;
    FUN_180003cf0(lVar17,uVar10);
    uVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WeightLv2_26fbf38,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    FUN_180003cf0(lVar17,uVar10);
    uVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WeightLv3_26fb088,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    FUN_180003cf0(lVar17,uVar10);
    iVar11 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WeightLv1_26fbb18,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WeightLv2_26fbf38,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar13 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WeightLv3_26fb088,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cef00 = pcVar20;
    }
    iVar12 = (*DAT_1826cef00)(0,iVar12 + iVar13 + iVar11);
    lVar26 = 0x20;
    lVar18 = 0x20;
    iVar11 = 0;
    for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(lVar17 + 0x18); uVar24 = uVar24 + 1) {
      if (*(uint *)(lVar17 + 0x18) <= uVar24) goto LAB_1805c68bf;
      iVar13 = *(int *)(lVar18 + *(longlong *)(lVar17 + 0x10)) + iVar11;
      if ((iVar11 <= iVar12) && (iVar12 < iVar13)) {
        num = uVar24 + 1;
        break;
      }
      lVar18 = lVar18 + 4;
      iVar11 = iVar13;
    }
    (__this->fields).level = num;
    pSVar7 = (pSVar19->fields).expList;
    if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805c682d;
    if ((uint)pSVar7->max_length <= num - 1U) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    (__this->fields).exp = pSVar7->m_Items[(longlong)num + -1];
    uVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_ExpectSalaryMin_26fba60,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    uVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_ExpectSalaryMax_26fbc20,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar15 = UnityEngine_Random__RandomRangeInt(uVar10,uVar14,0);
    (__this->fields).salaryParm = iVar15;
    iVar15 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
    (__this->fields).salary = iVar15;
    pSVar7 = (pSVar19->fields).salaryList;
    if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805c682d;
    if ((uint)pSVar7->max_length <= num - 1U) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    iVar11 = pSVar7->m_Items[(longlong)num + -1];
    iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_RecuitMulti_26fb158,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    (__this->fields).fee = (int)(((float)iVar12 / DAT_1823666f8) * (float)iVar11);
    if (pSVar6 == (System_Collections_Generic_List_StaffNameConfig__o *)0x0) goto LAB_1805c682d;
    iVar15 = (pSVar6->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cef00 = pcVar20;
    }
    uVar24 = (*DAT_1826cef00)(0,iVar15);
    if (DAT_1826cf1f0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cf1f0 = pcVar20;
    }
    fVar27 = (float)(*DAT_1826cf1f0)();
    if (DAT_182365e44 < fVar27) {
      (__this->fields).sex = 1;
      if ((uint)(pSVar6->fields)._size <= uVar24) goto LAB_1805c68bf;
      pSVar8 = ((pSVar6->fields)._items)->m_Items[(int)uVar24];
      if (pSVar8 == (StaffNameConfig_o *)0x0) goto LAB_1805c682d;
      pSVar21 = (pSVar8->fields).maleName;
    }
    else {
      (__this->fields).sex = 0;
      if ((uint)(pSVar6->fields)._size <= uVar24) goto LAB_1805c68bf;
      pSVar8 = ((pSVar6->fields)._items)->m_Items[(int)uVar24];
      if (pSVar8 == (StaffNameConfig_o *)0x0) goto LAB_1805c682d;
      pSVar21 = (pSVar8->fields).femaleName;
    }
    (__this->fields).name = pSVar21;
    if ((pSVar19->fields).jobID != 1) {
      return;
    }
    pSVar16 = (__this->fields).skillSocreList;
    if (pSVar16 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar16->fields)._size != 0) {
        return;
      }
      uVar10 = UnityEngine_Random__RandomRangeInt(0,0x14);
      FUN_180003cf0(pSVar16,uVar10);
      pSVar16 = (__this->fields).skillSocreList;
      uVar10 = UnityEngine_Random__RandomRangeInt(0,0x14);
      if (pSVar16 != (System_Collections_Generic_List_int__o *)0x0) {
        FUN_180003cf0(pSVar16,uVar10);
        pSVar16 = (__this->fields).skillSocreList;
        uVar10 = UnityEngine_Random__RandomRangeInt(0,0x14);
        if (pSVar16 != (System_Collections_Generic_List_int__o *)0x0) {
          FUN_180003cf0(pSVar16,uVar10);
          pSVar16 = (__this->fields).skillSocreList;
          uVar10 = UnityEngine_Random__RandomRangeInt(0,0x14);
          if (pSVar16 != (System_Collections_Generic_List_int__o *)0x0) {
            FUN_180003cf0(pSVar16,uVar10);
            if (4 < num) {
              num = 4;
            }
            pSVar22 = (System_Collections_Generic_List_T__o *)
                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(pSVar22);
            if (pSVar22 != (System_Collections_Generic_List_T__o *)0x0) {
              FUN_180003cf0(pSVar22,0);
              FUN_180003cf0(pSVar22,1);
              FUN_180003cf0(pSVar22,2);
              FUN_180003cf0(pSVar22,3);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar22 = Tools__ListRandom<int>(pSVar22,num,Method_Tools_ListRandom<int>__);
              if (pSVar22 != (System_Collections_Generic_List_T__o *)0x0) {
                while( true ) {
                  uVar24 = (pSVar22->fields)._size;
                  if ((int)uVar24 <= (int)uVar25) {
                    return;
                  }
                  if (uVar24 <= uVar25) break;
                  pSVar16 = (__this->fields).skillSocreList;
                  uVar24 = *(uint *)((longlong)((pSVar22->fields)._items)->m_Items + lVar26 + -0x20)
                  ;
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar20 == (code *)0x0) {
                      uVar23 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cef00 = pcVar20;
                  }
                  iVar15 = (*DAT_1826cef00)(0x28);
                  if (pSVar16 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805c682d;
                  if ((uint)(pSVar16->fields)._size <= uVar24) break;
                  pSVar7 = (pSVar16->fields)._items;
                  if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805c682d;
                  if ((uint)pSVar7->max_length <= uVar24) {
                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar23,0);
                  }
                  pSVar7->m_Items[(int)uVar24] = iVar15;
                  piVar1 = &(pSVar16->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  uVar25 = uVar25 + 1;
                  lVar26 = lVar26 + 4;
                }
LAB_1805c68bf:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
            }
          }
        }
      }
    }
  }
LAB_1805c682d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeInfo$$get_ExpectSalary @ 1805c68d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__get_ExpectSalary(RecruitEmployeInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  StaffJobConfig_o *pSVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a83 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a83 = '\x01';
  }
  pSVar2 = (__this->fields).jobInfo;
  if ((pSVar2 == (StaffJobConfig_o *)0x0) ||
     (pSVar3 = (pSVar2->fields).salaryList, pSVar3 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = (__this->fields).level;
  if ((uint)pSVar3->max_length <= iVar4 - 1U) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  iVar4 = pSVar3->m_Items[(longlong)iVar4 + -1];
  iVar1 = (__this->fields).salaryParm;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar4 = UnityEngine_Mathf__FloorToInt(((float)(iVar1 * iVar4) / DAT_1823666f8) / DAT_1823663b4,0);
  return (iVar4 + 1) * 5;
}


// ==== RecruitEmployeInfo$$get_ExpectSalaryNextLevel @ 1805c69c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__get_ExpectSalaryNextLevel
                  (RecruitEmployeInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  StaffJobConfig_o *pSVar3;
  System_Int32_array *pSVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b07 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b07 = '\x01';
  }
  uVar1 = (__this->fields).level;
  if (4 < (int)uVar1) {
    return -1;
  }
  pSVar3 = (__this->fields).jobInfo;
  if ((pSVar3 == (StaffJobConfig_o *)0x0) ||
     (pSVar4 = (pSVar3->fields).salaryList, pSVar4 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar4->max_length <= uVar1) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  iVar5 = pSVar4->m_Items[(int)uVar1];
  iVar2 = (__this->fields).salaryParm;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar5 = UnityEngine_Mathf__FloorToInt(((float)(iVar2 * iVar5) / DAT_1823666f8) / DAT_1823663b4,0);
  return (iVar5 + 1) * 5;
}


// ==== RecruitEmployeInfo$$GetMoodChangeBySalary @ 1805c6ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__GetMoodChangeBySalary
                  (RecruitEmployeInfo_o *__this,int32_t salaryNew,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  
  iVar1 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
  fVar2 = (float)(salaryNew - iVar1) * DAT_1823666f8;
  iVar1 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
  return (int)(fVar2 / (float)iVar1);
}


// ==== RecruitEmployeInfo$$GetMoodValueBySalary @ 1805c6b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__GetMoodValueBySalary
                  (RecruitEmployeInfo_o *__this,int32_t salaryNew,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3afd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3afd = '\x01';
  }
  iVar1 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
  fVar3 = (float)(salaryNew - iVar1) * DAT_1823666f8;
  iVar1 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar2 = (int)(fVar3 / (float)iVar1) + 0x32;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (100 < iVar2) {
    return 100;
  }
  return iVar2;
}


// ==== RecruitEmployeInfo$$AddExp @ 1805c6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo__AddExp(RecruitEmployeInfo_o *__this,int32_t addExp,MethodInfo *method)

{
  uint uVar1;
  StaffJobConfig_o *pSVar2;
  System_Int32_array *pSVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  
  iVar7 = (__this->fields).exp + addExp;
  pSVar2 = (__this->fields).jobInfo;
  (__this->fields).exp = iVar7;
  if ((pSVar2 == (StaffJobConfig_o *)0x0) ||
     (pSVar3 = (pSVar2->fields).expList, pSVar3 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar3->max_length;
  uVar4 = uVar1;
  while( true ) {
    uVar5 = uVar4;
    uVar4 = uVar5 - 1;
    if ((int)uVar4 < 0) {
      return;
    }
    if (uVar1 <= uVar4) break;
    if (pSVar3->m_Items[(int)uVar4] <= iVar7) {
      (__this->fields).level = uVar5;
      return;
    }
  }
  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar6,0);
}


// ==== RecruitEmployeInfo$$UpdateEmployeeLevel @ 1805c6ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo__UpdateEmployeeLevel
               (RecruitEmployeInfo_o *__this,int32_t salary,MethodInfo *method)

{
  StaffJobConfig_o *pSVar1;
  System_Int32_array *pSVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = (__this->fields).level + 1;
  (__this->fields).level = iVar3;
  if (4 < iVar3) {
    iVar3 = 5;
    (__this->fields).level = 5;
  }
  pSVar1 = (__this->fields).jobInfo;
  if ((pSVar1 == (StaffJobConfig_o *)0x0) ||
     (pSVar2 = (pSVar1->fields).expList, pSVar2 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar2->max_length <= iVar3 - 1U) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  (__this->fields).exp = pSVar2->m_Items[(longlong)iVar3 + -1];
  if (0 < salary) {
    (__this->fields).salary = salary;
  }
  return;
}


// ==== RecruitEmployeInfo$$GetMoodFactor @ 1805c6d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RecruitEmployeInfo__GetMoodFactor(RecruitEmployeInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).mood;
  if (iVar1 < 0x33) {
    return (float)iVar1 / DAT_182366690;
  }
  return (float)(iVar1 + 0x32) * DAT_182365c88;
}


// ==== RecruitEmployeInfo$$SetSalary @ 1805c6d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeInfo__SetSalary
               (RecruitEmployeInfo_o *__this,int32_t salary,bool isPromotion,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  bVar1 = isPromotion;
  if ((__this->fields).haveChangeSalaryTotay == false) {
    bVar1 = true;
  }
  if (bVar1 == false) {
    bVar1 = false;
  }
  else {
    iVar2 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
    iVar3 = RecruitEmployeInfo__get_ExpectSalary(__this,(MethodInfo *)0x0);
    fVar6 = (float)(salary - iVar2) * DAT_1823666f8;
    (__this->fields).salary = salary;
    iVar5 = 0;
    if (DAT_1826c3aaa == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4b8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4bc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3aaa = '\x01';
    }
    iVar4 = (int)(fVar6 / (float)iVar3) + 0x32;
    (__this->fields).mood = iVar4;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((-1 < iVar4) && (iVar5 = iVar4, 100 < iVar4)) {
      iVar5 = 100;
    }
    (__this->fields).mood = iVar5;
    bVar1 = true;
    if (!isPromotion) {
      (__this->fields).haveChangeSalaryTotay = true;
    }
  }
  return bVar1;
}


// ==== RecruitEmployeInfo$$SetSalaryNew @ 1805c6e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeInfo__SetSalaryNew
               (RecruitEmployeInfo_o *__this,int32_t salary,bool isPromotion,MethodInfo *method)

{
  (__this->fields).salary = salary;
  return true;
}


// ==== RecruitEmployeInfo$$AddMood @ 1805c6e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo__AddMood(RecruitEmployeInfo_o *__this,int32_t off,MethodInfo *method)

{
  int iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aaa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aaa = '\x01';
  }
  iVar1 = off + 0x32;
  (__this->fields).mood = iVar1;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (iVar1 < 0) {
    (__this->fields).mood = 0;
    return;
  }
  if (iVar1 < 0x65) {
    (__this->fields).mood = iVar1;
    return;
  }
  (__this->fields).mood = 100;
  return;
}


// ==== RecruitEmployeInfo$$SetMoodValue @ 1805c6f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo__SetMoodValue(RecruitEmployeInfo_o *__this,int32_t _mood,MethodInfo *method)

{
  (__this->fields).mood = _mood;
  return;
}


// ==== RecruitEmployeInfo$$AddMoodNew @ 1805c6f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeInfo__AddMoodNew(RecruitEmployeInfo_o *__this,int32_t off,MethodInfo *method)

{
  int iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3acd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3acd = '\x01';
  }
  iVar1 = off + (__this->fields).mood;
  (__this->fields).mood = iVar1;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (iVar1 < 0) {
    (__this->fields).mood = 0;
    return;
  }
  if (iVar1 < 0x65) {
    (__this->fields).mood = iVar1;
    return;
  }
  (__this->fields).mood = 100;
  return;
}


// ==== RecruitEmployeInfo$$GetAttById @ 1805c7050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__GetAttById(RecruitEmployeInfo_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  StaffJobConfig_o *pSVar2;
  System_Collections_Generic_Dictionary_int__string____o *pSVar3;
  undefined8 *puVar4;
  int iVar5;
  int32_t iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0d = '\x01';
  }
  pSVar2 = (__this->fields).jobInfo;
  if ((pSVar2 != (StaffJobConfig_o *)0x0) &&
     (pSVar3 = (pSVar2->fields).jobAttDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__string____o *)0x0)) {
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_string[]>_ContainsKey__ + 0x18)
                + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar4)(pSVar3,id,puVar4);
    if (iVar5 < 0) {
      return 0;
    }
    pSVar2 = (__this->fields).jobInfo;
    if (((pSVar2 != (StaffJobConfig_o *)0x0) &&
        (pSVar3 = (pSVar2->fields).jobAttDic,
        pSVar3 != (System_Collections_Generic_Dictionary_int__string____o *)0x0)) &&
       (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar3,id,
                           Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__),
       lVar7 != 0)) {
      uVar1 = (__this->fields).level;
      if (*(uint *)(lVar7 + 0x18) <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      uVar8 = *(undefined8 *)(lVar7 + 0x20 + (longlong)(int)uVar1 * 8);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar6 = System_Convert__ToInt32(uVar8,0);
      return iVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeInfo$$GetUpgradeExp @ 1805c7190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RecruitEmployeInfo__GetUpgradeExp(RecruitEmployeInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  StaffJobConfig_o *pSVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = (__this->fields).level;
  iVar4 = -1;
  if ((int)uVar1 < 5) {
    pSVar2 = (__this->fields).jobInfo;
    if ((pSVar2 == (StaffJobConfig_o *)0x0) ||
       (pSVar3 = (pSVar2->fields).expList, pSVar3 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar3->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    iVar4 = pSVar3->m_Items[(int)uVar1] - (__this->fields).exp;
  }
  return iVar4;
}


// ==== RecruitEmployeInfo$$GetJobTitle @ 1805c71e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RecruitEmployeInfo__GetJobTitle(RecruitEmployeInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  StaffJobConfig_o *pSVar2;
  System_String_array *pSVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3ab3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab3 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar2 = (__this->fields).jobInfo;
  if ((pSVar2 != (StaffJobConfig_o *)0x0) &&
     (pSVar3 = (pSVar2->fields).jobTitleList, pSVar3 != (System_String_array *)0x0)) {
    iVar1 = (__this->fields).level;
    if ((uint)pSVar3->max_length <= iVar1 - 1U) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar5 = pSVar3->m_Items[(longlong)iVar1 + -1];
    if (pars != (System_Object_array *)0x0) {
      if (pSVar5 != (System_String_o *)0x0) {
        lVar4 = FUN_18011e180(pSVar5,(((pars->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar5;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        return pSVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


