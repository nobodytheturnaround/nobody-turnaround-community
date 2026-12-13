// ==== AudoGameManager.<>c__DisplayClass10_0.<<GameOver>b__0>d$$MoveNext -> FUN_180a4efc0 @ 180a4efc0

void FUN_180a4efc0(undefined4 *param_1,undefined8 param_2)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this;
  undefined8 *puVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c5619 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5619 = '\x01';
  }
  pIVar1 = *(Il2CppClass **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = CONCAT44(local_res10._4_4_,1);
  pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar4 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[0] = pIVar4;
  if (pIVar1 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar4 = *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits;
  if (pIVar4 == (Il2CppObject *)0x0) {
    pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_AudoGameManager_<>c__DisplayClass10_0_<GameOver>b__1__;
    pIVar4[1].klass = (Il2CppClass *)*Method_AudoGameManager_<>c__DisplayClass10_0_<GameOver>b__1__;
    pIVar4[2].monitor = puVar3;
    pIVar4[2].klass = pIVar1;
    *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits = pIVar4;
    if (pIVar4 == (Il2CppObject *)0x0) goto LAB_180a4f128;
  }
  lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
  if (lVar5 == 0) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
LAB_180a4f128:
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = pIVar4;
  pIVar4 = (pIVar1->_1).byval_arg.data;
  if (pIVar4 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[2] = pIVar4;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== AudoGameManager.<>c__DisplayClass10_0.<<GameOver>b__1>d$$MoveNext -> FUN_180a4f250 @ 180a4f250

void FUN_180a4f250(undefined4 *param_1)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_AudioManager_o *__this;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c563f == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5076c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563f = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar1 + 0x10) + 0xa0);
  if ((lVar9 != 0) && (*(int *)(lVar9 + 0x10) != 0)) {
    lVar8 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar8 + 0x18) == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    *(undefined2 *)(lVar8 + 0x20) = 0x2c;
    lVar9 = System_String__SplitInternal(lVar9,lVar8,0x7fffffff,0,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    uVar12 = *(undefined8 *)(lVar9 + 0x20);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar5 = System_Number__ParseInt32(uVar12,7,uVar10);
    if (*(uint *)(lVar9 + 0x18) < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    uVar12 = *(undefined8 *)(lVar9 + 0x28);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(uVar12,7,uVar10);
    if (*(uint *)(lVar9 + 0x18) < 3) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    uVar12 = *(undefined8 *)(lVar9 + 0x30);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar7 = System_Number__ParseInt32(uVar12,7);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826d31b0 = pcVar11;
    }
    (*DAT_1826d31b0)(lVar9,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar4);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = CONCAT44((float)iVar6,(float)iVar5);
    local_70 = CONCAT44(local_70._4_4_,(float)iVar7);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cb220 = pcVar11;
    }
    (*DAT_1826cb220)(lVar9,&local_78);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826d31b0 = pcVar11;
    }
    (*DAT_1826d31b0)(lVar9,1);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this,true,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
  if (*(AudoGameManager_o **)(lVar1 + 0x18) == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AudoGameManager__ReleaseSmallGame(*(AudoGameManager_o **)(lVar1 + 0x18),(MethodInfo *)0x0);
  if (*(AudoGameManager_o **)(lVar1 + 0x18) == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AudoGameManager__SmallOverAction(*(AudoGameManager_o **)(lVar1 + 0x18),(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar2->fields).m_SceneManager;
  if (__this_01 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckStallTrigger(__this_01,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== AudoGameManager.<EnterGame>d__9$$MoveNext -> FUN_180a4f830 @ 180a4f830

void FUN_180a4f830(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  longlong *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c5627 == '\0') {
    local_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f794 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5627 = '\x01';
  }
  lVar4 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar3 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar3 + 0x10) = 0x41000000;
    __this = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar3);
    local_res10 = __this;
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 6) = __this;
      FUN_18042ebd0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_AudoGameManager_<EnterGame>d__9>__
                   );
      return;
    }
  }
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
  if (__this[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar6 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
    uVar7 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar6,0);
    FUN_1800021e0(uVar7);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar7,0);
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c5678 == '\0') {
    local_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa94 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5678 = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  lStack_60 = lVar4;
  lVar4 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((*(longlong *)(lVar4 + 0x40) != 0) &&
      (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 != (longlong *)0x0)) ||
     (plVar5 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
     plVar5 != (longlong *)0x0)) {
    (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_b8 = plVar5;
  plStack_80 = plVar5;
  FUN_180c1b340(&local_b8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudoGameManager_<GameOver>d__10>__
               );
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== AudoGameManager.<GameOver>d__10$$MoveNext -> FUN_180a4fb40 @ 180a4fb40

void FUN_180a4fb40(int *param_1,ulonglong param_2)

{
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar1;
  System_Collections_Generic_Dictionary_int__float__o *pSVar2;
  FrameWork_GameManager_StaticFields *pFVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  bool bVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int32_t iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int32_t iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  longlong lVar18;
  RandomWorkInfo_o *pRVar19;
  System_ValueTuple_EmotionState__int__o SVar20;
  LanguageTools_o *pLVar21;
  longlong lVar22;
  System_String_o *pSVar23;
  PlayerDataSystem_o *pPVar24;
  PlayerDataModel_o *pPVar25;
  GarbageGitPanel_o *pGVar26;
  astar_Node_o *paVar27;
  PlayerConf_o *pPVar28;
  FrameWork_MessageManager_o *pFVar29;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  ET_ETTask_bool__o *pEVar30;
  FrameWork_GameManager_o *pFVar31;
  FrameWork_DataManager_o *pFVar32;
  undefined8 uVar33;
  longlong lVar34;
  FrameWork_PlayerManager_o *pFVar35;
  EmotionSystem_o *__this_00;
  FrameWork_TaskManager_o *pFVar36;
  ET_ETAsyncTaskMethodBuilder_o EVar37;
  ET_ETTask_o *pEVar38;
  WorkResultInfo_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  System_Object_array *pSVar39;
  MethodInfo *pMVar40;
  MethodInfo *pMVar41;
  MethodInfo *pMVar42;
  float fVar43;
  float fVar44;
  ulonglong local_res10;
  undefined8 local_res18;
  longlong local_res20;
  
  local_res10 = param_2;
  if (DAT_1826c5640 == '\0') {
    FUN_18011c880(0x9f01);
    DAT_1826c5640 = '\x01';
  }
  local_res18 = 0;
  lVar34 = *(longlong *)(param_1 + 10);
  local_res20 = lVar34;
  if (*param_1 == 0) {
    uVar17 = FUN_18000bcc0(param_1);
    local_res18 = FUN_1800021a0(uVar17,ET_ETTask<bool>_TypeInfo);
    FUN_18001d410(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    fVar44 = DAT_182365d78;
LAB_180a52e7b:
    uVar17 = local_res18;
    FUN_1800021e0(local_res18);
    cVar8 = FUN_1800028d0(uVar17);
    if (cVar8 == '\0') {
      fVar43 = (float)UnityEngine_Random__get_value(0);
      if (fVar43 < fVar44) {
        FUN_180021f50(param_1);
      }
      else {
        FUN_180021f50(param_1);
      }
    }
    goto LAB_180a53432;
  }
  lVar18 = FUN_18011e230(AudoGameManager_<>c__DisplayClass10_0_TypeInfo);
  *(longlong *)(param_1 + 0xc) = lVar18;
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(param_1 + 10);
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar34 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar34,0);
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar34 = UnityEngine_GameObject__GetComponentsInParent<object>
                     (lVar34,Method_UnityEngine_Component_GetComponentsInChildren<Animator>__);
  uVar16 = 0;
  while( true ) {
    lVar18 = local_res20;
    if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar34 + 0x18) <= (int)uVar16) break;
    if (*(uint *)(lVar34 + 0x18) <= uVar16) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    lVar18 = *(longlong *)(lVar34 + 0x20 + (longlong)(int)uVar16 * 8);
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(lVar18,0,0);
    uVar16 = uVar16 + 1;
  }
  lVar34 = *(longlong *)(param_1 + 0xc);
  pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar32 = (pFVar31->fields).m_DataManager;
  if (pFVar32 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (pFVar32->fields).workStartConfigDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar1,*(undefined4 *)(local_res20 + 0x30));
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar34 + 0x10) = uVar17;
  pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar35 = (pFVar31->fields).m_PlayerManager;
  if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
  if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar42 = (MethodInfo *)0x0;
  fVar44 = PlayerDataSystem__NightWorkFactor(pPVar24,*(int32_t *)(lVar18 + 0x30),(MethodInfo *)0x0);
  *(float *)(lVar18 + 0x38) = fVar44;
  fVar44 = SmallBaseManager__GetBaseMoney(*(int32_t *)(lVar18 + 0x30),(MethodInfo *)0x0);
  param_1[0xe] = (int)fVar44;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (*(char *)(lVar18 + 0x34) == '\0') {
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
    if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar42 = (MethodInfo *)0x0;
    PlayerDataSystem__ChangeWorkTriggerIndex(pPVar24,*(int32_t *)(lVar18 + 0x30),(MethodInfo *)0x0);
  }
  param_1[0x11] = 0;
  if (param_1[0x10] == 0) {
    fVar44 = SmallBaseManager__GetBaseMoney(*(int32_t *)(lVar18 + 0x30),(MethodInfo *)0x0);
    param_1[0xe] = (int)fVar44;
    param_1[0xf] = 0;
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
    if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar25 = (pPVar24->fields).model;
    if (pPVar25 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (pPVar25->fields).recordManuaLastMoney;
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar8 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__ContainsKey
                      (pSVar2,*(undefined4 *)(lVar18 + 0x30),
                       Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__);
    if (cVar8 != '\0') {
      pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar35 = (pFVar31->fields).m_PlayerManager;
      if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
      if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar25 = (pPVar24->fields).model;
      if (pPVar25 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar2 = (pPVar25->fields).recordManuaLastMoney;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar44 = (float)System_Collections_Generic_Dictionary<int,_float>__get_Item
                                (pSVar2,*(undefined4 *)(lVar18 + 0x30),
                                 Method_System_Collections_Generic_Dictionary<int,_float>_get_Item__
                                );
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      param_1[0xf] = (int)(fVar44 * OptionValue_TypeInfo->static_fields->AutoRewardFactor);
    }
    fVar44 = (float)param_1[0xf] + (float)param_1[0xe];
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields;
    if (pFVar3->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar3->Instance->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
    if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar25 = (pPVar24->fields).model;
    if (pPVar25 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar25->fields).isintermediary == false) {
      if (pFVar3->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar35 = (pFVar3->Instance->fields).m_PlayerManager;
      if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
      if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar25 = (pPVar24->fields).model;
      if (pPVar25 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar25->fields).isPhoneWork != false) {
        if (pFVar3->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar35 = (pFVar3->Instance->fields).m_PlayerManager;
        if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar24 = (pFVar35->fields).GetPlayerDataSystem;
        if (pPVar24 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pRVar19 = PlayerDataSystem__GetRandomWorkInfo
                            (pPVar24,*(int32_t *)(lVar18 + 0x30),(MethodInfo *)0x0);
        if ((pRVar19 == (RandomWorkInfo_o *)0x0) || ((pRVar19->fields).isNight != false)) {
          pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar35 = (pFVar31->fields).m_PlayerManager;
          if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pFVar35->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          SVar20 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
          iVar13 = 0x14;
          if (SVar20.fields.Item1 == 0) {
            iVar13 = 0x32;
          }
          fVar44 = ((float)param_1[0xf] + (float)param_1[0xe]) * (float)iVar13 * DAT_182365c88;
        }
        else {
          fVar44 = (float)(pRVar19->fields).winMoney;
        }
        param_1[0x11] = (int)(fVar44 + (float)param_1[0x11]);
        fVar44 = (float)param_1[0xf] + (float)param_1[0xe] + (float)param_1[0x11];
      }
    }
    else {
      fVar44 = (float)param_1[0xf] + (float)param_1[0xe];
      fVar44 = fVar44 - fVar44 * DAT_182365d18;
    }
    if (*(char *)(lVar18 + 0x34) != '\0') {
      fVar44 = fVar44 * *(float *)(lVar18 + 0x38);
    }
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar28 = (pFVar35->fields).PlayerConf;
    if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar42 = (MethodInfo *)0x0;
    PlayerConf__set_money(pPVar28,fVar44 + (pPVar28->fields)._money,(MethodInfo *)0x0);
  }
  else {
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x20) = STR__270fd88;
  iVar13 = param_1[0x10];
  if (iVar13 == 0) {
    lVar34 = *(longlong *)(param_1 + 0xc);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar39 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______271fc78 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR______271fc78,(((pSVar39->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar39->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar39->m_Items[0] = STR______271fc78;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar42 = (MethodInfo *)0x0;
    pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar39,(MethodInfo *)0x0);
    if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180a502f6:
    *(System_String_o **)(lVar34 + 0x20) = pSVar23;
  }
  else {
    if (iVar13 == 1) {
      lVar34 = *(longlong *)(param_1 + 0xc);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar39 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______271fef0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______271fef0,(((pSVar39->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar39->m_Items[0] = STR______271fef0;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar42 = (MethodInfo *)0x0;
      pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar39,(MethodInfo *)0x0);
      if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_180a502f6;
    }
    if (iVar13 == 2) {
      lVar34 = *(longlong *)(param_1 + 0xc);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar39 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______2705558 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______2705558,(((pSVar39->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar39->m_Items[0] = STR______2705558;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar42 = (MethodInfo *)0x0;
      pSVar23 = LanguageTools__GetLanguage(pLVar21,pSVar39,(MethodInfo *)0x0);
      if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_180a502f6;
    }
  }
  uVar17 = FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
  pMVar40 = Method_System_Collections_Generic_List<ResultAttribute>__ctor__;
  System_Collections_Generic_List<npcBriefConfig>___ctor(uVar17);
  *(undefined8 *)(param_1 + 0x12) = uVar17;
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar34 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
  if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar34 + 0x44) < 1) {
LAB_180a505a4:
    fVar44 = DAT_182365d78;
  }
  else {
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar28 = (pFVar35->fields).PlayerConf;
    if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar28->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar40 = (MethodInfo *)0x7db;
    pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
    cVar8 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains();
    if (cVar8 != '\0') goto LAB_180a505a4;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar34 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
    if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar13 = *(int *)(lVar34 + 0x44);
    fVar44 = *(float *)(lVar18 + 0x38);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar13 = UnityEngine_Mathf__RoundToInt((float)iVar13 * fVar44,0);
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar28 = (pFVar35->fields).PlayerConf;
    if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pPVar28->fields).unlabellist;
    if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar8 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                      (pSVar4,0x3e9,Method_System_Collections_Generic_List<int>_Contains__);
    fVar44 = DAT_182365d78;
    if (cVar8 != '\0') {
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar34 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x10);
      if (lVar34 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar13 = (int)((float)*(int *)(lVar34 + 0x44) * DAT_182365d78 + (float)iVar13);
    }
    pMVar40 = (MethodInfo *)FUN_18011e230(ResultAttribute_TypeInfo);
    if (pMVar40 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)&pMVar40->name = 4;
    *(int *)((longlong)&pMVar40->name + 4) = iVar13;
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar14 = FrameWork_PlayerManager__get_physiqueLevel(pFVar35,(MethodInfo *)0x0);
    *(int32_t *)&pMVar40->klass = iVar14;
    pFVar31 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar31 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar31->fields).m_PlayerManager;
    if (pFVar35 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,4,iVar13,(MethodInfo *)0x0);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    iVar14 = FrameWork_PlayerManager__get_physiqueLevel(pFVar35,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,iVar14);
    uVar17 = FUN_180002410(param_1);
    FUN_1800021e0(uVar17);
    pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
    FUN_180003da0(uVar17);
  }
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  iVar13 = System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(pEVar38);
  if (0 < iVar13) {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(uVar17);
    uVar17 = FUN_180003b80(uVar17);
    FUN_1800021e0(uVar17);
    pMVar40 = (MethodInfo *)0x7de;
    pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
    cVar8 = FUN_180002540(uVar17);
    if (cVar8 == '\0') {
      EVar37.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1)
      ;
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
      FUN_1800021e0(pEVar38);
      System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(pEVar38);
      FUN_1800021e0(lVar18);
      FUN_180021f20(lVar18);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      FUN_180002d90();
      iVar14 = UnityEngine_Mathf__RoundToInt();
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      pMVar40 = (MethodInfo *)0x3eb;
      pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar8 = FUN_180002540(uVar17);
      if (cVar8 != '\0') {
        EVar37.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
        FUN_1800021e0(pEVar38);
        System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(pEVar38);
        FUN_180002d90();
        fVar43 = (float)FUN_180002d50();
        iVar14 = (int32_t)fVar43;
      }
      pMVar40 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor((astar_Node_o *)pMVar40,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar40,6,pMVar42);
      FUN_1800021e0(pMVar40);
      Steamworks_servernetadr_t__SetIP(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__get_agilityLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,6,iVar14,(MethodInfo *)0x0);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      iVar14 = FrameWork_PlayerManager__get_agilityLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,iVar14);
      uVar17 = FUN_180002410(param_1);
      FUN_1800021e0(uVar17);
      pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar17);
    }
  }
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  iVar13 = FUN_180012c20(pEVar38);
  if (0 < iVar13) {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(uVar17);
    uVar17 = FUN_180003b80(uVar17);
    FUN_1800021e0(uVar17);
    pMVar40 = (MethodInfo *)0x7dc;
    pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
    cVar8 = FUN_180002540(uVar17);
    if (cVar8 == '\0') {
      EVar37.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1)
      ;
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
      FUN_1800021e0(pEVar38);
      FUN_180012c20(pEVar38);
      FUN_1800021e0(lVar18);
      FUN_180021f20(lVar18);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      FUN_180002d90();
      iVar14 = UnityEngine_Mathf__RoundToInt();
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      pMVar40 = (MethodInfo *)0x3ea;
      pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar8 = FUN_180002540(uVar17);
      if (cVar8 != '\0') {
        EVar37.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
        FUN_1800021e0(pEVar38);
        FUN_180012c20(pEVar38);
        FUN_180002d90();
        fVar43 = (float)FUN_180002d50();
        iVar14 = (int32_t)fVar43;
      }
      pMVar40 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor((astar_Node_o *)pMVar40,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar40,3,pMVar42);
      FUN_1800021e0(pMVar40);
      Steamworks_servernetadr_t__SetIP(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__get_intelligenceLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,3,iVar14,(MethodInfo *)0x0);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      iVar14 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,iVar14);
      uVar17 = FUN_180002410(param_1);
      FUN_1800021e0(uVar17);
      pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar17);
    }
  }
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  iVar13 = FUN_180012c30(pEVar38);
  if (0 < iVar13) {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(uVar17);
    uVar17 = FUN_180003b80(uVar17);
    FUN_1800021e0(uVar17);
    pMVar40 = (MethodInfo *)0x7dd;
    pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
    cVar8 = FUN_180002540(uVar17);
    if (cVar8 == '\0') {
      EVar37.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1)
      ;
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
      FUN_1800021e0(pEVar38);
      FUN_180012c30(pEVar38);
      FUN_1800021e0(lVar18);
      FUN_180021f20(lVar18);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      FUN_180002d90();
      iVar14 = UnityEngine_Mathf__RoundToInt();
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      pMVar40 = (MethodInfo *)0x3ec;
      pMVar42 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar8 = FUN_180002540(uVar17);
      if (cVar8 != '\0') {
        EVar37.fields.tcs =
             (ET_ETAsyncTaskMethodBuilder_Fields)
             UnityEngine_UI_Navigation__get_selectOnRight(param_1);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
        FUN_1800021e0(pEVar38);
        FUN_180012c30(pEVar38);
        FUN_180002d90();
        fVar43 = (float)FUN_180002d50();
        iVar14 = (int32_t)fVar43;
      }
      pMVar40 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor((astar_Node_o *)pMVar40,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar40,5,pMVar42);
      FUN_1800021e0(pMVar40);
      Steamworks_servernetadr_t__SetIP(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__get_mentalityLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar40);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,5,iVar14,(MethodInfo *)0x0);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      iVar14 = FrameWork_PlayerManager__get_mentalityLevel(pFVar35,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar40);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,iVar14);
      uVar17 = FUN_180002410(param_1);
      FUN_1800021e0(uVar17);
      pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar17);
    }
  }
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  uVar17 = il2cpp_class_get_parent(pEVar38);
  pMVar40 = (MethodInfo *)0x0;
  cVar8 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar17);
  if (cVar8 == '\0') {
    pMVar40 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
    astar_Node___ctor((astar_Node_o *)pMVar40,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    pMVar41 = (MethodInfo *)0x9;
    WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar40,9,pMVar42);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar41);
    FUN_1800021e0(pEVar38);
    FUN_180012c80(pEVar38);
    FUN_1800021e0(lVar18);
    FUN_180021f20(lVar18);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    FUN_180002d90();
    iVar13 = UnityEngine_Mathf__FloorToInt();
    if (0 < iVar13) {
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      FUN_1800021e0(pPVar24);
      bVar5 = PlayerDataSystem__isHoldId(pPVar24,0x6e,(MethodInfo *)0x0);
      if (bVar5) {
        fVar43 = (float)FUN_180002d90();
        iVar13 = (int)fVar43;
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      cVar8 = FUN_180002540(uVar17);
      if (cVar8 != '\0') {
        iVar13 = FUN_180002d60(iVar13);
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      lVar34 = FUN_180003b80(pEVar38);
      if (lVar34 != 0) {
        FUN_1800021e0(lVar34);
        iVar14 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)lVar34,pMVar42);
        if (iVar14 == 0x7dc8) {
          iVar13 = FUN_180002d40(iVar13);
        }
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      FrameWork_PlayerManager__get_mentalityLevel(pFVar35,(MethodInfo *)0x0);
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
      FUN_180012c90(uVar17);
      fVar43 = (float)FUN_180002d90();
      iVar13 = FUN_180002d40(iVar13,(int)fVar43);
    }
    FUN_1800021e0(pMVar40);
    Steamworks_servernetadr_t__SetIP(pMVar40);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    iVar14 = FUN_180012c70(pEVar38);
    FUN_1800021e0(pPVar24);
    PlayerDataSystem__GetNPCPersionShip(pPVar24,iVar14,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar40);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    iVar14 = FUN_180012c70(pEVar38);
    FUN_1800021e0(pPVar24);
    PlayerDataSystem__SetNPCPersionShip(pPVar24,iVar14,iVar13,(MethodInfo *)0x0);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    iVar14 = FUN_180012c70(pEVar38);
    FUN_1800021e0(pPVar24);
    iVar14 = PlayerDataSystem__GetNPCPersionShip(pPVar24,iVar14,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,iVar14);
    uVar17 = FUN_180002410(param_1);
    FUN_1800021e0(uVar17);
    pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
    FUN_180003da0(uVar17);
  }
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  iVar13 = TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pEVar38);
  if (0 < iVar13) {
    FUN_1800021e0(lVar18);
    iVar13 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
    if (iVar13 == 6) {
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar40 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pPVar25 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
      FUN_1800021e0(pPVar25);
      pMVar40 = (MethodInfo *)0x0;
      iVar14 = PlayerDataModel__get_ToolID(pPVar25,(MethodInfo *)0x0);
      if (iVar14 == 0x138a) goto LAB_180a51748;
    }
    pMVar40 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
    astar_Node___ctor((astar_Node_o *)pMVar40,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    pMVar41 = (MethodInfo *)0xc;
    WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar40,0xc,pMVar42);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar41);
    FUN_1800021e0(pEVar38);
    TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pEVar38);
    FUN_1800021e0(lVar18);
    FUN_180021f20(lVar18);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar17 = FUN_180002d90();
    UnityEngine_Mathf__FloorToInt(uVar17,0);
    FUN_1800021e0(pMVar40);
    Steamworks_servernetadr_t__SetIP(pMVar40);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pGVar26 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(pGVar26);
    GarbageGitPanel__get_totalPrice(pGVar26,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar40);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pEVar38);
    FUN_1800021e0(lVar18);
    FUN_180021f20(lVar18);
    uVar17 = FUN_180002d90();
    iVar13 = UnityEngine_Mathf__FloorToInt(uVar17,0);
    FUN_1800021e0(pFVar35);
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,0xc,-iVar13,(MethodInfo *)0x0);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pGVar26 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(pGVar26);
    fVar43 = GarbageGitPanel__get_totalPrice(pGVar26,(MethodInfo *)0x0);
    FUN_1800021e0(pMVar40);
    DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar40,(int)fVar43);
    uVar17 = FUN_180002410(param_1);
    FUN_1800021e0(uVar17);
    pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
    FUN_180003da0(uVar17);
  }
