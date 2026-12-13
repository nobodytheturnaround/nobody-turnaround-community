// ==== SingGameManager.<LoadData>d__54$$MoveNext -> FUN_180743970 @ 180743970

void FUN_180743970(int *param_1,System_Threading_Tasks_Task_string__o *param_2)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *pRVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  System_Threading_Tasks_Task_string__o *pSVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  System_Collections_Generic_List_SingLrcData__o *pSVar13;
  System_String_o *pSVar14;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *dataSpectrums;
  System_Collections_Generic_List_LyricsSpectrum__o *pSVar15;
  uint *puVar16;
  System_Threading_Tasks_Task_string__o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4301 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4301 = '\x01';
  }
  iVar8 = *param_1;
  lVar3 = *(longlong *)(param_1 + 8);
  if (iVar8 == 0) {
    pSVar9 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 10);
    if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
      pSVar9 = (System_Threading_Tasks_Task_string__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar9);
      }
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
LAB_180743c75:
    if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_48,pSVar9,Method_ET_ETTask<AsyncOperationHandle<AudioClip>>_GetResult__);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar10 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_Add__
                   + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar10)(*(longlong *)(lVar3 + 0xe8),*(undefined4 *)(lVar3 + 0x38),&local_48,2,
                        puVar10);
LAB_180743cd9:
    puVar16 = (uint *)(lVar3 + 0x38);
    if (*(longlong *)(lVar3 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar10 = (undefined8 *)FUN_180017ee0(&local_48,*(longlong *)(lVar3 + 0xe8),*puVar16);
    local_48 = *puVar10;
    uStack_40 = puVar10[1];
    uVar11 = FUN_1817d3be0(&local_48,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Result__
                          );
    if (*(longlong *)(lVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Component__GetComponent<Renderer>
                       (*(longlong *)(lVar3 + 0xb8),
                        Method_UnityEngine_Component_GetComponent<AudioSource>__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AudioSource__set_clip(lVar12,uVar11,0);
    if (*(longlong *)(lVar3 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar8 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88))(*(longlong *)(lVar3 + 0xf0),*puVar16);
    if (iVar8 < 0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar5 = (pFVar4->fields).m_ResTools;
      lVar12 = *(longlong *)(lVar3 + 0x40);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar12 + 0x18) <= *puVar16) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar9 = (System_Threading_Tasks_Task_string__o *)
               ResTools__LoadAudioReturnHandle
                         (pRVar5,*(System_String_o **)
                                  (lVar12 + 0x38 + (longlong)(int)*puVar16 * 0x28),(MethodInfo *)0x0
                         );
      if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pSVar9;
      if (*(uint8_t *)((longlong)&(pSVar9->fields).super.m_taskId + 1) == 0) {
        *param_1 = 1;
        *(System_Threading_Tasks_Task_string__o **)(param_1 + 10) = pSVar9;
        FUN_1810c32d0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<AudioClip>>,_SingGameManager_<LoadData>d__54>__
                     );
        return;
      }
LAB_180743de8:
      if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_48,pSVar9,Method_ET_ETTask<AsyncOperationHandle<AudioClip>>_GetResult__);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar3 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar10 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (
                     Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_Add__
                     + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar10)(*(longlong *)(lVar3 + 0xf0),*(undefined4 *)(lVar3 + 0x38),&local_48,2,
                          puVar10);
    }
    if (*(longlong *)(lVar3 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar10 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_ContainsKey__
                   + 0x18) + 0xc0) + 0x88);
    iVar8 = (*(code *)*puVar10)(*(longlong *)(lVar3 + 0x80),*(uint *)(lVar3 + 0x38),puVar10);
    uVar2 = *(uint *)(lVar3 + 0x38);
    if (iVar8 < 0) {
      lVar12 = *(longlong *)(lVar3 + 0x40);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar12 + 0x18) <= uVar2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar14 = *(System_String_o **)(lVar12 + 0x28 + (longlong)(int)uVar2 * 0x28);
      if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = SingDataStorage__OpenFile(pSVar14,(MethodInfo *)0x0);
      if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pSVar9;
      cVar7 = System_Threading_Tasks_Task__get_IsCompleted(pSVar9,0);
      if (cVar7 == '\0') {
        *param_1 = 2;
        *(System_Threading_Tasks_Task_string__o **)(param_1 + 0xc) = pSVar9;
        FUN_1810c3a80(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_SingGameManager_<LoadData>d__54>__
                     );
        return;
      }
      goto LAB_180743f43;
    }
    if (*(longlong *)(lVar3 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(lVar3 + 0x80),(longlong)(int)uVar2,
                        Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_get_Item__
                       );
    *(undefined8 *)(lVar3 + 0x88) = uVar11;
  }
  else {
    if (iVar8 == 1) {
      pSVar9 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 10);
      if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
        pSVar9 = (System_Threading_Tasks_Task_string__o *)0x0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar9->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar9);
        }
        param_1[10] = 0;
        param_1[0xb] = 0;
        *param_1 = -1;
      }
      goto LAB_180743de8;
    }
    if (iVar8 != 2) {
      if (iVar8 == 3) {
        pSVar9 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 0xc);
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
        goto LAB_18074408b;
      }
      if (iVar8 == 4) {
        *(undefined1 *)(param_1 + 0xe) = 0;
        *param_1 = -1;
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__Log(STR________272efa8,0);
        *param_1 = -2;
        FUN_181645d30(param_1 + 2,1,
                      Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__
                     );
        return;
      }
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(STR______272e268,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar3 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar8 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88))
                        (*(longlong *)(lVar3 + 0xe8),*(uint *)(lVar3 + 0x38));
      if (iVar8 < 0) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pRVar5 = (pFVar4->fields).m_ResTools;
        lVar12 = *(longlong *)(lVar3 + 0x40);
        uVar2 = *(uint *)(lVar3 + 0x38);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar12 + 0x18) <= uVar2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (System_Threading_Tasks_Task_string__o *)
                 ResTools__LoadAudioReturnHandle
                           (pRVar5,*(System_String_o **)
                                    (lVar12 + 0x40 + (longlong)(int)uVar2 * 0x28),(MethodInfo *)0x0)
        ;
        if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pSVar9;
        if (*(uint8_t *)((longlong)&(pSVar9->fields).super.m_taskId + 1) == 0) {
          *param_1 = 0;
          *(System_Threading_Tasks_Task_string__o **)(param_1 + 10) = pSVar9;
          FUN_1810c32d0(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<AudioClip>>,_SingGameManager_<LoadData>d__54>__
                       );
          return;
        }
        goto LAB_180743c75;
      }
      goto LAB_180743cd9;
    }
    pSVar9 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
