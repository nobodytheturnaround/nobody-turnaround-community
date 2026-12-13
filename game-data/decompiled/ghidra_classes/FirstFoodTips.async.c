// ==== FirstFoodTips.<DelayClose>d__7$$MoveNext -> FUN_1808e5500 @ 1808e5500

void FUN_1808e5500(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  MethodInfo *pMVar8;
  System_Runtime_Serialization_SerializationEntry_o *pSVar9;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4d12 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f578 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d12 = '\x01';
  }
  lVar6 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar9 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar9->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar9);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar9 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        pSVar2 = (pSVar9->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar9);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1808e5737;
    }
    lVar4 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar4 + 0x10) = 0x40400000;
    pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar4);
    local_res10 = pSVar9;
    if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar9->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar9;
      FUN_1810c9fb0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_FirstFoodTips_<DelayClose>d__7>__
                   );
      return;
    }
  }
  if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar8 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar9->fields).m_name);
  if (pSVar9[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar7 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar9,pMVar8);
    uVar5 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar7,0);
    FUN_1800021e0(uVar5);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar5,0);
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
  lVar6 = DG_Tweening_DOTweenModuleUI__DOFade(uVar5,0,DAT_182365e44,0);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_1808e5704;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_1808e5704:
  lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar6 + 0x10) = 0x3f000000;
  pSVar9 = (System_Runtime_Serialization_SerializationEntry_o *)
           IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
  local_res10 = pSVar9;
  if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar9->fields).m_name == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar9;
    FUN_1810c9fb0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_FirstFoodTips_<DelayClose>d__7>__
                 );
    return;
  }
LAB_1808e5737:
  if (pSVar9 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar8 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar9->fields).m_name);
  if (pSVar9[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar7 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar9,pMVar8);
    uVar5 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar7,0);
    FUN_1800021e0(uVar5);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar5,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_UIManager;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseCatchTopUI(__this,0x68,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


