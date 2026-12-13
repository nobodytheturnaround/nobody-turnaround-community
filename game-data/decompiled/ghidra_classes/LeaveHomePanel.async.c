// ==== LeaveHomePanel.<>c.<<LeveHome>b__3_0>d$$MoveNext -> FUN_1808f2f50 @ 1808f2f50

ulonglong FUN_1808f2f50(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d78 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d78 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


// ==== LeaveHomePanel.<LeveHome>d__3$$MoveNext -> FUN_1808f2fe0 @ 1808f2fe0

void FUN_1808f2fe0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_PlayerManager_o *__this;
  longlong *plVar5;
  HomeSystem_o *pHVar6;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Camera_o *pUVar8;
  FrameWork_SceneManager_o *pFVar9;
  UnityEngine_GameObject_o *pUVar10;
  intptr_t *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  System_Runtime_Serialization_SerializationEntry_o *pSVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  UnityEngine_Events_UnityAction_o *pUVar19;
  undefined8 uVar20;
  code *pcVar21;
  TransitionPanel_o *__this_00;
  undefined8 uVar22;
  longlong *plVar23;
  MethodInfo *pMVar24;
  HomeSystem_o **ppHVar25;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c4d6c == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6c = '\x01';
  }
  iVar13 = *param_1;
  if (iVar13 == 0) {
    pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    }
    else {
      pSVar2 = (pSVar16->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar16);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1808f31dc:
    pMVar24 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
    if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar24);
      uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
      FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_UIManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,1)
    ;
    pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if ((((LeaveHomePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LeaveHomePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar19 = LeaveHomePanel_<>c_TypeInfo->static_fields->__9__3_0;
    if (pUVar19 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((LeaveHomePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LeaveHomePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar18 = (Il2CppObject *)LeaveHomePanel_<>c_TypeInfo->static_fields->__9;
      pUVar19 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar11 = Method_LeaveHomePanel_<>c_<LeveHome>b__3_0__;
      (pUVar19->fields).super.super.method_ptr = *Method_LeaveHomePanel_<>c_<LeveHome>b__3_0__;
      (pUVar19->fields).super.super.method = (intptr_t)piVar11;
      (pUVar19->fields).super.super.m_target = pIVar18;
      LeaveHomePanel_<>c_TypeInfo->static_fields->__9__3_0 = pUVar19;
      if (pUVar19 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1808f330d;
    }
    else {
LAB_1808f330d:
      lVar15 = FUN_18011e180(pUVar19,(((pSVar17->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar17->m_Items[1] = (Il2CppObject *)pUVar19;
    if ((STR__270fd88 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR__270fd88,(((pSVar17->obj).klass)->_1).element_class), lVar15 == 0
       )) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((uint)pSVar17->max_length < 3) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar17->m_Items[2] = STR__270fd88;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((uint)pSVar17->max_length < 4) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar17->m_Items[3] = pIVar18;
    if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar17,(MethodInfo *)0x0);
    lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar15 + 0x10) = 0x3f800000;
    pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
    local_res10 = pSVar16;
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar16->fields).m_name == '\0') {
      *param_1 = 1;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
      FUN_1810cba30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_LeaveHomePanel_<LeveHome>d__3>__
                   );
      return;
    }
  }
  else {
    if (iVar13 != 1) {
      if (iVar13 == 2) {
        pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
        if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
          pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        else {
          pSVar2 = (pSVar16->fields).m_type;
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
             (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
               ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar16);
          }
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          *param_1 = -1;
        }
        goto LAB_1808f373b;
      }
      lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar15 + 0x10) = 0x3f000000;
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
      local_res10 = pSVar16;
      if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar16->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
        FUN_1810cba30(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_LeaveHomePanel_<LeveHome>d__3>__
                     );
        return;
      }
      goto LAB_1808f31dc;
    }
    pSVar16 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (pSVar16->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar16);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar24 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
  if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar24);
    uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
    FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_PlayerManager;
  lVar15 = *(longlong *)(param_1 + 10);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar15 + 0x18) == 0) {
    if (__this == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if ((int)*(longlong *)(lVar15 + 0x18) == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar5 = *(longlong **)(lVar15 + 0x20);
    lVar15 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar15 + 0x18) == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    *(undefined2 *)(lVar15 + 0x20) = 0x23;
    if (plVar5 == (longlong *)0x0) {
LAB_1808f396a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar23 = (longlong *)0x0;
    if ((System_String_c *)*plVar5 == string_TypeInfo) {
      plVar23 = plVar5;
    }
    if (plVar23 == (longlong *)0x0) goto LAB_1808f396a;
    lVar15 = System_String__SplitInternal(plVar23,lVar15,0x7fffffff,0,0);
    if (__this == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pHVar6 = (__this->fields).GetHomeSystem;
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar15 + 0x18) == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    uVar22 = *(undefined8 *)(lVar15 + 0x20);
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar12 = System_Number__ParseInt32(uVar22,7,uVar20);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,uVar12);
    if (*(uint *)(lVar15 + 0x18) < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    uVar22 = *(undefined8 *)(lVar15 + 0x28);
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar13 = System_Number__ParseInt32(uVar22,7,uVar20);
    if (*(uint *)(lVar15 + 0x18) < 3) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    uVar22 = *(undefined8 *)(lVar15 + 0x30);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar14 = System_Number__ParseInt32(uVar22,7);
    if (pHVar6 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58._8_4_ = (float)iVar14;
    (pHVar6->fields).mainCityPos.fields.x = (float)(int)local_res10;
    (pHVar6->fields).mainCityPos.fields.y = (float)iVar13;
    (pHVar6->fields).mainCityPos.fields.z = (float)iVar14;
  }
  ppHVar25 = &(__this->fields).GetHomeSystem;
  pHVar6 = *ppHVar25;
  if (pHVar6 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58._0_4_ = (pHVar6->fields).mainCityPos.fields.x;
  local_58._4_4_ = (pHVar6->fields).mainCityPos.fields.y;
  local_58._8_4_ = (pHVar6->fields).mainCityPos.fields.z;
  FrameWork_PlayerManager__ChangePlayerPos
            (__this,(UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
  FrameWork_PlayerManager__set_curMapType(__this,1,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar3->fields).m_CameraManager;
  if (pFVar7 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar8 = (pFVar7->fields).MainCamera;
  if (pUVar8 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar21 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826cda70 = pcVar21;
  }
  lVar15 = (*DAT_1826cda70)(pUVar8);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826ccce0 = pcVar21;
  }
  (*DAT_1826ccce0)(lVar15,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar3->fields).m_SceneManager;
  if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar10 = (pFVar9->fields).LightParent;
  if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826ccce0 = pcVar21;
  }
  (*DAT_1826ccce0)(pUVar10);
  pHVar6 = *ppHVar25;
  if (pHVar6 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  HomeSystem__ReleaseJiaJuHandler(pHVar6,(MethodInfo *)0x0);
  lVar15 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar15 + 0x10) = 0x3fa66666;
  pSVar16 = (System_Runtime_Serialization_SerializationEntry_o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar15);
  local_res10 = pSVar16;
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)&(pSVar16->fields).m_name == '\0') {
    *param_1 = 2;
    *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar16;
    FUN_1810cba30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_LeaveHomePanel_<LeveHome>d__3>__
                 );
    return;
  }
LAB_1808f373b:
  if (pSVar16 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar24 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar16->fields).m_name);
  if (pSVar16[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar16,pMVar24);
    uVar22 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
    FUN_1800021e0(uVar22);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar22,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar4,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (__this_00 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TransitionPanel__CloseTopUI(__this_00,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  pSVar17 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar4,7,false,pSVar17,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


