// ==== SpriteLoader.<LoadSprite>d__1$$MoveNext -> FUN_180464270 @ 180464270

void FUN_180464270(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this;
  System_String_o *name;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_Action_Sprite__o *action;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar12;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c33c7 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe54 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c7 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar12 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar10 = FUN_18011e230(SpriteLoader_<>c__DisplayClass1_0_TypeInfo);
    *(longlong *)(param_1 + 0x10) = lVar10;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar10 + 0x10) = *(undefined8 *)(param_1 + 10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(lVar2 + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar8 = (*(code *)*puVar5)(lVar10,*(undefined8 *)(param_1 + 0xe),puVar5);
    if (-1 < (int)uVar8) {
      lVar2 = *(longlong *)(lVar10 + 0x18);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar8) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      puVar5 = (undefined8 *)((longlong)(int)uVar8 * 0x20 + 0x30 + lVar2);
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
      uVar11 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar2,uVar11,0);
      goto LAB_180464582;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    name = *(System_String_o **)(param_1 + 0xe);
    pIVar4 = *(Il2CppObject **)(param_1 + 0x10);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_SpriteLoader_<>c__DisplayClass1_0_<LoadSprite>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_SpriteLoader_<>c__DisplayClass1_0_<LoadSprite>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar6;
    (action->fields).super.super.m_target = pIVar4;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar12 = ResTools__LoadSprite(__this,name,action,(MethodInfo *)0x0);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    if ((pEVar12->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar12;
      FUN_180c16c90(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_SpriteLoader_<LoadSprite>d__1>__
                   );
      return;
    }
  }
  if (pEVar12 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_48,pEVar12,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar11 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(uVar11,0,0);
  if (cVar7 == '\0') {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar9 = (*(code *)*puVar5)(*(longlong *)(lVar2 + 0x10),*(undefined8 *)(param_1 + 0xe),puVar5);
    if (iVar9 < 0) {
      if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                    + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar5)(*(longlong *)(lVar2 + 0x10),*(undefined8 *)(param_1 + 0xe),&local_48,2,
                         puVar5);
    }
  }
LAB_180464582:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


