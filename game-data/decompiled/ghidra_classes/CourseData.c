// ==== CourseData$$set_delivercertificate @ 1806cd4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseData__set_delivercertificate(CourseData_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  AbilityImproveSystem_o *__this_00;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f1 = '\x01';
  }
  (__this->fields)._delivercertificate = value;
  if (value == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar3->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806cd641;
    cVar7 = FUN_180002540(pSVar4,0xbbf);
    if (cVar7 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar6 = (pFVar5->fields).signaltasklist,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cd641;
      cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______2726b68);
      if (cVar7 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1806cd641;
        FrameWork_TaskManager__RemoveSignalToList(pFVar5,STR______2726b68,(MethodInfo *)0x0);
      }
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetAbilitySystem, __this_00 != (AbilityImproveSystem_o *)0x0)) {
    AbilityImproveSystem__SetCurValueById(__this_00,0x413,value,(MethodInfo *)0x0);
    return;
  }
LAB_1806cd641:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseData$$set_electricWeldercertificate @ 1806cd650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseData__set_electricWeldercertificate
               (CourseData_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  AbilityImproveSystem_o *__this_00;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ec4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40cb = '\x01';
  }
  (__this->fields)._electricWeldercertificate = value;
  if (value == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar3->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806cd7e1;
    cVar7 = FUN_180002540(pSVar4,0xbbf);
    if (cVar7 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar6 = (pFVar5->fields).signaltasklist,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cd7e1;
      cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______2726b68);
      if (cVar7 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1806cd7e1;
        FrameWork_TaskManager__RemoveSignalToList(pFVar5,STR______2726b68,(MethodInfo *)0x0);
      }
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetAbilitySystem, __this_00 != (AbilityImproveSystem_o *)0x0)) {
    AbilityImproveSystem__SetCurValueById(__this_00,0x403,value,(MethodInfo *)0x0);
    return;
  }
LAB_1806cd7e1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseData$$set_AutoRepairmancertificate @ 1806cd7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseData__set_AutoRepairmancertificate(CourseData_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  AbilityImproveSystem_o *__this_00;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13eac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f0 = '\x01';
  }
  (__this->fields)._AutoRepairmancertificate = value;
  if (value == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar3->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806cd981;
    cVar7 = FUN_180002540(pSVar4,0xbbf);
    if (cVar7 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar6 = (pFVar5->fields).signaltasklist,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cd981;
      cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______2726b68);
      if (cVar7 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1806cd981;
        FrameWork_TaskManager__RemoveSignalToList(pFVar5,STR______2726b68,(MethodInfo *)0x0);
      }
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetAbilitySystem, __this_00 != (AbilityImproveSystem_o *)0x0)) {
    AbilityImproveSystem__SetCurValueById(__this_00,0x402,value,(MethodInfo *)0x0);
    return;
  }
LAB_1806cd981:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseData$$set_cookcertificate @ 1806cd990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseData__set_cookcertificate(CourseData_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  AbilityImproveSystem_o *__this_00;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13eb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f9 = '\x01';
  }
  (__this->fields)._cookcertificate = value;
  if (value == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar3->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806cdb21;
    cVar7 = FUN_180002540(pSVar4,0xbbf);
    if (cVar7 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar6 = (pFVar5->fields).signaltasklist,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cdb21;
      cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______2726b68);
      if (cVar7 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1806cdb21;
        FrameWork_TaskManager__RemoveSignalToList(pFVar5,STR______2726b68,(MethodInfo *)0x0);
      }
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetAbilitySystem, __this_00 != (AbilityImproveSystem_o *)0x0)) {
    AbilityImproveSystem__SetCurValueById(__this_00,0x404,value,(MethodInfo *)0x0);
    return;
  }
LAB_1806cdb21:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseData$$.ctor @ 1806cdb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseData___ctor(CourseData_o *__this,MethodInfo *method)

{
  (__this->fields).CurStudyCourseId = -1;
  return;
}


