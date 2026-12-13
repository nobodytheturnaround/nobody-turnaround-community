// ==== FrameWork.ResManager.<LoadGameObject>d__5$$MoveNext -> FUN_1804444b0 @ 1804444b0

/* WARNING: Type propagation algorithm not settling */

void FUN_1804444b0(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  FrameWork_ResManager_o *pFVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  intptr_t *piVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  ET_ETAsyncTaskMethodBuilder_o EVar8;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  FrameWork_ResManager__LoadRes_d__6_object__o local_68;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826c3317 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd8c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3317 = '\x01';
  }
  pFVar2 = *(FrameWork_ResManager_o **)(param_1 + 6);
  if (*param_1 == 0) {
    EVar8.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xe))->tcs;
    if (EVar8.fields.tcs == (ET_ETTask_o *)0x0) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
      EVar8.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)EVar8.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)EVar8.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar8.fields.tcs);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar7 = (Il2CppObject *)FUN_18011e230(FrameWork_ResManager_<>c__DisplayClass5_0_TypeInfo);
    if (pIVar7 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar7[1].klass = *(Il2CppClass **)(param_1 + 4);
    pSVar3 = *(System_String_o **)(param_1 + 8);
    pSVar4 = *(System_String_o **)(param_1 + 10);
    local_68.fields.action =
         (System_Action_Object__o *)FUN_18011e230(System_Action<Object>_TypeInfo);
    piVar5 = Method_FrameWork_ResManager_<>c__DisplayClass5_0_<LoadGameObject>b__0__;
    ((local_68.fields.action)->fields).super.super.method_ptr =
         *Method_FrameWork_ResManager_<>c__DisplayClass5_0_<LoadGameObject>b__0__;
    ((local_68.fields.action)->fields).super.super.method = (intptr_t)piVar5;
    ((local_68.fields.action)->fields).super.super.m_target = pIVar7;
    lVar6 = Method_FrameWork_ResManager_LoadRes<GameObject>__;
    local_68.fields.isCommon = SUB41(param_1[0xc],0);
    if (pFVar2 == (FrameWork_ResManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68.fields._4_4_ = 0;
    local_68.fields._41_4_ = 0;
    local_68.fields._45_2_ = 0;
    local_68.fields._47_1_ = 0;
    local_68.fields.__u__1.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
    EVar8.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_68.fields.__4__this = pFVar2;
    local_68.fields.abName = pSVar3;
    local_68.fields.assetName = pSVar4;
    local_68.fields.__t__builder = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_68.fields.__1__state = -1;
    FUN_1800100c0(EVar8,&local_68,(MethodInfo_118F0 *)**(undefined8 **)(lVar6 + 0x30));
    if (local_68.fields.__t__builder.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_68.fields.__t__builder.fields.tcs;
    EVar8.fields.tcs = local_68.fields.__t__builder.fields.tcs;
    if (*(char *)((longlong)local_68.fields.__t__builder.fields.tcs + 0x11) == '\0') {
      *param_1 = 0;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xe))->tcs =
           (ET_ETTask_o *)local_68.fields.__t__builder.fields.tcs;
      FUN_180430400(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ResManager_<LoadGameObject>d__5>__
                   );
      return;
    }
  }
  if (EVar8.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)EVar8.fields.tcs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


