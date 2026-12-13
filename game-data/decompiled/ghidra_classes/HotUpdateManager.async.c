// ==== FrameWork.HotUpdateManager.<DownloadBundle>d__2$$MoveNext -> FUN_181d01400 @ 181d01400

void FUN_181d01400(int *param_1,longlong param_2)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this;
  FrameWork_AssetBundleManager_o *pFVar2;
  char cVar3;
  System_Object_array *pParam;
  longlong lVar4;
  undefined8 uVar5;
  longlong local_res10;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  FrameWork_AssetBundleManager_o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_res10 = param_2;
  if (DAT_1826d5738 == '\0') {
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f75c + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5738 = '\x01';
  }
  if (*param_1 == 0) {
    lVar4 = *(longlong *)(param_1 + 10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d5726 == '\0') {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ac0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ac4 + DAT_1826bf490),&local_b8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5726 = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________270fe00 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR________270fe00,(((pParam->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pParam->m_Items[0] = STR________270fe00;
    if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this,0x7d4,pParam,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar1->fields).m_AssetBundleManager;
    if (pFVar2 == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c0868 == '\0') {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a38 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a3c + DAT_1826bf490),&local_b8);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0868 = '\x01';
    }
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_58 = pFVar2;
    if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).bitflags2 & 2) != 0)
       && ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).cctor_finished == 0
          )) {
      FUN_180125050();
    }
    local_a8 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = CONCAT44(local_78._4_4_,0xffffffff);
    FUN_1810c20b0(&local_b8,&local_78,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<AssetBundleManager_<LoadCommonAssetBundles>d__18>__
                 );
    lVar4 = FUN_180c99570(&uStack_70);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar4;
    cVar3 = System_Threading_Tasks_Task__get_IsCompleted(lVar4,0);
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 10) = lVar4;
      FUN_1810c3910(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<TaskAwaiter,_HotUpdateManager_<DownloadBundle>d__2>__
                   );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar4,0);
  *param_1 = -2;
  FUN_181645d30(param_1 + 2,1,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


