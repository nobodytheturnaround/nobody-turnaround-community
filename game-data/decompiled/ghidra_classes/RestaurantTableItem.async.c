// ==== RestaurantTableItem.<WalkIn>d__30$$MoveNext -> FUN_181dbb610 @ 181dbb610

void FUN_181dbb610(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  int32_t iVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  RestaurantGameManager_o *pRVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  UnityEngine_Transform_o *pUVar7;
  longlong lVar8;
  code *pcVar9;
  RestaurantGuestPlayer_o *__this;
  UnityEngine_GameObject_o *pUVar10;
  longlong lVar11;
  undefined8 uVar12;
  Il2CppObject *pIVar13;
  int iVar14;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  undefined4 uVar15;
  undefined4 uVar16;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  UnityEngine_Vector3_Fields local_d8;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  local_res10 = param_2;
  if (DAT_1826d5b51 == '\0') {
    local_b8._0_4_ = 0.0;
    local_b8._4_4_ = 0.0;
    local_b8._8_8_ = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a6c + DAT_1826bf490),local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b51 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (__this_00->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    while( true ) {
      if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      method = (MethodInfo *)0x0;
      IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
      if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
        pIVar13 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
        uVar12 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar13,0);
        FUN_1800021e0(uVar12);
                    /* WARNING: Subroutine does not return */
        System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar12,0);
      }
      lVar11 = *(longlong *)(param_1 + 0x12);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar11,1);
      pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar5 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pRVar5->fields).tables;
      if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (RestaurantGuestPlayer_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (*(longlong *)(param_1 + 0x12),
                          Method_UnityEngine_GameObject_AddComponent<RestaurantGuestPlayer>__);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar6->fields)._size <= *(uint *)(lVar3 + 0x10)) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar7 = ((pSVar6->fields)._items)->m_Items[(int)*(uint *)(lVar3 + 0x10)];
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar7);
      iVar2 = *(int32_t *)(lVar3 + 0x10);
      iVar14 = param_1[0x11];
      if (__this == (RestaurantGuestPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c302a == '\0') {
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f370 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f374 + DAT_1826bf490),
                      &local_90);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c302a = '\x01';
      }
      (__this->fields)._seatIndex = iVar14;
      (__this->fields)._tableId = iVar2;
      if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar9;
      }
      lVar11 = (*DAT_1826cbf40)(pUVar10);
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar14 + 1);
      uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar12 = System_String__Concat(STR_Customer_stop__26d6b70,uVar12,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_Transform__Find(lVar11,uVar12,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_d8.x = 0.0;
      local_d8.y = 0.0;
      local_d8.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cade8 = pcVar9;
      }
      (*DAT_1826cade8)(lVar11,&local_d8);
      local_b8._0_4_ = local_d8.x;
      local_b8._4_4_ = local_d8.y;
      local_b8._8_4_ = local_d8.z;
      RestaurantGuestPlayer__MoveTo
                (__this,(UnityEngine_Vector3_o *)local_b8,pUVar10,(MethodInfo *)0x0);
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x11] = param_1[0x11] + 1;
      iVar14 = param_1[0x11];
