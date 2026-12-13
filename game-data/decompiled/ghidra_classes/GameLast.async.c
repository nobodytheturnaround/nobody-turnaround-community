// ==== GameLast.<>c__DisplayClass9_0.<<OnInit>b__6>d$$MoveNext -> FUN_1808aae60 @ 1808aae60

void FUN_1808aae60(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  System_Type_o *pSVar3;
  FrameWork_AudioManager_o *__this;
  undefined8 *puVar4;
  FrameWork_SaveManager_o *__this_00;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_01;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  MethodInfo *pMVar11;
  System_Runtime_Serialization_SerializationEntry_o *pSVar12;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4c27 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50834 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c27 = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pSVar12 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar12 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (pSVar12->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar12);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pSVar12 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
      if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
        pSVar12 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        pSVar3 = (pSVar12->fields).m_type;
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
           (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
             ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
            IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar12);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_1808ab2ae;
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x48);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar6,0,0);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x58);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar6,0,0);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x50);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar6,1,0);
    if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + 0x28);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0
                ) + 0x70);
    (*(code *)*puVar4)(lVar6,*(undefined4 *)(lVar6 + 0x18),
                       *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x78),puVar4);
    if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + 0x28);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0
                ) + 0x70);
    (*(code *)*puVar4)(lVar6,*(undefined4 *)(lVar6 + 0x18),
                       *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x70),puVar4);
    if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + 0x18);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (pFVar5->fields).StroyID;
    if (*(uint *)(lVar6 + 0x18) <= iVar2 - 1U) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined1 *)((longlong)iVar2 + 0x1f + lVar6) = 0;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_SaveManager;
    if (__this_00 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SaveManager__SaveGameOtherData(__this_00,(MethodInfo *)0x0);
    lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0x41200000;
    pSVar12 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
    local_res10 = pSVar12;
    if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar12->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar12;
      FUN_1810ca910(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameLast_<>c__DisplayClass9_0_<<OnInit>b__6>d>__
                   );
      return;
    }
  }
  if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar11 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar12->fields).m_name);
  if (pSVar12[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar12,pMVar11);
    uVar10 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar10);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar10,0);
  }
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = *(longlong *)(lVar8 + 0x30);
  if (lVar6 == 0) {
    lVar6 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
    puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__11__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__11__;
    *(undefined8 **)(lVar6 + 0x28) = puVar4;
    *(longlong *)(lVar6 + 0x20) = lVar8;
    *(longlong *)(lVar8 + 0x30) = lVar6;
  }
  lVar7 = *(longlong *)(lVar8 + 0x38);
  if (lVar7 == 0) {
    lVar7 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
    puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__12__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__12__;
    *(undefined8 **)(lVar7 + 0x28) = puVar4;
    *(longlong *)(lVar7 + 0x20) = lVar8;
    *(longlong *)(lVar8 + 0x38) = lVar7;
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar8 = DG_Tweening_DOTween__To(lVar6,lVar7,0,DAT_18236609c,0);
  if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0')) {
    *(undefined1 *)(lVar8 + 0x9c) = 1;
  }
  lVar8 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar8 + 0x10) = 0x40400000;
  pSVar12 = (System_Runtime_Serialization_SerializationEntry_o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar8);
  local_res10 = pSVar12;
  if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar12->fields).m_name == '\0') {
    *param_1 = 1;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar12;
    FUN_1810ca910(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameLast_<>c__DisplayClass9_0_<<OnInit>b__6>d>__
                 );
    return;
  }
LAB_1808ab2ae:
  if (pSVar12 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar11 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar12->fields).m_name);
  if (pSVar12[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar12,pMVar11);
    uVar10 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar10);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar10,0);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar5->fields).m_UIManager;
  objs = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_01,0x66,false,objs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== GameLast.<ShowPanel>d__13$$MoveNext -> FUN_1808ab580 @ 1808ab580

void FUN_1808ab580(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  System_Type_o *pSVar2;
  FrameWork_BasePanel_c *pFVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4c7c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5043c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7c = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    pFVar3 = __this[1].klass;
    if (pFVar3 == (FrameWork_BasePanel_c *)0x0) {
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
    (*DAT_1826ccce0)(pFVar3);
    lVar4 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar4 + 0x10) = 0x40f00000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar4);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = __this_00;
      FUN_1810caaf0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameLast_<ShowPanel>d__13>__
                   );
      return;
    }
  }
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
  if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar7 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar6 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar7,0);
    FUN_1800021e0(uVar6);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar6,0);
  }
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = __this[1].fields.super.super.super.super.m_CachedPtr;
  if (lVar4 == 0) {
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
  (*DAT_1826ccce0)(lVar4,1);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


