// ==== RestaurantResult.<>c__DisplayClass28_1.<<InitDataTog1>b__7>d$$MoveNext -> FUN_180404a70 @ 180404a70

void FUN_180404a70(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_MessageManager_o *__this;
  System_Object_array *pParam;
  longlong lVar8;
  code *pcVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c2fc3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc3 = '\x01';
  }
  lVar5 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar6 = (__this_00->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar6[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar6[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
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
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar5 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x40) + 0x18);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(lVar8 + 0x98);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = *(int *)(lVar5 + 0x18);
    iVar4 = *(int *)(lVar5 + 0x30);
    piVar1 = (int *)(lVar8 + 0xd8);
    *piVar1 = *piVar1 + iVar3 / iVar4;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(FrameWork_GameManager_TypeInfo->static_fields,
                    (longlong)iVar3 % (longlong)iVar4 & 0xffffffff);
    }
    __this = (pFVar7->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffff00000000);
    pIVar10 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pParam->m_Items[0] = pIVar10;
    iVar3 = *(int *)(lVar5 + 0x18);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar10 = (Il2CppObject *)System_Number__FormatInt32(-iVar3,0,uVar11);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)pParam->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pParam->m_Items[1] = pIVar10;
    if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this,0xbb9,pParam,(MethodInfo *)0x0);
    lVar8 = *(longlong *)(lVar5 + 0x38);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar8 = (*DAT_1826cda70)(lVar8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar8);
    lVar8 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar8 + 0x10) = 0x3c23d70a;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar8);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this_00;
      FUN_1810cdc60(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantResult_<>c__DisplayClass28_1_<<InitDataTog1>b__7>d>__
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
    pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar5 + 0x40) ==
      (RestaurantResult___c__DisplayClass28_0_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>g__updatePlayerMoney_0
            (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar5 + 0x40),(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_2.<<InitDataTog1>b__12>d$$MoveNext -> FUN_1804053e0 @ 1804053e0

void FUN_1804053e0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  RestaurantSystem_o *__this;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  longlong lVar6;
  code *pcVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_01;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c2fe8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe8 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_01 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_01 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (__this_01->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar3 + 0x40) + 0x18);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = *(RestaurantSystem_o **)(lVar6 + 0x98);
    if (__this == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RestaurantSystem__set_Money
              (__this,(__this->fields)._money + *(int *)(lVar3 + 0x18),(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffff00000000);
    pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pParam->m_Items[0] = pIVar8;
    iVar2 = *(int *)(lVar3 + 0x18);
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar8 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar9);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((uint)pParam->max_length < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pParam->m_Items[1] = pIVar8;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
    lVar6 = *(longlong *)(lVar3 + 0x38);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(lVar6);
    lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0x3c23d70a;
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
      FUN_1810cde40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantResult_<>c__DisplayClass28_2_<<InitDataTog1>b__12>d>__
                   );
      return;
    }
  }
  if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_01->fields).m_name);
  if (__this_01[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar8 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_01,method);
    uVar9 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar8,0);
    FUN_1800021e0(uVar9);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar9,0);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar3 + 0x40) ==
      (RestaurantResult___c__DisplayClass28_0_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>g__updatePlayerMoney_0
            (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar3 + 0x40),(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantResult.<>c__DisplayClass28_3.<<InitDataTog1>b__17>d$$MoveNext -> FUN_180405d00 @ 180405d00

void FUN_180405d00(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  System_Type_o *pSVar5;
  RestaurantSystem_o *__this;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  undefined4 uVar7;
  System_Object_array *pParam;
  longlong lVar8;
  code *pcVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_01;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c300d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300d = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_01 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_01 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar5 = (__this_01->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar5[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar5[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar4 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar4 + 0x40) + 0x18);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = *(RestaurantSystem_o **)(lVar8 + 0x98);
    if (__this == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RestaurantSystem__set_Money
              (__this,(__this->fields)._money - *(int *)(lVar4 + 0x18),(MethodInfo *)0x0);
    iVar2 = *(int *)(lVar4 + 0x18);
    if (*(longlong *)(lVar4 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar4 + 0x40) + 0x18);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(lVar8 + 0x98);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = *(int *)(lVar8 + 0xd8);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = UnityEngine_Mathf__FloorToInt((float)(iVar3 * iVar2) * DAT_182365c88,0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffff00000000);
    pIVar10 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pParam->m_Items[0] = pIVar10;
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar10 = (Il2CppObject *)System_Number__FormatInt32(uVar7,0,uVar11);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)pParam->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pParam->m_Items[1] = pIVar10;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
    lVar8 = *(longlong *)(lVar4 + 0x38);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar8 = (*DAT_1826cda70)(lVar8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar8);
    lVar8 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar8 + 0x10) = 0x3c23d70a;
    __this_01 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar8);
    local_res10 = __this_01;
    if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_01->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this_01;
      FUN_1810ce020(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantResult_<>c__DisplayClass28_3_<<InitDataTog1>b__17>d>__
                   );
      return;
    }
  }
  if (__this_01 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_01->fields).m_name);
  if (__this_01[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_01,method);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar4 + 0x40) ==
      (RestaurantResult___c__DisplayClass28_0_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantResult_<>c__DisplayClass28_0__<InitDataTog1>g__updatePlayerMoney_0
            (*(RestaurantResult___c__DisplayClass28_0_o **)(lVar4 + 0x40),(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantResult.<Tab2ItemUpdate>d__34$$MoveNext -> FUN_1804063d0 @ 1804063d0

void FUN_1804063d0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar2;
  Il2CppClass *pIVar3;
  RestaurantGameManager_o *__this;
  void *pvVar4;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this_00;
  intptr_t *piVar6;
  undefined8 *puVar7;
  Il2CppObject *pIVar8;
  ItemVegetablesConfig_o *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong lVar15;
  System_Action_Sprite__o *action;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar16;
  undefined4 uVar17;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3007 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_res10 = param_2;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5069c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3007 = '\x01';
  }
  pEVar16 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xc);
  local_res10 = pEVar16;
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x10);
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar16 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar8 = (Il2CppObject *)FUN_18011e230(RestaurantResult_<>c__DisplayClass34_0_TypeInfo);
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar8[1].monitor = *(void **)(param_1 + 10);
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar2 = pEVar16[3].fields.value.fields.m_InternalOp;
    if (pUVar2 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
                  0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pUVar2->fields).m_referenceCount <= (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pIVar3 = (&(pUVar2->fields)._Result_k__BackingField[2].klass)[param_1[0xe]];
    pIVar8[1].klass = pIVar3;
    __this = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = RestaurantGameManager__GetVegeTableItem
                       (__this,*(int32_t *)&(pIVar3->_1).name,(MethodInfo *)0x0);
    pvVar4 = pIVar8[1].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pvVar4);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Name_26d64b8);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pIVar9 == (ItemVegetablesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pIVar9->fields).itemName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pars->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar13;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar13,*(undefined8 *)(*plVar12 + 0x5e8));
    pvVar4 = pIVar8[1].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pvVar4);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Consume_2737408,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if (pIVar8[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar17 = *(undefined4 *)((longlong)&((pIVar8[1].klass)->_1).name + 4);
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar14 = System_Number__FormatInt32(uVar17,0,uVar14,0);
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar14,*(undefined8 *)(*plVar12 + 0x5e8));
    if (local_res10[3].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)((longlong)local_res10[3].monitor + 0x28);
    lVar15 = FUN_18011e230(System_Predicate<RestaurantWareHouseItem>_TypeInfo);
    puVar7 = Method_RestaurantResult_<>c__DisplayClass34_0_<Tab2ItemUpdate>b__0__;
    *(undefined8 *)(lVar15 + 0x10) =
         *Method_RestaurantResult_<>c__DisplayClass34_0_<Tab2ItemUpdate>b__0__;
    *(undefined8 **)(lVar15 + 0x28) = puVar7;
    *(Il2CppObject **)(lVar15 + 0x20) = pIVar8;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = System_Collections_Generic_List<ulong>__Find
                       (lVar11,lVar15,
                        Method_System_Collections_Generic_List<RestaurantWareHouseItem>_Find__);
    uVar17 = 0;
    if (lVar11 != 0) {
      uVar17 = *(undefined4 *)(lVar11 + 0x14);
    }
    pvVar4 = pIVar8[1].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pvVar4);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Surplus_26d6730,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar14 = System_Number__FormatInt32(uVar17,0,uVar14,0);
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar14,*(undefined8 *)(*plVar12 + 0x5e8));
    if (pIVar8[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)&((pIVar8[1].klass)->_1).name);
    uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
    pSVar13 = (System_String_o *)System_String__Concat(STR_Veg__26d6728,uVar14,0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_RestaurantResult_<>c__DisplayClass34_0_<Tab2ItemUpdate>b__1__;
    (action->fields).super.super.method_ptr =
         *Method_RestaurantResult_<>c__DisplayClass34_0_<Tab2ItemUpdate>b__1__;
    (action->fields).super.super.method = (intptr_t)piVar6;
    (action->fields).super.super.m_target = pIVar8;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar16 = ResTools__LoadSprite(__this_00,pSVar13,action,(MethodInfo *)0x0);
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar16;
    if ((pEVar16->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x10) = pEVar16;
      FUN_18124a340(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RestaurantResult_<Tab2ItemUpdate>d__34>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_58,pEVar16,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


