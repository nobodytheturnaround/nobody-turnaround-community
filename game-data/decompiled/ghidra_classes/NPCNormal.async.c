// ==== NPCNormal.<AgentResetPostion>d__46$$MoveNext -> FUN_1804ffbf0 @ 1804ffbf0

void FUN_1804ffbf0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  UnityEngine_Animator_o *pUVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  MethodInfo *pMVar12;
  System_Runtime_Serialization_SerializationEntry_o *pSVar13;
  int iVar14;
  undefined4 uVar15;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c36a5 == '\0') {
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f194 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a5 = '\x01';
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  iVar14 = *param_1;
  lVar2 = *(longlong *)(param_1 + 10);
  if (iVar14 == 0) {
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      iVar14 = -1;
      *param_1 = -1;
    }
    else {
      pSVar3 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      iVar14 = -1;
      *param_1 = -1;
    }
LAB_1804fff71:
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar12 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
    if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar12);
      uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
      FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(lVar2,0,0);
    if (cVar5 != '\0') goto LAB_180500532;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar11 = *(undefined8 *)(lVar2 + 0x50);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(uVar11,0,0);
    if (cVar5 != '\0') goto LAB_180500532;
  }
  else if (1 < iVar14 - 1U) {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar2 + 0xd8) = 0;
    if (*(longlong *)(lVar2 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(*(longlong *)(lVar2 + 0xa8) + 0xc0) = 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    iVar6 = (*DAT_1826cef00)(0,2);
    pUVar4 = *(UnityEngine_Animator_o **)(lVar2 + 0x48);
    if (iVar6 == 0) {
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar4,STR_Rest_2711630,DAT_182365d78,0,DAT_182366b58,(MethodInfo *)0x0)
      ;
    }
    else {
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade
                (pUVar4,STR_Rest_0_270f8b0,DAT_182365d78,0,DAT_182366b58,(MethodInfo *)0x0);
    }
    lVar9 = *(longlong *)(lVar2 + 0x50);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d3790 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d3790 = pcVar8;
    }
    cVar5 = (*DAT_1826d3790)(lVar9);
    lVar9 = *(longlong *)(lVar2 + 0x50);
    if (cVar5 == '\0') {
      *(undefined1 *)(lVar2 + 0xd8) = 0;
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(lVar9,0,0);
      if (*(longlong *)(lVar2 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0xf0),1,0);
      lVar2 = *(longlong *)(lVar2 + 0xf0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_d8 = *puVar7;
      local_d0 = *(undefined4 *)(puVar7 + 1);
      if (DAT_1826d3870 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d3870 = pcVar8;
      }
      (*DAT_1826d3870)(lVar2,&local_d8);
      goto LAB_180500532;
    }
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AI_NavMeshAgent__ResetPath(lVar9,0);
    if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AI_NavMeshAgent__set_isStopped(*(longlong *)(lVar2 + 0x50),1,0);
    if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x50),0,0);
    if (*(longlong *)(lVar2 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0xf0),1,0);
    lVar9 = *(longlong *)(lVar2 + 0xf0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_d8 = *puVar7;
    local_d0 = *(undefined4 *)(puVar7 + 1);
    if (DAT_1826d3870 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d3870 = pcVar8;
    }
    (*DAT_1826d3870)(lVar9);
    uVar15 = UnityEngine_Random__Range(DAT_182366490,DAT_1823665e0,0);
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = uVar15;
    pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar13;
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar13->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
      FUN_1810cbc10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NPCNormal_<AgentResetPostion>d__46>__
                   );
      return;
    }
    goto LAB_1804fff71;
  }
  if (iVar14 == 1) {
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_180500435:
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar12 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
    if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar12);
      uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
      FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(*(longlong *)(lVar2 + 0xa8) + 0xc0) = 0;
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3f800000;
    pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    local_res10 = pSVar13;
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar13->fields).m_name == '\0') {
      *param_1 = 2;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
      FUN_1810cbc10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NPCNormal_<AgentResetPostion>d__46>__
                   );
      return;
    }
  }
  else {
    if (iVar14 != 2) {
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar2 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0xf0),0,0);
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x50),1,0);
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar5 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(longlong *)(lVar2 + 0x50),0);
      if (cVar5 == '\0') goto LAB_180500532;
      pUVar4 = *(UnityEngine_Animator_o **)(lVar2 + 0x48);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar4,STR_walk_2736828,DAT_182365d18,0,DAT_182366b58,(MethodInfo *)0x0)
      ;
      if (*(longlong *)(lVar2 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__SetBoolString(*(longlong *)(lVar2 + 0x48),STR_walk_2736828,1,0);
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_AI_NavMeshAgent__set_isStopped(*(longlong *)(lVar2 + 0x50),0,0);
      *(undefined1 *)(lVar2 + 0x60) = 0;
      local_d8 = *(undefined8 *)(lVar2 + 0x24);
      local_d0 = *(undefined4 *)(lVar2 + 0x2c);
      if (DAT_1826d3820 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d3820 = pcVar8;
      }
      uVar15 = DAT_1823666b0;
      cVar5 = (*DAT_1826d3820)(&local_d8,&local_a0,DAT_1823666b0,1);
      if (cVar5 != '\0') {
        *(undefined8 *)(lVar2 + 0x24) = local_a0;
        *(undefined4 *)(lVar2 + 0x2c) = (undefined4)uStack_98;
      }
      local_d8 = *(undefined8 *)(lVar2 + 0x18);
      local_d0 = *(undefined4 *)(lVar2 + 0x20);
      if (DAT_1826d3820 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d3820 = pcVar8;
      }
      cVar5 = (*DAT_1826d3820)(&local_d8,&local_78,uVar15,1);
      if (cVar5 != '\0') {
        *(undefined8 *)(lVar2 + 0x18) = local_78;
        *(undefined4 *)(lVar2 + 0x20) = (undefined4)uStack_70;
      }
      uVar11 = *(undefined8 *)(lVar2 + 0x24);
      uVar15 = *(undefined4 *)(lVar2 + 0x2c);
      *(undefined8 *)(lVar2 + 0x24) = *(undefined8 *)(lVar2 + 0x18);
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(lVar2 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = uVar11;
      *(undefined4 *)(lVar2 + 0x20) = uVar15;
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_AI_NavMeshAgent__ResetPath(*(longlong *)(lVar2 + 0x50),0);
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x50),0,0);
      if (*(longlong *)(lVar2 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x50),1,0);
      lVar9 = *(longlong *)(lVar2 + 0x50);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_d8 = *(undefined8 *)(lVar2 + 0x18);
      local_d0 = *(undefined4 *)(lVar2 + 0x20);
      if (DAT_1826d3848 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d3848 = pcVar8;
      }
      (*DAT_1826d3848)(lVar9);
      *(int *)(lVar2 + 0xa0) = *(int *)(lVar2 + 0xa0) + 1;
      lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar9 + 0x10) = 0x3f000000;
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
      local_res10 = pSVar13;
      if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar13->fields).m_name == '\0') {
        *param_1 = 1;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = pSVar13;
        FUN_1810cbc10(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NPCNormal_<AgentResetPostion>d__46>__
                     );
        return;
      }
      goto LAB_180500435;
    }
    pSVar13 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar13 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (pSVar13->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar13);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar13 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar12 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar13->fields).m_name);
  if (pSVar13[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar13,pMVar12);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined1 *)(lVar2 + 0xd8) = 1;