LAB_180a51748:
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  iVar13 = FUN_180012c50(pEVar38);
  if (0 < iVar13) {
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
    FUN_1800021e0(pEVar38);
    FUN_180012c50(pEVar38);
    FUN_1800021e0(lVar18);
    FUN_180021f20(lVar18);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    FUN_180002d90();
    iVar13 = UnityEngine_Mathf__FloorToInt();
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar40 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
    FUN_1800021e0(pEVar38);
    iVar9 = FUN_18000a5b0(pEVar38);
    if (iVar9 == 0xfa3) {
      fVar43 = (float)FUN_180002d90();
LAB_180a518f3:
      iVar13 = (int)fVar43;
    }
    else {
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar40 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
      FUN_1800021e0(pEVar38);
      iVar9 = FUN_18000a5b0(pEVar38);
      if (iVar9 == 0xfab) {
        fVar43 = (float)FUN_180002d90();
        goto LAB_180a518f3;
      }
    }
    paVar27 = (astar_Node_o *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
    astar_Node___ctor(paVar27,(MethodInfo *)0x0);
    FUN_1800021e0(paVar27);
    WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)paVar27,0xd,pMVar42);
    FUN_1800021e0(paVar27);
    Steamworks_servernetadr_t__SetIP(paVar27);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(pPVar28);
    PlayerConf__get_Clean(pPVar28,(MethodInfo *)0x0);
    FUN_1800021e0(paVar27);
    Newtonsoft_Json_Utilities_StringBuffer__set_Position(paVar27);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar35,0xd,-iVar13,(MethodInfo *)0x0);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(pPVar28);
    fVar43 = PlayerConf__get_Clean(pPVar28,(MethodInfo *)0x0);
    FUN_1800021e0(paVar27);
    DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(paVar27,(int)fVar43);
    uVar17 = FUN_180002410(param_1);
    FUN_1800021e0(uVar17);
    pMVar42 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
    FUN_180003da0(uVar17);
  }
  FUN_1800021e0(lVar18);
  FUN_180021f20(lVar18);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  FUN_180002d90();
  iVar14 = UnityEngine_Mathf__FloorToInt();
  paVar27 = (astar_Node_o *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
  astar_Node___ctor(paVar27,(MethodInfo *)0x0);
  FUN_1800021e0(paVar27);
  WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)paVar27,0xf,pMVar42);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
  FUN_1800021e0(lVar18);
  iVar10 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(pPVar24);
  PlayerDataSystem__GetSmallGameProficiency(pPVar24,iVar10,(MethodInfo *)0x0);
  FUN_1800021e0(paVar27);
  Newtonsoft_Json_Utilities_StringBuffer__set_Position(paVar27);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
  FUN_1800021e0(lVar18);
  uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(pPVar24);
  iVar10 = FUN_180002d60(uVar12,1);
  PlayerDataSystem__AddSmallGameExp(pPVar24,iVar10,iVar14,true,(MethodInfo *)0x0);
  FUN_1800021e0(paVar27);
  Steamworks_servernetadr_t__SetIP(paVar27);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
  FUN_1800021e0(lVar18);
  iVar14 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(pPVar24);
  PlayerDataSystem__GetSmallGameProficiency(pPVar24,iVar14,(MethodInfo *)0x0);
  FUN_1800021e0(paVar27);
  DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(paVar27);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pMVar42 = (MethodInfo *)0x0;
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
  FUN_1800021e0(pEVar38);
  uVar17 = FUN_18000a5a0(pEVar38);
  FUN_1800021e0(lVar18);
  uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(uVar17);
  iVar13 = FUN_180002d60(uVar12,1);
  fVar43 = (float)FUN_180002f20(uVar17,(longlong)iVar13);
  FUN_1800021e0(paVar27);
  UnityEngine_TextCore_FaceInfo__set_pointSize(paVar27,(int)fVar43);
  FUN_1800021e0(lVar18);
  uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(paVar27);
  TMPro_TMP_TextProcessingStack<Color32>__set_rolloverSize(paVar27,uVar12);
  uVar17 = FUN_180002410(param_1);
  FUN_1800021e0(uVar17);
  FUN_180003da0(uVar17,paVar27,Method_System_Collections_Generic_List<ResultAttribute>_Add__);
  pMVar42 = (MethodInfo *)0xffffffff;
  FUN_180021f30(param_1);
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
  FUN_1800021e0(pEVar38);
  uVar17 = FUN_180012c60(pEVar38);
  pMVar42 = (MethodInfo *)0x0;
  cVar8 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar17);
  if (cVar8 == '\0') {
    EVar37.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    uVar17 = FUN_180012c60(pEVar38);
    uVar33 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar33);
    FUN_1800024f0(uVar33);
    FUN_1800021e0(uVar17);
    uVar17 = System_String__Split(uVar17,uVar33);
    FUN_1800021e0(uVar17);
    uVar33 = FUN_180002450(uVar17,1);
    System_Int32__Parse(uVar33,0);
    FUN_1800021e0(lVar18);
    FUN_180021f20(lVar18);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar33 = FUN_180002d90();
    uVar12 = UnityEngine_Mathf__RoundToInt(uVar33,0);
    FUN_1800021e0(uVar17);
    uVar17 = FUN_180002450(uVar17,0);
    iVar13 = System_Int32__Parse(uVar17,0);
    if (iVar13 - 6U < 2) {
      iVar13 = UnityEngine_Random__RandomRangeInt(0);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      FUN_1800021e0(pPVar24);
      bVar5 = PlayerDataSystem__isHoldId(pPVar24,0x65,(MethodInfo *)0x0);
      if (bVar5) {
        FUN_180002d90();
        uVar12 = FUN_180002d40(uVar12);
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      FUN_1800021e0(pPVar24);
      PlayerDataSystem__GetAbilityValue(pPVar24,0x3f6,(MethodInfo *)0x0);
      FUN_180002d90();
      FUN_180002d90();
      iVar9 = FUN_180002d40(uVar12);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      cVar8 = FUN_180002540(uVar17,0x3f1,Method_System_Collections_Generic_List<int>_Contains__);
      if (cVar8 != '\0') {
        fVar43 = (float)FUN_180002d90();
        iVar9 = FUN_180002d40(iVar9,(int)fVar43);
      }
      if (iVar13 < iVar9) {
        FUN_180021f30(param_1);
        iVar13 = FUN_180012c30(param_1);
        if (iVar13 == 6) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(pFVar31);
          pFVar29 = FrameWork_GameManager__GetMessageManager(pFVar31,(MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res10 = local_res10 & 0xffffffff00000000;
        }
        else {
          iVar13 = FUN_180012c30(param_1);
          if (iVar13 != 7) goto LAB_180a526e6;
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(pFVar31);
          pFVar29 = FrameWork_GameManager__GetMessageManager(pFVar31,(MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res10 = CONCAT44(local_res10._4_4_,1);
        }
LAB_180a520e7:
        uVar17 = il2cpp_value_box(DebuffEnum_TypeInfo,&local_res10);
        FUN_1800021e0(pSVar39);
        FUN_180002260(pSVar39,uVar17);
        FUN_180002480(pSVar39,0,uVar17);
        FUN_1800021e0(pFVar29);
        FrameWork_MessageManager__DispatchMessage(pFVar29,0xbbb,pSVar39,(MethodInfo *)0x0);
      }
    }
    else {
      iVar13 = UnityEngine_Random__RandomRangeInt(0);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      FUN_1800021e0(pPVar24);
      bVar5 = PlayerDataSystem__isHoldId(pPVar24,0x6c,(MethodInfo *)0x0);
      if (bVar5) {
        FUN_180002d90();
        uVar12 = FUN_180002d40(uVar12);
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
      FUN_1800021e0(pPVar24);
      PlayerDataSystem__GetAbilityValue(pPVar24,0x3ed,(MethodInfo *)0x0);
      FUN_180002d90();
      FUN_180002d90();
      iVar9 = FUN_180002d40(uVar12);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
      FUN_1800021e0(uVar17);
      uVar17 = FUN_180003b80(uVar17);
      FUN_1800021e0(uVar17);
      cVar8 = FUN_180002540(uVar17,0x3f4,Method_System_Collections_Generic_List<int>_Contains__);
      if (cVar8 != '\0') {
        FUN_180002d90();
        iVar9 = FUN_180002d40(iVar9);
      }
      FUN_1800021e0(lVar18);
      iVar11 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
      if (iVar11 == 0xd) {
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(pFVar31);
        pMVar42 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar37.fields.tcs);
        pPVar25 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
        FUN_1800021e0(pPVar25);
        iVar14 = PlayerDataModel__get_ToolID(pPVar25,(MethodInfo *)0x0);
        if (iVar14 == 0x138e) {
          FUN_180002d90();
          iVar9 = FUN_180002d40(iVar9);
        }
      }
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pPVar25 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pPVar25);
      iVar14 = PlayerDataModel__get_ToolID(pPVar25,(MethodInfo *)0x0);
      if (iVar14 == 0x138c) {
        FUN_180002d90();
        iVar9 = FUN_180002d40(iVar9);
      }
      FUN_1800021e0(lVar18);
      iVar11 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
      if (iVar11 == 0xe) {
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(pFVar31);
        pMVar42 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar37.fields.tcs);
        pPVar25 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
        FUN_1800021e0(pPVar25);
        iVar14 = PlayerDataModel__get_ToolID(pPVar25,(MethodInfo *)0x0);
        if (iVar14 == 0x1391) {
          iVar9 = 0;
        }
      }
      if (iVar13 < iVar9) {
        FUN_1800021e0(lVar18);
        iVar13 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
        if (iVar13 == 1) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(pFVar31);
          pMVar42 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar37.fields.tcs);
          pPVar25 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
          FUN_1800021e0(pPVar25);
          iVar14 = PlayerDataModel__get_ToolID(pPVar25,(MethodInfo *)0x0);
          if (iVar14 == 0x1389) {
            uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
            FUN_1800021e0(pFVar31);
            pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar35);
            pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
            FUN_1800021e0(pPVar24);
            PlayerDataSystem__SetToolDurability(pPVar24,0x1389,DAT_182366a5c,(MethodInfo *)0x0);
            FUN_180021f30(param_1,0x1389);
            goto LAB_180a526e6;
          }
        }
        FUN_180021f30(param_1);
        iVar13 = FUN_180012c30(param_1);
        if (iVar13 == 8) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(pFVar31);
          pFVar29 = FrameWork_GameManager__GetMessageManager(pFVar31,(MethodInfo *)0x0);
          pSVar39 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res10 = CONCAT44(local_res10._4_4_,2);
          uVar17 = il2cpp_value_box(DebuffEnum_TypeInfo,&local_res10);
          FUN_1800021e0(pSVar39);
          FUN_180002260(pSVar39,uVar17);
          FUN_180002480(pSVar39,0,uVar17);
          FUN_1800021e0(pFVar29);
          FrameWork_MessageManager__DispatchMessage(pFVar29,0xbbb,pSVar39,(MethodInfo *)0x0);
        }
        else {
          iVar13 = FUN_180012c30(param_1);
          if (iVar13 == 9) {
            uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
            FUN_1800021e0(pFVar31);
            pFVar29 = FrameWork_GameManager__GetMessageManager(pFVar31,(MethodInfo *)0x0);
            pSVar39 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            local_res10 = CONCAT44(local_res10._4_4_,3);
            goto LAB_180a520e7;
          }
        }
      }
    }
  }
