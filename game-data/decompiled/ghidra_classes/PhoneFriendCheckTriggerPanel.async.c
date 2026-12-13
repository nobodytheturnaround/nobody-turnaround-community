// ==== PhoneFriendCheckTriggerPanel.<Check>d__8$$MoveNext -> FUN_18035dce0 @ 18035dce0

void FUN_18035dce0(int *param_1,longlong *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  undefined1 uVar3;
  int32_t npcid;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  FrameWork_DataManager_o *__this;
  System_String_o *pSVar12;
  FrameWork_GameManager_StaticFields *pFVar13;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar14;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar15;
  undefined8 *puVar16;
  longlong lVar17;
  System_Collections_Generic_List_BirthConInfo__o *births;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar18;
  bool bVar19;
  npcBriefConfig_o *pnVar20;
  longlong lVar21;
  undefined8 uVar22;
  longlong *plVar23;
  uint uVar24;
  longlong *plVar25;
  longlong *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar24 = 0;
  local_res10 = param_2;
  if (DAT_1826c2dd3 == '\0') {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f47c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd3 = '\x01';
  }
  lVar6 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    plVar25 = *(longlong **)(param_1 + 8);
    if (plVar25 == (longlong *)0x0) {
      plVar25 = (longlong *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar25 + 0x128) < bVar2) ||
         (*(ET_ETTask_AsyncOperationHandle_NPCConf___c **)
           (*(longlong *)(*plVar25 + 200) + -8 + (ulonglong)bVar2 * 8) !=
          ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar25);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
LAB_18035df91:
    if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_58,plVar25,Method_ET_ETTask<AsyncOperationHandle<NPCConf>>_GetResult__);
    uVar22 = uStack_50;
    pUVar18 = local_58;
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(DialogHelp_TypeInfo);
    }
    pSVar14 = DialogHelp_TypeInfo->static_fields->npcConfigList;
    if (pSVar14 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pSVar14->fields)._size;
    pUVar15 = (pSVar14->fields)._items;
    if (pUVar15 ==
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar4 == (int)pUVar15->max_length) {
      puVar16 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                     0x18) + 0xc0) + 0x60);
      (*(code *)*puVar16)(pSVar14,iVar4 + 1,puVar16);
    }
    pUVar15 = (pSVar14->fields)._items;
    uVar5 = (pSVar14->fields)._size;
    (pSVar14->fields)._size = uVar5 + 1;
    if (pUVar15 ==
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pUVar15->max_length <= uVar5) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pUVar15->m_Items[(int)uVar5].fields.m_InternalOp = pUVar18;
    *(undefined8 *)&pUVar15->m_Items[(int)uVar5].fields.m_Version = uVar22;
    piVar1 = &(pSVar14->fields)._version;
    *piVar1 = *piVar1 + 1;
    lVar21 = FUN_1817d3be0(&local_58,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                          );
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar6 + 0x58) = lVar21;
    *(undefined1 *)(lVar6 + 0x68) = 0;
    *(undefined8 *)(lVar6 + 0x60) = 0;
    while( true ) {
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = *(longlong *)(lVar21 + 200);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar17 + 0x18) <= (int)uVar24) goto LAB_18035e109;
      if (*(uint *)(lVar17 + 0x18) <= uVar24) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20 + (longlong)(int)uVar24 * 8);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar17 + 0x18) == 0) break;
      if (*(int *)(lVar17 + 0x18) == 1) {
        births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar17 + 0x20);
        if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        bVar19 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
        if (bVar19) break;
        lVar21 = *(longlong *)(lVar6 + 0x58);
      }
      uVar24 = uVar24 + 1;
    }
    *(undefined1 *)(lVar6 + 0x68) = 1;
    *(undefined8 *)(lVar6 + 0x60) = *(undefined8 *)(lVar17 + 0x10);
