// ==== CreateRole.<HideSelect>d__83$$MoveNext -> FUN_1806145e0 @ 1806145e0

void FUN_1806145e0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  int iVar12;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c3d63 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb8c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d63 = '\x01';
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
LAB_180614a40:
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
    if (__this[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar11 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
      uVar10 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar11,0);
      FUN_1800021e0(uVar10);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar10,0);
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(lVar2 + 0x228);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(lVar9);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,0);
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar2 + 600) != '\0') goto LAB_180614b0c;
    lVar9 = *(longlong *)(lVar2 + 0x228);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(lVar9);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cc9b8 = pcVar8;
    }
    cVar4 = (*DAT_1826cc9b8)(lVar9);
    if (cVar4 == '\0') goto LAB_180614b0c;
    *(undefined1 *)(lVar2 + 600) = 1;
    lVar9 = 0;
    if (*(longlong *)(lVar2 + 0x238) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                      (*(longlong *)(lVar2 + 0x238),0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = UnityEngine_GameObject__get_activeSelf(lVar6,0);
    if (cVar4 == '\0') {
      if (*(longlong *)(lVar2 + 0x240) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                        (*(longlong *)(lVar2 + 0x240),0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar4 = UnityEngine_GameObject__get_activeSelf(lVar6,0);
      if (cVar4 == '\0') {
        if (*(longlong *)(lVar2 + 0x230) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                          (*(longlong *)(lVar2 + 0x230),0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = UnityEngine_GameObject__get_activeSelf(lVar6,0);
        if (cVar4 != '\0') {
          lVar9 = *(longlong *)(lVar2 + 0x230);
        }
      }
      else {
        lVar9 = *(longlong *)(lVar2 + 0x240);
      }
    }
    else {
      lVar9 = *(longlong *)(lVar2 + 0x238);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(lVar9,0,0);
    if (cVar4 != '\0') {
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Transform__Find(lVar9,STR_Scroll_View_Viewport_Content_2732a60,0);
      iVar12 = 0;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ca918 = pcVar8;
        }
        iVar5 = (*DAT_1826ca918)(lVar6);
        if (iVar5 <= iVar12) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cac48 = pcVar8;
        }
        lVar7 = (*DAT_1826cac48)(lVar6,iVar12);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_58 = 0x3f428f5c3f428f5c;
        local_50 = CONCAT44(local_50._4_4_,0x3f800000);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar7);
        iVar12 = iVar12 + 1;
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(lVar9);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d1ab8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StartPlayback()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StartPlayback()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1ab8 = pcVar8;
      }
      (*DAT_1826d1ab8)(lVar9);
      UnityEngine_Animator__set_speed(lVar9,DAT_182366964,0);
      UnityEngine_Animator__Play(lVar9,STR_SelectMenu_26f2500,0,DAT_182365f50,0);
      lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar9 + 0x10) = 0x3ea8f5c3;
      __this = (System_Runtime_Serialization_SerializationEntry_o *)
               IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
      local_res10 = __this;
      if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(__this->fields).m_name == '\0') {
        *param_1 = 0;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this;
        FUN_1810c9800(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_CreateRole_<HideSelect>d__83>__
                     );
        return;
      }
      goto LAB_180614a40;
    }
    if (*(longlong *)(lVar2 + 0x228) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                      (*(longlong *)(lVar2 + 0x228),0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar9,0,0);
  }
  *(undefined1 *)(lVar2 + 600) = 0;
LAB_180614b0c:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== CreateRole.<NewGame>d__102$$MoveNext -> FUN_180614cc0 @ 180614cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180614cc0(undefined4 *param_1)

{
  int32_t *piVar1;
  float fVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar6;
  System_Boolean_array *pSVar7;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar8;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar9;
  longlong lVar10;
  undefined8 *puVar11;
  FrameWork_TaskManager_o *pFVar12;
  System_Collections_Generic_Dictionary_string__int__o *pSVar13;
  FrameWork_SaveManager_o *__this_01;
  char cVar14;
  uint64_t uVar15;
  System_Collections_Generic_List_int__o *pSVar16;
  undefined8 uVar17;
  int iVar18;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3dc3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fef4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc3 = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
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
  __this = (pFVar5->fields).PlayerConf;
  __this_00 = (pFVar4->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__CloseMusic(__this_00,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar4->fields).isCheckDistance = true;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar4->fields).isstartReflush = true;
  if (DAT_1826ca7bc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18034 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca7bc = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar15 = System_DateTime__DateToTicks(0x7e4,0xc,1);
  if (__this == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).startDateTime.fields.dateData = uVar15;
  if (DAT_1826ca7bc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18034 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca7bc = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar15 = System_DateTime__DateToTicks(0x7e4,0xc,1);
  (__this->fields).NowTime.fields.dateData = uVar15;
  (__this->fields).hour = 6;
  pSVar6 = (__this->fields).taskid;
  if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar6->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar6->fields)._items,0,iVar18,0);
    (pSVar6->fields)._size = 0;
  }
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (__this->fields).completetaskid;
  if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar6->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar6->fields)._items,0,iVar18,0);
    (pSVar6->fields)._size = 0;
  }
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (__this->fields).signaltasklist;
  if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar6->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar6->fields)._items,0,iVar18,0);
    (pSVar6->fields)._size = 0;
  }
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).selectStroyID = (pFVar4->fields).StroyID;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x200) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar14 = FUN_180002540();
  if (cVar14 == '\0') {
    if (*(longlong *)(lVar3 + 0x200) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = FUN_180002540();
    if (cVar14 == '\0') {
      PlayerConf__set_money(__this,*(float *)(lVar3 + 0x268) + DAT_182366694,(MethodInfo *)0x0);
    }
    else {
      PlayerConf__set_money(__this,*(float *)(lVar3 + 0x268) + _DAT_182366828,(MethodInfo *)0x0);
    }
  }
  else {
    PlayerConf__set_money(__this,*(float *)(lVar3 + 0x268) + _DAT_182366828,(MethodInfo *)0x0);
  }
  (__this->fields).emotionValue = 100;
  (__this->fields)._stamina = 24.0;
  fVar2 = (__this->fields)._maxstamina;
  if (fVar2 < DAT_182366604) {
    (__this->fields)._stamina = fVar2;
  }
  PlayerConf__set_physique(__this,0,(MethodInfo *)0x0);
  PlayerConf__set_mentality(__this,0,(MethodInfo *)0x0);
  PlayerConf__set_agility(__this,0,(MethodInfo *)0x0);
  PlayerConf__set_intelligence(__this,0,(MethodInfo *)0x0);
  (__this->fields)._morality = *(int32_t *)(lVar3 + 0x26c);
  (__this->fields)._healthy = 100.0;
  if (*(longlong *)(lVar3 + 0x200) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar14 = FUN_180002540(*(longlong *)(lVar3 + 0x200),0xbbb);
  if (cVar14 != '\0') {
    (__this->fields)._healthy = 80.0;
  }
  PlayerConf__set_Hygiene(__this,DAT_1823666f8,(MethodInfo *)0x0);
  PlayerConf__set_Food(__this,DAT_1823666f8,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).isOneDaySave;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pSVar7 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pFVar4->fields).StroyID;
  if ((uint)pSVar7->max_length <= iVar18 - 1U) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar7->m_Items[(longlong)iVar18 + -1] = false;
  (__this->fields).DanceDifficult = 1;
  pSVar16 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar16);
  (__this->fields).eventIDList = pSVar16;
  pSVar8 = (__this->fields).holdItemList;
  if (pSVar8 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar8->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar8->fields)._items,0,iVar18,0);
    (pSVar8->fields)._size = 0;
  }
  piVar1 = &(pSVar8->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar9 = (__this->fields).holdgarbageList;
  if (pSVar9 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar9->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar9->fields)._items,0,iVar18,0);
    (pSVar9->fields)._size = 0;
  }
  piVar1 = &(pSVar9->fields)._version;
  *piVar1 = *piVar1 + 1;
  PlayerConf__set_TalentPoints(__this,0,(MethodInfo *)0x0);
  lVar10 = *(longlong *)(lVar3 + 0xa0);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar10 + 0x18) <= *(uint *)(lVar3 + 0xa8)) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  lVar10 = *(longlong *)(lVar10 + 0x20 + (longlong)(int)*(uint *)(lVar3 + 0xa8) * 8);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).clothesConfigID = *(int32_t *)(lVar10 + 0x10);
  (__this->fields).isActIofTranslation = false;
  if (*(int *)(lVar3 + 0x278) == 4) {
    if (*(longlong *)(lVar3 + 0x280) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_money
              (__this,(float)*(int *)(*(longlong *)(lVar3 + 0x280) + 0x34),(MethodInfo *)0x0);
  }
  else if (*(int *)(lVar3 + 0x278) == 5) {
    if (*(longlong *)(lVar3 + 0x280) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0x200) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180003cf0(*(longlong *)(lVar3 + 0x200),*(undefined4 *)(*(longlong *)(lVar3 + 0x280) + 0x10))
    ;
    if (*(longlong *)(lVar3 + 0x280) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerConf__set_money
              (__this,(float)*(int *)(*(longlong *)(lVar3 + 0x280) + 0x34) + (__this->fields)._money
               ,(MethodInfo *)0x0);
    (__this->fields).isActIofTranslation = *(bool *)(lVar3 + 0x28c);
    if (*(char *)(lVar3 + 0x28c) != '\0') {
      if (*(longlong *)(lVar3 + 0x260) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar3 + 0x260) + 0x50);
      if (lVar10 != 0) {
        PlayerConf__set_money(__this,*(float *)(lVar10 + 0x10),(MethodInfo *)0x0);
      }
    }
  }
  pSVar16 = (__this->fields).LifeGoalList;
  if (pSVar16 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar16->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar16->fields)._items,0,iVar18,0);
    (pSVar16->fields)._size = 0;
  }
  piVar1 = &(pSVar16->fields)._version;
  *piVar1 = *piVar1 + 1;
  if (*(char *)(lVar3 + 0x28c) == '\0') {
    pSVar16 = (__this->fields).LifeGoalList;
    if (pSVar16 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180003cf0(pSVar16,*(undefined4 *)(lVar3 + 0x288));
  }
  if (*(int *)(lVar3 + 0x80) != (__this->fields)._headId) {
    (__this->fields)._headId = *(int *)(lVar3 + 0x80);
  }
  pSVar16 = (__this->fields).unlabellist;
  if (pSVar16 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar18 = (pSVar16->fields)._size;
  if (0 < iVar18) {
    System_Array__Clear((pSVar16->fields)._items,0,iVar18,0);
    (pSVar16->fields)._size = 0;
  }
  piVar1 = &(pSVar16->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar16 = (__this->fields).unlabellist;
  if (pSVar16 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar11 = *(undefined8 **)
             (*(longlong *)
               (*(longlong *)(Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0)
             + 0x70);
  (*(code *)*puVar11)(pSVar16,(pSVar16->fields)._size,*(undefined8 *)(lVar3 + 0x200),puVar11);
  (__this->fields).nightLabel = -1;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar4->fields).m_TaskManager;
  if (pFVar12 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar13 = (pFVar12->fields).CacheTaskDic;
  if (pSVar13 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar13,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar4->fields).m_TaskManager;
  if (pFVar12 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar13 = (pFVar12->fields).CacheAcceptDic;
  if (pSVar13 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar13,Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
  iVar18 = (uint)*(byte *)(lVar3 + 0xd0) + *(int *)(lVar3 + 0x158);
  if (0 < iVar18) {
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
    FrameWork_PlayerManager__set_physiqueLevel(pFVar5,iVar18,(MethodInfo *)0x0);
  }
  iVar18 = (uint)*(byte *)(lVar3 + 0xf8) + *(int *)(lVar3 + 0x15c);
  if (0 < iVar18) {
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
    FrameWork_PlayerManager__set_mentalityLevel(pFVar5,iVar18,(MethodInfo *)0x0);
  }
  iVar18 = (uint)*(byte *)(lVar3 + 0x148) + *(int *)(lVar3 + 0x164);
  if (0 < iVar18) {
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
    FrameWork_PlayerManager__set_intelligenceLevel(pFVar5,iVar18,(MethodInfo *)0x0);
  }
  iVar18 = (uint)*(byte *)(lVar3 + 0x120) + *(int *)(lVar3 + 0x160);
  if (0 < iVar18) {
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
    FrameWork_PlayerManager__set_agilityLevel(pFVar5,iVar18,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar4->fields).m_SaveManager;
  if (__this_01 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SaveManager__SaveGameOtherData(__this_01,(MethodInfo *)0x0);
  if ((__this->fields).completetaskid == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add();
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_GameManager__LoginGame(pFVar4,(UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0)
  ;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