LAB_180a526e6:
  FUN_180021f50(param_1);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar32 = FrameWork_GameManager__GetDataManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar32);
  uVar17 = FUN_1800023b0(pFVar32);
  FUN_1800021e0(lVar18);
  uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(uVar17);
  __this = (System_Runtime_Serialization_SerializationEntry_o *)FUN_180012cd0(uVar17,uVar12);
  FUN_180021f60(param_1);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
  FUN_1800021e0(uVar17);
  iVar13 = FUN_180003b70(uVar17);
  if ((0x14 < iVar13) ||
     (iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(param_1), iVar13 != 0))
  goto LAB_180a53432;
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  uVar17 = il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(uVar17);
  iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
  if (iVar13 == 1) {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
    FUN_1800021e0(pPVar28);
    iVar14 = PlayerConf__get_Days(pPVar28,(MethodInfo *)0x0);
    if (iVar14 < 5) goto LAB_180a53432;
  }
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pPVar24 = (PlayerDataSystem_o *)FUN_180002430(pFVar35);
  FUN_1800021e0(lVar18);
  iVar14 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar18);
  FUN_1800021e0(pPVar24);
  iVar14 = PlayerDataSystem__GetRandomFriendCountByWorkId(pPVar24,iVar14,(MethodInfo *)0x0);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  uVar17 = il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(uVar17);
  iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
  if (iVar13 == 4) {
LAB_180a5291e:
    if (iVar14 == 0) {
      FUN_180021f50(param_1);
    }
  }
  else {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    uVar17 = il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(uVar17);
    iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
    if (iVar13 == 5) goto LAB_180a5291e;
  }
  iVar13 = FUN_180021f40(param_1);
  if (iVar13 != -1) goto LAB_180a53432;
  iVar13 = UnityEngine_Random__RandomRangeInt(0,100);
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
  uVar12 = FUN_18000bd80(uVar17);
  uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
  UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
  iVar9 = FUN_180002d40(uVar12);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar35);
  FUN_1800021e0(uVar17);
  uVar17 = FUN_180003b80(uVar17);
  FUN_1800021e0(uVar17);
  pMVar42 = (MethodInfo *)0x3f7;
  cVar8 = FUN_180002540(uVar17,0x3f7,Method_System_Collections_Generic_List<int>_Contains__);
  if (cVar8 != '\0') {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
    uVar16 = System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(uVar17);
    pMVar42 = (MethodInfo *)(ulonglong)uVar16;
    iVar9 = FUN_180002d40(iVar9);
  }
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
  iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
  if (iVar13 < iVar11) {
    FUN_1800021e0(__this);
    pSVar23 = System_Runtime_Serialization_SerializationEntry__get_Name(__this,pMVar42);
    uVar17 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar17);
    FUN_1800024f0(uVar17,0,0x2c);
    FUN_1800021e0(pSVar23);
    lVar34 = System_String__Split(pSVar23,uVar17,0);
    FUN_1800021e0(lVar34);
    iVar13 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar34 + 0x18),0);
    FUN_1800021e0(lVar34);
    FUN_180002450(lVar34,(longlong)iVar13);
    FUN_180021f60(param_1);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    uVar6 = FUN_180012c00(pEVar38);
    FUN_1800021e0(pEVar38);
    FUN_180002d40(uVar6,1);
    FUN_18000a590(pEVar38);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    bVar7 = FUN_180012c00(pEVar38);
    if (4 < bVar7) {
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      FUN_18000a590(pEVar38);
    }
    goto LAB_180a53432;
  }
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    il2cpp_runtime_class_init();
  }
  uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
  iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
  if (iVar13 < iVar11) {
    if (iVar9 <= iVar13) goto LAB_180a52cc2;
LAB_180a52f0f:
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
    uVar12 = FUN_180012c20(uVar17);
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    uVar6 = FUN_180012c00(pEVar38);
    FUN_180002d70(uVar12,uVar6);
    iVar11 = FUN_180002d40(iVar9);
    if (iVar11 <= iVar13) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
      uVar12 = FUN_180012c20(uVar17);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      uVar6 = FUN_180012c00(pEVar38);
      uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
      FUN_180012c30(uVar17);
      uVar12 = FUN_180002d70(uVar12,uVar6);
      uVar12 = FUN_180002d40(iVar9,uVar12);
      iVar9 = FUN_180002d40(uVar12);
      if (iVar13 < iVar9) {
        if (iVar14 < 3) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          uVar17 = il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(uVar17);
          iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
          if (iVar13 != 4) {
            uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            uVar17 = il2cpp_assembly_get_image(uVar17);
            FUN_1800021e0(uVar17);
            iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
            if (iVar13 != 5) goto LAB_180a53101;
          }
          FUN_180021f50(param_1);
        }
LAB_180a53101:
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(pFVar31);
        pMVar42 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
        FUN_1800021e0(pEVar38);
        uVar6 = FUN_180012c00(pEVar38);
        FUN_1800021e0(pEVar38);
        FUN_180002d40(uVar6,1);
        FUN_18000a590(pEVar38);
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(pFVar31);
        pMVar42 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
        FUN_1800021e0(pEVar38);
        bVar7 = FUN_180012c00(pEVar38);
        if (4 < bVar7) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(pFVar31);
          pMVar42 = (MethodInfo *)0x0;
          pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar35);
          EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
          FUN_1800021e0(EVar37.fields.tcs);
          pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
          FUN_1800021e0(pEVar38);
          FUN_18000a590(pEVar38);
        }
        goto LAB_180a53432;
      }
    }
  }
  else {
    if (iVar9 <= iVar13) {
LAB_180a52cc2:
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      uVar17 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
      uVar12 = FUN_180012c20(uVar17);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      uVar6 = FUN_180012c00(pEVar38);
      FUN_180002d70(uVar12,uVar6);
      iVar11 = FUN_180002d40(iVar9);
      if (iVar13 < iVar11) {
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        uVar17 = il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(uVar17);
        iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
        if (iVar13 != 4) {
          uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          uVar17 = il2cpp_assembly_get_image(uVar17);
          FUN_1800021e0(uVar17);
          iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar17);
          if (iVar13 != 5) goto LAB_180a53432;
        }
        uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
        FUN_1800021e0(pFVar31);
        pMVar42 = (MethodInfo *)0x0;
        pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar35);
        EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
        FUN_1800021e0(EVar37.fields.tcs);
        pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
        FUN_1800021e0(pEVar38);
        FUN_18000a590(pEVar38,1);
        pEVar30 = SmallBaseManager__CheckNightStoryFunction((MethodInfo *)0x0);
        FUN_1800021e0(pEVar30);
        uVar17 = FUN_1800028b0(pEVar30,Method_ET_ETTask<bool>_GetAwaiter__);
        local_res18 = uVar17;
        FUN_1800021e0(uVar17);
        cVar8 = FUN_1800028c0(uVar17,Method_ET_ETTask<bool>_get_IsCompleted__);
        if (cVar8 == '\0') {
          FUN_18000bc00(param_1,0);
          FUN_18001d410(param_1,local_res18);
          uVar17 = FUN_18000bc60(param_1);
          FUN_180021fe0(uVar17,&local_res18,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_AudoGameManager_<GameOver>d__10>__
                       );
          return;
        }
        goto LAB_180a52e7b;
      }
      goto LAB_180a52f0f;
    }
    FUN_1800021e0(__this);
    uVar17 = UnityEngine_UI_SpriteState__get_disabledSprite(__this);
    uVar33 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar33);
    FUN_1800024f0(uVar33,0,0x2c);
    FUN_1800021e0(uVar17);
    lVar34 = System_String__Split(uVar17,uVar33,0);
    FUN_1800021e0(lVar34);
    iVar13 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar34 + 0x18),0);
    FUN_1800021e0(lVar34);
    FUN_180002450(lVar34,(longlong)iVar13);
    FUN_180021f60(param_1);
  }
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pMVar42 = (MethodInfo *)0x0;
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
  FUN_1800021e0(pEVar38);
  uVar6 = FUN_180012c00(pEVar38);
  FUN_1800021e0(pEVar38);
  FUN_180002d40(uVar6,1);
  FUN_18000a590(pEVar38);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  pMVar42 = (MethodInfo *)0x0;
  pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
  FUN_1800021e0(pEVar38);
  bVar7 = FUN_180012c00(pEVar38);
  if (4 < bVar7) {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    FUN_18000a590(pEVar38);
  }
