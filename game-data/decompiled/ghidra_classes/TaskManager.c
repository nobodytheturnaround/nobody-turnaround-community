// ==== FrameWork.TaskManager$$InitTaskInfo @ 180459540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__InitTaskInfo(FrameWork_TaskManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_briefQuestConfig__o *pSVar6;
  longlong lVar7;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar8;
  undefined8 *puVar9;
  FrameWork_PlayerManager_o *pFVar10;
  PlayerConf_o *pPVar11;
  System_Collections_Generic_List_string__o *pSVar12;
  FrameWork_TaskManager_o *pFVar13;
  System_Collections_Generic_List_int__o *pSVar14;
  PlayerDataSystem_o *__this_00;
  char cVar15;
  int iVar16;
  int32_t iVar17;
  longlong lVar18;
  System_Collections_Generic_List_string__o *pSVar19;
  System_String_o *pSVar20;
  System_String_o *pSVar21;
  System_String_o *taskid;
  undefined8 uVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c331e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a46c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c331e = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18045a174;
  pSVar6 = (pFVar5->fields).briefQuestConfigs;
  uVar24 = 0;
  if (pSVar6 == (System_Collections_Generic_List_briefQuestConfig__o *)0x0) goto LAB_18045a174;
  lVar25 = 0x20;
  lVar23 = 0x20;
  for (; uVar2 = (pSVar6->fields)._size, (int)uVar24 < (int)uVar2; uVar24 = uVar24 + 1) {
    if (uVar2 <= uVar24) goto LAB_18045a17a;
    lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
    pSVar8 = (__this->fields).taskdataCheckDic;
    if ((lVar7 == 0) || (pSVar8 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)
       ) goto LAB_18045a174;
    puVar9 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_TaskData>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar16 = (*(code *)*puVar9)(pSVar8,*(undefined8 *)(lVar7 + 0x10),puVar9);
    if (iVar16 < 0) {
      lVar18 = FUN_18011e230(FrameWork_TaskData_TypeInfo);
      if (lVar18 == 0) goto LAB_18045a174;
      uVar22 = *(undefined8 *)(lVar7 + 0x10);
      *(undefined8 *)(lVar18 + 0x10) = uVar22;
      *(undefined4 *)(lVar18 + 0x1c) = *(undefined4 *)(lVar7 + 0x48);
      *(undefined4 *)(lVar18 + 0x28) = *(undefined4 *)(lVar7 + 0x44);
      pSVar8 = (__this->fields).taskdataCheckDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)
      goto LAB_18045a174;
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_TaskData>_Add__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar9)(pSVar8,uVar22,lVar18,2,puVar9);
    }
    lVar23 = lVar23 + 8;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0)) goto LAB_18045a174;
  pSVar12 = (pPVar11->fields).taskid;
  pSVar19 = (System_Collections_Generic_List_string__o *)
            FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
            (pSVar19,pSVar12,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).holdtasklist = pSVar19;
  pSVar12 = (pPVar11->fields).completetaskid;
  pSVar19 = (System_Collections_Generic_List_string__o *)
            FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
            (pSVar19,pSVar12,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).completetasklist = pSVar19;
  pSVar12 = (pPVar11->fields).taskswithoutRewards;
  pSVar19 = (System_Collections_Generic_List_string__o *)
            FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
            (pSVar19,pSVar12,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskswithoutRewards = pSVar19;
  pSVar12 = (__this->fields).signaltasklist;
  if (pSVar12 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045a174;
  if (0 < (pSVar12->fields)._size) {
    System_Array__Clear((pSVar12->fields)._items,0);
    (pSVar12->fields)._size = 0;
  }
  piVar1 = &(pSVar12->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar12 = (pPVar11->fields).signaltasklist;
  if (pSVar12 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045a174;
  if (0 < (pSVar12->fields)._size) {
    uVar24 = 0;
    while (pSVar12 = (pPVar11->fields).signaltasklist,
          pSVar12 != (System_Collections_Generic_List_string__o *)0x0) {
      uVar2 = (pSVar12->fields)._size;
      if ((int)uVar2 <= (int)uVar24) goto LAB_180459839;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) break;
      pFVar13 = (pFVar4->fields).m_TaskManager;
      if (uVar2 <= uVar24) {
LAB_18045a17a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (pFVar13 == (FrameWork_TaskManager_o *)0x0) break;
      FrameWork_TaskManager__AddSignalToList
                (pFVar13,*(System_String_o **)
                          ((longlong)((pSVar12->fields)._items)->m_Items + lVar25 + -0x20),true,
                 (MethodInfo *)0x0);
      uVar24 = uVar24 + 1;
      lVar25 = lVar25 + 8;
    }
    goto LAB_18045a174;
  }
LAB_180459839:
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (DAT_1826c3348 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3348 = '\x01';
  }
  lVar23 = FUN_18011e230(FrameWork_TaskManager_<loadholdtask>d__9_TypeInfo);
  *(undefined4 *)(lVar23 + 0x10) = 0;
  *(FrameWork_TaskManager_o **)(lVar23 + 0x20) = __this;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18045a174;
  UnityEngine_MonoBehaviour__StartCoroutine(pFVar4);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0)) goto LAB_18045a174;
  iVar17 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
  if (iVar17 == 1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18045a174;
    if ((pFVar4->fields).StroyID == 4) {
      pFVar13 = (pFVar4->fields).m_TaskManager;
      if (pFVar13 == (FrameWork_TaskManager_o *)0x0) goto LAB_18045a174;
      FrameWork_TaskManager__AddSignalToList(pFVar13,STR__________2726ae8,true,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18045a174;
    local_res18[0] = (pFVar4->fields).StroyID;
    if (local_res18[0] == 5) {
      local_res18[0] = 4;
      pSVar20 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
      pSVar21 = STR_Story_27278a8;
      if (DAT_1826c7a7d == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a7d = '\x01';
      }
      if (pSVar21 == (System_String_o *)0x0) {
        pSVar21 = string_TypeInfo->static_fields->Empty;
      }
      if (pSVar20 == (System_String_o *)0x0) {
        pSVar20 = string_TypeInfo->static_fields->Empty;
      }
      if ((pSVar21 == (System_String_o *)0x0) ||
         (pSVar21 = (System_String_o *)
                    (*(pSVar21->klass->vtable)._3_ToString.methodPtr)
                              (pSVar21,(pSVar21->klass->vtable)._3_ToString.method),
         pSVar20 == (System_String_o *)0x0)) goto LAB_18045a174;
      pSVar20 = (System_String_o *)(*(pSVar20->klass->vtable)._3_ToString.methodPtr)(pSVar20);
      if (DAT_1826c7a10 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      taskid = pSVar20;
      if (pSVar21 != (System_String_o *)0x0) {
        iVar16 = (pSVar21->fields).m_stringLength;
        if (iVar16 != 0) {
          taskid = pSVar21;
          if ((pSVar20 != (System_String_o *)0x0) &&
             (iVar3 = (pSVar20->fields).m_stringLength, iVar3 != 0)) {
            taskid = (System_String_o *)FUN_180125890(iVar3 + iVar16);
            if (DAT_1826c7aad == '\0') {
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar15 = DAT_1826c7aad;
            iVar3 = (pSVar21->fields).m_stringLength;
            if (taskid == (System_String_o *)0x0) goto LAB_18045a174;
            if ((taskid->fields).m_stringLength < iVar3) {
              uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(taskid->fields).m_firstChar,&(pSVar21->fields).m_firstChar,iVar3 * 2);
            if (cVar15 == '\0') {
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            iVar3 = (pSVar20->fields).m_stringLength;
            if ((taskid->fields).m_stringLength - iVar16 < iVar3) {
              uVar22 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar22,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(taskid->fields).m_firstChar + iVar16,&(pSVar20->fields).m_firstChar,
                       iVar3 * 2);
          }
          goto LAB_180459d88;
        }
      }
LAB_180459d67:
      if ((taskid == (System_String_o *)0x0) || ((taskid->fields).m_stringLength == 0)) {
        taskid = string_TypeInfo->static_fields->Empty;
      }
    }
    else {
      pSVar20 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res18);
      pSVar21 = STR_Story_27278a8;
      if (DAT_1826c7a7d == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a7d = '\x01';
      }
      if (pSVar21 == (System_String_o *)0x0) {
        pSVar21 = string_TypeInfo->static_fields->Empty;
      }
      if (pSVar20 == (System_String_o *)0x0) {
        pSVar20 = string_TypeInfo->static_fields->Empty;
      }
      if ((pSVar21 == (System_String_o *)0x0) ||
         (pSVar21 = (System_String_o *)
                    (*(pSVar21->klass->vtable)._3_ToString.methodPtr)
                              (pSVar21,(pSVar21->klass->vtable)._3_ToString.method),
         pSVar20 == (System_String_o *)0x0)) goto LAB_18045a174;
      pSVar20 = (System_String_o *)
                (*(pSVar20->klass->vtable)._3_ToString.methodPtr)
                          (pSVar20,(pSVar20->klass->vtable)._3_ToString.method);
      if (DAT_1826c7a10 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      taskid = pSVar20;
      if ((pSVar21 == (System_String_o *)0x0) ||
         (iVar16 = (pSVar21->fields).m_stringLength, iVar16 == 0)) goto LAB_180459d67;
      taskid = pSVar21;
      if ((pSVar20 != (System_String_o *)0x0) &&
         (iVar3 = (pSVar20->fields).m_stringLength, iVar3 != 0)) {
        taskid = (System_String_o *)FUN_180125890(iVar3 + iVar16);
        System_String__FillStringChecked(taskid,0,pSVar21);
        System_String__FillStringChecked(taskid,iVar16,pSVar20);
      }
    }
LAB_180459d88:
    FrameWork_TaskManager__AddCompleteTaskToList(__this,taskid,1,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0))
        || (pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0)) ||
       (pSVar14 = (pPVar11->fields).unlabellist,
       pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18045a174;
    cVar15 = FUN_180002540(pSVar14,0xbbe);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar15 == '\0') {
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0 ||
             (pSVar14 = (pPVar11->fields).unlabellist,
             pSVar14 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_18045a174;
      cVar15 = FUN_180002540(pSVar14,0xbbf);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar15 == '\0') {
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0
            )) || ((pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0 ||
                   (pSVar14 = (pPVar11->fields).unlabellist,
                   pSVar14 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_18045a174;
        cVar15 = FUN_180002540(pSVar14,0xbc0);
        if (cVar15 != '\0') {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
          goto LAB_18045a174;
          FrameWork_TaskManager__AddSignalToList(pFVar13,STR______26f5a50,true,(MethodInfo *)0x0);
        }
      }
      else {
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_18045a174;
        FrameWork_TaskManager__AddSignalToList(pFVar13,STR______2726b68,true,(MethodInfo *)0x0);
      }
    }
    else {
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_18045a174;
      FrameWork_TaskManager__AddSignalToList(pFVar13,STR_______27275e8,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar10 = (pFVar4->fields).m_PlayerManager, pFVar10 == (FrameWork_PlayerManager_o *)0x0
          || (__this_00 = (pFVar10->fields).GetPlayerDataSystem,
             __this_00 == (PlayerDataSystem_o *)0x0)))) goto LAB_18045a174;
      PlayerDataSystem__AddPhoneNPCID(__this_00,0x2969,(MethodInfo *)0x0);
    }
    FrameWork_TaskManager__AddCompleteTaskToList
              (__this,STR_xiaoxiangzi_27276d8,1,false,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    if (((pFVar4->fields).StroyID == 1) && ((pFVar4->fields).testVersion != 2)) {
      pFVar10 = (pFVar4->fields).m_PlayerManager;
      if ((pFVar10 == (FrameWork_PlayerManager_o *)0x0) ||
         (pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
      goto LAB_18045a174;
      iVar17 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
      if (iVar17 == 1) {
        FrameWork_TaskManager__AddTaskToList(__this,STR______2727768,(MethodInfo *)0x0);
        FrameWork_TaskManager__AddTaskToList(__this,STR_______2727010,(MethodInfo *)0x0);
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      if (((pFVar4->fields).StroyID - 4U < 2) && ((pFVar4->fields).testVersion != 2)) {
        pFVar10 = (pFVar4->fields).m_PlayerManager;
        if ((pFVar10 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar10->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_18045a174;
        iVar17 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
        if (iVar17 == 1) {
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR______2727768,1,false,(MethodInfo *)0x0);
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR______2727810,1,false,(MethodInfo *)0x0);
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR_______2727010,1,false,(MethodInfo *)0x0);
        }
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar4->fields).testVersion == 2) {
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR______2727768,1,false,(MethodInfo *)0x0);
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR______2727810,1,false,(MethodInfo *)0x0);
          FrameWork_TaskManager__AddCompleteTaskToList
                    (__this,STR_______2727010,1,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_18045a174:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$loadholdtask @ 18045a1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork_TaskManager__loadholdtask(FrameWork_TaskManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3348 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3348 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork_TaskManager_<loadholdtask>d__9_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FrameWork.TaskManager$$Release @ 18045a240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__Release(FrameWork_TaskManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c330f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c330f = '\x01';
  }
  pSVar3 = (__this->fields).holdtasklist;
  if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this->fields).completetasklist;
    if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this->fields).taskswithoutRewards;
      if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
        iVar2 = (pSVar3->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
          (pSVar3->fields)._size = 0;
        }
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar3 = (__this->fields).signaltasklist;
        if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
          iVar2 = (pSVar3->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
            (pSVar3->fields)._size = 0;
          }
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar4 = (__this->fields).CacheTaskDic;
          if (pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
            System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                      (pSVar4,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
            pSVar4 = (__this->fields).CacheAcceptDic;
            if (pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
              System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                        (pSVar4,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
              pSVar5 = (__this->fields).taskdataCheckDic;
              if (pSVar5 != (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                          (pSVar5,
                           Method_System_Collections_Generic_Dictionary<string,_TaskData>_Clear__);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$CheckNPCAvtive @ 18045a3b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__CheckNPCAvtive
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar6;
  NPCFriendShip_array *pNVar7;
  System_String_o *pSVar8;
  NPCFriendShip_o *pNVar9;
  FrameWork_RankLabelManager_o *pFVar10;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  bool bVar11;
  float value;
  npcBriefConfig_o *pnVar12;
  System_Object_array *objs;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  uint16_t *puVar15;
  int iVar16;
  uint uVar17;
  uint16_t *puVar18;
  longlong lVar19;
  longlong lVar20;
  int32_t local_res20 [2];
  
  if (DAT_1826c3324 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a454 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3324 = '\x01';
  }
  value = DAT_182365f50;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_18045a839:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
  if ((pPVar4 != (PlayerDataSystem_o *)0x0) &&
     (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
    pSVar6 = (pPVar5->fields).nPCFriendShips;
    uVar17 = 0;
    if (pSVar6 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) goto LAB_18045a839;
    uVar1 = (pSVar6->fields)._size;
    lVar20 = 0x20;
    for (; (int)uVar17 < (int)uVar1; uVar17 = uVar17 + 1) {
      if (uVar1 <= uVar17) goto LAB_18045a831;
      pNVar7 = (pSVar6->fields)._items;
      lVar19 = *(longlong *)((longlong)pNVar7->m_Items + lVar20 + -0x20);
      if (lVar19 == 0) goto LAB_18045a839;
      if (*(char *)(lVar19 + 0x2d) == '\0') {
        pSVar8 = *(System_String_o **)(lVar19 + 0x18);
        if (pSVar8 == taskid) {
LAB_18045a545:
          pNVar9 = pNVar7->m_Items[(int)uVar17];
          if (pNVar9 == (NPCFriendShip_o *)0x0) goto LAB_18045a839;
          if (((pNVar9->fields).isActive == false) && ((pNVar9->fields).codexShow != false)) {
            pFVar10 = (pFVar3->fields).GetRankLabelSystem;
            if (pFVar10 == (FrameWork_RankLabelManager_o *)0x0) goto LAB_18045a839;
            FrameWork_RankLabelManager__SetTargetAddValue
                      (pFVar10,0xdd,DAT_182365f50,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pFVar10 = (pFVar3->fields).GetRankLabelSystem,
               pFVar10 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_18045a839;
            FrameWork_RankLabelManager__SetTargetAddValue(pFVar10,0xde,value,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pFVar10 = (pFVar3->fields).GetRankLabelSystem,
               pFVar10 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_18045a839;
            FrameWork_RankLabelManager__SetTargetAddValue(pFVar10,0xdf,value,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
            goto LAB_18045a839;
            PlayerDataSystem__SetAchivemntTargetAddValue(pPVar4,4,value,(MethodInfo *)0x0);
          }
          if (uVar17 < (uint)(pSVar6->fields)._size) {
            pNVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar17];
            if (pNVar9 == (NPCFriendShip_o *)0x0) goto LAB_18045a839;
            (pNVar9->fields).isActive = true;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18045a839;
            __this_00 = (pFVar2->fields).m_DataManager;
            if (uVar17 < (uint)(pSVar6->fields)._size) {
              pNVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar17];
              if (((pNVar9 != (NPCFriendShip_o *)0x0) &&
                  (__this_00 != (FrameWork_DataManager_o *)0x0)) &&
                 (pnVar12 = FrameWork_DataManager__GetNpcInfo
                                      (__this_00,(pNVar9->fields).npcid,(MethodInfo *)0x0),
                 pnVar12 != (npcBriefConfig_o *)0x0)) {
                if ((pnVar12->fields).CityCollect < 1) {
                  return;
                }
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar2->fields).m_UIManager;
                  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  local_res20[0] = (pnVar12->fields).CityCollect;
                  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                  if (objs != (System_Object_array *)0x0) {
                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                       (lVar20 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class),
                       lVar20 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)objs->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[0] = pIVar13;
                    local_res20[0] = 3;
                    pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                       (lVar20 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class),
                       lVar20 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((uint)objs->max_length < 2) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[1] = pIVar13;
                    pSVar8 = (pnVar12->fields).npcName;
                    if ((pSVar8 != (System_String_o *)0x0) &&
                       (lVar20 = FUN_18011e180(pSVar8,(((objs->obj).klass)->_1).element_class),
                       lVar20 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((uint)objs->max_length < 3) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    objs->m_Items[2] = (Il2CppObject *)pSVar8;
                    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                      FrameWork_UIManager__ShowCatchTopUI
                                (__this_01,0x68,true,objs,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
              goto LAB_18045a839;
            }
          }
LAB_18045a831:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (((pSVar8 != (System_String_o *)0x0) && (taskid != (System_String_o *)0x0)) &&
           (iVar16 = (pSVar8->fields).m_stringLength, iVar16 == (taskid->fields).m_stringLength)) {
          puVar15 = &(pSVar8->fields).m_firstChar;
          puVar18 = &(taskid->fields).m_firstChar;
          for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
            if (((*(longlong *)puVar15 != *(longlong *)puVar18) ||
                (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar18 + 4))) ||
               (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar18 + 8))) {
              bVar11 = false;
              goto LAB_18045a530;
            }
            puVar15 = puVar15 + 0xc;
            puVar18 = puVar18 + 0xc;
          }
          if (0 < iVar16) {
            lVar19 = (longlong)puVar18 - (longlong)puVar15;
            do {
              if (*(int *)puVar15 != *(int *)(lVar19 + (longlong)puVar15)) break;
              puVar15 = puVar15 + 2;
              iVar16 = iVar16 + -2;
            } while (0 < iVar16);
          }
          bVar11 = iVar16 < 1;
LAB_18045a530:
          if (bVar11) goto LAB_18045a545;
        }
      }
      lVar20 = lVar20 + 8;
    }
  }
  return;
}


// ==== FrameWork.TaskManager$$CheckNPCStroy @ 18045a8a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__CheckNPCStroy
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar11;
  NPCFriendShip_array *pNVar12;
  NPCFriendShip_o *pNVar13;
  FrameWork_MessageManager_o *__this_00;
  bool bVar14;
  System_Object_array *pParam;
  undefined8 uVar15;
  uint16_t *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint16_t *puVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  
  uVar18 = 0;
  if (DAT_1826c333e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a45c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c333e = '\x01';
  }
  FrameWork_TaskManager__CheckNPCAvtive(__this,taskid,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).npcBriefConfigs;
    iVar19 = -1;
    uVar25 = 0;
    if (pSVar4 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
      uVar1 = (pSVar4->fields)._size;
      lVar26 = 0x20;
      lVar24 = 0x20;
      for (; (int)uVar25 < (int)uVar1; uVar25 = uVar25 + 1) {
        if (uVar1 <= uVar25) goto LAB_18045ac34;
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (lVar5 == 0) goto LAB_18045ac3c;
        lVar6 = *(longlong *)(lVar5 + 0xf0);
        if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x18) != 0)) {
          for (uVar22 = 0; uVar23 = (uint)*(longlong *)(lVar6 + 0x18), (int)uVar22 < (int)uVar23;
              uVar22 = uVar22 + 1) {
            if (uVar23 <= uVar22) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            lVar21 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar22 * 8);
            if (lVar21 == 0) goto LAB_18045ac3c;
            pSVar7 = *(System_String_o **)(lVar21 + 0x10);
            if (pSVar7 == taskid) {
LAB_18045aa70:
              iVar19 = *(int *)(lVar5 + 0x10);
              break;
            }
            if (((pSVar7 != (System_String_o *)0x0) && (taskid != (System_String_o *)0x0)) &&
               (iVar17 = (pSVar7->fields).m_stringLength, iVar17 == (taskid->fields).m_stringLength)
               ) {
              puVar16 = &(pSVar7->fields).m_firstChar;
              puVar20 = &(taskid->fields).m_firstChar;
              for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
                if (((*(longlong *)puVar16 != *(longlong *)puVar20) ||
                    (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar20 + 4))) ||
                   (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar20 + 8))) {
                  bVar14 = false;
                  goto LAB_18045aa60;
                }
                puVar16 = puVar16 + 0xc;
                puVar20 = puVar20 + 0xc;
              }
              if (0 < iVar17) {
                lVar21 = (longlong)puVar20 - (longlong)puVar16;
                do {
                  if (*(int *)puVar16 != *(int *)(lVar21 + (longlong)puVar16)) break;
                  puVar16 = puVar16 + 2;
                  iVar17 = iVar17 + -2;
                } while (0 < iVar17);
              }
              bVar14 = iVar17 < 1;
LAB_18045aa60:
              if (bVar14) goto LAB_18045aa70;
            }
          }
          if (iVar19 != -1) goto LAB_18045aa98;
        }
        lVar24 = lVar24 + 8;
      }
      if (iVar19 != -1) {
LAB_18045aa98:
        pFVar8 = (pFVar2->fields).m_PlayerManager;
        if (((pFVar8 == (FrameWork_PlayerManager_o *)0x0) ||
            (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)) ||
           ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
            (pSVar11 = (pPVar10->fields).nPCFriendShips,
            pSVar11 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0))))
        goto LAB_18045ac3c;
        uVar25 = (pSVar11->fields)._size;
        for (; (int)uVar18 < (int)uVar25; uVar18 = uVar18 + 1) {
          if (uVar25 <= uVar18) goto LAB_18045ac34;
          pNVar12 = (pSVar11->fields)._items;
          lVar24 = *(longlong *)((longlong)pNVar12->m_Items + lVar26 + -0x20);
          if (lVar24 == 0) goto LAB_18045ac3c;
          if (*(int *)(lVar24 + 0x10) == iVar19) {
            pNVar13 = pNVar12->m_Items[(int)uVar18];
            if (pNVar13 == (NPCFriendShip_o *)0x0) goto LAB_18045ac3c;
            iVar19 = (pNVar13->fields).curstory;
            if ((pNVar13->fields).maxstory <= iVar19) {
              return;
            }
            (pNVar13->fields).curstory = iVar19 + 1;
            if ((uint)(pSVar11->fields)._size <= uVar18) goto LAB_18045ac34;
            pNVar13 = ((pSVar11->fields)._items)->m_Items[(int)uVar18];
            if (pNVar13 == (NPCFriendShip_o *)0x0) goto LAB_18045ac3c;
            (pNVar13->fields).isnew = true;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18045ac3c;
            __this_00 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
            if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18045ac3c;
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0x1397,pParam,(MethodInfo *)0x0);
            if ((uint)(pSVar11->fields)._size <= uVar18) goto LAB_18045ac34;
            pNVar13 = ((pSVar11->fields)._items)->m_Items[(int)uVar18];
            if (pNVar13 != (NPCFriendShip_o *)0x0) {
              iVar19 = (pNVar13->fields).maxstory;
              if (iVar19 < (pNVar13->fields).curstory) {
                (pNVar13->fields).curstory = iVar19;
              }
              if ((uint)(pSVar11->fields)._size <= uVar18) {
LAB_18045ac34:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pNVar13 = ((pSVar11->fields)._items)->m_Items[(int)uVar18];
              if (pNVar13 != (NPCFriendShip_o *)0x0) {
                if ((pNVar13->fields).curstory != (pNVar13->fields).maxstory) {
                  return;
                }
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar8 = (pFVar2->fields).m_PlayerManager,
                    pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                   pPVar9 != (PlayerDataSystem_o *)0x0)) {
                  PlayerDataSystem__SetAchivemntTargetAddValue
                            (pPVar9,6,DAT_182365f50,(MethodInfo *)0x0);
                  return;
                }
              }
            }
            goto LAB_18045ac3c;
          }
          lVar26 = lVar26 + 8;
        }
      }
      return;
    }
  }
LAB_18045ac3c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$CheckWorkTaskProgress @ 18045ac60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__CheckWorkTaskProgress
               (FrameWork_TaskManager_o *__this,int32_t taskType,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar2;
  System_String_o *taskid;
  char cVar3;
  briefQuestConfig_o *pbVar4;
  Il2CppObject *message;
  ulonglong uStack_68;
  System_Collections_Generic_Dictionary_string__TaskData__o *local_48;
  ulonglong uStack_40;
  System_String_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c330e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a464 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c330e = '\x01';
  }
  local_48 = (__this->fields).taskdataCheckDic;
  if (local_48 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_68 = (ulonglong)(uint)(local_48->fields).version;
  uStack_40 = uStack_68;
  local_38 = (System_String_o *)0x0;
  uStack_30 = 0;
  local_28 = 2;
  while( true ) {
    cVar3 = FUN_180c85da0(&local_48,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_TaskData>_MoveNext__
                         );
    taskid = local_38;
    if (cVar3 == '\0') {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) break;
    __this_00 = (pFVar1->fields).m_DataManager;
    if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pbVar4 = FrameWork_DataManager__GetQuestConfig(__this_00,local_38,(MethodInfo *)0x0);
    if (pbVar4 == (briefQuestConfig_o *)0x0) {
      message = (Il2CppObject *)System_String__Concat(STR______________taskid___2726cd8);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
    }
    else if ((pbVar4->fields).taskType == taskType) {
      pSVar2 = (__this->fields).holdtasklist;
      if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar3 = System_Collections_Generic_List<Node>__Contains(pSVar2,taskid);
      if (cVar3 != '\0') {
        FrameWork_TaskManager__AddCompleteTaskToList(__this,taskid,1,false,(MethodInfo *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$AddMoneyTaskComplete @ 18045ae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__AddMoneyTaskComplete
               (FrameWork_TaskManager_o *__this,float money,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar3;
  System_String_o *taskid;
  char cVar4;
  briefQuestConfig_o *pbVar5;
  System_Object_array *pParam;
  longlong lVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  FrameWork_MessageManager_o *__this_01;
  float fVar10;
  undefined4 local_res8 [2];
  ulonglong uStack_88;
  System_Collections_Generic_Dictionary_string__TaskData__o *local_68;
  ulonglong uStack_60;
  System_String_o *local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826c330b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a43c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c330b = '\x01';
  }
  local_68 = (__this->fields).taskdataCheckDic;
  if (local_68 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_88 = (ulonglong)(uint)(local_68->fields).version;
  uStack_60 = uStack_88;
  local_58 = (System_String_o *)0x0;
  lStack_50 = 0;
  local_48 = 2;
LAB_18045af40:
  do {
    do {
      do {
        cVar4 = FUN_180c85da0(&local_68,
                              Method_System_Collections_Generic_Dictionary_Enumerator<string,_TaskData>_MoveNext__
                             );
        taskid = local_58;
        if (cVar4 == '\0') {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar2->fields).m_DataManager;
        if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pbVar5 = FrameWork_DataManager__GetQuestConfig(__this_00,local_58,(MethodInfo *)0x0);
      } while (pbVar5 == (briefQuestConfig_o *)0x0);
      iVar1 = (pbVar5->fields).taskType;
      if (iVar1 == 0x66) goto LAB_18045b0a8;
    } while (iVar1 != 0x67);
    pSVar3 = (__this->fields).holdtasklist;
    if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,taskid);
    lVar8 = lStack_50;
  } while (cVar4 == '\0');
  if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(float *)(lStack_50 + 0x20) = *(float *)(lStack_50 + 0x20) + money;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar2->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((taskid != (System_String_o *)0x0) &&
     (lVar6 = FUN_18011e180(taskid,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pParam->m_Items[0] = (Il2CppObject *)taskid;
  local_res8[0] = *(undefined4 *)(lVar8 + 0x20);
  pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
  if ((pIVar7 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((uint)pParam->max_length < 2) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pParam->m_Items[1] = pIVar7;
  if (__this_01 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  goto LAB_18045b1b5;
LAB_18045b0a8:
  pSVar3 = (__this->fields).holdtasklist;
  if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,taskid);
  lVar8 = lStack_50;
  if (cVar4 != '\0') {
    if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar10 = *(float *)(lStack_50 + 0x20) + money;
    *(float *)(lStack_50 + 0x20) = fVar10;
    if ((float)*(int *)(lStack_50 + 0x28) <= fVar10) {
      FrameWork_TaskManager__AddCompleteTaskToList(__this,taskid,1,false,(MethodInfo *)0x0);
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((taskid != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(taskid,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pParam->m_Items[0] = (Il2CppObject *)taskid;
      local_res8[0] = *(undefined4 *)(lVar8 + 0x20);
      pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pParam->m_Items[1] = pIVar7;
      if (__this_01 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_18045b1b5:
      FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xfba,pParam,(MethodInfo *)0x0);
    }
  }
  goto LAB_18045af40;
}


// ==== FrameWork.TaskManager$$RemoveHoldTaskList @ 18045b2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__RemoveHoldTaskList
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  char cVar4;
  int iVar5;
  System_Object_array *pParam;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3312 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a47c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3312 = '\x01';
  }
  pSVar1 = (__this->fields).holdtasklist;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,taskid,Method_System_Collections_Generic_List<string>_Contains__);
    lVar6 = Method_System_Collections_Generic_List<string>_Remove__;
    if (cVar4 == '\0') {
      return;
    }
    pSVar1 = (__this->fields).holdtasklist;
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<string>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar5 = (*(code *)*puVar2)(pSVar1,taskid,puVar2);
      if (-1 < iVar5) {
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar3->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pParam != (System_Object_array *)0x0) {
          if ((taskid != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(taskid,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)taskid;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfa5,pParam,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$AddCompleteTaskToList @ 18045b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__AddCompleteTaskToList
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,int32_t progress,
               bool isForceComplete,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  PlayerConf_o *pPVar10;
  System_Collections_Generic_Dictionary_int__string__o *pSVar11;
  char cVar12;
  int iVar13;
  briefQuestConfig_o *pbVar14;
  longlong lVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  LanguageTools_o *__this_01;
  System_String_o *pSVar18;
  undefined8 uVar19;
  System_String_o *pSVar20;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c333c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a434 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c333c = '\x01';
  }
  pSVar1 = (__this->fields).completetasklist;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    cVar12 = System_Collections_Generic_List<Node>__Contains(pSVar1,taskid);
    if (cVar12 != '\0') {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
      pbVar14 = FrameWork_DataManager__GetQuestConfig(__this_00,taskid,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).holdtasklist;
      if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
        cVar12 = System_Collections_Generic_List<Node>__Contains(pSVar1,taskid);
        if (cVar12 != '\0') {
          pSVar3 = (__this->fields).taskdataCheckDic;
          if (pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)
          goto LAB_18045be58;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<string,_TaskData>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar13 = (*(code *)*puVar4)(pSVar3,taskid,puVar4);
          if (-1 < iVar13) {
            if ((((!isForceComplete) && (pbVar14 != (briefQuestConfig_o *)0x0)) &&
                (iVar13 = (pbVar14->fields).taskType, iVar13 != 0)) && (iVar13 != 0x66)) {
              pSVar3 = (__this->fields).taskdataCheckDic;
              if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
                 (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar3,taskid,
                                      Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                     ), lVar15 == 0)) goto LAB_18045be58;
              *(int *)(lVar15 + 0x24) = *(int *)(lVar15 + 0x24) + progress;
              pSVar3 = (__this->fields).taskdataCheckDic;
              if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
                 (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar3,taskid,
                                      Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                     ), lVar15 == 0)) goto LAB_18045be58;
              if (*(int *)(lVar15 + 0x28) != 0) {
                pSVar3 = (__this->fields).taskdataCheckDic;
                if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
                   (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                       (pSVar3,taskid,
                                        Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                       ), lVar15 == 0)) goto LAB_18045be58;
                iVar13 = *(int *)(lVar15 + 0x24);
                pSVar3 = (__this->fields).taskdataCheckDic;
                if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
                   (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                       (pSVar3,taskid,
                                        Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                       ), lVar15 == 0)) goto LAB_18045be58;
                if (iVar13 < *(int *)(lVar15 + 0x28)) {
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    pFVar5 = (pFVar2->fields).m_MessageManager;
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    pSVar3 = (__this->fields).taskdataCheckDic;
                    if (((pSVar3 != (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0
                         ) && (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                  (pSVar3,taskid,
                                                                                                      
                                                  Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                                  ), lVar15 != 0)) &&
                       (pIVar17 = *(Il2CppObject **)(lVar15 + 0x10),
                       pSVar16 != (System_Object_array *)0x0)) {
                      if ((pIVar17 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class)
                         , lVar15 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar16->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar16->m_Items[0] = pIVar17;
                      pSVar3 = (__this->fields).taskdataCheckDic;
                      if ((pSVar3 != (System_Collections_Generic_Dictionary_string__TaskData__o *)
                                     0x0) &&
                         (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                             (pSVar3,taskid,
                                              Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                             ), lVar15 != 0)) {
                        local_res8[0] = *(int32_t *)(lVar15 + 0x24);
                        pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar17 != (Il2CppObject *)0x0) &&
                           (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).
                                                           element_class), lVar15 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((uint)pSVar16->max_length < 2) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar16->m_Items[1] = pIVar17;
                        if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar5,0xfba,pSVar16,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                  goto LAB_18045be58;
                }
              }
            }
            pSVar3 = (__this->fields).taskdataCheckDic;
            if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
               (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                   (pSVar3,taskid,
                                    Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                   ), lVar15 == 0)) goto LAB_18045be58;
            *(undefined4 *)(lVar15 + 0x1c) = 0;
            pSVar3 = (__this->fields).taskdataCheckDic;
            if ((pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) ||
               (lVar15 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                   (pSVar3,taskid,
                                    Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__
                                   ), lVar15 == 0)) goto LAB_18045be58;
            *(undefined4 *)(lVar15 + 0x28) = 0;
          }
          lVar15 = Method_System_Collections_Generic_List<string>_Remove__;
          pSVar1 = (__this->fields).holdtasklist;
          if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045be58;
          iVar13 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_List<string>_Remove__ + 0x18)
                                 + 0xc0) + 0x110))(pSVar1,taskid);
          if (-1 < iVar13) {
            (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120))
                      (pSVar1,iVar13);
          }
        }
        if (!isForceComplete) {
          pSVar1 = (__this->fields).completetasklist;
          if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045be58;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar1,taskid);
        }
        FrameWork_TaskManager__CheckNPCStroy(__this,taskid,(MethodInfo *)0x0);
        if (pbVar14 != (briefQuestConfig_o *)0x0) {
          if ((0 < (pbVar14->fields).CityCollect) && (!isForceComplete)) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18045be58;
            pFVar6 = (pFVar2->fields).m_UIManager;
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            local_res8[0] = (pbVar14->fields).CityCollect;
            pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if (pSVar16 == (System_Object_array *)0x0) goto LAB_18045be58;
            if ((pIVar17 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[0] = pIVar17;
            local_res8[0] = 4;
            pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if ((pIVar17 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((uint)pSVar16->max_length < 2) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[1] = pIVar17;
            pSVar20 = (pbVar14->fields).id;
            if ((pSVar20 != (System_String_o *)0x0) &&
               (lVar15 = FUN_18011e180(pSVar20,(((pSVar16->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((uint)pSVar16->max_length < 3) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[2] = (Il2CppObject *)pSVar20;
            if (pFVar6 == (FrameWork_UIManager_o *)0x0) goto LAB_18045be58;
            FrameWork_UIManager__ShowCatchTopUI(pFVar6,0x68,true,pSVar16,(MethodInfo *)0x0);
          }
          if (((pbVar14->fields).isReward != false) && (!isForceComplete)) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18045be58;
            pFVar6 = (pFVar2->fields).m_UIManager;
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar20 = (pbVar14->fields).id;
            if (pSVar16 == (System_Object_array *)0x0) goto LAB_18045be58;
            if ((pSVar20 != (System_String_o *)0x0) &&
               (lVar15 = FUN_18011e180(pSVar20,(((pSVar16->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[0] = (Il2CppObject *)pSVar20;
            if (pFVar6 == (FrameWork_UIManager_o *)0x0) goto LAB_18045be58;
            FrameWork_UIManager__ShowCatchTopUI(pFVar6,0x71,true,pSVar16,(MethodInfo *)0x0);
          }
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar5 = (pFVar2->fields).m_MessageManager;
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar16 != (System_Object_array *)0x0) {
            if ((taskid != (System_String_o *)0x0) &&
               (lVar15 = FUN_18011e180(taskid,(((pSVar16->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[0] = (Il2CppObject *)taskid;
            if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xfa5,pSVar16,(MethodInfo *)0x0)
              ;
              if (!isForceComplete) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18045be58;
                pFVar5 = (pFVar2->fields).m_MessageManager;
                pSVar16 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_18045be58;
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar5,0xfa3,pSVar16,(MethodInfo *)0x0);
              }
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                pFVar5 = (pFVar2->fields).m_MessageManager;
                pSVar16 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar5,0x139e,pSVar16,(MethodInfo *)0x0);
                  if ((pbVar14 == (briefQuestConfig_o *)0x0) || ((pbVar14->fields).activenum == -1))
                  {
                    return;
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar7 = (pFVar2->fields).m_PlayerManager,
                       pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                      (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                      pPVar8 != (PlayerDataSystem_o *)0x0)) &&
                     ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0 &&
                      ((pPVar9->fields).GameRecordDic !=
                       (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
                    iVar13 = (*(code *)**(undefined8 **)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (
                                             Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                             + 0x18) + 0xc0) + 0x88))();
                    if (-1 < iVar13) {
                      return;
                    }
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar16 != (System_Object_array *)0x0) {
                      if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(STR__0___1___2706d98,
                                                 (((pSVar16->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar16->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar16->m_Items[0] = STR__0___1___2706d98;
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar7 = (pFVar2->fields).m_PlayerManager,
                          pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                         (pPVar10 = (pFVar7->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0)) {
                        local_res8[0] = FUN_18149a4a0(&(pPVar10->fields).NowTime,2);
                        pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar17 != (Il2CppObject *)0x0) &&
                           (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).
                                                           element_class), lVar15 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((uint)pSVar16->max_length < 2) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar16->m_Items[1] = pIVar17;
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar7 = (pFVar2->fields).m_PlayerManager,
                            pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                           (pPVar10 = (pFVar7->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0))
                        {
                          local_res8[0] = FUN_18149a4a0(&(pPVar10->fields).NowTime,3);
                          pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                          if ((pIVar17 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).
                                                             element_class), lVar15 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((uint)pSVar16->max_length < 3) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          pSVar16->m_Items[2] = pIVar17;
                          if (__this_01 != (LanguageTools_o *)0x0) {
                            pSVar18 = LanguageTools__GetLanguage
                                                (__this_01,pSVar16,(MethodInfo *)0x0);
                            pSVar20 = STR__270fd88;
                            if (pSVar18 != (System_String_o *)0x0) {
                              pSVar20 = pSVar18;
                            }
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar7 = (pFVar2->fields).m_PlayerManager,
                                 pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                                (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                                pPVar8 != (PlayerDataSystem_o *)0x0)) &&
                               ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0
                                && (pSVar11 = (pPVar9->fields).GameRecordDic,
                                   pSVar11 !=
                                   (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
                              puVar4 = *(undefined8 **)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                            + 0x18) + 0xc0) + 0x90);
                              (*(code *)*puVar4)(pSVar11,(pbVar14->fields).activenum,pSVar20,2,
                                                 puVar4);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18045be58:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$AddSignalToList @ 18045bf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__AddSignalToList
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,bool isinit,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  System_Object_array *pSVar5;
  undefined8 uVar6;
  uint16_t *puVar7;
  int iVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  uint uVar10;
  uint16_t *puVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  if (DAT_1826c3355 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a444 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3355 = '\x01';
  }
  pSVar9 = (__this->fields).signaltasklist;
  if (pSVar9 != (System_Collections_Generic_List_string__o *)0x0) {
    cVar3 = System_Collections_Generic_List<Node>__Contains
                      (pSVar9,taskid,Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar3 != '\0') {
      return;
    }
    pSVar9 = (__this->fields).signaltasklist;
    if (pSVar9 != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar9,taskid,Method_System_Collections_Generic_List<string>_Add__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar1->fields).isShowLog != false) {
          lVar4 = FUN_18011e230(System_Text_StringBuilder_TypeInfo);
          if (STR________________id___2726ae0 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(undefined4 *)(STR________________id___2726ae0 + 0x10);
          }
          if (lVar4 == 0) goto LAB_18045c3a2;
          System_Text_StringBuilder___ctor
                    (lVar4,STR________________id___2726ae0,0,uVar12,CONCAT44(uVar14,0x10),0);
          pSVar9 = (__this->fields).signaltasklist;
          if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045c3a2;
          if (0 < (pSVar9->fields)._size) {
            uVar10 = 0;
            lVar13 = 0x20;
            do {
              if ((pSVar9->fields)._size <= (int)uVar10) goto LAB_18045c13d;
              if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) break;
              if ((uint)(pSVar9->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              System_Text_StringBuilder__Append
                        (lVar4,*(undefined8 *)
                                ((longlong)((pSVar9->fields)._items)->m_Items + lVar13 + -0x20),0);
              System_Text_StringBuilder__Append(lVar4,STR___2705410);
              uVar10 = uVar10 + 1;
              lVar13 = lVar13 + 8;
              pSVar9 = (__this->fields).signaltasklist;
            } while (pSVar9 != (System_Collections_Generic_List_string__o *)0x0);
            goto LAB_18045c3a2;
          }
        }
LAB_18045c13d:
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_MessageManager;
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if ((taskid != (System_String_o *)0x0) &&
               (lVar4 = FUN_18011e180(taskid,(((pSVar5->obj).klass)->_1).element_class), lVar4 == 0)
               ) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            pSVar5->m_Items[0] = (Il2CppObject *)taskid;
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0xfb7,pSVar5,(MethodInfo *)0x0);
              if ((!isinit) && (taskid != STR______26f54f0)) {
                if ((taskid != (System_String_o *)0x0) &&
                   ((STR______26f54f0 != (System_String_o *)0x0 &&
                    (iVar8 = (taskid->fields).m_stringLength,
                    iVar8 == (STR______26f54f0->fields).m_stringLength)))) {
                  puVar7 = &(taskid->fields).m_firstChar;
                  puVar11 = &(STR______26f54f0->fields).m_firstChar;
                  for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
                    if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
                        (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
                       (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
                      bVar2 = false;
                      goto LAB_18045c250;
                    }
                    puVar7 = puVar7 + 0xc;
                    puVar11 = puVar11 + 0xc;
                  }
                  if (0 < iVar8) {
                    lVar4 = (longlong)puVar11 - (longlong)puVar7;
                    do {
                      if (*(int *)puVar7 != *(int *)(lVar4 + (longlong)puVar7)) break;
                      puVar7 = puVar7 + 2;
                      iVar8 = iVar8 + -2;
                    } while (0 < iVar8);
                  }
                  bVar2 = iVar8 < 1;
LAB_18045c250:
                  if (bVar2) {
                    return;
                  }
                }
                if (taskid != STR______1__2727068) {
                  if (((taskid != (System_String_o *)0x0) &&
                      (STR______1__2727068 != (System_String_o *)0x0)) &&
                     (iVar8 = (taskid->fields).m_stringLength,
                     iVar8 == (STR______1__2727068->fields).m_stringLength)) {
                    puVar7 = &(taskid->fields).m_firstChar;
                    puVar11 = &(STR______1__2727068->fields).m_firstChar;
                    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
                      if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
                          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
                         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
                        bVar2 = false;
                        goto LAB_18045c308;
                      }
                      puVar7 = puVar7 + 0xc;
                      puVar11 = puVar11 + 0xc;
                    }
                    if (0 < iVar8) {
                      lVar4 = (longlong)puVar11 - (longlong)puVar7;
                      do {
                        if (*(int *)puVar7 != *(int *)(lVar4 + (longlong)puVar7)) break;
                        puVar7 = puVar7 + 2;
                        iVar8 = iVar8 + -2;
                      } while (0 < iVar8);
                    }
                    bVar2 = iVar8 < 1;
LAB_18045c308:
                    if (bVar2) {
                      return;
                    }
                  }
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    __this_01 = (pFVar1->fields).m_UIManager;
                    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar5 != (System_Object_array *)0x0) {
                      if ((taskid != (System_String_o *)0x0) &&
                         (lVar4 = FUN_18011e180(taskid,(((pSVar5->obj).klass)->_1).element_class),
                         lVar4 == 0)) {
                        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar6,0);
                      }
                      if ((int)pSVar5->max_length == 0) {
                        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar6,0);
                      }
                      pSVar5->m_Items[0] = (Il2CppObject *)taskid;
                      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowCatchTopUI
                                  (__this_01,0x70,true,pSVar5,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                  goto LAB_18045c3a2;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_18045c3a2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$RemoveSignalToList @ 18045c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__RemoveSignalToList
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_Dictionary_int__string__o *pSVar8;
  FrameWork_MessageManager_o *__this_02;
  char cVar9;
  int iVar10;
  briefQuestConfig_o *pbVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  LanguageTools_o *__this_03;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3314 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a484 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3314 = '\x01';
  }
  pSVar1 = (__this->fields).signaltasklist;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    cVar9 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,taskid,Method_System_Collections_Generic_List<string>_Contains__);
    lVar13 = Method_System_Collections_Generic_List<string>_Remove__;
    if (cVar9 == '\0') {
      return;
    }
    pSVar1 = (__this->fields).signaltasklist;
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<string>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar10 = (*(code *)*puVar2)(pSVar1,taskid,puVar2);
      if (-1 < iVar10) {
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar13 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar10,puVar2);
      }
      pSVar1 = (__this->fields).completetasklist;
      if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
        cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar1,taskid);
        if (cVar9 == '\0') {
          pSVar1 = (__this->fields).completetasklist;
          if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045c93d;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar1,taskid);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)
           ) {
          pbVar11 = FrameWork_DataManager__GetQuestConfig(__this_00,taskid,(MethodInfo *)0x0);
          if (pbVar11 != (briefQuestConfig_o *)0x0) {
            if ((pbVar11->fields).isReward != false) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18045c93d;
              __this_01 = (pFVar3->fields).m_UIManager;
              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pbVar11->fields).id;
              if (pSVar12 == (System_Object_array *)0x0) goto LAB_18045c93d;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(pSVar17,(((pSVar12->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar12->m_Items[0] = (Il2CppObject *)pSVar17;
              if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_18045c93d;
              FrameWork_UIManager__ShowCatchTopUI(__this_01,0x71,true,pSVar12,(MethodInfo *)0x0);
            }
            if ((pbVar11->fields).activenum != -1) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 == (PlayerDataSystem_o *)0x0)) ||
                 ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                  ((pPVar6->fields).GameRecordDic ==
                   (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
              goto LAB_18045c93d;
              iVar10 = (*(code *)**(undefined8 **)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                       + 0x18) + 0xc0) + 0x88))();
              if (iVar10 < 0) {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18045c93d;
                if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(STR__0___1___2706d98,
                                           (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)
                   ) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar12->m_Items[0] = STR__0___1___2706d98;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
                goto LAB_18045c93d;
                local_res8[0] = FUN_18149a4a0(&(pPVar7->fields).NowTime,2);
                pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar14,(((pSVar12->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if ((uint)pSVar12->max_length < 2) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar12->m_Items[1] = pIVar14;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
                goto LAB_18045c93d;
                local_res8[0] = FUN_18149a4a0(&(pPVar7->fields).NowTime,3);
                pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar14,(((pSVar12->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if ((uint)pSVar12->max_length < 3) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar12->m_Items[2] = pIVar14;
                if (__this_03 == (LanguageTools_o *)0x0) goto LAB_18045c93d;
                pSVar15 = LanguageTools__GetLanguage(__this_03,pSVar12,(MethodInfo *)0x0);
                pSVar17 = STR__270fd88;
                if (pSVar15 != (System_String_o *)0x0) {
                  pSVar17 = pSVar15;
                }
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                    (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                    pPVar5 == (PlayerDataSystem_o *)0x0)) ||
                   ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                    (pSVar8 = (pPVar6->fields).GameRecordDic,
                    pSVar8 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
                goto LAB_18045c93d;
                puVar2 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                              0x18) + 0xc0) + 0x90);
                (*(code *)*puVar2)(pSVar8,(pbVar11->fields).activenum,pSVar17,2,puVar2);
              }
            }
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar3->fields).m_MessageManager;
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar12 != (System_Object_array *)0x0) {
              if ((taskid != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(taskid,(((pSVar12->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar12->m_Items[0] = (Il2CppObject *)taskid;
              if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_02,0xfb8,pSVar12,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18045c93d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$AddTaskToList @ 18045c9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager__AddTaskToList
               (FrameWork_TaskManager_o *__this,System_String_o *taskid,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this_00;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  FrameWork_MessageManager_o *pFVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int32_t iVar12;
  longlong lVar13;
  System_Object_array *pSVar14;
  undefined8 uVar15;
  uint16_t *puVar16;
  uint16_t *puVar17;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3352 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a44c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3352 = '\x01';
  }
  pSVar1 = (__this->fields).holdtasklist;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045ce90;
  cVar10 = System_Collections_Generic_List<Node>__Contains
                     (pSVar1,taskid,Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar10 != '\0') {
    return;
  }
  pSVar1 = (__this->fields).completetasklist;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045ce90;
  cVar10 = System_Collections_Generic_List<Node>__Contains
                     (pSVar1,taskid,Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar10 != '\0') {
    return;
  }
  pSVar2 = (__this->fields).taskdataCheckDic;
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)
  goto LAB_18045ce90;
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<string,_TaskData>_ContainsKey__ + 0x18
                ) + 0xc0) + 0x88);
  iVar11 = (*(code *)*puVar3)(pSVar2,taskid,puVar3);
  if (-1 < iVar11) {
    pSVar2 = (__this->fields).taskdataCheckDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)
    goto LAB_18045ce90;
    lVar13 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                       (pSVar2,taskid,
                        Method_System_Collections_Generic_Dictionary<string,_TaskData>_get_Item__);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (__this_00 = (pFVar5->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0)) ||
       (iVar12 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0), lVar13 == 0))
    goto LAB_18045ce90;
    *(int32_t *)(lVar13 + 0x18) = iVar12;
  }
  pSVar1 = (__this->fields).holdtasklist;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18045ce90;
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,taskid,Method_System_Collections_Generic_List<string>_Add__);
  if (taskid == STR______27273f0) {
LAB_18045cbf0:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_18045ce90;
    (pPVar7->fields).sunhuaiPhoneId = (pPVar7->fields)._phoneid;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_18045ce90;
    (pPVar7->fields).sunhuaitaskDays = 1;
  }
  else if (((taskid != (System_String_o *)0x0) && (STR______27273f0 != (System_String_o *)0x0)) &&
          (iVar11 = (taskid->fields).m_stringLength,
          iVar11 == (STR______27273f0->fields).m_stringLength)) {
    puVar16 = &(taskid->fields).m_firstChar;
    puVar17 = &(STR______27273f0->fields).m_firstChar;
    for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
      if (((*(longlong *)puVar16 != *(longlong *)puVar17) ||
          (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar17 + 4))) ||
         (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar17 + 8))) {
        bVar9 = false;
        goto LAB_18045cbe8;
      }
      puVar16 = puVar16 + 0xc;
      puVar17 = puVar17 + 0xc;
    }
    if (0 < iVar11) {
      lVar13 = (longlong)puVar17 - (longlong)puVar16;
      do {
        if (*(int *)puVar16 != *(int *)(lVar13 + (longlong)puVar16)) break;
        puVar16 = puVar16 + 2;
        iVar11 = iVar11 + -2;
      } while (0 < iVar11);
    }
    bVar9 = iVar11 < 1;
LAB_18045cbe8:
    if (bVar9) goto LAB_18045cbf0;
  }
  if (taskid == STR_12002_2727048) {
LAB_18045cd3c:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18045ce90;
    if ((pFVar4->fields).noviceguide != false) {
      (pFVar4->fields).noviceguide = false;
    }
  }
  else if (((taskid != (System_String_o *)0x0) && (STR_12002_2727048 != (System_String_o *)0x0)) &&
          (iVar11 = (taskid->fields).m_stringLength,
          iVar11 == (STR_12002_2727048->fields).m_stringLength)) {
    puVar16 = &(taskid->fields).m_firstChar;
    puVar17 = &(STR_12002_2727048->fields).m_firstChar;
    for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
      if (((*(longlong *)puVar16 != *(longlong *)puVar17) ||
          (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar17 + 4))) ||
         (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar17 + 8))) {
        bVar9 = false;
        goto LAB_18045cd38;
      }
      puVar16 = puVar16 + 0xc;
      puVar17 = puVar17 + 0xc;
    }
    if (0 < iVar11) {
      lVar13 = (longlong)puVar17 - (longlong)puVar16;
      do {
        if (*(int *)puVar16 != *(int *)(lVar13 + (longlong)puVar16)) break;
        puVar16 = puVar16 + 2;
        iVar11 = iVar11 + -2;
      } while (0 < iVar11);
    }
    bVar9 = iVar11 < 1;
LAB_18045cd38:
    if (bVar9) goto LAB_18045cd3c;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    pFVar8 = (pFVar4->fields).m_MessageManager;
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 != (System_Object_array *)0x0) {
      if ((taskid != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(taskid,(((pSVar14->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar14->m_Items[0] = (Il2CppObject *)taskid;
      if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0xfa4,pSVar14,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          pFVar8 = (pFVar4->fields).m_MessageManager;
          pSVar14 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0xfa3,pSVar14,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              pFVar8 = (pFVar4->fields).m_MessageManager;
              pSVar14 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar8,0x139e,pSVar14,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18045ce90:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager$$.ctor @ 18045ceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager___ctor(FrameWork_TaskManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c332a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a48c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c332a = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__TaskData__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_TaskData>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_TaskData>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).taskdataCheckDic = pSVar2;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).holdtasklist = pSVar3;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).completetasklist = pSVar3;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).taskswithoutRewards = pSVar3;
    pSVar3 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).signaltasklist = pSVar3;
    pSVar4 = (System_Collections_Generic_Dictionary_string__int__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
    if (pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) + 0xc0
                 );
      (*(code *)*puVar1)(pSVar4,0,0,puVar1);
      (__this->fields).CacheTaskDic = pSVar4;
      pSVar4 = (System_Collections_Generic_Dictionary_string__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
      if (pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar1)(pSVar4,0,0,puVar1);
        (__this->fields).CacheAcceptDic = pSVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager.<loadholdtask>d__9$$MoveNext @ 18076ecf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_TaskManager_<loadholdtask>d__9__MoveNext
               (FrameWork_TaskManager__loadholdtask_d__9_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  System_String_o *pSVar5;
  System_Object_array *pParam;
  longlong lVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  System_Collections_Generic_List_string__o **ppSVar9;
  int iVar10;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4529 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53bf4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4529 = '\x01';
  }
  iVar10 = (__this->fields).__1__state;
  pFVar2 = (__this->fields).__4__this;
  if (iVar10 == 0) {
    (__this->fields).__1__state = -1;
    if ((pFVar2 == (FrameWork_TaskManager_o *)0x0) ||
       (pSVar3 = (pFVar2->fields).holdtasklist,
       pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_18076eee8;
    if ((pSVar3->fields)._size < 1) {
      return false;
    }
    (__this->fields)._i_5__2 = 0;
    iVar10 = 0;
  }
  else {
    if (iVar10 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    iVar10 = (__this->fields)._i_5__2 + 1;
    (__this->fields)._i_5__2 = iVar10;
    if (pFVar2 == (FrameWork_TaskManager_o *)0x0) goto LAB_18076eee8;
  }
  ppSVar9 = &(pFVar2->fields).holdtasklist;
  pSVar3 = *ppSVar9;
  if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar3->fields)._size <= iVar10) {
      return false;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar4->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      pSVar3 = *ppSVar9;
      uVar1 = (__this->fields)._i_5__2;
      if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
        if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar5 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
        if (pParam != (System_Object_array *)0x0) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar5,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[0] = (Il2CppObject *)pSVar5;
          local_res8[0] = 1;
          pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[1] = pIVar7;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfa4,pParam,(MethodInfo *)0x0)
            ;
            (__this->fields).__2__current = (Il2CppObject *)0x0;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
LAB_18076eee8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TaskManager.<loadholdtask>d__9$$System.Collections.IEnumerator.Reset @ 18076ef40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TaskManager_<loadholdtask>d__9__System_Collections_IEnumerator_Reset
               (FrameWork_TaskManager__loadholdtask_d__9_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c44f7 == '\0') {
    FUN_18011c880(0xa77f);
    DAT_1826c44f7 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FrameWork_TaskManager_<loadholdtask>d__9_System_Collections_IEnumerator_Reset__
               );
}


