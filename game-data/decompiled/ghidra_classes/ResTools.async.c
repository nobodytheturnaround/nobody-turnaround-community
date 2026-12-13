// ==== ResTools.<InstantiatePrefabTest>d__18$$MoveNext -> FUN_18056fa60 @ 18056fa60

void FUN_18056fa60(int *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  char cVar8;
  longlong lVar9;
  int *piVar10;
  longlong lVar11;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c38b9 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b9 = '\x01';
  }
  if (*param_1 == 0) {
    lVar9 = *(longlong *)(param_1 + 0x10);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  else {
    lVar9 = FUN_18011e230(ResTools_<>c__DisplayClass18_0_TypeInfo);
    uVar1 = *(undefined8 *)(param_1 + 4);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar9 + 0x10) = uVar1;
    *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_1 + 6);
    *(int *)(lVar9 + 0x20) = param_1[8];
    uVar2 = *(undefined8 *)(param_1 + 10);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    piVar10 = (int *)UnityEngine_AddressableAssets_Addressables__InstantiateAsync
                               (&local_48,uVar2,uVar1,0,0,0);
    iVar4 = piVar10[1];
    iVar5 = piVar10[2];
    iVar6 = piVar10[3];
    param_1[0xc] = *piVar10;
    param_1[0xd] = iVar4;
    param_1[0xe] = iVar5;
    param_1[0xf] = iVar6;
    lVar11 = FUN_18011e230(System_Action<AsyncOperationHandle<GameObject>>_TypeInfo);
    puVar7 = Method_ResTools_<>c__DisplayClass18_0_<InstantiatePrefabTest>b__0__;
    *(undefined8 *)(lVar11 + 0x10) =
         *Method_ResTools_<>c__DisplayClass18_0_<InstantiatePrefabTest>b__0__;
    *(undefined8 **)(lVar11 + 0x28) = puVar7;
    *(longlong *)(lVar11 + 0x20) = lVar9;
    FUN_1817d35f0(param_1 + 0xc,lVar11,
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_add_Completed__
                 );
    lVar9 = FUN_1817d3d40(param_1 + 0xc,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Task__
                         );
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar9;
    cVar8 = System_Threading_Tasks_Task__get_IsCompleted(lVar9,0);
    if (cVar8 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0x10) = lVar9;
      FUN_180433c70(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<GameObject>>_AwaitUnsafeOnCompleted<TaskAwaiter<GameObject>,_ResTools_<InstantiatePrefabTest>d__18>__
                   );
      return;
    }
  }
  lVar11 = Method_System_Runtime_CompilerServices_TaskAwaiter<GameObject>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar9,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar11 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  lVar11 = *(longlong *)(lVar11 + 0x18);
  if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar11);
  }
  (**(code **)**(undefined8 **)(lVar11 + 0xc0))(lVar9,**(undefined8 **)(lVar3 + 0xc0));
  *param_1 = -2;
  lVar11 = Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<GameObject>>_SetResult__;
  lVar9 = *(longlong *)(param_1 + 2);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 0xc);
  uStack_40 = *(undefined8 *)(param_1 + 0xe);
  lVar3 = *(longlong *)
           (Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<GameObject>>_SetResult__ + 0x18)
  ;
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  lVar11 = *(longlong *)(lVar11 + 0x18);
  if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar11);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar11 + 0xc0) + 0x18))
            (lVar9,&local_48,*(undefined8 *)(*(longlong *)(lVar3 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadAudio>d__12$$MoveNext -> FUN_18056fd20 @ 18056fd20

void FUN_18056fd20(int *param_1,longlong param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3917 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3917 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*param_1 == 0) {
    lVar7 = *(longlong *)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    lVar7 = FUN_18011e230(ResTools_<>c__DisplayClass12_0_TypeInfo);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_1 + 4);
    uVar9 = *(undefined8 *)(param_1 + 6);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar9,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<AudioClip>__);
    param_1[10] = (int)local_48;
    param_1[0xb] = local_48._4_4_;
    param_1[0xc] = (int)uStack_40;
    param_1[0xd] = uStack_40._4_4_;
    if (*(longlong *)(lVar7 + 0x10) != 0) {
      lVar8 = FUN_18011e230(System_Action<AsyncOperationHandle<AudioClip>>_TypeInfo);
      puVar5 = Method_ResTools_<>c__DisplayClass12_0_<LoadAudio>b__0__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_ResTools_<>c__DisplayClass12_0_<LoadAudio>b__0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar5;
      *(longlong *)(lVar8 + 0x20) = lVar7;
      FUN_1817d35f0(param_1 + 10,lVar8,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_add_Completed__
                   );
    }
    lVar7 = FUN_1817d3d40(param_1 + 10,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Task__
                         );
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar7;
    cVar6 = System_Threading_Tasks_Task__get_IsCompleted(lVar7,0);
    if (cVar6 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xe) = lVar7;
      FUN_180433850(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AudioClip>_AwaitUnsafeOnCompleted<TaskAwaiter<AudioClip>,_ResTools_<LoadAudio>d__12>__
                   );
      return;
    }
  }
  lVar8 = Method_System_Runtime_CompilerServices_TaskAwaiter<AudioClip>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar7,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  (**(code **)**(undefined8 **)(lVar8 + 0xc0))(lVar7,**(undefined8 **)(lVar4 + 0xc0));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar3 + 0x20);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = param_1[10];
  local_48._4_4_ = param_1[0xb];
  uStack_40._0_4_ = param_1[0xc];
  uStack_40._4_4_ = param_1[0xd];
  if (*(longlong *)(lVar3 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar3 + 0x18) == *(int *)(*(longlong *)(lVar3 + 0x10) + 0x18)) {
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<AsyncOperationHandle<AudioClip>>_Add__ +
                  0x18) + 0xc0) + 0x60);
    (*(code *)*puVar5)(lVar3,*(int *)(lVar3 + 0x18) + 1,puVar5);
  }
  lVar7 = *(longlong *)(lVar3 + 0x10);
  uVar2 = *(uint *)(lVar3 + 0x18);
  *(uint *)(lVar3 + 0x18) = uVar2 + 1;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar2) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  piVar1 = (int *)(lVar7 + ((longlong)(int)uVar2 + 2) * 0x10);
  *piVar1 = (int)local_48;
  piVar1[1] = local_48._4_4_;
  piVar1[2] = (int)uStack_40;
  piVar1[3] = uStack_40._4_4_;
  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
  uVar9 = FUN_1817d3be0(param_1 + 10,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Result__
                       );
  *param_1 = -2;
  FUN_181411bc0(param_1 + 2,uVar9,Method_ET_ETAsyncTaskMethodBuilder<AudioClip>_SetResult__);
  return;
}


