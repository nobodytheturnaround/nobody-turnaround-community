// ==== TaskFinishTips.<DelayClose>d__14$$MoveNext -> FUN_18080a580 @ 18080a580

void FUN_18080a580(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  System_Runtime_Serialization_SerializationEntry_o *pSVar8;
  Il2CppObject *pIVar9;
  MethodInfo *pMVar10;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  if (DAT_1826c4838 == '\0') {
    local_res10 = param_2;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f574 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4838 = '\x01';
  }
  pSVar8 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 10);
  local_res10 = pSVar8;
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this_00->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar8 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        pSVar2 = (pSVar8->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar8);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_18080a881;
    }
    if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = pSVar8[3].fields.m_name;
    if (pSVar3 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar5 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pSVar3,Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
    pSVar3 = pSVar8[3].fields.m_name;
    if (pSVar3 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar5 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pSVar3,Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar5 + 0x380))(plVar5,*(undefined8 *)(*plVar5 + 0x388));
    if (pSVar8[3].fields.m_name == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = UnityEngine_Component__GetComponent<Renderer>();
    if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(uVar6);
    lVar7 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar7 + 0x10) = 0x40400000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar7);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this_00;
      FUN_1810cfa30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TaskFinishTips_<DelayClose>d__14>__
                   );
      return;
    }
  }
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar10 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
  if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,pMVar10);
    uVar6 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar6);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar6,0);
  }
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar6 = UnityEngine_Component__GetComponent<Renderer>(pSVar8);
  lVar7 = DG_Tweening_DOTweenModuleUI__DOFade(uVar6,0,DAT_182365e44,0);
  if (lVar7 != 0) {
    if (*(char *)(lVar7 + 0xe8) == '\0') {
      if (lVar7 == 0) goto LAB_18080a84e;
    }
    else {
      *(undefined4 *)(lVar7 + 0xb4) = 1;
      *(undefined8 *)(lVar7 + 0xb8) = 0;
    }
    if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
      *(undefined1 *)(lVar7 + 0x9c) = 1;
    }
  }
LAB_18080a84e:
  lVar7 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar7 + 0x10) = 0x3f000000;
  pSVar8 = (System_Runtime_Serialization_SerializationEntry_o *)
           IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar7);
  local_res10 = pSVar8;
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar8->fields).m_name == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar8;
    FUN_1810cfa30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_TaskFinishTips_<DelayClose>d__14>__
                 );
    return;
  }
LAB_18080a881:
  if (pSVar8 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar10 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar8->fields).m_name);
  if (pSVar8[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar8,pMVar10);
    uVar6 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar6);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar6,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_UIManager;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseCatchTopUI(__this,0x71,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


