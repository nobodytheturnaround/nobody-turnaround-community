// ==== WorkResultPanel.<>c__DisplayClass37_0.<<ShowPanel>b__0>d$$MoveNext -> FUN_1802e5c60 @ 1802e5c60

void FUN_1802e5c60(undefined4 *param_1,ulonglong param_2)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  char cVar4;
  int iVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  ulonglong local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c0b04 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b04 = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 10);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x98);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = *(longlong *)(lVar9 + 0xf8);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar9,0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_TaskManager;
  if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar2->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains();
  if (cVar4 == '\0') {
    if ((*(int *)(lVar8 + 0x20) == 2) || (*(int *)(lVar8 + 0x20) == 4)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar1->fields).m_UIManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
      local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar8 + 0x20));
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar7 = *(Il2CppObject **)(*(longlong *)(lVar8 + 0x28) + 0x38);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[1] = pIVar7;
      if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar8 + 0x10) + 0x148))
      ;
      pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[2] = pIVar7;
      pIVar7 = *(Il2CppObject **)(lVar8 + 0x18);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 4) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[3] = pIVar7;
      if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(__this_01,0xd4,false,pSVar6,(MethodInfo *)0x0);
    }
    else {
      if (*(FrameWork_TimerCallback_o **)(lVar8 + 0x18) != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke
                  (*(FrameWork_TimerCallback_o **)(lVar8 + 0x18),(MethodInfo *)0x0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar1->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar3->fields).GetPlayerDataSystem;
      if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + 0x38);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar11 = PlayerDataSystem__NightWorkFactor
                         (__this,*(int32_t *)(lVar9 + 0x10),(MethodInfo *)0x0);
      if (*(longlong *)(lVar8 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0x28) + 0x38);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar5 = *(int *)(lVar9 + 0x30);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar5 = UnityEngine_Mathf__RoundToInt((float)iVar5 * fVar11,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar1->fields).m_MessageManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = CONCAT44(local_res10._4_4_,*(int *)(*(longlong *)(lVar8 + 0x10) + 0x14c) + iVar5
                            );
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      local_res10 = local_res10 & 0xffffffffffffff00;
      pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[1] = pIVar7;
      local_res10 = CONCAT44(local_res10._4_4_,DAT_182365f50);
      pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[2] = pIVar7;
      if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbba,pSVar6,(MethodInfo *)0x0);
    }
  }
  else if (*(FrameWork_TimerCallback_o **)(lVar8 + 0x18) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(*(FrameWork_TimerCallback_o **)(lVar8 + 0x18),(MethodInfo *)0x0)
    ;
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WorkResultPanel.<OpenLevelUpShowPanel>d__38$$MoveNext -> FUN_1802e6870 @ 1802e6870

void FUN_1802e6870(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  uint uVar1;
  byte bVar2;
  System_Type_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *__this;
  code *pcVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  RandomPhoneFriend_o *pRVar10;
  longlong lVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *pFVar13;
  int32_t panelName;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c0bc0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5005c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bc0 = '\x01';
  }
  lVar9 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (__this_00->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar11 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar11 + 0x10) = 0x3f19999a;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar11);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12) = __this_00;
      FUN_1810d03a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_WorkResultPanel_<OpenLevelUpShowPanel>d__38>__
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
    pIVar8 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar12 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar8,0);
    FUN_1800021e0(uVar12);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar12,0);
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(lVar9 + 0x98);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdea0 = pcVar6;
  }
  (*DAT_1826cdea0)(lVar11,1);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < *(int *)(*(longlong *)(param_1 + 0xc) + 0x18)) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar13 = (pFVar4->fields).m_UIManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
    pIVar8 = *(Il2CppObject **)(param_1 + 0xc);
    if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = pIVar8;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,param_1[0xe]);
    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar7->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[1] = pIVar8;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,param_1[0xf]);
    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar7->max_length < 3) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[2] = pIVar8;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar8 = *(Il2CppObject **)(*(longlong *)(param_1 + 0x10) + 0x38);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar7->max_length < 4) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[3] = pIVar8;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar9 + 0x148));
    pIVar8 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar7->max_length < 5) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[4] = pIVar8;
    if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(pFVar13,0x4f,true,pSVar7,(MethodInfo *)0x0);
    goto LAB_1802e7003;
  }
  uVar1 = param_1[0xf] + 1;
  if ((uVar1 < 6) && ((0x29U >> (uVar1 & 0x1f) & 1) != 0)) {
    if (param_1[0xe] == -1) goto LAB_1802e7003;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (param_1[0xe] == 0x1389) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_1802e6c62;
    }
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar13 = (pFVar4->fields).m_UIManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,param_1[0xe]);
    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = pIVar8;
    if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    panelName = 0x54;
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (param_1[0xf] != 5) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,param_1[0xf]);
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,param_1[0xe]);
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[1] = pIVar8;
      if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar13,0x5b,true,pSVar7,(MethodInfo *)0x0);
      goto LAB_1802e7003;
    }
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).GetPlayerDataSystem;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x38);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar10 = PlayerDataSystem__AddRandomPhoneFriend
                        (__this,*(int32_t *)(lVar9 + 0x10),*(uint8_t *)(lVar9 + 0xb8),
                         (MethodInfo *)0x0);
    if (pRVar10 != (RandomPhoneFriend_o *)0x0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar8 = *(Il2CppObject **)(*(longlong *)(param_1 + 0x10) + 0x38);
      if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,param_1[0xe]);
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[1] = pIVar8;
      lVar9 = FUN_18011e180(pRVar10,(((pSVar7->obj).klass)->_1).element_class);
      if (lVar9 == 0) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar7->max_length < 3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[2] = (Il2CppObject *)pRVar10;
      if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar13,0xdf,true,pSVar7,(MethodInfo *)0x0);
      goto LAB_1802e7003;
    }
    if (param_1[0xe] == -1) goto LAB_1802e7003;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (param_1[0xe] != 0x1389) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,param_1[0xe]);
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar13,0x54,true,pSVar7,(MethodInfo *)0x0);
      goto LAB_1802e7003;
    }
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar13 = (pFVar4->fields).m_UIManager;
    pSVar7 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar13 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1802e6c62:
    panelName = 0x7f;
  }
  FrameWork_UIManager__ShowTopUI(pFVar13,panelName,true,pSVar7,(MethodInfo *)0x0);
LAB_1802e7003:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