LAB_181dbba91:
      if (*(longlong *)(lVar3 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(*(longlong *)(lVar3 + 0x68) + 0x18) <= iVar14) {
        *param_1 = -2;
        if (*(longlong *)(param_1 + 2) == 0) {
          return;
        }
        FUN_180c999f0();
        return;
      }
      uVar15 = UnityEngine_Random__Range(param_1[0xd],param_1[0xc]);
      uVar16 = UnityEngine_Random__Range(param_1[0xf],param_1[0xe]);
      iVar14 = param_1[0x10];
      lVar11 = *(longlong *)(lVar3 + 0x68);
      if (lVar11 == 0) break;
      if (*(uint *)(lVar11 + 0x18) <= (uint)param_1[0x11]) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)param_1[0x11] * 8);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar11 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x38);
      *(longlong *)(param_1 + 0x12) = lVar11;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar9;
      }
      lVar11 = (*DAT_1826cbf40)(lVar11);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_c8 = uVar15;
      local_c4 = iVar14;
      local_c0 = uVar16;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cb220 = pcVar9;
      }
      (*DAT_1826cb220)(lVar11);
      lVar11 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar11 + 0x10) = 0x3f000000;
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                  IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar11);
      local_res10 = __this_00;
      if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(__this_00->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x14) = __this_00;
        FUN_1810ce3e0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantTableItem_<WalkIn>d__30>__
                     );
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar3 + 0x8c) = 0;
  pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (pRVar5 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar10 = (pRVar5->fields).npcBorn;
  if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar9;
  }
  lVar11 = (*DAT_1826cbf40)(pUVar10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar11,STR_point_1_2735088,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8.x = 0.0;
  local_d8.y = 0.0;
  local_d8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cade8 = pcVar9;
  }
  (*DAT_1826cade8)(lVar8,&local_d8);
  param_1[0xc] = (int)local_d8.x;
  lVar8 = UnityEngine_Transform__Find(lVar11,STR_point_3_2723f80,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8.x = 0.0;
  local_d8.y = 0.0;
  local_d8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cade8 = pcVar9;
  }
  (*DAT_1826cade8)(lVar8,&local_d8);
  param_1[0xd] = (int)local_d8.x;
  lVar8 = UnityEngine_Transform__Find(lVar11,STR_point_3_2723f80,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8.x = 0.0;
  local_d8.y = 0.0;
  local_d8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cade8 = pcVar9;
  }
  (*DAT_1826cade8)(lVar8,&local_d8);
  param_1[0xe] = (int)local_d8.z;
  lVar8 = UnityEngine_Transform__Find(lVar11,STR_point_1_2735088,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(lVar8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8.x = 0.0;
  local_d8.y = 0.0;
  local_d8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cade8 = pcVar9;
  }
  (*DAT_1826cade8)(lVar8,&local_d8);
  param_1[0xf] = (int)local_d8.z;
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_point_1_2735088,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar11 = (*DAT_1826cdc30)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8.x = 0.0;
  local_d8.y = 0.0;
  local_d8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cade8 = pcVar9;
  }
  (*DAT_1826cade8)(lVar11,&local_d8);
  param_1[0x10] = (int)local_d8.y;
  param_1[0x11] = 0;
  iVar14 = 0;
  goto LAB_181dbba91;
}


// ==== RestaurantTableItem.<WalkOut>d__31$$MoveNext -> FUN_181dbc110 @ 181dbc110

void FUN_181dbc110(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  System_Type_o *pSVar4;
  longlong lVar5;
  code *pcVar6;
  RestaurantGuestPlayer_o *__this;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  int iVar9;
  MethodInfo *method;
  uint uVar10;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826d5b3c == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a70 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3c = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 != 0) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar3 + 0x8c) = 0;
    param_1[0xc] = 0;
    iVar9 = 0;
    goto LAB_181dbc207;
  }
  __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  else {
    pSVar4 = (__this_00->fields).m_type;
    bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)&pSVar4[0xc].monitor < bVar1) ||
       (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
         ((longlong)pSVar4[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
        IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(__this_00);
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
  }
  while( true ) {
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
    if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar8 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
      uVar7 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar8,0);
      FUN_1800021e0(uVar7);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar7,0);
    }
    uVar10 = 0;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      lVar5 = *(longlong *)(lVar3 + 0x68);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar5 + 0x18) <= (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)param_1[0xc] * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(uint *)(lVar5 + 0x18);
      if ((int)uVar2 <= (int)uVar10) break;
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar10 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar5,uVar10 == 3);
      uVar10 = uVar10 + 1;
    }
    if (uVar2 < 4) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x38);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (RestaurantGuestPlayer_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar5,Method_UnityEngine_GameObject_GetComponent<RestaurantGuestPlayer>__);
    if (__this == (RestaurantGuestPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48._0_4_ = (__this->fields)._oriPos.fields.x;
    local_48._4_4_ = (__this->fields)._oriPos.fields.y;
    local_48._8_4_ = (__this->fields)._oriPos.fields.z;
    RestaurantGuestPlayer__MoveTo
              (__this,(UnityEngine_Vector3_o *)local_48,(UnityEngine_GameObject_o *)0x0,
               (MethodInfo *)0x0);
    param_1[0xc] = param_1[0xc] + 1;
    iVar9 = param_1[0xc];
LAB_181dbc207:
    if (*(longlong *)(lVar3 + 0x68) == 0) break;
    if (*(int *)(*(longlong *)(lVar3 + 0x68) + 0x18) <= iVar9) {
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) == 0) {
        return;
      }
      FUN_180c999f0();
      return;
    }
    lVar5 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar5 + 0x10) = 0x3f000000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar5);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = __this_00;
      FUN_1810ce5e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantTableItem_<WalkOut>d__31>__
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


