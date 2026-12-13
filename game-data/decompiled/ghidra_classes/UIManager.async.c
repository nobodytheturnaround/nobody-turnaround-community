// ==== FrameWork.UIManager.<LoadPanel>d__16$$MoveNext -> FUN_1807723e0 @ 1807723e0

void FUN_1807723e0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this;
  undefined8 uVar4;
  int iVar5;
  System_String_o *name;
  UnityEngine_GameObject_o *obj;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar12;
  UnityEngine_Transform_o *parent;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_Fields local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c4491 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdb4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4491 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar12 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar8)(*(longlong *)(lVar2 + 0x40),param_1[6],puVar8);
    if (-1 < iVar5) goto LAB_180772985;
    *(int *)(lVar2 + 0x60) = param_1[6];
    parent = *(UnityEngine_Transform_o **)(lVar2 + 0x10);
    if ((char)param_1[7] != '\0') {
      parent = *(UnityEngine_Transform_o **)(lVar2 + 0x18);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    plVar10 = (longlong *)FUN_18011de60(FrameWork_PanelName_TypeInfo,param_1 + 6);
    if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    name = (System_String_o *)
           (**(code **)(*plVar10 + 0x160))(plVar10,*(undefined8 *)(*plVar10 + 0x168));
    param_1[6] = (int)plVar10[2];
    local_78.x = 0.0;
    local_78.y = 0.0;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78.x = 0.0;
    local_78.y = 0.0;
    local_78.z = 0.0;
    pEVar12 = ResTools__InstantiatePrefabTest
                        (__this,name,parent,(UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar12;
    if ((pEVar12->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar12;
      FUN_1804313d0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_UIManager_<LoadPanel>d__16>__
                   );
      return;
    }
  }
  if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_68,pEVar12);
  uVar4 = uStack_60;
  uVar11 = local_68;
  obj = (UnityEngine_GameObject_o *)FUN_1817d3be0(&local_68);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  if ((char)param_1[7] == '\0') {
    if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(obj);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar7,*(undefined8 *)(lVar2 + 0x10),0,0);
  }
  else {
    if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(obj);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar7,*(undefined8 *)(lVar2 + 0x18),0,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(obj);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cb5a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsFirstSibling()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::SetAsFirstSibling()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cb5a8 = pcVar6;
    }
    (*DAT_1826cb5a8)(lVar7);
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(obj);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78._0_8_ = *puVar8;
  local_78.z = *(float *)(puVar8 + 1);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ca9c0 = pcVar6;
  }
  (*DAT_1826ca9c0)(lVar7,&local_78);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(obj);
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_68,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78._0_8_ = *puVar8;
  local_78.z = *(float *)(puVar8 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cae70 = pcVar6;
  }
  (*DAT_1826cae70)(lVar7,&local_78);
  if (*(longlong *)(lVar2 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar8 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__ +
                0x18) + 0xc0) + 0x88);
  iVar5 = (*(code *)*puVar8)(*(longlong *)(lVar2 + 0x40),param_1[6],puVar8);
  if (iVar5 < 0) {
    lVar7 = *(longlong *)(lVar2 + 0x40);
    iVar5 = param_1[6];
    uVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (obj,Method_UnityEngine_GameObject_GetComponent<BasePanel>__);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_Add__ + 0x18)
                + 0xc0) + 0x90);
    (*(code *)*puVar8)(lVar7,iVar5,uVar9,
                       CONCAT71((int7)((ulonglong)
                                       *(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_Add__
                                        + 0x18) >> 8),2),puVar8);
  }
  if (*(longlong *)(lVar2 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar10 = (longlong *)
            System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                      (*(longlong *)(lVar2 + 0x40),param_1[6],
                       Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                      );
  if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar10 + 0x1b0))(plVar10,*(undefined8 *)(*plVar10 + 0x1b8));
  if (*(longlong *)(lVar2 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                    (*(longlong *)(lVar2 + 0x40),param_1[6],
                     Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar7 + 0x28) = uVar11;
  *(undefined8 *)(lVar7 + 0x30) = uVar4;
  *(undefined4 *)(lVar2 + 0x60) = 0;
  if (*(longlong *)(param_1 + 8) != 0) {
    Steamworks_FSteamNetworkingSocketsDebugOutput__Invoke
              (*(longlong *)(param_1 + 8),param_1[6],*(undefined8 *)(param_1 + 10),
               Method_System_Action<PanelName,_object[]>_Invoke__);
  }
LAB_180772985:
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager.<PreLoadPanel>d__15$$MoveNext -> FUN_180772b10 @ 180772b10

void FUN_180772b10(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_UIManager_o *__this;
  System_Collections_Generic_List_PanelName__o *pSVar2;
  int panelName;
  char cVar3;
  System_Collections_Generic_List_ETTask__o *tasks;
  System_Object_array *pSVar4;
  ET_ETTask_o *pEVar5;
  ET_ETTask_bool__o *pEVar6;
  ET_ETTask_bool__o *local_res10;
  System_Collections_Generic_List_ETTask__o *local_res18;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int32_t iStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c4498 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5010c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4498 = '\x01';
  }
  __this = *(FrameWork_UIManager_o **)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 6);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
      pEVar6 = (ET_ETTask_bool__o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar6);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    tasks = (System_Collections_Generic_List_ETTask__o *)
            FUN_18011e230(System_Collections_Generic_List<ETTask>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (tasks,Method_System_Collections_Generic_List<ETTask>__ctor__);
    local_res18 = tasks;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (__this->fields).staticLoadList;
    if (pSVar2 == (System_Collections_Generic_List_PanelName__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iStack_4c = (pSVar2->fields)._version;
    local_70 = SUB84(pSVar2,0);
    uStack_6c = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_58 = local_70;
    uStack_54 = uStack_6c;
    uStack_50 = 0;
    local_48 = 0;
    while (cVar3 = FUN_180c27a30(&local_58), cVar3 != '\0') {
      panelName = (int)local_48;
      if (((((int)local_48 - 8U < 0x3f) &&
           ((0x4000000000060211U >> ((ulonglong)((int)local_48 - 8U) & 0x3f) & 1) != 0)) ||
          ((int)local_48 - 0x70U < 2)) || ((int)local_48 == 0x81)) {
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        pEVar5 = FrameWork_UIManager__LoadPanel
                           (__this,panelName,true,(System_Action_PanelName__object____o *)0x0,false,
                            pSVar4,(MethodInfo *)0x0);
        if (tasks == (System_Collections_Generic_List_ETTask__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        pEVar5 = FrameWork_UIManager__LoadPanel
                           (__this,panelName,false,(System_Action_PanelName__object____o *)0x0,true,
                            pSVar4,(MethodInfo *)0x0);
        if (tasks == (System_Collections_Generic_List_ETTask__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      System_Collections_Generic_List<lossItemInfo>__Add(tasks,pEVar5);
    }
    pEVar6 = ET_ETTaskHelper__WaitAll(tasks,(ET_ETCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar6;
    if ((pEVar6->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 6) = pEVar6;
      FUN_180431540(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_UIManager_<PreLoadPanel>d__15>__
                   );
      return;
    }
  }
  if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar6);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager.<ShowCatchTopUI>d__24$$MoveNext -> FUN_180772e50 @ 180772e50

void FUN_180772e50(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int32_t panelName;
  FrameWork_UIManager_o *__this;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar4;
  intptr_t *piVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  System_Action_PanelName__object____o *loadComplete;
  ET_ETTask_o *__this_00;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c44c6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50404 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c6 = '\x01';
  }
  __this = *(FrameWork_UIManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 0x10);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).________________ == param_1[0xc]) goto LAB_1807730a9;
    pSVar2 = (__this->fields).panelInstanceDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar6 = (*(code *)*puVar3)(pSVar2,param_1[0xc],puVar3);
    if (-1 < iVar6) {
      lVar7 = FUN_18011e230(FrameWork_UIManager_CachUIInfo_TypeInfo);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar7 + 0x10) = param_1[0xc];
      *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(param_1 + 0xe);
      pSVar4 = (__this->fields).CacheTopUIQueue;
      if (pSVar4 == (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar4->fields)._size < 1) {
        pSVar2 = (__this->fields).panelInstanceDic;
        if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar8 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar2,param_1[0xc],
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           );
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        (**(code **)(*plVar8 + 0x1d0))
                  (plVar8,*(undefined8 *)(param_1 + 0xe),*(undefined8 *)(*plVar8 + 0x1d8));
      }
      pSVar4 = (__this->fields).CacheTopUIQueue;
      if (pSVar4 == (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Queue<Transform>__Enqueue
                (pSVar4,lVar7,
                 Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>_Enqueue__);
      goto LAB_1807730a9;
    }
    panelName = param_1[0xc];
    loadComplete = (System_Action_PanelName__object____o *)
                   FUN_18011e230(System_Action<PanelName,_object[]>_TypeInfo);
    piVar5 = Method_FrameWork_UIManager_<ShowCatchTopUI>b__24_0__;
    (loadComplete->fields).super.super.method_ptr =
         *Method_FrameWork_UIManager_<ShowCatchTopUI>b__24_0__;
    (loadComplete->fields).super.super.method = (intptr_t)piVar5;
    (loadComplete->fields).super.super.m_target = (Il2CppObject *)__this;
    __this_00 = FrameWork_UIManager__LoadPanel
                          (__this,panelName,true,loadComplete,false,
                           *(System_Object_array **)(param_1 + 0xe),(MethodInfo *)0x0);
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x10) = __this_00;
      FUN_181241c20(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_UIManager_<ShowCatchTopUI>d__24>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
LAB_1807730a9:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.UIManager.<ShowPanel>d__19$$MoveNext -> FUN_180773130 @ 180773130

void FUN_180773130(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int32_t panelName;
  FrameWork_UIManager_o *__this;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  intptr_t *piVar3;
  bool bVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  System_Action_PanelName__object____o *loadComplete;
  ET_ETTask_o *__this_00;
  ET_ETTask_o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4485 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50464 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4485 = '\x01';
  }
  __this = *(FrameWork_UIManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 0x12);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar6 = (Il2CppObject *)FUN_18011e230(FrameWork_UIManager_<>c__DisplayClass19_0_TypeInfo);
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar6[1].klass = *(Il2CppClass **)(param_1 + 10);
    pIVar6[1].monitor = *(void **)(param_1 + 0xc);
    iVar5 = param_1[0xe];
    if (iVar5 == 0) goto LAB_1807733f8;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((iVar5 == (__this->fields).currentUI) || (iVar5 == (__this->fields).currentCorePanel)) ||
        ((__this->fields).________________ == iVar5)) ||
       (bVar4 = FrameWork_UIManager__isLockOpenPanel(__this,(MethodInfo *)0x0), bVar4))
    goto LAB_1807733f8;
    pSVar2 = (__this->fields).panelInstanceDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar5 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88))(pSVar2,param_1[0xe]);
    if (-1 < iVar5) {
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                        (pSVar2,param_1[0xe]);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar7 + 0x1c) == 1) {
        FrameWork_UIManager__ChangeCorePanel(__this,param_1[0xe],(MethodInfo *)0x0);
      }
      else if (*(int *)(lVar7 + 0x1c) == 2) {
        FrameWork_UIManager__PushPanel(__this,param_1[0xe],(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar8 = (longlong *)
               System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                         (pSVar2,param_1[0xe],
                          Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                         );
      if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar8 + 0x1d0))
                (plVar8,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(*plVar8 + 0x1d8));
      (__this->fields).currentUI = param_1[0xe];
      if (pIVar6[1].monitor == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TimerCallback__Invoke(pIVar6[1].monitor,(MethodInfo *)0x0);
      goto LAB_1807733f8;
    }
    panelName = param_1[0xe];
    loadComplete = (System_Action_PanelName__object____o *)
                   FUN_18011e230(System_Action<PanelName,_object[]>_TypeInfo);
    piVar3 = Method_FrameWork_UIManager_<>c__DisplayClass19_0_<ShowPanel>b__0__;
    (loadComplete->fields).super.super.method_ptr =
         *Method_FrameWork_UIManager_<>c__DisplayClass19_0_<ShowPanel>b__0__;
    (loadComplete->fields).super.super.method = (intptr_t)piVar3;
    (loadComplete->fields).super.super.m_target = pIVar6;
    __this_00 = FrameWork_UIManager__LoadPanel
                          (__this,panelName,false,loadComplete,false,
                           *(System_Object_array **)(param_1 + 0x10),(MethodInfo *)0x0);
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x12) = __this_00;
      FUN_181241e10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_UIManager_<ShowPanel>d__19>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
LAB_1807733f8:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.UIManager.<ShowPanel>d__23$$MoveNext -> FUN_180773480 @ 180773480

void FUN_180773480(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int32_t panelName;
  FrameWork_UIManager_o *__this;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  undefined8 *puVar3;
  intptr_t *piVar4;
  bool bVar5;
  int iVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong *plVar9;
  System_Action_PanelName__object____o *loadComplete;
  ET_ETTask_o *__this_00;
  ET_ETTask_o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c44e8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50484 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e8 = '\x01';
  }
  __this = *(FrameWork_UIManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 0x10);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar7 = (Il2CppObject *)FUN_18011e230(FrameWork_UIManager_<>c__DisplayClass23_0_TypeInfo);
    if (pIVar7 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar7[1].klass = *(Il2CppClass **)(param_1 + 10);
    *(char *)&pIVar7[1].monitor = (char)param_1[0xc];
    iVar6 = param_1[0xd];
    if (iVar6 == 0) goto LAB_18077379f;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((iVar6 == (__this->fields).currentUI) || (iVar6 == (__this->fields).currentCorePanel))
    goto LAB_18077379f;
    if ((iVar6 == 0xc) || (iVar6 == 8)) {
      *(undefined1 *)&pIVar7[1].monitor = 1;
    }
    iVar6 = (__this->fields).________________;
    if (((iVar6 == param_1[0xd]) || (iVar6 == 0x44)) ||
       (bVar5 = FrameWork_UIManager__isLockOpenPanel(__this,(MethodInfo *)0x0), bVar5))
    goto LAB_18077379f;
    pSVar2 = (__this->fields).panelInstanceDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar6 = (*(code *)*puVar3)(pSVar2,param_1[0xd],puVar3);
    if (-1 < iVar6) {
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                        (pSVar2,param_1[0xd]);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar8 + 0x1c) == 1) {
        FrameWork_UIManager__ChangeCorePanel(__this,param_1[0xd],(MethodInfo *)0x0);
      }
      else if (*(int *)(lVar8 + 0x1c) == 2) {
        FrameWork_UIManager__PushPanel(__this,param_1[0xd],(MethodInfo *)0x0);
      }
      (__this->fields).currentUI = param_1[0xd];
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar9 = (longlong *)
               System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                         (pSVar2,param_1[0xd],
                          Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                         );
      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar9 + 0x1d0))
                (plVar9,*(undefined8 *)(param_1 + 0xe),*(undefined8 *)(*plVar9 + 0x1d8));
      goto LAB_18077379f;
    }
    if ((*(char *)&pIVar7[1].monitor == '\0') &&
       (iVar6 = (__this->fields).currentCorePanel, iVar6 != 0)) {
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar9 = (longlong *)
               System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                         (pSVar2,iVar6,
                          Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                         );
      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar9 + 400))(plVar9,*(undefined8 *)(*plVar9 + 0x198));
    }
    panelName = param_1[0xd];
    bVar5 = *(bool *)&pIVar7[1].monitor;
    loadComplete = (System_Action_PanelName__object____o *)
                   FUN_18011e230(System_Action<PanelName,_object[]>_TypeInfo);
    piVar4 = Method_FrameWork_UIManager_<>c__DisplayClass23_0_<ShowPanel>b__0__;
    (loadComplete->fields).super.super.method_ptr =
         *Method_FrameWork_UIManager_<>c__DisplayClass23_0_<ShowPanel>b__0__;
    (loadComplete->fields).super.super.method = (intptr_t)piVar4;
    (loadComplete->fields).super.super.m_target = pIVar7;
    __this_00 = FrameWork_UIManager__LoadPanel
                          (__this,panelName,bVar5,loadComplete,false,
                           *(System_Object_array **)(param_1 + 0xe),(MethodInfo *)0x0);
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x10) = __this_00;
      FUN_181242000(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_UIManager_<ShowPanel>d__23>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
LAB_18077379f:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.UIManager.<ShowTopUI>d__27$$MoveNext -> FUN_180773830 @ 180773830

void FUN_180773830(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int32_t panelName;
  FrameWork_UIManager_o *__this;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_PanelName__o *pSVar4;
  intptr_t *piVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  System_Action_PanelName__object____o *loadComplete;
  ET_ETTask_o *__this_00;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4479 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50574 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4479 = '\x01';
  }
  __this = *(FrameWork_UIManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 0x10);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).________________ == param_1[0xc]) goto LAB_180773a6c;
    pSVar2 = (__this->fields).panelInstanceDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar7 = (*(code *)*puVar3)(pSVar2,param_1[0xc],puVar3);
    if (-1 < iVar7) {
      pSVar4 = (__this->fields)._9___________;
      if (pSVar4 == (System_Collections_Generic_List_PanelName__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar6 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                        (pSVar4,param_1[0xc],
                         Method_System_Collections_Generic_List<PanelName>_Contains__);
      if (cVar6 == '\0') {
        pSVar4 = (__this->fields)._9___________;
        if (pSVar4 == (System_Collections_Generic_List_PanelName__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                  (pSVar4,param_1[0xc],Method_System_Collections_Generic_List<PanelName>_Add__);
      }
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar8 = (longlong *)
               System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                         (pSVar2,param_1[0xc],
                          Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                         );
      if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar8 + 0x1d0))
                (plVar8,*(undefined8 *)(param_1 + 0xe),*(undefined8 *)(*plVar8 + 0x1d8));
      goto LAB_180773a6c;
    }
    panelName = param_1[0xc];
    loadComplete = (System_Action_PanelName__object____o *)
                   FUN_18011e230(System_Action<PanelName,_object[]>_TypeInfo);
    piVar5 = Method_FrameWork_UIManager_<ShowTopUI>b__27_0__;
    (loadComplete->fields).super.super.method_ptr = *Method_FrameWork_UIManager_<ShowTopUI>b__27_0__
    ;
    (loadComplete->fields).super.super.method = (intptr_t)piVar5;
    (loadComplete->fields).super.super.m_target = (Il2CppObject *)__this;
    __this_00 = FrameWork_UIManager__LoadPanel
                          (__this,panelName,true,loadComplete,false,
                           *(System_Object_array **)(param_1 + 0xe),(MethodInfo *)0x0);
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0x10) = __this_00;
      FUN_1812421f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_UIManager_<ShowTopUI>d__27>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
LAB_180773a6c:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


