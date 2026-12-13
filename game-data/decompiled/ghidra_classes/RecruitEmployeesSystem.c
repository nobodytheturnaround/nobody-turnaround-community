// ==== RecruitEmployeesSystem$$InitData @ 1805cdb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeesSystem__InitData(RecruitEmployeesSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  FrameWork_SaveManager_o *pFVar6;
  FrameWork_PlayerBaseData_o *pFVar7;
  FrameWork_RecruitEmployeData_o *pFVar8;
  longlong lVar9;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar10;
  RecruitEmployeInfo_o *pRVar11;
  RecruitEmployeInfo_array *pRVar12;
  undefined8 *puVar13;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar18 = 0;
  if (DAT_1826c3ab0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d51c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab0 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
    (__this->fields)._jobCfg = (pFVar5->fields).StaffJobConfigList;
    pSVar14 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar14,Method_System_Collections_Generic_List<RecruitEmployeInfo>__ctor__);
    (__this->fields).recruitEmployeInfoList = pSVar14;
    pSVar14 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar14);
    (__this->fields).haveRecruitEmployeInfoList = pSVar14;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar4->fields).m_SaveManager, pFVar6 != (FrameWork_SaveManager_o *)0x0)) {
      pFVar7 = (pFVar6->fields).basedata;
      if ((pFVar7 == (FrameWork_PlayerBaseData_o *)0x0) ||
         (pFVar8 = (pFVar7->fields).recruitEmployeData,
         pFVar8 == (FrameWork_RecruitEmployeData_o *)0x0)) {
LAB_1805cdde4:
        RecruitEmployeesSystem__CalcEmploye(__this,(MethodInfo *)0x0);
        return;
      }
      pSVar14 = (pFVar8->fields).recruitEmployeInfos;
      if (pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
        if ((pSVar14->fields)._size < 1) goto LAB_1805cdde4;
        lVar19 = 0x20;
        while (pSVar14 = (pFVar8->fields).recruitEmployeInfos,
              pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
          if ((pSVar14->fields)._size <= (int)uVar18) goto LAB_1805cdde4;
          lVar15 = FUN_18011e230(RecruitEmployeesSystem_<>c__DisplayClass4_0_TypeInfo);
          pSVar14 = (pFVar8->fields).recruitEmployeInfos;
          if (pSVar14 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) break;
          if ((uint)(pSVar14->fields)._size <= uVar18) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (lVar15 == 0) break;
          lVar9 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar19 + -0x20);
          *(longlong *)(lVar15 + 0x10) = lVar9;
          pSVar10 = (__this->fields)._jobCfg;
          lVar16 = FUN_18011e230(System_Predicate<StaffJobConfig>_TypeInfo);
          puVar13 = Method_RecruitEmployeesSystem_<>c__DisplayClass4_0_<InitData>b__0__;
          *(undefined8 *)(lVar16 + 0x10) =
               *Method_RecruitEmployeesSystem_<>c__DisplayClass4_0_<InitData>b__0__;
          *(undefined8 **)(lVar16 + 0x28) = puVar13;
          *(longlong *)(lVar16 + 0x20) = lVar15;
          if (pSVar10 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) break;
          uVar17 = System_Collections_Generic_List<ulong>__Find
                             (pSVar10,lVar16,
                              Method_System_Collections_Generic_List<StaffJobConfig>_Find__);
          if (lVar9 == 0) break;
          *(undefined8 *)(lVar9 + 0x60) = uVar17;
          if (*(longlong *)(lVar15 + 0x10) == 0) break;
          *(undefined1 *)(*(longlong *)(lVar15 + 0x10) + 0x48) = 0;
          pSVar14 = (__this->fields).haveRecruitEmployeInfoList;
          pRVar11 = *(RecruitEmployeInfo_o **)(lVar15 + 0x10);
          if ((pSVar14 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) ||
             (pRVar12 = (pSVar14->fields)._items, pRVar12 == (RecruitEmployeInfo_array *)0x0))
          break;
          iVar2 = (pSVar14->fields)._size;
          if (iVar2 == (int)pRVar12->max_length) {
            puVar13 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<RecruitEmployeInfo>_Add__ + 0x18)
                         + 0xc0) + 0x60);
            (*(code *)*puVar13)(pSVar14,iVar2 + 1,puVar13);
          }
          pRVar12 = (pSVar14->fields)._items;
          uVar3 = (pSVar14->fields)._size;
          (pSVar14->fields)._size = uVar3 + 1;
          if (pRVar12 == (RecruitEmployeInfo_array *)0x0) break;
          if ((uint)pRVar12->max_length <= uVar3) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pRVar12->m_Items[(int)uVar3] = pRVar11;
          piVar1 = &(pSVar14->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar18 = uVar18 + 1;
          lVar19 = lVar19 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem$$CalcEmploye @ 1805cde30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeesSystem__CalcEmploye(RecruitEmployeesSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t jobId;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  RecruitEmployeInfo_o *__this_00;
  undefined8 uVar8;
  int id;
  int iVar9;
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined8 local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  longlong local_50;
  
  if (DAT_1826c3b1a == '\0') {
    local_90 = (System_Collections_Generic_List_StaffJobConfig__o *)0x0;
    lStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4fc + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1a = '\x01';
  }
  local_68 = 0;
  local_78 = local_a8;
  local_98 = 0xffffffff;
  id = 0;
  pSVar2 = (__this->fields).haveRecruitEmployeInfoList;
  local_70 = local_78;
  if ((pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (0 < (pSVar2->fields)._size)) {
    uStack_54 = (pSVar2->fields)._version;
    lStack_88 = (ulonglong)uStack_54 << 0x20;
    local_80 = 0;
    local_90._0_4_ = SUB84(pSVar2,0);
    local_90._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_60 = (undefined4)local_90;
    uStack_5c = local_90._4_4_;
    uStack_58 = 0;
    local_50 = 0;
    local_90 = (System_Collections_Generic_List_StaffJobConfig__o *)pSVar2;
    while (cVar5 = FUN_180c27ae0(&local_60,
                                 Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                ), cVar5 != '\0') {
      if (local_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (id < *(int *)(local_50 + 0x10)) {
        id = *(int *)(local_50 + 0x10);
      }
    }
    local_98 = 0;
    local_a8[0] = 0x57;
  }
  pSVar2 = (__this->fields).recruitEmployeInfoList;
  if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
    if (0 < (pSVar2->fields)._size) {
      System_Array__Clear((pSVar2->fields)._items,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this->fields)._jobCfg;
    if (pSVar3 != (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
      uStack_54 = (pSVar3->fields)._version;
      lStack_88 = (ulonglong)uStack_54 << 0x20;
      local_80 = 0;
      local_90._0_4_ = SUB84(pSVar3,0);
      local_90._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      local_60 = (undefined4)local_90;
      uStack_5c = local_90._4_4_;
      uStack_58 = 0;
      local_50 = 0;
      local_90 = pSVar3;
      do {
        cVar5 = FUN_180c27ae0(&local_60,
                              Method_System_Collections_Generic_List_Enumerator<StaffJobConfig>_MoveNext__
                             );
        lVar4 = local_50;
        if (cVar5 == '\0') {
          *local_78 = 0xcc;
          if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_68,0);
          }
          return;
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cef00 = pcVar7;
        }
        iVar6 = (*DAT_1826cef00)(3);
        for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
          id = id + 1;
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          jobId = *(int32_t *)(lVar4 + 0x10);
          __this_00 = (RecruitEmployeInfo_o *)FUN_18011e230(RecruitEmployeInfo_TypeInfo);
          RecruitEmployeInfo___ctor(__this_00,id,jobId,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).recruitEmployeInfoList;
          if (pSVar2 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar2,__this_00,
                     Method_System_Collections_Generic_List<RecruitEmployeInfo>_Add__);
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem$$AddEmploye @ 1805ce170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeesSystem__AddEmploye
               (RecruitEmployeesSystem_o *__this,RecruitEmployeInfo_o *employe,MethodInfo *method)

{
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3acb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d4f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3acb = '\x01';
  }
  pSVar1 = (__this->fields).haveRecruitEmployeInfoList;
  if (pSVar1 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,employe,Method_System_Collections_Generic_List<RecruitEmployeInfo>_Add__);
  return;
}


// ==== RecruitEmployeesSystem$$RemoveEmploye @ 1805ce210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeesSystem__RemoveEmploye
               (RecruitEmployeesSystem_o *__this,RecruitEmployeInfo_o *employe,MethodInfo *method)

{
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ab6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab6 = '\x01';
  }
  pSVar1 = (__this->fields).haveRecruitEmployeInfoList;
  if (pSVar1 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
LAB_1805ce305:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,employe,
                     Method_System_Collections_Generic_List<RecruitEmployeInfo>_Contains__);
  lVar3 = Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__;
  if (cVar4 != '\0') {
    pSVar1 = (__this->fields).haveRecruitEmployeInfoList;
    if (pSVar1 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_1805ce305;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__ + 0x18) +
                0xc0) + 0x110);
    iVar5 = (*(code *)*puVar2)(pSVar1,employe,puVar2);
    if (-1 < iVar5) {
      puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
    }
  }
  return (bool)cVar4;
}


// ==== RecruitEmployeesSystem$$GetEmployeByJobId @ 1805ce310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_RecruitEmployeInfo__o *
RecruitEmployeesSystem__GetEmployeByJobId
          (RecruitEmployeesSystem_o *__this,int32_t jobId,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d50c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac9 = '\x01';
  }
  lVar2 = FUN_18011e230(RecruitEmployeesSystem_<>c__DisplayClass8_0_TypeInfo);
  if (lVar2 != 0) {
    *(int32_t *)(lVar2 + 0x10) = jobId;
    pSVar4 = (__this->fields).haveRecruitEmployeInfoList;
    lVar3 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
    puVar1 = Method_RecruitEmployeesSystem_<>c__DisplayClass8_0_<GetEmployeByJobId>b__0__;
    *(undefined8 *)(lVar3 + 0x10) =
         *Method_RecruitEmployeesSystem_<>c__DisplayClass8_0_<GetEmployeByJobId>b__0__;
    *(undefined8 **)(lVar3 + 0x28) = puVar1;
    *(longlong *)(lVar3 + 0x20) = lVar2;
    if (pSVar4 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar4,lVar3,
                          Method_System_Collections_Generic_List<RecruitEmployeInfo>_FindAll__);
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem$$GetEmployeByShopType @ 1805ce3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_RecruitEmployeInfo__o *
RecruitEmployeesSystem__GetEmployeByShopType
          (RecruitEmployeesSystem_o *__this,int32_t shopType,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3af4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af4 = '\x01';
  }
  lVar2 = FUN_18011e230(RecruitEmployeesSystem_<>c__DisplayClass9_0_TypeInfo);
  if (lVar2 != 0) {
    *(int32_t *)(lVar2 + 0x10) = shopType;
    pSVar4 = (__this->fields).haveRecruitEmployeInfoList;
    lVar3 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
    puVar1 = Method_RecruitEmployeesSystem_<>c__DisplayClass9_0_<GetEmployeByShopType>b__0__;
    *(undefined8 *)(lVar3 + 0x10) =
         *Method_RecruitEmployeesSystem_<>c__DisplayClass9_0_<GetEmployeByShopType>b__0__;
    *(undefined8 **)(lVar3 + 0x28) = puVar1;
    *(longlong *)(lVar3 + 0x20) = lVar2;
    if (pSVar4 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar4,lVar3,
                          Method_System_Collections_Generic_List<RecruitEmployeInfo>_FindAll__);
      return pSVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem$$GetEmployeByEmployeId @ 1805ce4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RecruitEmployeInfo_o *
RecruitEmployeesSystem__GetEmployeByEmployeId
          (RecruitEmployeesSystem_o *__this,int32_t employeId,MethodInfo *method)

{
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  RecruitEmployeInfo_o *pRVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b01 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b01 = '\x01';
  }
  lVar3 = FUN_18011e230(RecruitEmployeesSystem_<>c__DisplayClass10_0_TypeInfo);
  if (lVar3 != 0) {
    *(int32_t *)(lVar3 + 0x10) = employeId;
    pSVar1 = (__this->fields).haveRecruitEmployeInfoList;
    lVar4 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
    puVar2 = Method_RecruitEmployeesSystem_<>c__DisplayClass10_0_<GetEmployeByEmployeId>b__0__;
    *(undefined8 *)(lVar4 + 0x10) =
         *Method_RecruitEmployeesSystem_<>c__DisplayClass10_0_<GetEmployeByEmployeId>b__0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar2;
    *(longlong *)(lVar4 + 0x20) = lVar3;
    if (pSVar1 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      pRVar5 = (RecruitEmployeInfo_o *)
               System_Collections_Generic_List<ulong>__Find
                         (pSVar1,lVar4,
                          Method_System_Collections_Generic_List<RecruitEmployeInfo>_Find__);
      return pRVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem$$UpdateDay @ 1805ce5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployeesSystem__UpdateDay(RecruitEmployeesSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar1;
  char cVar2;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong local_18;
  
  if (DAT_1826c3b1f == '\0') {
    local_40 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d52c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1f = '\x01';
  }
  RecruitEmployeesSystem__CalcEmploye(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).haveRecruitEmployeInfoList;
  if (pSVar1 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_1c = (pSVar1->fields)._version;
  lStack_38 = (ulonglong)uStack_1c << 0x20;
  local_30 = 0;
  local_40._0_4_ = SUB84(pSVar1,0);
  local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_28 = (undefined4)local_40;
  uStack_24 = local_40._4_4_;
  uStack_20 = 0;
  local_18 = 0;
  local_40 = pSVar1;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return;
    }
    if (local_18 == 0) break;
    *(undefined1 *)(local_18 + 0x48) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployeesSystem.<>c__DisplayClass4_0$$<InitData>b__0 @ 1805ce6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeesSystem_<>c__DisplayClass4_0__<InitData>b__0
               (RecruitEmployeesSystem___c__DisplayClass4_0_o *__this,StaffJobConfig_o *e,
               MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (StaffJobConfig_o *)0x0) ||
     (pRVar1 = (__this->fields).item, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).jobID == (pRVar1->fields).jobId;
}


// ==== RecruitEmployeesSystem.<>c__DisplayClass8_0$$<GetEmployeByJobId>b__0 @ 1805ce700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeesSystem_<>c__DisplayClass8_0__<GetEmployeByJobId>b__0
               (RecruitEmployeesSystem___c__DisplayClass8_0_o *__this,RecruitEmployeInfo_o *e,
               MethodInfo *method)

{
  if (e == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).jobId == (__this->fields).jobId;
}


// ==== RecruitEmployeesSystem.<>c__DisplayClass9_0$$<GetEmployeByShopType>b__0 @ 1805ce720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployeesSystem_<>c__DisplayClass9_0__<GetEmployeByShopType>b__0
               (RecruitEmployeesSystem___c__DisplayClass9_0_o *__this,RecruitEmployeInfo_o *e,
               MethodInfo *method)

{
  StaffJobConfig_o *pSVar1;
  
  if ((e == (RecruitEmployeInfo_o *)0x0) ||
     (pSVar1 = (e->fields).jobInfo, pSVar1 == (StaffJobConfig_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields).shopType == (__this->fields).shopType;
}