LAB_180500532:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NPCNormal.<BeBornNav>d__41$$MoveNext -> FUN_180500750 @ 180500750

void FUN_180500750(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  NPCNormal_o *__this;
  System_Type_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_AI_NavMeshAgent_o *pUVar7;
  undefined4 uVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_Object_array *pars;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  float fVar15;
  float fVar16;
  float fVar17;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  
  local_res10 = param_2;
  if (DAT_1826c3646 == '\0') {
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f3b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f3bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3646 = '\x01';
  }
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  __this = *(NPCNormal_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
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
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).findcomplete = (System_Action_o *)0x0;
    (__this->fields).isAttractstall = false;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).Scene = (pFVar4->fields).m_SceneManager;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).PlayerPrefab = (pFVar5->fields).PlayerPrefab;
    (__this->fields).resetPathNum = 1;
    uVar14._0_4_ = (__this->fields).originalstartPos.fields.x;
    uVar14._4_4_ = (__this->fields).originalstartPos.fields.y;
    fVar16 = (__this->fields).originalstartPos.fields.z;
    uVar1._0_4_ = (__this->fields).originalendPos.fields.x;
    uVar1._4_4_ = (__this->fields).originalendPos.fields.y;
    fVar17 = (__this->fields).originalendPos.fields.z;
    (__this->fields).isGroup = SUB41(param_1[0xc],0);
    uVar8 = DAT_182366964;
    if ((char)param_1[0xc] != '\0') {
      fVar15 = (float)UnityEngine_Random__Range(DAT_182366964);
      local_108 = uVar14;
      local_e8 = uVar14;
      local_e0 = fVar16;
      local_100._0_4_ = fVar16;
      fVar16 = (float)UnityEngine_Random__Range(uVar8);
      uVar14._0_4_ = fVar15 + (float)uVar14;
      uVar14._4_4_ = local_e8._4_4_;
      fVar16 = fVar16 + (float)local_100;
      fVar15 = (float)UnityEngine_Random__Range(uVar8);
      local_100 = CONCAT44(local_100._4_4_,fVar17);
      local_108 = uVar1;
      local_e0 = fVar17;
      fVar17 = (float)UnityEngine_Random__Range(uVar8);
      uVar1._0_4_ = fVar15 + (float)uVar1;
      fVar17 = fVar17 + local_e0;
      uVar1._4_4_ = local_108._4_4_;
    }
    local_108 = CONCAT44(uVar1._4_4_,(float)uVar1);
    local_100._0_4_ = fVar17;
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d3820 = pcVar10;
    }
    uVar8 = DAT_1823666b0;
    cVar9 = (*DAT_1826d3820)(&local_108,&local_d0,DAT_1823666b0,1);
    if (cVar9 != '\0') {
      uVar1._0_4_ = (float)local_d0;
      uVar1._4_4_ = local_d0._4_4_;
      fVar17 = (float)uStack_c8;
    }
    local_108 = CONCAT44(uVar14._4_4_,(float)uVar14);
    local_100 = CONCAT44(local_100._4_4_,fVar16);
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d3820 = pcVar10;
    }
    cVar9 = (*DAT_1826d3820)(&local_108,&local_a8,uVar8,1);
    if (cVar9 != '\0') {
      uVar14._0_4_ = (float)local_a8;
      uVar14._4_4_ = local_a8._4_4_;
      fVar16 = (float)uStack_a0;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(__this);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_108 = CONCAT44(uVar14._4_4_,(float)uVar14);
    local_100 = CONCAT44(local_100._4_4_,fVar16);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cb220 = pcVar10;
    }
    (*DAT_1826cb220)(lVar11,&local_108);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11);
    NPCNormal__InitComponent(__this,(MethodInfo *)0x0);
    lVar11 = FUN_18011e230(UnityEngine_AI_NavMeshPath_TypeInfo);
    if (DAT_1826d3638 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshPath::InitializeNavMeshPath()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.AI.NavMeshPath::InitializeNavMeshPath()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d3638 = pcVar10;
    }
    uVar12 = (*DAT_1826d3638)();
    *(undefined8 *)(lVar11 + 0x10) = uVar12;
    pUVar6 = (__this->fields).at;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar6,STR_walk_2736828,1,0);
    pUVar7 = (__this->fields).agent;
    if (pUVar7 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_108 = CONCAT44(uVar1._4_4_,(float)uVar1);
    local_100 = CONCAT44(local_100._4_4_,fVar17);
    if (DAT_1826d3848 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d3848 = pcVar10;
    }
    (*DAT_1826d3848)(pUVar7);
    (__this->fields).endPos.fields.x = (float)uVar1;
    (__this->fields).endPos.fields.y = (float)uVar1._4_4_;
    (__this->fields).endPos.fields.z = fVar17;
    (__this->fields).startPos.fields.x = (float)uVar14;
    (__this->fields).startPos.fields.y = (float)uVar14._4_4_;
    (__this->fields).startPos.fields.z = fVar16;
    lVar11 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar11 + 0x10) = 0x3f800000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar11);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = __this_00;
      FUN_1810cbdf0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NPCNormal_<BeBornNav>d__41>__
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
    pIVar13 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar14 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar13,0);
    FUN_1800021e0(uVar14);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar14,0);
  }
  if (__this == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).isUpdate = true;
  pars = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  NPCNormal___________(__this,pars,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== NPCNormal.<StartNav>d__42$$MoveNext -> FUN_180500f00 @ 180500f00

void FUN_180500f00(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  byte bVar4;
  NPCNormal_o *__this;
  System_Type_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  code *pcVar13;
  longlong lVar14;
  System_Object_array *pars;
  Il2CppObject *pIVar15;
  undefined8 uVar16;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  float fVar17;
  float fVar18;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_118;
  int local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  
  local_res10 = param_2;
  if (DAT_1826c3650 == '\0') {
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3650 = '\x01';
  }
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  __this = *(NPCNormal_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x18);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      *param_1 = -1;
    }
    else {
      pSVar5 = (__this_00->fields).m_type;
      bVar4 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar5[0xc].monitor < bVar4) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar5[8].monitor + (ulonglong)bVar4 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).Scene = (pFVar6->fields).m_SceneManager;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).PlayerPrefab = (pFVar7->fields).PlayerPrefab;
    (__this->fields).resetPathNum = 1;
    lVar14 = *(longlong *)(param_1 + 0xc);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(lVar14);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_118 = 0;
    local_110 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cade8 = pcVar13;
    }
    (*DAT_1826cade8)(lVar14,&local_118);
    *(undefined8 *)(param_1 + 0x11) = local_118;
    param_1[0x13] = local_110;
    lVar14 = *(longlong *)(param_1 + 0xe);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(lVar14);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_118 = 0;
    local_110 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cade8 = pcVar13;
    }
    (*DAT_1826cade8)(lVar14,&local_118);
    *(undefined8 *)(param_1 + 0x14) = local_118;
    param_1[0x16] = local_110;
    (__this->fields).isGroup = SUB41(param_1[0x10],0);
    uVar11 = DAT_182366964;
    uVar10 = DAT_182365f50;
    if ((char)param_1[0x10] != '\0') {
      fVar1 = (float)param_1[0x11];
      fVar17 = (float)UnityEngine_Random__Range(DAT_182366964,DAT_182365f50,0);
      iVar2 = param_1[0x12];
      fVar3 = (float)param_1[0x13];
      fVar18 = (float)UnityEngine_Random__Range(uVar11,uVar10,0);
      *(ulonglong *)(param_1 + 0x11) = CONCAT44(iVar2,fVar17 + fVar1);
      param_1[0x13] = (int)(fVar18 + fVar3);
      fVar1 = (float)param_1[0x14];
      local_100._0_4_ = fVar18 + fVar3;
      fVar17 = (float)UnityEngine_Random__Range(uVar11,uVar10,0);
      iVar2 = param_1[0x15];
      fVar3 = (float)param_1[0x16];
      fVar18 = (float)UnityEngine_Random__Range(uVar11,uVar10,0);
      local_100 = CONCAT44(local_100._4_4_,fVar18 + fVar3);
      *(ulonglong *)(param_1 + 0x14) = CONCAT44(iVar2,fVar17 + fVar1);
      param_1[0x16] = (int)(fVar18 + fVar3);
    }
    local_108 = *(undefined8 *)(param_1 + 0x14);
    local_100._0_4_ = (float)param_1[0x16];
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d3820 = pcVar13;
    }
    uVar10 = DAT_1823666b0;
    cVar12 = (*DAT_1826d3820)(&local_108,&local_e0,DAT_1823666b0,1);
    if (cVar12 != '\0') {
      *(undefined8 *)(param_1 + 0x14) = local_e0;
      param_1[0x16] = (int)uStack_d8;
    }
    local_108 = *(undefined8 *)(param_1 + 0x11);
    local_100 = CONCAT44(local_100._4_4_,param_1[0x13]);
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d3820 = pcVar13;
    }
    cVar12 = (*DAT_1826d3820)(&local_108,&local_b8,uVar10,1);
    if (cVar12 != '\0') {
      *(undefined8 *)(param_1 + 0x11) = local_b8;
      param_1[0x13] = (int)uStack_b0;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_108 = *(undefined8 *)(param_1 + 0x11);
    local_100._0_4_ = (float)param_1[0x13];
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb220 = pcVar13;
    }
    (*DAT_1826cb220)(lVar14);
    NPCNormal__InitComponent(__this,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).at;
    if (pUVar8 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar8,STR_walk_2736828,1,0);
    iVar2 = param_1[0x15];
    (__this->fields).endPos.fields.x = (float)param_1[0x14];
    (__this->fields).endPos.fields.y = (float)iVar2;
    (__this->fields).endPos.fields.z = (float)param_1[0x16];
    iVar2 = param_1[0x12];
    (__this->fields).startPos.fields.x = (float)param_1[0x11];
    (__this->fields).startPos.fields.y = (float)iVar2;
    (__this->fields).startPos.fields.z = (float)param_1[0x13];
    pUVar9 = (__this->fields).agent;
    if (pUVar9 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_108 = *(undefined8 *)(param_1 + 0x14);
    local_100 = CONCAT44(local_100._4_4_,param_1[0x16]);
    if (DAT_1826d3630 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d3630 = pcVar13;
    }
    (*DAT_1826d3630)(pUVar9,&local_108);
    pUVar9 = (__this->fields).agent;
    if (pUVar9 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d3758 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMeshAgent::set_avoidancePriority(System.Int32)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_avoidancePriority(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d3758 = pcVar13;
    }
    (*DAT_1826d3758)(pUVar9);
    lVar14 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar14 + 0x10) = 0x3f800000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar14);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x18) = __this_00;
      FUN_1810cbfd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_NPCNormal_<StartNav>d__42>__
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
    pIVar15 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar16 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar15,0);
    FUN_1800021e0(uVar16);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar16,0);
  }
  if (__this == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).isUpdate = true;
  iVar2 = param_1[0x15];
  (__this->fields).originalendPos.fields.x = (float)param_1[0x14];
  (__this->fields).originalendPos.fields.y = (float)iVar2;
  (__this->fields).originalendPos.fields.z = (float)param_1[0x16];
  iVar2 = param_1[0x12];
  (__this->fields).originalstartPos.fields.x = (float)param_1[0x11];
  (__this->fields).originalstartPos.fields.y = (float)iVar2;
  (__this->fields).originalstartPos.fields.z = (float)param_1[0x13];
  pars = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  NPCNormal___________(__this,pars,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