LAB_180743f43:
    lVar12 = Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__;
    System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar9,0);
    if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(lVar12 + 0x18);
    if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar6);
    }
    lVar12 = *(longlong *)(lVar12 + 0x18);
    if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar12);
    }
    pSVar14 = (System_String_o *)(**(code **)**(undefined8 **)(lVar12 + 0xc0))(pSVar9);
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar13 = SingDataStorage__LoadSingLrcData(pSVar14,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(System_Collections_Generic_List_SingLrcData__o **)(lVar3 + 0x88) = pSVar13;
    if (*(longlong *)(lVar3 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar10 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_Add__ +
                   0x18) + 0xc0) + 0x90);
    (*(code *)*puVar10)(*(longlong *)(lVar3 + 0x80),*(undefined4 *)(lVar3 + 0x38),pSVar13,2,puVar10)
    ;
  }
  lVar12 = *(longlong *)(lVar3 + 0x40);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar3 + 0x38)) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar14 = *(System_String_o **)(lVar12 + 0x20 + (longlong)(int)*(uint *)(lVar3 + 0x38) * 0x28);
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar9 = SingDataStorage__OpenFile(pSVar14,(MethodInfo *)0x0);
  if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pSVar9;
  cVar7 = System_Threading_Tasks_Task__get_IsCompleted(pSVar9,0);
  if (cVar7 == '\0') {
    *param_1 = 3;
    *(System_Threading_Tasks_Task_string__o **)(param_1 + 0xc) = pSVar9;
    FUN_1810c3a80(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_SingGameManager_<LoadData>d__54>__
                 );
    return;
  }
LAB_18074408b:
  lVar12 = Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar9,0);
  if (pSVar9 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = *(longlong *)(lVar12 + 0x18);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar6);
  }
  lVar12 = *(longlong *)(lVar12 + 0x18);
  if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar12);
  }
  pSVar14 = (System_String_o *)(**(code **)**(undefined8 **)(lVar12 + 0xc0))(pSVar9);
  if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dataSpectrums = SingDataStorage__LoadSpectrumData(pSVar14,(MethodInfo *)0x0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o **)(lVar3 + 0x90) =
       dataSpectrums;
  pSVar15 = SingDataStorage__LoadLyricSpectrumData
                      (*(System_Collections_Generic_List_SingLrcData__o **)(lVar3 + 0x88),
                       dataSpectrums,(MethodInfo *)0x0);
  *(System_Collections_Generic_List_LyricsSpectrum__o **)(lVar3 + 0x98) = pSVar15;
  if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res10 = (System_Threading_Tasks_Task_string__o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  *param_1 = 4;
  *(undefined1 *)(param_1 + 0xe) = 0;
  FUN_1810c3ca0(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<YieldAwaitable_YieldAwaiter,_SingGameManager_<LoadData>d__54>__
               );
  return;
}