// ==== ResTools.<LoadAudioReturnHandle>d__16$$MoveNext -> FUN_180570030 @ 180570030

void FUN_180570030(int *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c38f2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd4c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f2 = '\x01';
  }
  if (*param_1 == 0) {
    lVar5 = *(longlong *)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 4);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar1,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<AudioClip>__);
    param_1[6] = (int)local_48;
    param_1[7] = local_48._4_4_;
    param_1[8] = (int)uStack_40;
    param_1[9] = uStack_40._4_4_;
    lVar5 = FUN_1817d3d40(param_1 + 6,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Task__
                         );
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar5;
    cVar4 = System_Threading_Tasks_Task__get_IsCompleted(lVar5,0);
    if (cVar4 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 10) = lVar5;
      FUN_1804340a0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<AudioClip>>_AwaitUnsafeOnCompleted<TaskAwaiter<AudioClip>,_ResTools_<LoadAudioReturnHandle>d__16>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<AudioClip>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (**(code **)**(undefined8 **)(lVar3 + 0xc0))(lVar5,**(undefined8 **)(lVar2 + 0xc0));
  *param_1 = -2;
  lVar3 = Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<AudioClip>>_SetResult__;
  lVar5 = *(longlong *)(param_1 + 2);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 6);
  uStack_40 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(longlong *)
           (Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<AudioClip>>_SetResult__ + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x18))
            (lVar5,&local_48,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadPrefab>d__17$$MoveNext -> FUN_180570280 @ 180570280

void FUN_180570280(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c38d0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdd4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d0 = '\x01';
  }
  if (*param_1 == 0) {
    lVar4 = *(longlong *)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 4);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar5,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<GameObject>__);
    param_1[6] = (int)local_48;
    param_1[7] = local_48._4_4_;
    param_1[8] = (int)uStack_40;
    param_1[9] = uStack_40._4_4_;
    lVar4 = FUN_1817d3d40(param_1 + 6,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Task__
                         );
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar4;
    cVar3 = System_Threading_Tasks_Task__get_IsCompleted(lVar4,0);
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 10) = lVar4;
      FUN_180433a60(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<GameObject>_AwaitUnsafeOnCompleted<TaskAwaiter<GameObject>,_ResTools_<LoadPrefab>d__17>__
                   );
      return;
    }
  }
  lVar2 = Method_System_Runtime_CompilerServices_TaskAwaiter<GameObject>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar4,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)(lVar2 + 0x18);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  lVar2 = *(longlong *)(lVar2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar4,**(undefined8 **)(lVar1 + 0xc0));
  uVar5 = FUN_1817d3be0(param_1 + 6,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                       );
  *param_1 = -2;
  FUN_181411bc0(param_1 + 2,uVar5,Method_ET_ETAsyncTaskMethodBuilder<GameObject>_SetResult__);
  return;
}