LAB_18035e109:
    uVar3 = *(undefined1 *)(lVar6 + 0x68);
    *param_1 = -2;
    FUN_18000a8a0(param_1 + 2,uVar3,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
    return;
  }
  lVar21 = *(longlong *)(param_1 + 6);
  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar21 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  plVar25 = *(longlong **)(lVar21 + 0x20);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (plVar25 == (longlong *)0x0) {
    *(undefined8 *)(lVar6 + 0x48) = 0;
  }
  else {
    bVar2 = (System_Collections_Generic_List<int>_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar25 + 0x128) < bVar2) ||
       (*(System_Collections_Generic_List_int__c **)
         (*(longlong *)(*plVar25 + 200) + -8 + (ulonglong)bVar2 * 8) !=
        System_Collections_Generic_List<int>_TypeInfo)) {
      bVar19 = false;
    }
    else {
      bVar19 = true;
    }
    plVar23 = (longlong *)0x0;
    if (bVar19) {
      plVar23 = plVar25;
    }
    *(longlong **)(lVar6 + 0x48) = plVar23;
    if (plVar23 != (longlong *)0x0) {
      uVar5 = *(uint *)(plVar23 + 3);
      if (uVar5 <= uVar5 - 1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      npcid = *(int32_t *)(plVar23[2] + 0x1c + (longlong)(int)uVar5 * 4);
      lVar21 = *(longlong *)(param_1 + 6);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar21 + 0x18) < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar25 = *(longlong **)(lVar21 + 0x28);
      if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(Il2CppClass **)(*plVar25 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar25);
      }
      *(int *)(lVar6 + 0x50) = (int)plVar25[2];
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar7->fields).m_PlayerManager;
      if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar9 = (pFVar8->fields).GetPlayerDataSystem;
      if (pPVar9 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pPVar9->fields).model;
      if (pPVar10 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = (pPVar10->fields).AlreadyChatNpcList;
      if (pSVar11 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar11,npcid);
      lVar21 = *(longlong *)(lVar6 + 0x48);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_18000a780(lVar21,*(int *)(lVar21 + 0x18) + -1);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar7->fields).m_DataManager;
      if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pnVar20 = FrameWork_DataManager__GetNpcInfo(__this,npcid,(MethodInfo *)0x0);
      if (pnVar20 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pnVar20->fields).nightwechat;
      pFVar13 = FrameWork_GameManager_TypeInfo->static_fields;
      if (pFVar13->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(pFVar13,pSVar12);
      }
      if ((pFVar13->Instance->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(pFVar13,pSVar12);
      }
      plVar25 = (longlong *)FUN_18000a610();
      if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = plVar25;
      if (*(char *)((longlong)plVar25 + 0x11) == '\0') {
        *param_1 = 0;
        *(longlong **)(param_1 + 8) = plVar25;
        FUN_180432b00(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_PhoneFriendCheckTriggerPanel_<Check>d__8>__
                     );
        return;
      }
      goto LAB_18035df91;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendCheckTriggerPanel.<ShowPanel>d__9$$MoveNext -> FUN_18035e250 @ 18035e250

void FUN_18035e250(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  System_Type_o *pSVar2;
  void *pvVar3;
  FrameWork_BasePanel_c *pFVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_GameTimeManager_o *pFVar7;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  System_Runtime_Serialization_SerializationEntry_o *pSVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  FrameWork_BasePanel_c *pFVar20;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  System_Runtime_Serialization_SerializationEntry_o *local_48;
  FrameWork_BasePanel_o *local_40;
  longlong *local_38;
  undefined8 local_30;
  
  local_res10 = param_2;
  if (DAT_1826c2db2 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50524 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db2 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar15 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10);
    if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
      pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      goto LAB_18035e5a4;
    }
    pSVar2 = (pSVar15->fields).m_type;
    bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
       (*(ET_ETTask_bool__c **)((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
        ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar15);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
    goto LAB_18035e5a4;
  }
  if (*param_1 != 1) {
    lVar13 = *(longlong *)(param_1 + 0xc);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar13 + 0x18) == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pFVar4 = *(FrameWork_BasePanel_c **)(lVar13 + 0x20);
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar4 == (FrameWork_BasePanel_c *)0x0) {
      pFVar20 = (FrameWork_BasePanel_c *)0x0;
    }
    else {
      pvVar3 = (pFVar4->_1).image;
      bVar1 = (System_Collections_Generic_List<int>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)((longlong)pvVar3 + 0x128) < bVar1) ||
         (*(System_Collections_Generic_List_int__c **)
           (*(longlong *)((longlong)pvVar3 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          System_Collections_Generic_List<int>_TypeInfo)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      pFVar20 = (FrameWork_BasePanel_c *)0x0;
      if (bVar8) {
        pFVar20 = pFVar4;
      }
    }
    __this[1].klass = pFVar20;
    lVar13 = *(longlong *)(param_1 + 0xc);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar13 + 0x18) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar12 = *(longlong **)(lVar13 + 0x28);
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar12 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar12,int_TypeInfo);
    }
    *(int *)&__this[1].monitor = (int)plVar12[2];
    if (pFVar20 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar11 = *(int *)&(pFVar20->_1).namespaze + -1;
    param_1[0xe] = iVar11;
    while (-1 < iVar11) {
      plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = __this[1].klass;
      if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar4 != (FrameWork_BasePanel_c *)0x0) &&
         (lVar13 = FUN_18011e180(pFVar4,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)plVar12[3] == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      plVar12[4] = (longlong)pFVar4;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)&__this[1].monitor);
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar13 != 0) &&
         (lVar14 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar12 + 0x40)), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if (*(uint *)(plVar12 + 3) < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      plVar12[5] = lVar13;
      if (DAT_1826c2d95 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38960 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38964 + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c2d95 = '\x01';
      }
      local_50 = 0;
      local_48 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      local_30 = 0;
      local_40 = __this;
      local_38 = plVar12;
      local_48 = (System_Runtime_Serialization_SerializationEntry_o *)FUN_18000a670();
      local_50 = CONCAT44(local_50._4_4_,0xffffffff);
      FUN_18035dce0(&local_50,0);
      if (local_48 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = local_48;
      pSVar15 = local_48;
      if (*(char *)((longlong)&(local_48->fields).m_name + 1) == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10) = local_48;
        FUN_181248880(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PhoneFriendCheckTriggerPanel_<ShowPanel>d__9>__
                     );
        return;
      }
LAB_18035e5a4:
      if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar10 = FUN_1800028d0(pSVar15);
      if (cVar10 != '\0') {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_BasePanel__ShowPanel
                  (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
        lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar13 + 0x10) = 0x3f000000;
        pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
        local_res10 = pSVar15;
        if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(pSVar15->fields).m_name == '\0') {
          *param_1 = 1;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10) = pSVar15;
          FUN_1810cd110(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_PhoneFriendCheckTriggerPanel_<ShowPanel>d__9>__
                       );
          return;
        }
        goto LAB_18035e616;
      }
      param_1[0xe] = param_1[0xe] + -1;
      iVar11 = param_1[0xe];
    }
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (*(int *)&__this[1].monitor == 1) {
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_UIManager;
      pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    ((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar17->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar17->m_Items[0] = pIVar18;
      if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar6,0x18,false,pSVar17,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_GameTimeManager__ToJumpOneDay(pFVar7,(MethodInfo *)0x0);
    }
    else {
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_UIManager;
      pSVar17 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar17,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_GameTimeManager__TimeCallback(pFVar7,false,(MethodInfo *)0x0);
    }
    goto LAB_18035e997;
  }
  pSVar15 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10);
  if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
    pSVar15 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  else {
    pSVar2 = (pSVar15->fields).m_type;
    bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
       (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
         ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
        IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar15);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
LAB_18035e616:
  if (pSVar15 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar15->fields).m_name);
  if (pSVar15[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar15,method);
    uVar19 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
    FUN_1800021e0(uVar19);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar19,0);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_UIManager;
  pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,9);
  pIVar18 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,&local_res10);
  if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar18 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar17->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar17->m_Items[0] = pIVar18;
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar18 = *(Il2CppObject **)&__this[1].fields.isShowing;
  if ((pIVar18 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pSVar17->max_length < 2) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar17->m_Items[1] = pIVar18;
  pIVar18 = (Il2CppObject *)__this[1].fields.super.super.super.super.m_CachedPtr;
  if ((pIVar18 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pSVar17->max_length < 3) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar17->m_Items[2] = pIVar18;
  if ((((PhoneFriendCheckTriggerPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PhoneFriendCheckTriggerPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar16 = PhoneFriendCheckTriggerPanel_<>c_TypeInfo->static_fields->__9__9_0;
  if (pUVar16 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((PhoneFriendCheckTriggerPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PhoneFriendCheckTriggerPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar18 = (Il2CppObject *)PhoneFriendCheckTriggerPanel_<>c_TypeInfo->static_fields->__9;
    pUVar16 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar9 = Method_PhoneFriendCheckTriggerPanel_<>c_<ShowPanel>b__9_0__;
    (pUVar16->fields).super.super.method_ptr =
         *Method_PhoneFriendCheckTriggerPanel_<>c_<ShowPanel>b__9_0__;
    (pUVar16->fields).super.super.method = (intptr_t)piVar9;
    (pUVar16->fields).super.super.m_target = pIVar18;
    PhoneFriendCheckTriggerPanel_<>c_TypeInfo->static_fields->__9__9_0 = pUVar16;
    if (pUVar16 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18035e7be;
  }
  else {
LAB_18035e7be:
    lVar13 = FUN_18011e180(pUVar16,(((pSVar17->obj).klass)->_1).element_class);
    if (lVar13 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((uint)pSVar17->max_length < 4) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar17->m_Items[3] = (Il2CppObject *)pUVar16;
  if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar6,10,false,pSVar17,(MethodInfo *)0x0);
LAB_18035e997:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


