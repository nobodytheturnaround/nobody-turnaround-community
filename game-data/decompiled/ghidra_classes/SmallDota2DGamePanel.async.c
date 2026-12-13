// ==== LOLMini.SmallDota2DGamePanel.<GameOver>d__10$$MoveNext -> FUN_180ecc040 @ 180ecc040

void FUN_180ecc040(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_MessageManager_o *__this;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  intptr_t *piVar4;
  longlong lVar5;
  TimeAsyncUtil_o *__this_00;
  System_Object_array *pSVar6;
  System_Action_o *act;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  ET_ETTask_bool__o *pEVar10;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c7864 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f814 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7864 = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar10 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
      pEVar10 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar10->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar10);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_MessageManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,0x1e);
    pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar6->m_Items[0] = pIVar7;
    if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DispatchMessageNoDelay(__this,0xbbd,pSVar6,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar10 = TimeAsyncUtil__WaitAsync
                        (__this_00,DAT_1823663b4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar10;
    if ((pEVar10->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar10;
      FUN_181245110(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SmallDota2DGamePanel_<GameOver>d__10>__
                   );
      return;
    }
  }
  if (pEVar10 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar10);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)(lVar8 + 0x60) == '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_UIManager;
    pSVar6 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar3,0x79,false,pSVar6,(MethodInfo *)0x0);
  }
  else {
    *(float *)(lVar8 + 100) = *(float *)(lVar8 + 100) - DAT_182366658;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_UIManager;
    if ((((LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    act = LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->static_fields->__9__10_0;
    if (act == (System_Action_o *)0x0) {
      if ((((LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->static_fields->__9;
      act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar4 = Method_LOLMini_SmallDota2DGamePanel_<>c_<GameOver>b__10_0__;
      (act->fields).super.super.method_ptr =
           *Method_LOLMini_SmallDota2DGamePanel_<>c_<GameOver>b__10_0__;
      (act->fields).super.super.method = (intptr_t)piVar4;
      (act->fields).super.super.m_target = pIVar7;
      LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->static_fields->__9__10_0 = act;
    }
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar8 + 100));
    pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar6->m_Items[0] = pIVar7;
    if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar3,0x79,act,pSVar6,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<LoadSprite>d__12$$MoveNext -> FUN_180ecc4e0 @ 180ecc4e0

void FUN_180ecc4e0(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c7858 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe44 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7858 = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    lVar7 = *(longlong *)(param_1 + 0x16);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    *param_1 = -1;
  }
  else {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar1 + 0x58);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar4)(lVar7,*(undefined8 *)(param_1 + 0xc),puVar4);
    if (-1 < (int)uVar6) {
      lVar1 = *(longlong *)(lVar7 + 0x18);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar1 + 0x18) <= uVar6) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      puVar4 = (undefined8 *)((longlong)(int)uVar6 * 0x20 + 0x30 + lVar1);
      local_48 = *puVar4;
      uStack_40 = puVar4[1];
      lVar1 = *(longlong *)(param_1 + 0xe);
      uVar8 = FUN_1817d3be0(&local_48,
                            Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                           );
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar1,uVar8,0);
      goto LAB_180ecc768;
    }
    uVar8 = *(undefined8 *)(param_1 + 0xc);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar8,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Sprite>__);
    param_1[0x12] = (int)local_48;
    param_1[0x13] = local_48._4_4_;
    param_1[0x14] = (int)uStack_40;
    param_1[0x15] = uStack_40._4_4_;
    lVar7 = FUN_1817d3d40(param_1 + 0x12,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Task__
                         );
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar7;
    cVar5 = System_Threading_Tasks_Task__get_IsCompleted(lVar7,0);
    if (cVar5 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0x16) = lVar7;
      FUN_180c1a280(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<Sprite>,_SmallDota2DGamePanel_<LoadSprite>d__12>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<Sprite>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar7,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (**(code **)**(undefined8 **)(lVar3 + 0xc0))(lVar7,**(undefined8 **)(lVar2 + 0xc0));
  lVar7 = *(longlong *)(param_1 + 0xe);
  uVar8 = FUN_1817d3be0(param_1 + 0x12,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                       );
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar7,uVar8,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined8 *)(param_1 + 0x12);
  uStack_40 = *(undefined8 *)(param_1 + 0x14);
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                + 0x18) + 0xc0) + 0x90);
  (*(code *)*puVar4)(*(longlong *)(lVar1 + 0x58),*(undefined8 *)(param_1 + 0xc),&local_48,2,puVar4);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
