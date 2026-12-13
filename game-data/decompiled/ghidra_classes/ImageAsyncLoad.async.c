// ==== ImageAsyncLoad.<LoadSprite>d__5$$MoveNext -> FUN_18064dba0 @ 18064dba0

void FUN_18064dba0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this;
  System_String_o *name;
  intptr_t *piVar4;
  System_Action_Sprite__o *action;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar5;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c3ef4 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ef4 = '\x01';
  }
  pIVar2 = *(Il2CppObject **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar5 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xc);
    if (pEVar5 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar5 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar5->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar5);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    if (pIVar2 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    name = pIVar2[1].monitor;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar4 = Method_ImageAsyncLoad_<LoadSprite>b__5_0__;
    (action->fields).super.super.method_ptr = *Method_ImageAsyncLoad_<LoadSprite>b__5_0__;
    (action->fields).super.super.method = (intptr_t)piVar4;
    (action->fields).super.super.m_target = pIVar2;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar5 = ResTools__LoadSprite(__this,name,action,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar5;
    if ((pEVar5->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xc) = pEVar5;
      FUN_181244990(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_ImageAsyncLoad_<LoadSprite>d__5>__
                   );
      return;
    }
  }
  if (pEVar5 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_48,pEVar5,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (pIVar2 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&pIVar2[2].monitor = (undefined4)local_48;
  *(undefined4 *)((longlong)&pIVar2[2].monitor + 4) = local_48._4_4_;
  *(undefined4 *)&pIVar2[3].klass = (undefined4)uStack_40;
  *(undefined4 *)((longlong)&pIVar2[3].klass + 4) = uStack_40._4_4_;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