LAB_180a53432:
  uVar17 = il2cpp_class_get_parent(param_1);
  cVar8 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar17);
  if (cVar8 == '\0') {
    uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
    FUN_1800021e0(pFVar31);
    pFVar32 = FrameWork_GameManager__GetDataManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar32);
    uVar17 = FUN_1800023a0(pFVar32);
    uVar33 = il2cpp_class_get_parent(param_1);
    uVar12 = System_Int32__Parse(uVar33,0);
    FUN_1800021e0(uVar17);
    lVar34 = FUN_180003db0(uVar17,uVar12);
    if (lVar34 != 0) {
      uVar17 = il2cpp_class_get_parent(param_1);
      System_Int32__Parse(uVar17,0);
      FUN_180021f50(param_1);
      uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
      FUN_1800021e0(pFVar31);
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(lVar34);
      iVar13 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(lVar34);
      if (iVar13 != 0) {
        FUN_1800021e0(pFVar35);
        __this_00 = (EmotionSystem_o *)UnityEngine_UI_Navigation__get_selectOnRight(pFVar35);
        FUN_1800021e0(lVar34);
        iVar13 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(lVar34);
        FUN_1800021e0(__this_00);
        EmotionSystem__ChangeEmotion(__this_00,(float)iVar13,(MethodInfo *)0x0);
      }
    }
  }
  UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  uVar17 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  pMVar42 = Method_AudoGameManager_<>c__DisplayClass10_0_<GameOver>b__0__;
  FrameWork_TimerCallback___ctor();
  iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(param_1);
  if (iVar13 == 0) {
    uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
    FUN_1800021e0(pFVar31);
    pFVar36 = FrameWork_GameManager__GetTaskManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar36);
    FrameWork_TaskManager__CheckWorkTaskProgress(pFVar36,300,(MethodInfo *)0x0);
    lVar34 = local_res20;
    FUN_1800021e0(local_res20);
    uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar34);
    iVar14 = FUN_180002d40(uVar12);
    uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
    FUN_1800021e0(pFVar31);
    pFVar36 = FrameWork_GameManager__GetTaskManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar36);
    pMVar42 = (MethodInfo *)0x0;
    FrameWork_TaskManager__CheckWorkTaskProgress(pFVar36,iVar14,(MethodInfo *)0x0);
  }
  else {
    lVar34 = local_res20;
  }
  iVar13 = UnityEngine_RenderTextureDescriptor__get_memoryless(param_1);
  if (iVar13 == 0) {
    uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
    FUN_1800021e0(pFVar31);
    pMVar42 = (MethodInfo *)0x0;
    pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar35);
    EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
    FUN_1800021e0(EVar37.fields.tcs);
    pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
    FUN_1800021e0(pEVar38);
    uVar33 = FUN_18000e6f0(pEVar38);
    FUN_1800021e0(lVar34);
    uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar34);
    FUN_1800021e0(uVar33);
    cVar8 = FUN_18000ab20(uVar33,uVar12,
                          Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__);
    if (cVar8 == '\0') {
      uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      uVar33 = FUN_18000e6f0(pEVar38);
      FUN_1800021e0(lVar34);
      uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar34);
      FUN_1800021e0(uVar33);
      pMVar42 = (MethodInfo *)0x1;
      FUN_18000ab60(uVar33,uVar12,1,Method_System_Collections_Generic_Dictionary<int,_int>_Add__);
    }
    else {
      uVar33 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar33);
      FUN_1800021e0(pFVar31);
      pMVar42 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetPlayerManager(pFVar31,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      EVar37.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar35);
      FUN_1800021e0(EVar37.fields.tcs);
      pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
      FUN_1800021e0(pEVar38);
      uVar33 = FUN_18000e6f0(pEVar38);
      FUN_1800021e0(lVar34);
      uVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(lVar34);
      FUN_1800021e0(uVar33);
      uVar15 = FUN_18000aba0(uVar33,uVar12,
                             Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
      FUN_1800021e0(uVar33);
      uVar16 = FUN_180002d40(uVar15,1);
      pMVar42 = (MethodInfo *)(ulonglong)uVar16;
      FUN_18000aa30(uVar33,uVar12,pMVar42,
                    Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__);
    }
  }
  __this_01 = (WorkResultInfo_o *)thunk_FUN_18011e230(WorkResultInfo_TypeInfo);
  pMVar40 = (MethodInfo *)0x0;
  WorkResultInfo___ctor(__this_01,(MethodInfo *)0x0);
  FUN_180021f20(param_1);
  FUN_1800021e0(lVar34);
  FUN_180021f20(lVar34);
  FUN_1800021e0(__this_01);
  FUN_180002d90();
  TMPro_TMP_GlyphValueRecord__set_xPlacement(__this_01);
  TMPro_ColorTween__GetDuration(param_1);
  FUN_1800021e0(lVar34);
  FUN_180021f20(lVar34);
  FUN_1800021e0(__this_01);
  fVar44 = (float)FUN_180002d90();
  PotPosition__set_CueBallToObjectDistance((PotPosition_o *)__this_01,fVar44,pMVar42);
  FUN_18001d3e0(param_1);
  FUN_1800021e0(lVar34);
  FUN_180021f20(lVar34);
  FUN_1800021e0(__this_01);
  fVar44 = (float)FUN_180002d90();
  PotPosition__set_CueBallToPocketDistance((PotPosition_o *)__this_01,fVar44,pMVar42);
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar40);
  FUN_1800021e0(pEVar38);
  uVar12 = UnityEngine_RenderTextureDescriptor__get_memoryless(pEVar38);
  FUN_1800021e0(__this_01);
  DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(__this_01,uVar12);
  uVar33 = FUN_180002410(param_1);
  FUN_1800021e0(__this_01);
  UnityEngine_UI_SpriteState__set_selectedSprite(__this_01,uVar33);
  FUN_1800021e0(__this_01);
  UnityEngine_UI_SpriteState__set_disabledSprite(__this_01,uVar17);
  uVar16 = UnityEngine_RenderTextureDescriptor__get_memoryless(param_1);
  pMVar42 = (MethodInfo *)(ulonglong)uVar16;
  FUN_1800021e0(__this_01);
  UnityEngine_RenderTextureDescriptor__set_dimension(__this_01);
  EVar37.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)UnityEngine_UI_Navigation__get_selectOnRight(param_1);
  FUN_1800021e0(EVar37.fields.tcs);
  pEVar38 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar37,pMVar42);
  FUN_1800021e0(__this_01);
  FUN_180012cc0(__this_01,pEVar38);
  uVar12 = FUN_180021f40(param_1);
  FUN_1800021e0(__this_01);
  UnityEngine_RenderTextureDescriptor__set_memoryless(__this_01,uVar12);
  uVar12 = FUN_180012c30(param_1);
  FUN_1800021e0(__this_01);
  FUN_180003bd0(__this_01,uVar12);
  FUN_1800021e0(__this_01);
  FUN_180018240(__this_01);
  uVar17 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar31 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar17);
  FUN_1800021e0(pFVar31);
  __this_02 = FrameWork_GameManager__GetUIManager(pFVar31,(MethodInfo *)0x0);
  pSVar39 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
  FUN_1800021e0(pSVar39);
  FUN_180002260(pSVar39,__this_01);
  FUN_180002480(pSVar39,0);
  FUN_1800021e0(__this_02);
  FrameWork_UIManager__ShowPanel(__this_02,0x36,false,pSVar39,(MethodInfo *)0x0);
  FUN_18000bc00(param_1,0xfffffffe);
  uVar17 = FUN_18000bc60(param_1);
  FUN_180c998a0(uVar17,0);
  return;
}


