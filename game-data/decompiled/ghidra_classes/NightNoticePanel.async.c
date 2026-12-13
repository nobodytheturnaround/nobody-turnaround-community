// ==== NightNoticePanel.<>c__DisplayClass7_0.<<ShowPanel>b__0>d$$MoveNext -> FUN_180724ce0 @ 180724ce0

void FUN_180724ce0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  longlong lVar3;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *objs;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_01;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c42d2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d2 = '\x01';
  }
  lVar6 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_01 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_01 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this_01->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_180724f38;
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x50);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar3 + 0xf8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  if (*(FrameWork_TimerCallback_o **)(lVar6 + 0x18) == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(*(FrameWork_TimerCallback_o **)(lVar6 + 0x18),(MethodInfo *)0x0);
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x60);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar3,0);
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = UnityEngine_Component__GetComponent<Renderer>();
  lVar6 = DG_Tweening_DOTweenModuleUI__DOFade(uVar8,0,DAT_182365e44,0);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_180724f01;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_180724f01:
  lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar6 + 0x10) = 0x3f000000;
  __this_01 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
  local_res10 = __this_01;
  if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(__this_01->fields).m_name == '\0') {
    *param_1 = 0;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this_01;
    FUN_1810cc980(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightNoticePanel_<>c__DisplayClass7_0_<<ShowPanel>b__0>d>__
                 );
    return;
  }
LAB_180724f38:
  if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_01->fields).m_name);
  if (__this_01[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar7 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_01,method);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar7,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_UIManager;
  objs = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NightNoticePanel.<AsyncShowPanel>d__8$$MoveNext -> FUN_1807250a0 @ 1807250a0

void FUN_1807250a0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c42e6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f374 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e6 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (__this->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_180725277;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar2,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3d58 = pcVar5;
  }
  (*DAT_1826d3d58)(lVar4,0);
  uVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar2);
  lVar4 = DG_Tweening_DOTweenModuleUI__DOFade(uVar6,DAT_182365f50,DAT_182365e44,0);
  if (lVar4 != 0) {
    if (*(char *)(lVar4 + 0xe8) == '\0') {
      if (lVar4 == 0) goto LAB_180725240;
    }
    else {
      *(undefined4 *)(lVar4 + 0xb4) = 1;
      *(undefined8 *)(lVar4 + 0xb8) = 0;
    }
    if ((*(char *)(lVar4 + 0xe8) != '\0') && (*(char *)(lVar4 + 0x100) == '\0')) {
      *(undefined1 *)(lVar4 + 0x9c) = 1;
    }
  }
LAB_180725240:
  lVar4 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar4 + 0x10) = 0x3f000000;
  __this = (System_Runtime_Serialization_SerializationEntry_o *)
           IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar4);
  local_res10 = __this;
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(__this->fields).m_name == '\0') {
    *param_1 = 0;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this;
    FUN_1810ccb60(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NightNoticePanel_<AsyncShowPanel>d__8>__
                 );
    return;
  }
LAB_180725277:
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
  if (__this[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar7 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
    uVar6 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar7,0);
    FUN_1800021e0(uVar6);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar6,0);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar2 + 0x60);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar2,1);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