// ==== ResTools.<LoadRenderTexture>d__10$$MoveNext -> FUN_180570490 @ 180570490

void FUN_180570490(int *param_1,longlong param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c38c8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdf4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c8 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*param_1 == 0) {
    lVar7 = *(longlong *)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    lVar7 = FUN_18011e230(ResTools_<>c__DisplayClass10_0_TypeInfo);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_1 + 4);
    uVar9 = *(undefined8 *)(param_1 + 6);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar9,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<RenderTexture>__);
    param_1[10] = (int)local_48;
    param_1[0xb] = local_48._4_4_;
    param_1[0xc] = (int)uStack_40;
    param_1[0xd] = uStack_40._4_4_;
    if (*(longlong *)(lVar7 + 0x10) != 0) {
      lVar8 = FUN_18011e230(System_Action<AsyncOperationHandle<RenderTexture>>_TypeInfo);
      puVar5 = Method_ResTools_<>c__DisplayClass10_0_<LoadRenderTexture>b__0__;
      *(undefined8 *)(lVar8 + 0x10) =
           *Method_ResTools_<>c__DisplayClass10_0_<LoadRenderTexture>b__0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar5;
      *(longlong *)(lVar8 + 0x20) = lVar7;
      FUN_1817d35f0(param_1 + 10,lVar8,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<RenderTexture>_add_Completed__
                   );
    }
    lVar7 = FUN_1817d3d40(param_1 + 10,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<RenderTexture>_get_Task__
                         );
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar7;
    cVar6 = System_Threading_Tasks_Task__get_IsCompleted(lVar7,0);
    if (cVar6 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xe) = lVar7;
      FUN_1804342b0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<RenderTexture>>_AwaitUnsafeOnCompleted<TaskAwaiter<RenderTexture>,_ResTools_<LoadRenderTexture>d__10>__
                   );
      return;
    }
  }
  lVar8 = Method_System_Runtime_CompilerServices_TaskAwaiter<RenderTexture>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar7,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  (**(code **)**(undefined8 **)(lVar8 + 0xc0))(lVar7,**(undefined8 **)(lVar4 + 0xc0));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = param_1[10];
  local_48._4_4_ = param_1[0xb];
  uStack_40._0_4_ = param_1[0xc];
  uStack_40._4_4_ = param_1[0xd];
  if (*(longlong *)(lVar3 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar3 + 0x18) == *(int *)(*(longlong *)(lVar3 + 0x10) + 0x18)) {
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<AsyncOperationHandle<RenderTexture>>_Add__
                  + 0x18) + 0xc0) + 0x60);
    (*(code *)*puVar5)(lVar3,*(int *)(lVar3 + 0x18) + 1,puVar5);
  }
  lVar7 = *(longlong *)(lVar3 + 0x10);
  uVar2 = *(uint *)(lVar3 + 0x18);
  *(uint *)(lVar3 + 0x18) = uVar2 + 1;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar2) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  piVar1 = (int *)(lVar7 + ((longlong)(int)uVar2 + 2) * 0x10);
  *piVar1 = (int)local_48;
  piVar1[1] = local_48._4_4_;
  piVar1[2] = (int)uStack_40;
  piVar1[3] = uStack_40._4_4_;
  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
  *param_1 = -2;
  lVar7 = Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<RenderTexture>>_SetResult__;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 10);
  uStack_40 = *(undefined8 *)(param_1 + 0xc);
  lVar8 = *(longlong *)
           (Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<RenderTexture>>_SetResult__ +
           0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  lVar7 = *(longlong *)(lVar7 + 0x18);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar7);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar7 + 0xc0) + 0x18))
            (lVar3,&local_48,*(undefined8 *)(*(longlong *)(lVar8 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadSprite>d__11$$MoveNext -> FUN_1805707f0 @ 1805707f0

void FUN_1805707f0(int *param_1,longlong param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3916 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe34 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3916 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*param_1 == 0) {
    lVar7 = *(longlong *)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    lVar7 = FUN_18011e230(ResTools_<>c__DisplayClass11_0_TypeInfo);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_1 + 4);
    uVar9 = *(undefined8 *)(param_1 + 6);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar9,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Sprite>__);
    param_1[10] = (int)local_48;
    param_1[0xb] = local_48._4_4_;
    param_1[0xc] = (int)uStack_40;
    param_1[0xd] = uStack_40._4_4_;
    if (*(longlong *)(lVar7 + 0x10) != 0) {
      lVar8 = FUN_18011e230(System_Action<AsyncOperationHandle<Sprite>>_TypeInfo);
      puVar5 = Method_ResTools_<>c__DisplayClass11_0_<LoadSprite>b__0__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_ResTools_<>c__DisplayClass11_0_<LoadSprite>b__0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar5;
      *(longlong *)(lVar8 + 0x20) = lVar7;
      FUN_1817d35f0(param_1 + 10,lVar8,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_add_Completed__
                   );
    }
    lVar7 = FUN_1817d3d40(param_1 + 10,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Task__
                         );
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar7;
    cVar6 = System_Threading_Tasks_Task__get_IsCompleted(lVar7,0);
    if (cVar6 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xe) = lVar7;
      FUN_1804344c0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<Sprite>>_AwaitUnsafeOnCompleted<TaskAwaiter<Sprite>,_ResTools_<LoadSprite>d__11>__
                   );
      return;
    }
  }
  lVar8 = Method_System_Runtime_CompilerServices_TaskAwaiter<Sprite>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar7,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  (**(code **)**(undefined8 **)(lVar8 + 0xc0))(lVar7,**(undefined8 **)(lVar4 + 0xc0));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar3 + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = param_1[10];
  local_48._4_4_ = param_1[0xb];
  uStack_40._0_4_ = param_1[0xc];
  uStack_40._4_4_ = param_1[0xd];
  if (*(longlong *)(lVar3 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar3 + 0x18) == *(int *)(*(longlong *)(lVar3 + 0x10) + 0x18)) {
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<AsyncOperationHandle<Sprite>>_Add__ + 0x18
                  ) + 0xc0) + 0x60);
    (*(code *)*puVar5)(lVar3,*(int *)(lVar3 + 0x18) + 1,puVar5);
  }
  lVar7 = *(longlong *)(lVar3 + 0x10);
  uVar2 = *(uint *)(lVar3 + 0x18);
  *(uint *)(lVar3 + 0x18) = uVar2 + 1;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar7 + 0x18) <= uVar2) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  piVar1 = (int *)(lVar7 + ((longlong)(int)uVar2 + 2) * 0x10);
  *piVar1 = (int)local_48;
  piVar1[1] = local_48._4_4_;
  piVar1[2] = (int)uStack_40;
  piVar1[3] = uStack_40._4_4_;
  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
  *param_1 = -2;
  lVar7 = Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<Sprite>>_SetResult__;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 10);
  uStack_40 = *(undefined8 *)(param_1 + 0xc);
  lVar8 = *(longlong *)
           (Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<Sprite>>_SetResult__ + 0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  lVar7 = *(longlong *)(lVar7 + 0x18);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar7);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar7 + 0xc0) + 0x18))
            (lVar3,&local_48,*(undefined8 *)(*(longlong *)(lVar8 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadVideoClipHandle>d__13$$MoveNext -> FUN_180570b50 @ 180570b50

void FUN_180570b50(int *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c38bb == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe6c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38bb = '\x01';
  }
  if (*param_1 == 0) {
    lVar5 = *(longlong *)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 4);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar1,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<VideoClip>__);
    param_1[6] = (int)local_48;
    param_1[7] = local_48._4_4_;
    param_1[8] = (int)uStack_40;
    param_1[9] = uStack_40._4_4_;
    lVar5 = FUN_1817d3d40(param_1 + 6,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<VideoClip>_get_Task__
                         );
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar5;
    cVar4 = System_Threading_Tasks_Task__get_IsCompleted(lVar5,0);
    if (cVar4 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 10) = lVar5;
      FUN_1804346d0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<VideoClip>>_AwaitUnsafeOnCompleted<TaskAwaiter<VideoClip>,_ResTools_<LoadVideoClipHandle>d__13>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<VideoClip>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (**(code **)**(undefined8 **)(lVar3 + 0xc0))(lVar5,**(undefined8 **)(lVar2 + 0xc0));
  *param_1 = -2;
  lVar3 = Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<VideoClip>>_SetResult__;
  lVar5 = *(longlong *)(param_1 + 2);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 6);
  uStack_40 = *(undefined8 *)(param_1 + 8);
  lVar2 = *(longlong *)
           (Method_ET_ETAsyncTaskMethodBuilder<AsyncOperationHandle<VideoClip>>_SetResult__ + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x18))
            (lVar5,&local_48,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadAsset>d__26<object>$$MoveNext -> FUN_1817abe50 @ 1817abe50

void FUN_1817abe50(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar7 = 0;
  if (DAT_1826cf5b3 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd44 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf5b3 = '\x01';
  }
  iVar1 = param_1[4];
  if (iVar1 == 0) {
    uVar3 = STR_Prefab_27233a8;
  }
  else if (iVar1 == 1) {
    uVar3 = STR_assetdata_27232d8;
  }
  else {
    uVar3 = STR__270fd88;
    if (iVar1 == 2) {
      uVar3 = STR_Material_27237e8;
    }
  }
  uVar3 = System_String__Concat(uVar3,STR___2712dd8,*(undefined8 *)(param_1 + 6),0);
  lVar4 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar6 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar6);
  }
  lVar4 = (**(code **)**(undefined8 **)(lVar6 + 0xc0))(uVar3,**(undefined8 **)(lVar4 + 0xc0));
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = *(undefined8 *)(lVar4 + 0x20);
  uVar2 = *(undefined8 *)(lVar4 + 0x28);
  if (DAT_1826cb348 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::Load(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Resources::Load(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb348 = pcVar5;
  }
  uVar3 = (*DAT_1826cb348)(uVar3,uVar2);
  lVar4 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 8);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  lVar6 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 8);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar6);
  }
  lVar6 = FUN_18011e180(uVar3,lVar6);
  if (lVar6 != 0) {
    lVar7 = FUN_18011e180(lVar6,lVar4);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(lVar6,lVar4);
    }
  }
  *param_1 = 0xfffffffe;
  lVar4 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar4);
  }
  FUN_181411bc0(param_1 + 2,lVar7,*(undefined8 *)(*(longlong *)(lVar4 + 0xc0) + 0x18));
  return;
}