// ==== AudoGameManager.<Start>d__8$$MoveNext -> FUN_180a53ce0 @ 180a53ce0

/* WARNING: Type propagation algorithm not settling */

void FUN_180a53ce0(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  longlong lVar2;
  PlayerDataSystem_o *__this;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar4;
  FrameWork_SceneManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Camera_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar10;
  bool bVar11;
  code *pcVar12;
  longlong lVar13;
  System_Action_o *act;
  System_Object_array *objs;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  MethodInfo *method;
  uint uVar16;
  ET_ETAsyncTaskMethodBuilder_Fields __this_02;
  ET_ETAsyncTaskMethodBuilder_o __this_03;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  ulonglong local_58;
  ET_ETAsyncTaskMethodBuilder_o local_50;
  longlong local_48;
  undefined8 local_40;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826c5644 == '\0') {
    local_58 = 0;
    local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50660 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5644 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_02.tcs = *(ET_ETTask_o **)(param_1 + 0xc);
    if (__this_02.tcs == (ET_ETTask_o *)0x0) {
      __this_02.tcs = (ET_ETTask_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((((__this_02.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((__this_02.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_02.tcs);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      __this_03.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs;
      if (__this_03.fields.tcs == (ET_ETTask_o *)0x0) {
        __this_03.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*(longlong *)__this_03.fields.tcs + 0x128) < bVar1) ||
           (*(ET_ETTask_c **)
             (*(longlong *)(*(longlong *)__this_03.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
            ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(__this_03.fields.tcs);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_180a542eb;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar6->fields).GetPlayerDataSystem;
    if (__this == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar11 = PlayerDataSystem__get_IsNightWork(__this,(MethodInfo *)0x0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(bool *)(lVar2 + 0x34) = bVar11;
    lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar13 + 0x10) = 0x3e99999a;
    __this_02.tcs = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
    local_res10.tcs = __this_02.tcs;
    if (__this_02.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((__this_02.tcs)->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0xc) = __this_02.tcs;
      FUN_1810c88e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_AudoGameManager_<Start>d__8>__
                   );
      return;
    }
  }
  if (__this_02.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(((__this_02.tcs)->fields).fromPool);
  if (((__this_02.tcs)->fields).callback != (Il2CppObject *)0x0) {
    pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)__this_02.tcs,method);
    uVar15 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
    FUN_1800021e0(uVar15);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar15,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,false,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar13 = (*DAT_1826cdc30)(lVar2);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  lVar13 = (**(code **)**(undefined8 **)
                         (
                         Method_UnityEngine_Component_GetComponentsInChildren<CharacterController>__
                         + 0x30))();
  uVar16 = 0;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  for (; (int)uVar16 < (int)*(uint *)(lVar13 + 0x18); uVar16 = uVar16 + 1) {
    if (*(uint *)(lVar13 + 0x18) <= uVar16) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    lVar4 = *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar16 * 8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826d31b0 = pcVar12;
    }
    (*DAT_1826d31b0)(lVar4);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar3->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar3->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar6,false,(MethodInfo *)0x0);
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
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar8);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar3->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar9 = (pFVar5->fields).LightParent;
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(pUVar9,0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar3->fields).m_UIManager;
  if ((((AudoGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AudoGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  act = AudoGameManager_<>c_TypeInfo->static_fields->__9__8_0;
  if (act == (System_Action_o *)0x0) {
    if ((((AudoGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AudoGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar14 = (Il2CppObject *)AudoGameManager_<>c_TypeInfo->static_fields->__9;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar10 = Method_AudoGameManager_<>c_<Start>b__8_0__;
    (act->fields).super.super.method_ptr = *Method_AudoGameManager_<>c_<Start>b__8_0__;
    (act->fields).super.super.method = (intptr_t)piVar10;
    (act->fields).super.super.m_target = pIVar14;
    AudoGameManager_<>c_TypeInfo->static_fields->__9__8_0 = act;
  }
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10.tcs._0_4_ = *(undefined4 *)(lVar2 + 0x30);
  pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)objs->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  objs->m_Items[0] = pIVar14;
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_01,0x3f,act,objs,(MethodInfo *)0x0);
  if (DAT_1826c561f == '\0') {
    local_58 = 0;
    local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa8c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c561f = '\x01';
  }
  local_58 = local_58 & 0xffffffff;
  local_40 = 0;
  local_48 = lVar2;
  local_50 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_58 = CONCAT44(local_58._4_4_,0xffffffff);
  FUN_180a4f830(&local_58);
  if (local_50.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = local_50.fields.tcs;
  __this_03.fields.tcs = local_50.fields.tcs;
  if (*(char *)((longlong)local_50.fields.tcs + 0x11) == '\0') {
    *param_1 = 1;
    ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs =
         (ET_ETTask_o *)local_50.fields.tcs;
    FUN_18123c770(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_AudoGameManager_<Start>d__8>__
                 );
    return;
  }
LAB_180a542eb:
  if (__this_03.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this_03.fields.tcs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