// ==== SingGameManager.<StartSingASong>d__52$$MoveNext -> FUN_1807442f0 @ 1807442f0

void FUN_1807442f0(int *param_1,longlong param_2)

{
  undefined1 uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  SongLrc_o *__this;
  SingGameUIPanel_o *__this_00;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  undefined8 *puVar11;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  System_String_array *words;
  UnityEngine_Events_UnityAction_o *_action;
  undefined4 uVar17;
  longlong local_res10;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_88 [8];
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_res10 = param_2;
  if (DAT_1826c43bc == '\0') {
    local_b8._0_4_ = 0;
    local_b8._4_4_ = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505fc + DAT_1826bf490),
                  (SmallGame_SingDataTime_o *)&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bc = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    lVar12 = *(longlong *)(param_1 + 0x10);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  else {
    lVar12 = FUN_18011e230(SingGameManager_<>c__DisplayClass52_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar12;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar12 + 0x10) = *(undefined8 *)(param_1 + 10);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(char *)(*(longlong *)(param_1 + 0xe) + 0x18) = (char)param_1[0xc];
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar3 + 0xfc) = 1;
    lVar12 = *(longlong *)(lVar3 + 0xb8);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    uVar1 = *(undefined1 *)((longlong)param_1 + 0x31);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(lVar12,uVar1);
    lVar12 = *(longlong *)(lVar3 + 0xb0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(lVar12);
    *(int *)(lVar3 + 0x38) = param_1[0xd];
    if (*(SingGameUIPanel_o **)(lVar3 + 0xa8) == (SingGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SingGameUIPanel__LoadingSing(*(SingGameUIPanel_o **)(lVar3 + 0xa8),(MethodInfo *)0x0);
    lVar12 = *(longlong *)(lVar3 + 0x40);
    uVar2 = param_1[0xd];
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar12 + 0x18) <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    uVar15 = System_String__Concat
                       (STR_____272f1d8,*(undefined8 *)(lVar12 + 0x40 + (longlong)(int)uVar2 * 0x28)
                        ,STR______272e3c8,
                        *(undefined8 *)(lVar12 + 0x38 + (longlong)(int)uVar2 * 0x28),0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar15,0);
    if (DAT_1826c43a5 == '\0') {
      local_b8._0_4_ = 0;
      local_b8._4_4_ = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43e84 + DAT_1826bf490),
                    (SmallGame_SingDataTime_o *)&local_b8);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c43a5 = '\x01';
    }
    local_88._4_4_ = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = lVar3;
    if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).bitflags2 & 2)
         != 0) &&
       ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).cctor_finished
        == 0)) {
      FUN_180125050();
    }
    local_a8 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88._0_4_ = 0xffffffff;
    FUN_1810c43b0((SmallGame_SingDataTime_o *)&local_b8,local_88,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_Start<SingGameManager_<LoadData>d__54>__
                 );
    lVar12 = FUN_180013810(&uStack_80,
                           Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_get_Task__
                          );
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar12;
    cVar9 = System_Threading_Tasks_Task__get_IsCompleted(lVar12,0);
    if (cVar9 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0x10) = lVar12;
      FUN_180c19dd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<bool>,_SingGameManager_<StartSingASong>d__52>__
                   );
      return;
    }
  }
  lVar14 = Method_System_Runtime_CompilerServices_TaskAwaiter<bool>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar12,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar14 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar14 = *(longlong *)(lVar14 + 0x18);
  if ((*(byte *)(lVar14 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar14);
  }
  (**(code **)**(undefined8 **)(lVar14 + 0xc0))(lVar12,**(undefined8 **)(lVar4 + 0xc0));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar11 = (undefined8 *)
            FUN_180017ee0((SmallGame_SingDataTime_o *)&local_b8,*(longlong *)(lVar3 + 0xf0),
                          param_1[0xd]);
  local_b8 = (System_String_o *)*puVar11;
  uStack_b0 = puVar11[1];
  lVar12 = FUN_1817d3be0((SmallGame_SingDataTime_o *)&local_b8,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Result__
                        );
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d42e0 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_length()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.AudioClip::get_length()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826d42e0 = pcVar13;
  }
  uVar17 = (*DAT_1826d42e0)(lVar12);
  *(undefined4 *)(lVar3 + 0xf8) = uVar17;
  if (*(longlong *)(lVar3 + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (*(longlong *)(lVar3 + 0xb0),
                      Method_UnityEngine_Component_GetComponent<AudioSource>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4350 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826d4350 = pcVar13;
  }
  (*DAT_1826d4350)(lVar14,lVar12);
  if (*(longlong *)(lVar3 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10._0_4_ = *(undefined4 *)(*(longlong *)(lVar3 + 0x88) + 0x18);
  uVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
  lVar12 = *(longlong *)(lVar3 + 0x90);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10._0_4_ = *(int *)(lVar12 + 0x20) - *(int *)(lVar12 + 0x2c);
  uVar16 = FUN_18011de60(int_TypeInfo,&local_res10);
  if (*(longlong *)(lVar3 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar3 + 0x98) + 0x18));
  FUN_18011de60(int_TypeInfo,&local_res10);
  uVar8 = STR_LrcData__0__dataSpectrums__1__WordSp_272ea70;
  local_b8._0_4_ = 0;
  local_b8._4_4_ = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  FUN_181695030((SmallGame_SingDataTime_o *)&local_b8,uVar15,uVar16);
  local_88._0_4_ = (int32_t)local_b8;
  local_88._4_4_ = local_b8._4_4_;
  uStack_80 = uStack_b0;
  local_78 = local_a8;
  uStack_70 = uStack_a0;
  uVar15 = System_String__FormatHelper(0,uVar8);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar15,0);
  lVar12 = *(longlong *)(lVar3 + 0xa8);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c430b == '\0') {
    local_b8._0_4_ = 0;
    local_b8._4_4_ = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430b = '\x01';
  }
  lVar14 = *(longlong *)(lVar12 + 0x1d0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdea0 = pcVar13;
  }
  (*DAT_1826cdea0)(lVar14,1);
  if (*(longlong *)(lVar12 + 0x1d0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(*(longlong *)(lVar12 + 0x1d0),STR__270fd88,0,0,0);
  words = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  lVar12 = *(longlong *)(lVar3 + 0x98);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pSVar5 = *(System_String_o **)(*(longlong *)(lVar12 + 0x10) + 0x20);
  uStack_b0 = *(undefined8 *)(*(longlong *)(lVar12 + 0x10) + 0x28);
  local_b8 = pSVar5;
  if (words == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar12 = FUN_18011e180(pSVar5,(((words->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)words->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  words->m_Items[0] = pSVar5;
  lVar12 = *(longlong *)(lVar3 + 0x98);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar12 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pSVar5 = *(System_String_o **)(*(longlong *)(lVar12 + 0x10) + 0x30);
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar12 = FUN_18011e180(pSVar5,(((words->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((uint)words->max_length < 2) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  words->m_Items[1] = pSVar5;
  if (*(longlong *)(lVar3 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = *(SongLrc_o **)(*(longlong *)(lVar3 + 0xa8) + 0x70);
  if (__this == (SongLrc_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SongLrc__ResetUI(__this,words,(MethodInfo *)0x0);
  lVar12 = *(longlong *)(lVar3 + 0x98);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x28);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  local_b8 = *(System_String_o **)(*(longlong *)(lVar12 + 0x10) + 0x20);
  uStack_80 = *(undefined8 *)(*(longlong *)(lVar12 + 0x10) + 0x28);
  uVar17 = (undefined4)uStack_80;
  local_88 = (undefined1  [8])local_b8;
  if (*(longlong *)(lVar3 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar3 + 0xa8) + 0x200);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ca918 = pcVar13;
  }
  iVar10 = (*DAT_1826ca918)(lVar12);
  local_b8._4_4_ = local_88._4_4_ - iVar10;
  __this_00 = *(SingGameUIPanel_o **)(lVar3 + 0xa8);
  pIVar6 = *(Il2CppObject **)(param_1 + 0xe);
  _action = (UnityEngine_Events_UnityAction_o *)
            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar7 = Method_SingGameManager_<>c__DisplayClass52_0_<StartSingASong>b__0__;
  (_action->fields).super.super.method_ptr =
       *Method_SingGameManager_<>c__DisplayClass52_0_<StartSingASong>b__0__;
  (_action->fields).super.super.method = (intptr_t)piVar7;
  (_action->fields).super.super.m_target = pIVar6;
  if (__this_00 == (SingGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_b0 = CONCAT44(uStack_b0._4_4_,uVar17);
  SingGameUIPanel__ShowStartCountdown
            (__this_00,(SmallGame_SingDataTime_o *)&local_b8,_action,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