// ==== ResTools.<LoadAssetDataAsync>d__20<object>$$MoveNext -> FUN_1817ac460 @ 1817ac460

void FUN_1817ac460(int *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  char cVar8;
  int *piVar9;
  longlong lVar10;
  longlong local_res18 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826cf585 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd34 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf585 = '\x01';
  }
  if (*param_1 == 0) {
    lVar10 = *(longlong *)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 4);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar10 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar10);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    piVar9 = (int *)(**(code **)**(undefined8 **)(lVar2 + 0xc0))
                              (&local_68,uVar1,**(undefined8 **)(lVar10 + 0xc0));
    iVar4 = piVar9[1];
    iVar5 = piVar9[2];
    iVar6 = piVar9[3];
    param_1[6] = *piVar9;
    param_1[7] = iVar4;
    param_1[8] = iVar5;
    param_1[9] = iVar6;
    lVar10 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar10);
    }
    lVar10 = FUN_1817d3d40(param_1 + 6,*(undefined8 *)(*(longlong *)(lVar10 + 0xc0) + 8));
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar3 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
    }
    lVar10 = (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x10))
                       (lVar10,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x10));
    local_res18[0] = lVar10;
    if ((*(byte *)(*(longlong *)(param_2 + 0x18) + 0x12e) & 1) == 0) {
      FUN_180114120();
    }
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar8 = System_Threading_Tasks_Task__get_IsCompleted(lVar10,0);
    if (cVar8 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 10) = lVar10;
      lVar10 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar10);
      }
      FUN_180433e90(param_1 + 2,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar10 + 0xc0) + 0x20));
      return;
    }
  }
  lVar2 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x28);
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar10,0);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar2 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  lVar2 = *(longlong *)(lVar2 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (**(code **)**(undefined8 **)(lVar2 + 0xc0))(lVar10,**(undefined8 **)(lVar3 + 0xc0));
  *param_1 = -2;
  uVar1 = *(undefined8 *)(param_1 + 6);
  uVar7 = *(undefined8 *)(param_1 + 8);
  lVar10 = *(longlong *)(param_2 + 0x18);
  if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x38);
  lVar2 = *(longlong *)(param_1 + 2);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar10 + 0x18);
  local_68 = uVar1;
  uStack_60 = uVar7;
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  lVar10 = *(longlong *)(lVar10 + 0x18);
  if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar10);
  }
  (*(code *)**(undefined8 **)(*(longlong *)(lVar10 + 0xc0) + 0x18))
            (lVar2,&local_68,*(undefined8 *)(*(longlong *)(lVar3 + 0xc0) + 0x18));
  return;
}


