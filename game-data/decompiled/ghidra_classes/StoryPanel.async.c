// ==== StoryPanel.<NewGame>d__30$$MoveNext -> FUN_180475fc0 @ 180475fc0

void FUN_180475fc0(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar3;
  FrameWork_TaskManager_o *pFVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  FrameWork_SaveManager_o *__this_01;
  intptr_t *piVar6;
  DetectorsInst_o *pDVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  longlong lVar9;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3400 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fef8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3400 = '\x01';
  }
  lVar9 = *(longlong *)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar10 = *(undefined8 *)(lVar9 + 0xf8);
  uStack_40 = *(undefined8 *)(lVar9 + 0x100);
  local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
  local_48 = uVar10;
  if (*(char *)(lVar9 + 0x100) == '\0') {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar11 = 0;
  }
  else {
    local_48._0_4_ = (uint)*(undefined7 *)(lVar9 + 0xf8);
    uVar11 = (uint)local_48 ^ (uint)((ulonglong)uVar10 >> 0x20);
    pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar7->fields).isCheckMemoryModify != false) && ((char)local_38 != '\0')) &&
       (uVar11 != uStack_40._4_4_)) {
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke();
      }
    }
  }
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar2->fields).StroyID = uVar11;
  uVar10 = *(undefined8 *)(lVar9 + 0xf8);
  uStack_40 = *(undefined8 *)(lVar9 + 0x100);
  local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
  local_48 = uVar10;
  if (*(char *)(lVar9 + 0x100) == '\0') {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
LAB_180476161:
    uVar10 = *(undefined8 *)(lVar9 + 0xf8);
    uStack_40 = *(undefined8 *)(lVar9 + 0x100);
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
    local_48 = uVar10;
    if (*(char *)(lVar9 + 0x100) == '\0') {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    }
    else {
      local_48._0_4_ = (uint)*(undefined7 *)(lVar9 + 0xf8);
      uVar11 = (uint)local_48 ^ (uint)((ulonglong)uVar10 >> 0x20);
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pDVar7->fields).isCheckMemoryModify != false) && ((char)local_38 != '\0')) &&
         (uVar11 != uStack_40._4_4_)) {
        pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke();
        }
      }
      if (uVar11 == 5) goto LAB_1804761dd;
    }
    if (*(longlong *)(lVar9 + 0xd8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(*(longlong *)(lVar9 + 0xd8) + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    uVar10 = *(undefined8 *)(lVar9 + 0xf8);
    uStack_40 = *(undefined8 *)(lVar9 + 0x100);
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
    local_48 = uVar10;
    if (*(char *)(lVar9 + 0x100) == '\0') {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      uVar11 = 0;
    }
    else {
      local_48._0_4_ = (uint)*(undefined7 *)(lVar9 + 0xf8);
      uVar11 = (uint)local_48 ^ (uint)((ulonglong)uVar10 >> 0x20);
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pDVar7->fields).isCheckMemoryModify != false) && ((char)local_38 != '\0')) &&
         (uVar11 != uStack_40._4_4_)) {
        pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke();
        }
      }
    }
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar2->fields).StroyID = uVar11;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar2->fields).m_AudioManager;
    if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__CloseMusic(__this_00,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar2->fields).isCheckDistance = true;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar2->fields).isstartReflush = false;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    local_res10 = 0;
    FUN_1814980c0(&local_res10,0x7e4,0xb);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar3 + 0x70) = local_res10;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    local_res10 = 0;
    FUN_1814980c0(&local_res10,0x7e4,0xb);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar3 + 0x78) = local_res10;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x84) = 6;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0x138);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear();
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 200);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear();
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0xd0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear();
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0xe0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear();
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    uVar10 = *(undefined8 *)(lVar9 + 0xf8);
    uStack_40 = *(undefined8 *)(lVar9 + 0x100);
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
    local_48 = uVar10;
    if (*(char *)(lVar9 + 0x100) == '\0') {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      uVar11 = 0;
    }
    else {
      local_48._0_4_ = (uint)*(undefined7 *)(lVar9 + 0xf8);
      uVar11 = (uint)local_48 ^ (uint)((ulonglong)uVar10 >> 0x20);
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pDVar7->fields).isCheckMemoryModify != false) && ((char)local_38 != '\0')) &&
         (uVar11 != uStack_40._4_4_)) {
        pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke();
        }
      }
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(uint *)(lVar3 + 0xf0) = uVar11;
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_money(*(PlayerConf_o **)(lVar9 + 0xe8),DAT_182366694,(MethodInfo *)0x0);
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(*(longlong *)(lVar9 + 0xe8) + 0x140) = 0;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x24) = 100;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar3 + 0x20) = 0x41c00000;
    if (*(float *)(lVar3 + 0x1c) < DAT_182366604) {
      *(float *)(lVar3 + 0x20) = *(float *)(lVar3 + 0x1c);
    }
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_physique(*(PlayerConf_o **)(lVar9 + 0xe8),0,(MethodInfo *)0x0);
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_mentality(*(PlayerConf_o **)(lVar9 + 0xe8),0,(MethodInfo *)0x0);
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_agility(*(PlayerConf_o **)(lVar9 + 0xe8),0,(MethodInfo *)0x0);
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_intelligence(*(PlayerConf_o **)(lVar9 + 0xe8),0,(MethodInfo *)0x0);
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x50) = 0;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x40) = 0x42c80000;
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_Hygiene(*(PlayerConf_o **)(lVar9 + 0xe8),DAT_1823666f8,(MethodInfo *)0x0);
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_Food(*(PlayerConf_o **)(lVar9 + 0xe8),DAT_1823666f8,(MethodInfo *)0x0);
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0x118);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar1 = (pFVar2->fields).StroyID;
    if (*(uint *)(lVar3 + 0x18) <= iVar1 - 1U) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined1 *)((longlong)iVar1 + 0x1f + lVar3) = 0;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x110) = 1;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    uVar10 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(uVar10);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar3 + 0x108) = uVar10;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0xf8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar3 + 0x10),0,*(int *)(lVar3 + 0x18),0);
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0xe8) + 0x100);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar3 + 0x10),0,*(int *)(lVar3 + 0x18),0);
      *(undefined4 *)(lVar3 + 0x18) = 0;
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (*(PlayerConf_o **)(lVar9 + 0xe8) == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_TalentPoints(*(PlayerConf_o **)(lVar9 + 0xe8),0,(MethodInfo *)0x0);
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x128) = 0;
    lVar3 = *(longlong *)(lVar9 + 0xe8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar3 + 300) != 1) {
      *(undefined4 *)(lVar3 + 300) = 1;
    }
    if (*(longlong *)(lVar9 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar9 + 0xe8) + 0x144) = 0xffffffff;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar2->fields).m_TaskManager;
    if (pFVar4 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (pFVar4->fields).CacheTaskDic;
    if (pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar5,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar2->fields).m_TaskManager;
    if (pFVar4 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields).CacheAcceptDic ==
        (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear();
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar2->fields).m_SaveManager;
    if (__this_01 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SaveManager__SaveGameOtherData(__this_01,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar2->fields).testVersion == 2) {
      (pFVar2->fields).isCheckDistance = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pFVar2->fields).isstartReflush = true;
      UnityEngine_PlayerPrefs__SetInt(STR_GuiderGame_2722688,1);
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationMove_2722270,1);
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationShift_2721fd0);
    }
    else {
      UnityEngine_PlayerPrefs__SetInt(STR_GuiderGame_2722688);
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationMove_2722270);
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationShift_2721fd0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar2->fields).StroyID == 1) {
      if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      action = StoryPanel_<>c_TypeInfo->static_fields->__9__30_0;
      if (action == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar8 = (Il2CppObject *)StoryPanel_<>c_TypeInfo->static_fields->__9;
        action = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_StoryPanel_<>c_<NewGame>b__30_0__;
        (action->fields).super.super.method_ptr = *Method_StoryPanel_<>c_<NewGame>b__30_0__;
        (action->fields).super.super.method = (intptr_t)piVar6;
        (action->fields).super.super.m_target = pIVar8;
        StoryPanel_<>c_TypeInfo->static_fields->__9__30_0 = action;
      }
      FrameWork_GameManager__LoginGame(pFVar2,action,(MethodInfo *)0x0);
    }
    else {
      FrameWork_GameManager__LoginGame
                (pFVar2,(UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
    }
  }
  else {
    local_48._0_4_ = (uint)*(undefined7 *)(lVar9 + 0xf8);
    uVar11 = (uint)local_48 ^ (uint)((ulonglong)uVar10 >> 0x20);
    pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar7->fields).isCheckMemoryModify != false) && ((char)local_38 != '\0')) &&
       (uVar11 != uStack_40._4_4_)) {
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pDVar7->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke();
      }
    }
    if (uVar11 != 4) goto LAB_180476161;
LAB_1804761dd:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_48 = *(undefined8 *)(lVar9 + 0xf8);
    uStack_40 = *(undefined8 *)(lVar9 + 0x100);
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar9 + 0x108));
    pIVar8 = (Il2CppObject *)FUN_18011de60(MemoryCheck_MemoryInt_TypeInfo,&local_48);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    objs->m_Items[0] = pIVar8;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(__this,0xd8,false,objs,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


