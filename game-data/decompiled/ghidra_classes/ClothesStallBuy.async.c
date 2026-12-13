// ==== ClothesStallBuy.<ReadySprite>d__12$$MoveNext -> FUN_1806c39d0 @ 1806c39d0

void FUN_1806c39d0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this;
  longlong lVar4;
  System_String_o *name;
  undefined8 uVar5;
  int iVar6;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar7;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4137 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50334 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4137 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 != 0) {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar2 + 0x88);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar4 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar4 + 0x10),0);
      *(undefined4 *)(lVar4 + 0x18) = 0;
    }
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    iVar6 = 0x3e9;
    param_1[0xc] = 0x3e9;
    goto LAB_1806c3af3;
  }
  pEVar7 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe);
  if (pEVar7 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
    pEVar7 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar7);
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  do {
    if (pEVar7 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_48,pEVar7,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
    local_38 = CONCAT44(uStack_44,local_48);
    uStack_30 = CONCAT44(uStack_3c,uStack_40);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar2 + 0x88);
    uVar5 = FUN_1817d3be0(&local_38,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                         );
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(lVar4,uVar5);
    param_1[0xc] = param_1[0xc] + 1;
    iVar6 = param_1[0xc];
LAB_1806c3af3:
    if (0x3f0 < iVar6) {
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) == 0) {
        return;
      }
      FUN_180c999f0();
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)CONCAT44(local_res10._4_4_,iVar6);
    uVar5 = FUN_18011de60(int_TypeInfo,&local_res10);
    name = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar5);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = ResTools__LoadSprite(__this,name,(System_Action_Sprite__o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
  } while ((pEVar7->fields).state != 0);
  *param_1 = 0;
  *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe) = pEVar7;
  FUN_18123e970(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_ClothesStallBuy_<ReadySprite>d__12>__
               );
  return;
}