LAB_180ecc768:
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0x10) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0x10),(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<LoadSprite>d__13$$MoveNext -> FUN_180ecc820 @ 180ecc820

void FUN_180ecc820(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  longlong local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c7907 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe4c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7907 = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    lVar9 = *(longlong *)(param_1 + 0x14);
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *param_1 = -1;
  }
  else {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *(longlong *)(lVar1 + 0x58);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar7 = (*(code *)*puVar5)(lVar9,*(undefined8 *)(param_1 + 0xc),puVar5);
    if (-1 < (int)uVar7) {
      lVar1 = *(longlong *)(lVar9 + 0x18);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar1 + 0x18) <= uVar7) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      puVar5 = (undefined8 *)((longlong)(int)uVar7 * 0x20 + 0x30 + lVar1);
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
      pSVar4 = *(System_Xml_Serialization_XmlSerializationWriteCallback_o **)(param_1 + 0xe);
      pIVar10 = (Il2CppObject *)
                FUN_1817d3be0(&local_48,
                              Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                             );
      if (pSVar4 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                (pSVar4,pIVar10,Method_UnityEngine_Events_UnityAction<Sprite>_Invoke__);
      goto LAB_180eccae4;
    }
    uVar11 = *(undefined8 *)(param_1 + 0xc);
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              (&local_48,uVar11,
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Sprite>__);
    param_1[0x10] = (int)local_48;
    param_1[0x11] = local_48._4_4_;
    param_1[0x12] = (int)uStack_40;
    param_1[0x13] = uStack_40._4_4_;
    lVar9 = FUN_1817d3d40(param_1 + 0x10,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Task__
                         );
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar9;
    cVar6 = System_Threading_Tasks_Task__get_IsCompleted(lVar9,0);
    if (cVar6 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0x14) = lVar9;
      FUN_180c1a4f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<Sprite>,_SmallDota2DGamePanel_<LoadSprite>d__13>__
                   );
      return;
    }
  }
  lVar3 = Method_System_Runtime_CompilerServices_TaskAwaiter<Sprite>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar9,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  (**(code **)**(undefined8 **)(lVar3 + 0xc0))(lVar9,**(undefined8 **)(lVar2 + 0xc0));
  pSVar4 = *(System_Xml_Serialization_XmlSerializationWriteCallback_o **)(param_1 + 0xe);
  pIVar10 = (Il2CppObject *)
            FUN_1817d3be0(param_1 + 0x10,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                         );
  if (pSVar4 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (pSVar4,pIVar10,Method_UnityEngine_Events_UnityAction<Sprite>_Invoke__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                + 0x18) + 0xc0) + 0x88);
  iVar8 = (*(code *)*puVar5)(*(longlong *)(lVar1 + 0x58),*(undefined8 *)(param_1 + 0xc),puVar5);
  if (iVar8 < 0) {
    if (*(longlong *)(lVar1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48 = *(undefined8 *)(param_1 + 0x10);
    uStack_40 = *(undefined8 *)(param_1 + 0x12);
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                  + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar5)(*(longlong *)(lVar1 + 0x58),*(undefined8 *)(param_1 + 0xc),&local_48,2,puVar5
                      );
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
LAB_180eccae4:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<StartBattle>d__5$$MoveNext -> FUN_180eccb90 @ 180eccb90

void FUN_180eccb90(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c78aa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78aa = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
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
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = *(longlong *)(lVar2 + 0x48);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(lVar5);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5);
    lVar5 = *(longlong *)(lVar2 + 0x50);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(lVar5);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5);
    lVar5 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar5 + 0x10) = 0x3ca3d70a;
    __this = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar5);
    local_res10 = __this;
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x12) = __this;
      FUN_1810cb840(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SmallDota2DGamePanel_<StartBattle>d__5>__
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
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(LOLMini_GamePlay_o **)(lVar2 + 0x48) == (LOLMini_GamePlay_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_GamePlay__StartBattle
            (*(LOLMini_GamePlay_o **)(lVar2 + 0x48),
             *(System_Collections_Generic_List_int__o **)(param_1 + 0xc),
             *(System_Collections_Generic_List_int__o **)(param_1 + 0xe),param_1[0x10],
             (MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


